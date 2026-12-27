#include "types.h"

/* 80288f54 FUN_80288f54 - 40 bytes, called from 13 places: FUN_80098da4, FUN_801caa2c, FUN_801caad0, FUN_801cadac, FUN_801d538c, ... */
void FUN_80288f54(undefined4 *param_1)

{
  DAT_80345818 = *param_1;
  DAT_8034581c = param_1[1];
  DAT_80345820 = param_1[2];
  DAT_80345824 = param_1[3];
  return;
}

/* 80288f7c FUN_80288f7c - 12 bytes, called from 7 places: FUN_80097cec, FUN_801caa2c, FUN_801caad0, FUN_801cadac, FUN_802297c4 */
void FUN_80288f7c(undefined4 param_1,undefined4 param_2)

{
  DAT_80347ee8 = param_1;
  DAT_80347ee4 = param_2;
  return;
}

/* 80288f88 FUN_80288f88 - 8 bytes, called from 5 places: FUN_80097cec, FUN_801caa2c, FUN_801caad0, FUN_801cadac, FUN_802297c4
 *   Setter: stores its argument in the global DAT_80347eec.
 */
void FUN_80288f88(undefined4 param_1)

{
  DAT_80347eec = param_1;
  return;
}

/* 80288f90 FUN_80288f90 - 56 bytes, called from 1 place: FUN_801dc62c */
void FUN_80288f90(undefined4 param_1)

{
  DAT_80345818 = 0x437f0000;
  DAT_80347efc = param_1;
  DAT_80347eec = 0;
  DAT_80347ee8 = 0xffffffff;
  DAT_80347ee4 = 0;
  DAT_8034581c = 0;
  DAT_80345820 = 0;
  DAT_80345824 = 0;
  return;
}

/* 80288fc8 FUN_80288fc8 - 220 bytes, called from 2 places: FUN_80090664, FUN_801d075c */
void FUN_80288fc8(uint *param_1)

{
  uint uVar1;

  if ((DAT_80347fd0 != 0) && ((*param_1 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80288de4(param_1,FUN_802890a4);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80288de4(param_1,FUN_802890a4);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80288de4(param_1,FUN_802a1160);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80288de4(param_1,FUN_802a1160);
  }
  return;
}

/* 802890a4 FUN_802890a4 - 388 bytes, called from 1 place: FUN_801d075c */
undefined4 FUN_802890a4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar1 = FUN_80288c68(), iVar1 == 0)) {
    uVar2 = DAT_80347efc;
    if (*param_1 != 0) {
      DAT_80347e24 = FUN_80289228(*param_1,DAT_80347efc);
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      FUN_8029c8a0();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_80289390(iVar1,DAT_80347e24,uVar2);
        DAT_80347e20 = 4;
        FUN_80289390(iVar1,DAT_80347e24,uVar2);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_80289390(iVar1,DAT_80347e24,uVar2);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_80289390(iVar1,DAT_80347e24,uVar2);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_80289390(iVar1,DAT_80347e24,uVar2);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_80289390(iVar1,DAT_80347e24,uVar2);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_80289390(iVar1,DAT_80347e24,uVar2);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

/* 80289228 FUN_80289228 - 360 bytes, called from 1 place: FUN_802890a4 */
uint FUN_80289228(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint unaff_r27;

  while (uVar1 = *param_1, (uVar1 & 0xff) != 0xff) {
    DAT_80300788 = param_1[1] >> 0x10;
    puVar3 = param_1 + 2;
    DAT_80347ef4 = DAT_80347ef4 + DAT_80300788;
    DAT_80347ef8 = DAT_80347ef8 + DAT_80300788;
    uVar2 = param_1[1] & 0xffff;
    unaff_r27 = uVar1 & 0x7fff;
    DAT_8030078c = puVar3;
    switch(uVar1 & 0xff) {
    case 0x22:
      DAT_80300790 = param_2 + uVar2 * 0xc;
      FUN_802a5ef8(DAT_80300788,DAT_80300790,puVar3);
      break;
    case 0x23:
      DAT_80300790 = param_2 + uVar2 * 0x10;
      FUN_802a5a58(DAT_80300788,DAT_80300790,puVar3);
      break;
    case 0x24:
      DAT_80300790 = param_2 + uVar2 * 0x10;
      FUN_802a5ad0(DAT_80300788,DAT_80300790,puVar3);
      break;
    case 0x29:
      DAT_80300790 = param_2 + uVar2 * 0x18;
      FUN_802a21c4(DAT_80300788,DAT_80300790,puVar3);
      break;
    case 0x2a:
      DAT_80300790 = param_2 + uVar2 * 0x1c;
      FUN_802a5d20(DAT_80300788,DAT_80300790,puVar3);
      break;
    case 0x2b:
      DAT_80300790 = param_2 + uVar2 * 0x1c;
      FUN_802a5b48(DAT_80300788,DAT_80300790,puVar3);
      break;
    case 0x2c:
      DAT_80300790 = param_2 + uVar2 * 0x18;
      FUN_802a5f2c(DAT_80300788,DAT_80300790,puVar3,unaff_r27);
      unaff_r27 = 0x29;
    }
    param_1 = puVar3 + ((uVar1 >> 0x10) - 1);
  }
  return unaff_r27;
}

/* 80289390 FUN_80289390 - 2016 bytes, called from 8 places: FUN_802890a4, FUN_80289390 */
void FUN_80289390(ushort *param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint uStack_2c;

  local_34 = 0xffffffff;
  local_38 = DAT_8034d498;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            puVar8 = param_1;
            uVar4 = *puVar8;
            uVar6 = (uint)(short)uVar4;
            param_1 = puVar8 + 1;
            if (uVar6 == 0xff) {
              return;
            }
            uVar2 = uVar6 & 0xff;
            uVar3 = (ushort)uVar2;
            if (7 < uVar2) break;
            if (uVar3 == 4) {
              *(ushort **)(&DAT_803458a8 + (short)(uVar4 >> 8) * 4) = param_1;
              DAT_80347f24 = DAT_80347f24 + 1;
              return;
            }
            if (uVar3 < 4) {
              if (uVar3 == 1) {
                FUN_8029d010();
              }
            }
            else if (uVar3 < 6) {
              FUN_80289390(*(undefined4 *)(&DAT_803458a8 + (short)(uVar4 >> 8) * 4),param_2,param_3)
              ;
              DAT_80347f24 = DAT_80347f24 + -1;
            }
          }
          if (0xf < uVar3) break;
          FUN_8029d0f4(uVar6,(int)(short)*param_1);
          param_1 = puVar8 + 2;
          if ((puVar8[2] & 0x18) != 0) {
            param_1 = puVar8 + 10;
          }
        }
        if (0x3f < uVar3) break;
        uVar4 = *param_1;
        FUN_8029d698(uVar6,puVar8 + 2,&local_34,0,&local_38);
        param_1 = puVar8 + 2 + (short)uVar4;
      }
      iVar12 = (int)(short)puVar8[2];
      uVar6 = (uint)*param_1;
      puVar8 = puVar8 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar4 = uVar4 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4;
      }
      uVar7 = (uint)(short)((short)uVar4 >> 8 & 0x2a);
      DAT_80347ea0 = uVar7 & 0x20;
      bVar1 = (uVar7 & 2) == 0;
      if (bVar1) {
        iVar9 = 1;
      }
      else {
        iVar9 = 2;
      }
      if ((uVar7 & 8) == 0) break;
      uVar11 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar8 + (uVar6 - 1);
      }
      else {
LAB_80289574:
        FUN_802a8f40(1);
        if (uVar3 == 0x40) {
          FUN_8024dd6c(0);
          uVar10 = 0;
          if (iVar9 != 0) {
            uVar10 = 2;
          }
          switch(param_2 & 0xff) {
          case 0x22:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_802a1b54(0x3413,0,0,0,&local_34);
            FUN_8029a41c(uVar11);
            FUN_802a2394(puVar8,param_3,iVar12,1);
            break;
          case 0x23:
            iVar9 = FUN_8029cff0();
            if (iVar9 == 0) {
              FUN_8029da24(uVar2,param_2,uVar10);
              FUN_8029a41c(uVar11);
              FUN_802a292c(puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029a298(uVar11);
              FUN_802a2770(puVar8,param_3,iVar12,1);
            }
            break;
          case 0x24:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_802a1b54(0x3413,0,0,0,&local_34);
            FUN_8029a41c(uVar11);
            FUN_802a24cc(puVar8,param_3,iVar12,1);
            break;
          case 0x29:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_802a1b54(0x3001,0,0,0,&local_34);
            FUN_8029a41c(uVar11);
            FUN_802a2f84(puVar8,param_3,iVar12,1);
            break;
          case 0x2a:
            iVar9 = FUN_8029cff0();
            if (iVar9 == 0) {
              FUN_8029da24(uVar2,param_2,uVar10);
              FUN_8029a41c(uVar11);
              FUN_802a35f0(puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029a298(uVar11);
              FUN_802a33ec(puVar8,param_3,iVar12,1);
            }
            break;
          case 0x2b:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_802a1b54(0x3001,0,0,0,&local_34);
            FUN_8029a41c(uVar11);
            FUN_802a30fc(puVar8,param_3,iVar12,1);
          }
        }
        else if ((0x3f < uVar3) && (uVar3 < 0x43)) {
          FUN_8024da9c(0,1,4,0x3c,0,0x7d);
          FUN_8024dd6c(1);
          switch(param_2 & 0xff) {
          case 0x22:
            FUN_8029da24(uVar2,param_2,0);
            FUN_8029ae38(uVar11);
            FUN_802a1b54(0x3412,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_802a3b34((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
            break;
          case 0x23:
            iVar5 = FUN_8029cff0();
            if (iVar5 == 0) {
              FUN_8029da24(uVar2,param_2,iVar9);
              FUN_8029ae38(uVar11);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_802a42dc((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029ab44(uVar11,0);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_802a404c((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            break;
          case 0x24:
            FUN_8029da24(uVar2,param_2,iVar9);
            FUN_8029ae38(uVar11);
            FUN_802a1b54(0x3412,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_802a3d08((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
            break;
          case 0x29:
            FUN_8029da24(uVar2,param_2,iVar9);
            if (bVar1) {
              FUN_8029a4ec(uVar11);
            }
            else {
              FUN_8029ae38(uVar11);
            }
            FUN_802a1b54(0x1002,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_802a49f4((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
            break;
          case 0x2a:
            iVar5 = FUN_8029cff0();
            if (iVar5 == 0) {
              FUN_8029da24(uVar2,param_2,iVar9);
              FUN_8029ae38(uVar11);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_802a52c4((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029ab44(uVar11,0);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_802a4fc8((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            break;
          case 0x2b:
            FUN_8029da24(uVar2,param_2,iVar9);
            if (bVar1) {
              FUN_8029a4ec(uVar11);
            }
            else {
              FUN_8029ae38(uVar11);
            }
            FUN_802a1b54(0x1002,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_802a4c20((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
          }
        }
        param_1 = puVar8 + (uVar6 - 1);
      }
    }
    uVar11 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_80289574;
    param_1 = puVar8 + (uVar6 - 1);
  } while( true );
}

/* 80289b70 FUN_80289b70 - 856 bytes, called from 1 place: FUN_8002b200
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_80289b70(double param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar4 = (int)param_3 >> 1;
  FUN_8029cb74();
  GXBegin(0xa8,0,param_3 & 0xffff);
  iVar6 = 0;
  fVar3 = (float)(param_1 * (double)DAT_80347f30 + (double)DAT_80347f34);
  if (0 < iVar4) {
    if (8 < iVar4) {
      uVar7 = iVar4 - 1U >> 3;
      if (0 < iVar4 + -8) {
        do {
          iVar6 = iVar6 + 8;
          DAT_cc008000 = *param_2;
          DAT_cc008000 = param_2[1];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[2];
          DAT_cc008000 = param_2[3];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[4];
          DAT_cc008000 = param_2[5];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[6];
          DAT_cc008000 = param_2[7];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[8];
          DAT_cc008000 = param_2[9];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[10];
          DAT_cc008000 = param_2[0xb];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0xc];
          DAT_cc008000 = param_2[0xd];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0xe];
          DAT_cc008000 = param_2[0xf];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x10];
          DAT_cc008000 = param_2[0x11];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x12];
          DAT_cc008000 = param_2[0x13];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x14];
          DAT_cc008000 = param_2[0x15];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x16];
          DAT_cc008000 = param_2[0x17];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x18];
          DAT_cc008000 = param_2[0x19];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x1a];
          DAT_cc008000 = param_2[0x1b];
          DAT_cc008000 = fVar3;
          DAT_cc008000 = param_2[0x1c];
          DAT_cc008000 = param_2[0x1d];
          DAT_cc008000 = fVar3;
          puVar1 = param_2 + 0x1f;
          puVar2 = param_2 + 0x1e;
          param_2 = param_2 + 0x20;
          DAT_cc008000 = *puVar2;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = fVar3;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    iVar5 = iVar4 - iVar6;
    if (iVar6 < iVar4) {
      do {
        DAT_cc008000 = *param_2;
        DAT_cc008000 = param_2[1];
        DAT_cc008000 = fVar3;
        puVar1 = param_2 + 3;
        puVar2 = param_2 + 2;
        param_2 = param_2 + 4;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = fVar3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}

/* 80289ec8 FUN_80289ec8 - 396 bytes, called from 1 place: FUN_800341b0
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_80289ec8(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (int)param_2 >> 1;
  FUN_8029cb1c();
  GXBegin(0xa8,0,param_2 & 0xffff);
  if (0 < (int)uVar4) {
    uVar5 = uVar4 >> 2;
    if (uVar5 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = param_1[2];
        DAT_cc008000 = param_1[3];
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[5];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7];
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = param_1[10];
        DAT_cc008000 = param_1[0xb];
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = param_1[0xe];
        DAT_cc008000 = param_1[0xf];
        DAT_cc008000 = param_1[0x10];
        DAT_cc008000 = param_1[0x11];
        DAT_cc008000 = param_1[0x12];
        DAT_cc008000 = param_1[0x13];
        DAT_cc008000 = param_1[0x14];
        puVar1 = param_1 + 0x17;
        puVar2 = param_1 + 0x16;
        puVar3 = param_1 + 0x15;
        param_1 = param_1 + 0x18;
        DAT_cc008000 = *puVar3;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar4 = uVar4 & 3;
      if (uVar4 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = param_1[2];
      puVar1 = param_1 + 5;
      puVar2 = param_1 + 4;
      puVar3 = param_1 + 3;
      param_1 = param_1 + 6;
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

/* 8028a054 FUN_8028a054 - 4 bytes, called from 2 places: FUN_8002b200, FUN_800341b0
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8028a054(void)

{
  return;
}

/* 8028a058 FUN_8028a058 - 156 bytes, called from 2 places: FUN_8002b200, FUN_800341b0 */
void FUN_8028a058(double param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28 [2];
  longlong local_20;

  FUN_8029b248(5);
  DAT_80347e28 = CONCAT22((short)((uint)param_2 >> 8),
                          CONCAT11((char)param_2,(char)((uint)param_2 >> 0x18)));
  local_28[0] = DAT_80347e28;
  FUN_8024f9a8(4,local_28);
  iVar1 = (int)((float)(param_1 + 0.1599999964237213) * 12.0);
  local_20 = (longlong)iVar1;
  FUN_8024e5f0(iVar1,0);
  return;
}

/* 8028a0f4 FUN_8028a0f4 - 372 bytes, called from 2 places: FUN_801d78ec, FUN_80210390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8028a0f4(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;

  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar2 = param_2 >> 2;
    if (uVar2 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[3] << 8 | (uint)param_1[3] >> 0x18;
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[5];
        DAT_cc008000 = (float)param_1[6] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[7] << 8 | (uint)param_1[7] >> 0x18;
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = (float)param_1[10] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = (float)param_1[0xe] * DAT_80347f30 + DAT_80347f34;
        puVar1 = param_1 + 0xf;
        param_1 = param_1 + 0x10;
        DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
      puVar1 = param_1 + 3;
      param_1 = param_1 + 4;
      DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 8028a268 FUN_8028a268 - 4 bytes, called from 2 places: FUN_801d78ec, FUN_80210390
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8028a268(void)

{
  return;
}

/* 8028a26c FUN_8028a26c - 56 bytes, called from 2 places: FUN_801d78ec, FUN_80210390 */
void FUN_8028a26c(undefined4 param_1)

{
  FUN_8029cb74();
  FUN_8029b248(4,param_1);
  return;
}

/* 8028a2a4 FUN_8028a2a4 - 4 bytes, called from 3 places: FUN_800b3340, FUN_8011f000, FUN_8012092c
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8028a2a4(void)

{
  return;
}

/* 8028a2a8 FUN_8028a2a8 - 312 bytes, called from 3 places: FUN_800b3340, FUN_8011f000, FUN_8012092c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8028a2a8(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;

  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar2 = param_2 >> 2;
    if (uVar2 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = param_1[2];
        DAT_cc008000 = param_1[3] << 8 | (uint)param_1[3] >> 0x18;
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[5];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7] << 8 | (uint)param_1[7] >> 0x18;
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = param_1[10];
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = param_1[0xe];
        puVar1 = param_1 + 0xf;
        param_1 = param_1 + 0x10;
        DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = param_1[2];
      puVar1 = param_1 + 3;
      param_1 = param_1 + 4;
      DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 8028a3e0 FUN_8028a3e0 - 56 bytes, called from 3 places: FUN_800b3340, FUN_8011f000, FUN_8012092c */
void FUN_8028a3e0(undefined4 param_1)

{
  FUN_8029cb1c();
  FUN_8029b248(4,param_1);
  return;
}

/* 8028a418 FUN_8028a418 - 340 bytes, called from 9 places: FUN_800a2830, FUN_800b1108, FUN_8011d548, FUN_801ce1a4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8028a418(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;

  FUN_8029cb1c();
  FUN_8029b248(4,param_3);
  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar2 = param_2 >> 2;
    if (uVar2 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = param_1[2];
        DAT_cc008000 = param_1[3] << 8 | (uint)param_1[3] >> 0x18;
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[5];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7] << 8 | (uint)param_1[7] >> 0x18;
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = param_1[10];
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = param_1[0xe];
        puVar1 = param_1 + 0xf;
        param_1 = param_1 + 0x10;
        DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = param_1[2];
      puVar1 = param_1 + 3;
      param_1 = param_1 + 4;
      DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 8028a56c FUN_8028a56c - 332 bytes, called from 1 place: FUN_801326b0
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8028a56c(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar3 = param_2 >> 1;
    if (uVar3 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
        DAT_cc008000 = param_1[3];
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7];
        DAT_cc008000 = (float)param_1[8] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        puVar1 = param_1 + 10;
        puVar2 = param_1 + 9;
        param_1 = param_1 + 0xc;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      param_2 = param_2 & 1;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
      DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
      puVar1 = param_1 + 4;
      puVar2 = param_1 + 3;
      param_1 = param_1 + 6;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 8028a6b8 FUN_8028a6b8 - 4 bytes, called from 1 place: FUN_801326b0
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8028a6b8(void)

{
  return;
}

/* 8028a6bc FUN_8028a6bc - 56 bytes, called from 1 place: FUN_801326b0 */
void FUN_8028a6bc(undefined4 param_1)

{
  FUN_8029cb74();
  FUN_8029b248(0,param_1);
  return;
}

/* 8028a6f4 FUN_8028a6f4 - 4 bytes, called from 1 place: FUN_8019dba8
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8028a6f4(void)

{
  return;
}

/* 8028a6f8 FUN_8028a6f8 - 400 bytes, called from 1 place: FUN_8019dba8
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8028a6f8(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar3 = param_2 >> 2;
    if (uVar3 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = param_1[2];
        DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
        DAT_cc008000 = param_1[3];
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7];
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = param_1[10];
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = param_1[0xe];
        DAT_cc008000 = param_1[0x11] << 8 | (uint)param_1[0x11] >> 0x18;
        DAT_cc008000 = param_1[0xf];
        DAT_cc008000 = param_1[0x10];
        DAT_cc008000 = param_1[0x12];
        DAT_cc008000 = param_1[0x13];
        DAT_cc008000 = param_1[0x14];
        DAT_cc008000 = param_1[0x17] << 8 | (uint)param_1[0x17] >> 0x18;
        puVar1 = param_1 + 0x16;
        puVar2 = param_1 + 0x15;
        param_1 = param_1 + 0x18;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = param_1[2];
      DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
      puVar1 = param_1 + 4;
      puVar2 = param_1 + 3;
      param_1 = param_1 + 6;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 8028a888 FUN_8028a888 - 56 bytes, called from 1 place: FUN_8019dba8 */
void FUN_8028a888(undefined4 param_1)

{
  FUN_8029cb1c();
  FUN_8029b248(0,param_1);
  return;
}

/* 8028a8c0 FUN_8028a8c0 - 416 bytes, called from 13 places: FUN_800331cc, FUN_8009076c, FUN_800a2830, FUN_800b1108, FUN_8011d548, ...
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8028a8c0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_8029b248(0,param_3);
  FUN_8029cb1c();
  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar3 = param_2 >> 2;
    if (uVar3 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = param_1[2];
        DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
        DAT_cc008000 = param_1[3];
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7];
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = param_1[10];
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = param_1[0xe];
        DAT_cc008000 = param_1[0x11] << 8 | (uint)param_1[0x11] >> 0x18;
        DAT_cc008000 = param_1[0xf];
        DAT_cc008000 = param_1[0x10];
        DAT_cc008000 = param_1[0x12];
        DAT_cc008000 = param_1[0x13];
        DAT_cc008000 = param_1[0x14];
        DAT_cc008000 = param_1[0x17] << 8 | (uint)param_1[0x17] >> 0x18;
        puVar1 = param_1 + 0x16;
        puVar2 = param_1 + 0x15;
        param_1 = param_1 + 0x18;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = param_1[2];
      DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
      puVar1 = param_1 + 4;
      puVar2 = param_1 + 3;
      param_1 = param_1 + 6;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 8028aa60 FUN_8028aa60 - 232 bytes, called from 1 place: FUN_801d075c */
void FUN_8028aa60(uint *param_1)

{
  uint uVar1;

  DAT_80345350 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_1 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80288de4(param_1,FUN_8028ab48);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80288de4(param_1,FUN_8028ab48);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80288de4(param_1,FUN_802a7fa0);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80288de4(param_1,FUN_802a7fa0);
  }
  return;
}

/* 8028ab48 FUN_8028ab48 - 596 bytes, called from 1 place: FUN_801d075c */
undefined4 FUN_8028ab48(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint unaff_r29;

  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar3 = FUN_80288c68(), iVar3 == 0)) {
    iVar3 = DAT_80347efc;
    puVar1 = (uint *)*param_1;
    if (puVar1 != (uint *)0x0) {
      while (uVar6 = *puVar1, (uVar6 & 0xff) != 0xff) {
        uVar2 = uVar6 & 0xff;
        puVar8 = puVar1 + 2;
        DAT_80346680 = puVar1[1] >> 0x10;
        DAT_80347ef4 = DAT_80347ef4 + DAT_80346680;
        DAT_80347ef8 = DAT_80347ef8 + DAT_80346680;
        uVar5 = puVar1[1] & 0xffff;
        unaff_r29 = uVar6 & 0x7fff;
        DAT_80346684 = puVar8;
        if (uVar2 != 0x2b) {
          if (uVar2 < 0x2b) {
            if (uVar2 == 0x29) {
              DAT_80346688 = iVar3 + uVar5 * 0x18;
              FUN_802a21c4(DAT_80346680,DAT_80346688,puVar8);
            }
            else if (0x28 < uVar2) {
              DAT_80346688 = iVar3 + uVar5 * 0x1c;
              FUN_802a5d20(DAT_80346680,DAT_80346688,puVar8);
            }
          }
          else if (uVar2 < 0x2d) {
            DAT_80346688 = iVar3 + uVar5 * 0x18;
            FUN_802a5f2c(DAT_80346680,DAT_80346688,puVar8,unaff_r29);
            unaff_r29 = 0x29;
          }
        }
        puVar1 = puVar8 + ((uVar6 >> 0x10) - 1);
      }
      DAT_80347e30 = unaff_r29;
    }
    iVar7 = param_1[1];
    if (iVar7 != 0) {
      FUN_8029c8a0();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
        DAT_80347e20 = 4;
        FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_8028ad9c(iVar7,DAT_80347e30,iVar3);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

/* 8028ad9c FUN_8028ad9c - 1788 bytes, called from 8 places: FUN_8028ab48, FUN_8028ad9c */
void FUN_8028ad9c(ushort *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint uStack_2c;

  uVar9 = param_2 & 0xff;
  local_34 = 0xffffffff;
  local_38 = DAT_8034d4a0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            puVar10 = param_1;
            uVar3 = *puVar10;
            uVar5 = (uint)(short)uVar3;
            param_1 = puVar10 + 1;
            if (uVar5 == 0xff) {
              return;
            }
            uVar1 = uVar5 & 0xff;
            uVar2 = (ushort)uVar1;
            if (7 < uVar1) break;
            if (uVar2 == 4) {
              *(ushort **)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4) = param_1;
              DAT_80347f24 = DAT_80347f24 + 1;
              return;
            }
            if (uVar2 < 4) {
              if (uVar2 == 1) {
                FUN_8029d010();
              }
            }
            else if (uVar2 < 6) {
              FUN_8028ad9c(*(undefined4 *)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4),param_2,param_3)
              ;
              DAT_80347f24 = DAT_80347f24 + -1;
            }
          }
          if (0xf < uVar2) break;
          FUN_8029d0f4(uVar5,(int)(short)*param_1);
          param_1 = puVar10 + 2;
          if ((puVar10[2] & 0x18) != 0) {
            param_1 = puVar10 + 10;
          }
        }
        if (0x3f < uVar2) break;
        uVar3 = *param_1;
        FUN_8029d698(uVar5,puVar10 + 2,&local_34,&local_38,0);
        param_1 = puVar10 + 2 + (short)uVar3;
      }
      iVar8 = (int)(short)puVar10[2];
      uVar5 = (uint)*param_1;
      puVar10 = puVar10 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar3 = uVar3 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4;
      }
      uVar3 = (short)uVar3 >> 8;
      if (DAT_80347edc != 0) {
        uVar3 = uVar3 | 8;
      }
      if ((uVar3 & 8) == 0) break;
      uVar7 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar10 + (uVar5 - 1);
      }
      else {
LAB_8028af70:
        uVar6 = 0;
        if ((uVar3 & 4) != 0) {
          uVar6 = 0x300;
        }
        FUN_802a8f40(1);
        FUN_8029d8b0(&DAT_80345350,uVar1,param_2,1);
        if (uVar9 == 0x2a) {
          FUN_802a88c0(uVar6 | 4,0,&local_38,0,0);
        }
        else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
          FUN_802a88c0(uVar6 | 1,0,&local_38,0,&local_34);
        }
        if (uVar2 == 0x40) {
          if ((uVar3 & 0x40) == 0) {
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(0);
                FUN_8029a1c8(uVar7);
                FUN_802a35f0(puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_80299fc8(uVar7);
                FUN_802a33ec(puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(0);
              FUN_8029a1c8(uVar7);
              FUN_802a2f84(puVar10,param_3,iVar8,0);
            }
          }
          else {
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(1);
                if ((uVar3 & 2) == 0) {
                  FUN_80299bd8(uVar7);
                }
                else {
                  FUN_8029aa14(uVar7);
                }
                FUN_802a3994(puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_8029a698(uVar7,1);
                FUN_802a3790(puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(1);
              if ((uVar3 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              FUN_802a2f84(puVar10,param_3,iVar8,0);
            }
          }
        }
        else if ((0x3f < uVar2) && (uVar2 < 0x43)) {
          if ((uVar3 & 0x40) == 0) {
            FUN_8024da9c(0,1,4,0x3c,0,0x7d);
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(1);
                if ((uVar3 & 2) == 0) {
                  FUN_80299bd8(uVar7);
                }
                else {
                  FUN_8029aa14(uVar7);
                }
                uStack_2c = (int)(short)uVar2 ^ 0x80000000;
                local_30 = 0x43300000;
                FUN_802a52c4((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                            4503601774854144.0),puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_8029a698(uVar7,0);
                uStack_2c = (int)(short)uVar2 ^ 0x80000000;
                local_30 = 0x43300000;
                FUN_802a4fc8((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                            4503601774854144.0),puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(1);
              if ((uVar3 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              uStack_2c = (int)(short)uVar2 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_802a49f4((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar10,param_3,iVar8,0);
            }
          }
          else {
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(1);
                if ((uVar3 & 2) == 0) {
                  FUN_80299bd8(uVar7);
                }
                else {
                  FUN_8029aa14(uVar7);
                }
                FUN_802a5738(puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_8029a698(uVar7,1);
                FUN_802a5530(puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(1);
              if ((uVar3 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              FUN_802a58dc(puVar10,param_3,iVar8,0);
            }
          }
        }
        param_1 = puVar10 + (uVar5 - 1);
      }
    }
    uVar7 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_8028af70;
    param_1 = puVar10 + (uVar5 - 1);
  } while( true );
}

/* 8028b498 FUN_8028b498 - 260 bytes, called from 161 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80014808, FUN_80017cb8, ...
 *   Uses: PSMTXMultVec.
 */
void FUN_8028b498(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_80345350;
  iVar2 = 0;
  DAT_8034565c = 0;
  DAT_80345668 = 0;
  do {
    if (puVar3[4] == 1) {
      PSMTXMultVec(DAT_80347eb4,puVar3 + 6,puVar3 + 0xc);
      iVar1 = puVar3[5];
      if ((iVar1 == 3) || ((iVar1 < 3 && (iVar1 == 0)))) {
        DAT_8034565c = DAT_8034565c | puVar3[3];
        DAT_80345668 = DAT_80345668 | puVar3[3];
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x18;
  } while (iVar2 < 8);
  if (DAT_8034565c != 0) {
    DAT_80345660 = 2;
    DAT_80345664 = 1;
    DAT_8034566c = 2;
    DAT_80345670 = 1;
  }
  DAT_80345358 = 1;
  DAT_80345350 = 1;
  return;
}

/* 8028b59c FUN_8028b59c - 80 bytes, called from 1 place: FUN_801d9d2c */
void FUN_8028b59c(double param_1,double param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_3 = param_3 + -1;
  *(float *)(&DAT_8034539c + param_3 * 0x60) = (float)param_1;
  (&DAT_803453a0)[param_3 * 0x18] = (float)param_2;
  *(undefined4 *)(&DAT_803453a4 + param_3 * 0x60) = 0x3f800000;
  (&DAT_803453a8)[param_3 * 0x18] = 0x3dcccccd;
  (&DAT_803453ac)[param_3 * 0x18] = 1;
  (&DAT_803453b0)[param_3 * 0x18] = 0;
  (&DAT_803453b4)[param_3 * 0x18] = 0;
  return;
}

/* 8028b5ec FUN_8028b5ec - 80 bytes, called from 1 place: FUN_801d9d2c */
void FUN_8028b5ec(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0) {
    return;
  }
  param_4 = param_4 + -1;
  iVar1 = param_4 * 0x60;
  (&DAT_8034535c)[param_4 * 0x18] = *(undefined4 *)(&DAT_80300710 + param_4 * 4);
  (&DAT_80345360)[param_4 * 0x18] = 1;
  (&DAT_80345364)[param_4 * 0x18] = 3;
  *(float *)(&DAT_80345368 + iVar1) = (float)param_1;
  *(float *)(&DAT_8034536c + iVar1) = (float)param_2;
  *(float *)(&DAT_80345370 + iVar1) = (float)param_3;
  return;
}

/* 8028b63c FUN_8028b63c - 152 bytes, called from 2 places: FUN_8006b8a8, FUN_801d9d2c */
void FUN_8028b63c(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0) {
    return;
  }
  param_4 = param_4 + -1;
  iVar1 = param_4 * 0x60;
  (&DAT_8034535c)[param_4 * 0x18] = *(undefined4 *)(&DAT_80300710 + param_4 * 4);
  (&DAT_80345360)[param_4 * 0x18] = 1;
  (&DAT_80345364)[param_4 * 0x18] = 0;
  *(float *)(&DAT_80345368 + iVar1) = (float)(-param_1 * 1048576.0);
  *(float *)(&DAT_8034536c + iVar1) = (float)(-param_2 * 1048576.0);
  *(float *)(&DAT_80345370 + iVar1) = (float)(-param_3 * 1048576.0);
  *(undefined4 *)(&DAT_8034539c + iVar1) = 0;
  (&DAT_803453a0)[param_4 * 0x18] = 0x49800000;
  *(undefined4 *)(&DAT_803453a4 + iVar1) = 0x3f800000;
  (&DAT_803453a8)[param_4 * 0x18] = 0x3f7fff58;
  (&DAT_803453ac)[param_4 * 0x18] = 3;
  (&DAT_803453b0)[param_4 * 0x18] = 0;
  (&DAT_803453b4)[param_4 * 0x18] = 0;
  return;
}

/* 8028b6d4 FUN_8028b6d4 - 176 bytes, called from 3 places: FUN_8006b8a8, FUN_801d9d2c */
void FUN_8028b6d4(double param_1,double param_2,double param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;

  if (param_4 != 0) {
    iVar4 = (param_4 + -1) * 0x60;
    *(undefined1 *)((int)&DAT_80345398 + iVar4 + 3) = 0xff;
    fVar2 = (float)(param_1 * 128.0);
    if (255.0 < (float)(param_1 * 128.0)) {
      fVar2 = 255.0;
    }
    fVar3 = (float)(param_2 * 128.0);
    if (255.0 < (float)(param_2 * 128.0)) {
      fVar3 = 255.0;
    }
    fVar1 = (float)(param_3 * 128.0);
    if (128.0 < fVar1) {
      fVar1 = 255.0;
    }
    *(char *)(&DAT_80345398 + (param_4 + -1) * 0x18) = (char)(int)fVar2;
    *(char *)((int)&DAT_80345398 + iVar4 + 1) = (char)(int)fVar3;
    *(char *)((int)&DAT_80345398 + iVar4 + 2) = (char)(int)fVar1;
  }
  return;
}

/* 8028b784 FUN_8028b784 - 156 bytes, called from 4 places: FUN_8006b8a8, FUN_801d9c64, FUN_801d9d2c */
void FUN_8028b784(double param_1,double param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;

  DAT_8034568f = 0xff;
  fVar1 = (float)(param_1 * 128.0);
  if (255.0 < (float)(param_1 * 128.0)) {
    fVar1 = 255.0;
  }
  fVar2 = (float)(param_2 * 128.0);
  if (255.0 < (float)(param_2 * 128.0)) {
    fVar2 = 255.0;
  }
  fVar3 = (float)(param_3 * 128.0);
  if (255.0 < (float)(param_3 * 128.0)) {
    fVar3 = 255.0;
  }
  DAT_8034568c = (char)(int)fVar1;
  DAT_8034568d = (char)(int)fVar2;
  DAT_8034568e = (char)(int)fVar3;
  return;
}

/* 8028b820 FUN_8028b820 - 80 bytes, called from 5 places: FUN_8006b71c, FUN_8006b8a8, FUN_801d9d2c */
void FUN_8028b820(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DAT_80345360 = param_2;
    DAT_803453c0 = param_2;
    DAT_80345420 = param_2;
    DAT_80345480 = param_2;
    DAT_803454e0 = param_2;
    DAT_80345540 = param_2;
    DAT_803455a0 = param_2;
    DAT_80345600 = param_2;
    return;
  }
  (&DAT_80345360)[(param_1 + -1) * 0x18] = param_2;
  return;
}

/* 8028b870 FUN_8028b870 - 16 bytes, called from 2 places: FUN_8006b71c, FUN_801da1c0
 *   Setter: stores its argument in the global DAT_80345354.
 */
void FUN_8028b870(undefined4 param_1)

{
  DAT_80345354 = param_1;
  return;
}

/* 8028b880 FUN_8028b880 - 456 bytes, called from 1 place: FUN_8028baec */
void FUN_8028b880(float *param_1,float *param_2,float *param_3)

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

  fVar4 = param_1[1];
  fVar5 = *param_1;
  dVar10 = (double)(fVar4 - param_2[1]);
  fVar6 = param_1[2];
  dVar11 = (double)(fVar5 - *param_2);
  dVar9 = (double)(fVar6 - param_2[2]);
  dVar8 = (double)FUN_802974e4((double)(float)(dVar9 * dVar9 +
                                              (double)(float)(dVar11 * dVar11 +
                                                             (double)(float)(dVar10 * dVar10))));
  fVar1 = (float)(dVar10 * dVar8);
  fVar2 = (float)(dVar11 * dVar8);
  fVar3 = (float)(dVar9 * dVar8);
  fVar7 = param_3[2] * fVar3 + *param_3 * fVar2 + param_3[1] * fVar1;
  dVar10 = -(double)(fVar7 * fVar1 - param_3[1]);
  dVar11 = -(double)(fVar7 * fVar2 - *param_3);
  dVar9 = -(double)(fVar7 * fVar3 - param_3[2]);
  dVar8 = (double)FUN_802974e4((double)(float)(dVar9 * dVar9 +
                                              (double)(float)(dVar11 * dVar11 +
                                                             (double)(float)(dVar10 * dVar10))));
  local_b8 = (float)(dVar11 * dVar8);
  local_b0 = (float)(dVar9 * dVar8);
  local_b4 = (float)(dVar10 * dVar8);
  local_c4 = local_b0 * fVar2 - local_b8 * fVar3;
  local_c8 = local_b4 * fVar3 - local_b0 * fVar1;
  local_c0 = local_b8 * fVar1 - local_b4 * fVar2;
  local_9c = -(fVar3 * fVar6 - (-fVar2 * fVar5 - fVar1 * fVar4));
  local_ac = -(local_b0 * fVar6 - (-local_b8 * fVar5 - local_b4 * fVar4));
  local_bc = -(local_c0 * fVar6 - (-local_c8 * fVar5 - local_c4 * fVar4));
  local_a8 = fVar2;
  local_a4 = fVar1;
  local_a0 = fVar3;
  FUN_8029cec0(0,&local_c8);
  return;
}

/* 8028ba48 FUN_8028ba48 - 128 bytes, called from 1 place: FUN_8028baec
 *   Uses: PSMTXConcat.
 */
void FUN_8028ba48(int param_1)

{
  undefined1 auStack_78 [48];
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  FUN_80291c44(auStack_48);
  uStack_14 = -param_1 ^ 0x80000000;
  local_18 = 0x43300000;
  FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                       9.587378e-05),auStack_78,0x5a);
  PSMTXConcat(auStack_78,auStack_48,auStack_48);
  FUN_80292478(0,auStack_48);
  return;
}

/* 8028bac8 FUN_8028bac8 - 36 bytes, called from 3 places: FUN_801dc62c, FUN_802297c4
 *   Wrapper: just calls matrix_unit.
 */
void FUN_8028bac8(void)

{
  matrix_unit(0);
  return;
}

/* 8028baec FUN_8028baec - 164 bytes, called from 4 places: FUN_8022b960, FUN_8022d384, FUN_80293690 */
void FUN_8028baec(float *param_1)

{
  float local_18;
  float local_14;
  float local_10;

  if (param_1[7] == 2.8026e-45) {
    local_18 = param_1[3];
    local_14 = param_1[4];
    local_10 = param_1[5];
  }
  else {
    local_18 = *param_1 + param_1[3];
    local_14 = param_1[1] + param_1[4];
    local_10 = param_1[2] + param_1[5];
  }
  FUN_8028b880(param_1,&local_18,&DAT_802dab18);
  FUN_8028ba48((int)*(short *)(param_1 + 6));
  FUN_802992f8((int)*(short *)((int)param_1 + 0x1a));
  return;
}

/* 8028bb90 FUN_8028bb90 - 60 bytes, called from 6 places: FUN_80014ab8, FUN_80097b0c, FUN_80097cec, FUN_801c8df0, FUN_8022a68c, ... */
void FUN_8028bb90(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xbf800000;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0x2aaa;
  param_1[7] = 1;
  return;
}

/* 8028bbcc FUN_8028bbcc - 152 bytes, called from 3 places: FUN_8028dae4, FUN_8028dd5c, FUN_8028ed64 */
bool FUN_8028bbcc(float *param_1,float *param_2,float *param_3,float *param_4)

{
  if (*param_2 < *param_3) {
    return false;
  }
  if (*param_4 < *param_1) {
    return false;
  }
  if (param_2[1] < param_3[1]) {
    return false;
  }
  if (param_4[1] < param_1[1]) {
    return false;
  }
  if (param_2[2] < param_3[2]) {
    return false;
  }
  return param_1[2] <= param_4[2];
}

/* 8028bc64 FUN_8028bc64 - 556 bytes, called from 1 place: FUN_8028dae4 */
uint FUN_8028bc64(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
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

  local_58 = *param_1;
  local_54 = param_1[1];
  local_78 = *param_2;
  uVar2 = 0;
  local_74 = param_2[1];
  local_50 = param_1[3];
  local_4c = param_1[4];
  local_70 = param_2[3];
  local_6c = param_2[4];
  local_48 = param_1[6];
  local_44 = param_1[7];
  local_68 = param_2[6];
  local_64 = param_2[7];
  local_40 = param_1[9];
  local_3c = param_1[10];
  local_60 = param_2[9];
  local_5c = param_2[10];
  iVar1 = FUN_8028cf20(&local_58,&local_78);
  if (iVar1 != 0) {
    uVar2 = 4;
  }
  local_58 = *param_1;
  local_54 = param_1[2];
  local_78 = *param_2;
  local_74 = param_2[2];
  local_50 = param_1[3];
  local_4c = param_1[5];
  local_70 = param_2[3];
  local_6c = param_2[5];
  local_48 = param_1[6];
  local_44 = param_1[8];
  local_68 = param_2[6];
  local_64 = param_2[8];
  local_40 = param_1[9];
  local_3c = param_1[0xb];
  local_60 = param_2[9];
  local_5c = param_2[0xb];
  iVar1 = FUN_8028cf20(&local_58,&local_78);
  if (iVar1 != 0) {
    uVar2 = uVar2 | 2;
  }
  local_58 = param_1[1];
  local_54 = param_1[2];
  local_78 = param_2[1];
  local_74 = param_2[2];
  local_50 = param_1[4];
  local_4c = param_1[5];
  local_70 = param_2[4];
  local_6c = param_2[5];
  local_48 = param_1[7];
  local_44 = param_1[8];
  local_68 = param_2[7];
  local_64 = param_2[8];
  local_40 = param_1[10];
  local_3c = param_1[0xb];
  local_60 = param_2[10];
  local_5c = param_2[0xb];
  iVar1 = FUN_8028cf20(&local_58,&local_78);
  if (iVar1 != 0) {
    uVar2 = uVar2 | 1;
  }
  return uVar2;
}

/* 8028be90 FUN_8028be90 - 4240 bytes, called from 1 place: FUN_8028dae4 */
undefined4
FUN_8028be90(double param_1,double param_2,double param_3,double param_4,double param_5,
            double param_6,double param_7,double param_8,float *param_9,float *param_10)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  int iVar20;
  double in_f0;
  double dVar21;
  double dVar22;
  double in_f9;
  double in_f10;
  double in_f11;
  double in_f12;
  double dVar23;
  double dVar24;
  double unaff_f18;
  double unaff_f19;
  double unaff_f20;
  double unaff_f21;
  double unaff_f22;
  double unaff_f23;
  double unaff_f24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;

  local_144 = param_9[9];
  local_148 = param_9[10];
  bVar8 = false;
  bVar9 = false;
  bVar10 = false;
  iVar17 = 0;
  pfVar16 = param_9;
  do {
    local_14c = *pfVar16;
    local_150 = pfVar16[1];
    if ((local_144 < local_14c - 0.025) || (local_14c + 0.025 < local_144)) {
      bVar18 = false;
      unaff_f24 = (double)((local_150 - local_148) / (float)((double)local_14c - (double)local_144))
      ;
      unaff_f23 = -(double)(float)(unaff_f24 * (double)local_144 - (double)local_148);
    }
    else {
      local_154 = local_144;
      bVar18 = true;
    }
    fVar1 = (local_144 - local_14c) * (local_144 - local_14c) +
            (local_148 - local_150) * (local_148 - local_150);
    iVar20 = 4;
    pfVar14 = param_10;
    dVar21 = (double)param_10[10];
    dVar22 = (double)param_10[9];
    do {
      dVar28 = (double)*pfVar14;
      bVar19 = false;
      dVar26 = (double)pfVar14[1];
      if ((dVar22 < (double)(float)(dVar28 - 0.02500000037252903)) ||
         ((double)(float)(dVar28 + 0.02500000037252903) < dVar22)) {
        bVar2 = false;
        unaff_f20 = (double)((float)(dVar26 - dVar21) / (float)(dVar28 - dVar22));
        unaff_f19 = -(double)(float)(unaff_f20 * dVar22 - dVar21);
      }
      else {
        bVar2 = true;
        unaff_f18 = dVar22;
      }
      if ((bVar18) || (bVar2)) {
        if (bVar2) {
          if (bVar18) {
            bVar19 = true;
          }
          else {
            unaff_f21 = (double)(float)(unaff_f24 * unaff_f18 + unaff_f23);
            unaff_f22 = unaff_f18;
          }
        }
        else {
          unaff_f21 = (double)(float)(unaff_f20 * (double)local_154 + unaff_f19);
          unaff_f22 = (double)local_154;
        }
      }
      else if ((unaff_f24 < (double)(float)(unaff_f20 - 0.02500000037252903)) ||
              ((double)(float)(unaff_f20 + 0.02500000037252903) < unaff_f24)) {
        unaff_f22 = (double)((float)(unaff_f19 - unaff_f23) / (float)(unaff_f24 - unaff_f20));
        unaff_f21 = (double)(float)(unaff_f24 * unaff_f22 + unaff_f23);
      }
      else {
        bVar19 = true;
      }
      if (!bVar19) {
        fVar3 = (float)((double)local_144 - unaff_f22) * (float)((double)local_144 - unaff_f22) +
                (float)((double)local_148 - unaff_f21) * (float)((double)local_148 - unaff_f21);
        if (0.0 < fVar3) {
          fVar4 = 1.0 / SQRT(fVar3);
          fVar4 = fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
          fVar4 = fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
          fVar3 = fVar3 * fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
        }
        fVar4 = (float)((double)local_14c - unaff_f22) * (float)((double)local_14c - unaff_f22) +
                (float)((double)local_150 - unaff_f21) * (float)((double)local_150 - unaff_f21);
        if (0.0 < fVar4) {
          fVar11 = 1.0 / SQRT(fVar4);
          fVar11 = fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
          fVar4 = fVar4 * fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
        }
        if (fVar1 <= 0.0) {
          fVar11 = fVar1;
        }
        else {
          fVar11 = 1.0 / SQRT(fVar1);
          fVar11 = fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar1 * fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
        }
        fVar5 = (float)(dVar22 - unaff_f22) * (float)(dVar22 - unaff_f22) +
                (float)(dVar21 - unaff_f21) * (float)(dVar21 - unaff_f21);
        if (0.0 < fVar5) {
          fVar6 = 1.0 / SQRT(fVar5);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar5 = fVar5 * fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
        }
        fVar6 = (float)(dVar28 - unaff_f22) * (float)(dVar28 - unaff_f22) +
                (float)(dVar26 - unaff_f21) * (float)(dVar26 - unaff_f21);
        if (0.0 < fVar6) {
          fVar7 = 1.0 / SQRT(fVar6);
          fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
          fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
          fVar6 = fVar6 * fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
        }
        fVar7 = (float)(dVar22 - dVar28) * (float)(dVar22 - dVar28) +
                (float)(dVar21 - dVar26) * (float)(dVar21 - dVar26);
        if (0.0 < fVar7) {
          fVar12 = 1.0 / SQRT(fVar7);
          fVar12 = fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
          fVar12 = fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
          fVar7 = fVar7 * fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
        }
        if (((fVar3 + fVar4) - 0.025 <= fVar11 + 0.025) &&
           ((fVar5 + fVar6) - 0.025 <= fVar7 + 0.025)) {
          bVar8 = true;
          break;
        }
      }
      pfVar14 = pfVar14 + 3;
      iVar20 = iVar20 + -1;
      dVar21 = dVar26;
      dVar22 = dVar28;
    } while (iVar20 != 0);
    if (bVar8) break;
    iVar17 = iVar17 + 1;
    pfVar16 = pfVar16 + 3;
    local_148 = local_150;
    local_144 = local_14c;
  } while (iVar17 < 4);
  iVar17 = 0;
  pfVar16 = param_9;
  dVar21 = (double)param_9[0xb];
  dVar22 = (double)param_9[9];
  do {
    dVar26 = (double)*pfVar16;
    dVar28 = (double)pfVar16[2];
    if ((dVar22 < (double)(float)(dVar26 - 0.02500000037252903)) ||
       ((double)(float)(dVar26 + 0.02500000037252903) < dVar22)) {
      bVar18 = false;
      in_f0 = (double)((float)(dVar28 - dVar21) / (float)(dVar26 - dVar22));
      param_1 = -(double)(float)(in_f0 * dVar22 - dVar21);
    }
    else {
      local_158 = (float)dVar22;
      bVar18 = true;
    }
    fVar1 = (float)(dVar22 - dVar26) * (float)(dVar22 - dVar26) +
            (float)(dVar21 - dVar28) * (float)(dVar21 - dVar28);
    iVar20 = 4;
    pfVar14 = param_10;
    dVar23 = (double)param_10[0xb];
    dVar24 = (double)param_10[9];
    do {
      dVar25 = (double)*pfVar14;
      bVar19 = false;
      dVar27 = (double)pfVar14[2];
      if ((dVar24 < (double)(float)(dVar25 - 0.02500000037252903)) ||
         ((double)(float)(dVar25 + 0.02500000037252903) < dVar24)) {
        bVar2 = false;
        param_4 = (double)((float)(dVar27 - dVar23) / (float)(dVar25 - dVar24));
        param_5 = -(double)(float)(param_4 * dVar24 - dVar23);
      }
      else {
        bVar2 = true;
        param_6 = dVar24;
      }
      if ((bVar18) || (bVar2)) {
        if (bVar2) {
          if (bVar18) {
            bVar19 = true;
          }
          else {
            param_3 = (double)(float)(in_f0 * param_6 + param_1);
            param_2 = param_6;
          }
        }
        else {
          param_3 = (double)(float)(param_4 * (double)local_158 + param_5);
          param_2 = (double)local_158;
        }
      }
      else if ((in_f0 < (double)(float)(param_4 - 0.02500000037252903)) ||
              ((double)(float)(param_4 + 0.02500000037252903) < in_f0)) {
        param_2 = (double)((float)(param_5 - param_1) / (float)(in_f0 - param_4));
        param_3 = (double)(float)(in_f0 * param_2 + param_1);
      }
      else {
        bVar19 = true;
      }
      if (!bVar19) {
        fVar3 = (float)(dVar22 - param_2) * (float)(dVar22 - param_2) +
                (float)(dVar21 - param_3) * (float)(dVar21 - param_3);
        if (0.0 < fVar3) {
          fVar4 = 1.0 / SQRT(fVar3);
          fVar4 = fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
          fVar4 = fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
          fVar3 = fVar3 * fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
        }
        fVar4 = (float)(dVar26 - param_2) * (float)(dVar26 - param_2) +
                (float)(dVar28 - param_3) * (float)(dVar28 - param_3);
        if (0.0 < fVar4) {
          fVar11 = 1.0 / SQRT(fVar4);
          fVar11 = fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
          fVar4 = fVar4 * fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
        }
        if (fVar1 <= 0.0) {
          fVar11 = fVar1;
        }
        else {
          fVar11 = 1.0 / SQRT(fVar1);
          fVar11 = fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar1 * fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
        }
        fVar5 = (float)(dVar24 - param_2) * (float)(dVar24 - param_2) +
                (float)(dVar23 - param_3) * (float)(dVar23 - param_3);
        if (0.0 < fVar5) {
          fVar6 = 1.0 / SQRT(fVar5);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar5 = fVar5 * fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
        }
        fVar6 = (float)(dVar25 - param_2) * (float)(dVar25 - param_2) +
                (float)(dVar27 - param_3) * (float)(dVar27 - param_3);
        if (0.0 < fVar6) {
          fVar7 = 1.0 / SQRT(fVar6);
          fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
          fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
          fVar6 = fVar6 * fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
        }
        fVar7 = (float)(dVar24 - dVar25) * (float)(dVar24 - dVar25) +
                (float)(dVar23 - dVar27) * (float)(dVar23 - dVar27);
        if (0.0 < fVar7) {
          fVar12 = 1.0 / SQRT(fVar7);
          fVar12 = fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
          fVar12 = fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
          fVar7 = fVar7 * fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
        }
        if (((fVar3 + fVar4) - 0.025 <= fVar11 + 0.025) &&
           ((fVar5 + fVar6) - 0.025 <= fVar7 + 0.025)) {
          bVar9 = true;
          break;
        }
      }
      pfVar14 = pfVar14 + 3;
      iVar20 = iVar20 + -1;
      dVar23 = dVar27;
      dVar24 = dVar25;
    } while (iVar20 != 0);
    if (bVar9) break;
    iVar17 = iVar17 + 1;
    pfVar16 = pfVar16 + 3;
    dVar21 = dVar28;
    dVar22 = dVar26;
  } while (iVar17 < 4);
  iVar17 = 0;
  pfVar16 = param_9;
  dVar21 = (double)param_9[10];
  dVar22 = (double)param_9[0xb];
  do {
    dVar26 = (double)pfVar16[1];
    dVar28 = (double)pfVar16[2];
    if ((dVar21 < (double)(float)(dVar26 - 0.02500000037252903)) ||
       ((double)(float)(dVar26 + 0.02500000037252903) < dVar21)) {
      bVar18 = false;
      param_7 = (double)((float)(dVar28 - dVar22) / (float)(dVar26 - dVar21));
      param_8 = -(double)(float)(param_7 * dVar21 - dVar22);
    }
    else {
      local_15c = (float)dVar21;
      bVar18 = true;
    }
    fVar1 = (float)(dVar21 - dVar26) * (float)(dVar21 - dVar26) +
            (float)(dVar22 - dVar28) * (float)(dVar22 - dVar28);
    iVar20 = 4;
    pfVar14 = param_10;
    dVar23 = (double)param_10[10];
    dVar24 = (double)param_10[0xb];
    do {
      dVar25 = (double)pfVar14[1];
      bVar19 = false;
      dVar27 = (double)pfVar14[2];
      if ((dVar23 < (double)(float)(dVar25 - 0.02500000037252903)) ||
         ((double)(float)(dVar25 + 0.02500000037252903) < dVar23)) {
        bVar2 = false;
        in_f11 = (double)((float)(dVar27 - dVar24) / (float)(dVar25 - dVar23));
        local_160 = -(float)(in_f11 * dVar23 - dVar24);
      }
      else {
        bVar2 = true;
        in_f12 = dVar23;
      }
      if ((bVar18) || (bVar2)) {
        if (bVar2) {
          if (bVar18) {
            bVar19 = true;
          }
          else {
            in_f10 = (double)(float)(param_7 * in_f12 + param_8);
            in_f9 = in_f12;
          }
        }
        else {
          in_f10 = (double)(float)(in_f11 * (double)local_15c + (double)local_160);
          in_f9 = (double)local_15c;
        }
      }
      else if ((param_7 < (double)(float)(in_f11 - 0.02500000037252903)) ||
              ((double)(float)(in_f11 + 0.02500000037252903) < param_7)) {
        in_f9 = (double)((float)((double)local_160 - param_8) / (float)(param_7 - in_f11));
        in_f10 = (double)(float)(param_7 * in_f9 + param_8);
      }
      else {
        bVar19 = true;
      }
      if (!bVar19) {
        fVar3 = (float)(dVar21 - in_f9) * (float)(dVar21 - in_f9) +
                (float)(dVar22 - in_f10) * (float)(dVar22 - in_f10);
        if (0.0 < fVar3) {
          fVar4 = 1.0 / SQRT(fVar3);
          fVar4 = fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
          fVar4 = fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
          fVar3 = fVar3 * fVar4 * 0.5 * -(fVar3 * fVar4 * fVar4 - 3.0);
        }
        fVar4 = (float)(dVar26 - in_f9) * (float)(dVar26 - in_f9) +
                (float)(dVar28 - in_f10) * (float)(dVar28 - in_f10);
        if (0.0 < fVar4) {
          fVar11 = 1.0 / SQRT(fVar4);
          fVar11 = fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
          fVar4 = fVar4 * fVar11 * 0.5 * -(fVar4 * fVar11 * fVar11 - 3.0);
        }
        if (fVar1 <= 0.0) {
          fVar11 = fVar1;
        }
        else {
          fVar11 = 1.0 / SQRT(fVar1);
          fVar11 = fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
          fVar11 = fVar1 * fVar11 * 0.5 * -(fVar1 * fVar11 * fVar11 - 3.0);
        }
        fVar5 = (float)(dVar23 - in_f9) * (float)(dVar23 - in_f9) +
                (float)(dVar24 - in_f10) * (float)(dVar24 - in_f10);
        if (0.0 < fVar5) {
          fVar6 = 1.0 / SQRT(fVar5);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar5 = fVar5 * fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
        }
        fVar6 = (float)(dVar25 - in_f9) * (float)(dVar25 - in_f9) +
                (float)(dVar27 - in_f10) * (float)(dVar27 - in_f10);
        if (0.0 < fVar6) {
          fVar7 = 1.0 / SQRT(fVar6);
          fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
          fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
          fVar6 = fVar6 * fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
        }
        fVar7 = (float)(dVar23 - dVar25) * (float)(dVar23 - dVar25) +
                (float)(dVar24 - dVar27) * (float)(dVar24 - dVar27);
        if (0.0 < fVar7) {
          fVar12 = 1.0 / SQRT(fVar7);
          fVar12 = fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
          fVar12 = fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
          fVar7 = fVar7 * fVar12 * 0.5 * -(fVar7 * fVar12 * fVar12 - 3.0);
        }
        if (((fVar3 + fVar4) - 0.025 <= fVar11 + 0.025) &&
           ((fVar5 + fVar6) - 0.025 <= fVar7 + 0.025)) {
          bVar10 = true;
          break;
        }
      }
      pfVar14 = pfVar14 + 3;
      iVar20 = iVar20 + -1;
      dVar23 = dVar25;
      dVar24 = dVar27;
    } while (iVar20 != 0);
    if (bVar10) break;
    iVar17 = iVar17 + 1;
    pfVar16 = pfVar16 + 3;
    dVar21 = dVar26;
    dVar22 = dVar28;
  } while (iVar17 < 4);
  local_180 = *param_9;
  local_17c = param_9[1];
  local_1a0 = *param_10;
  local_19c = param_10[1];
  local_178 = param_9[3];
  local_174 = param_9[4];
  local_198 = param_10[3];
  local_194 = param_10[4];
  local_170 = param_9[6];
  local_16c = param_9[7];
  local_190 = param_10[6];
  local_18c = param_10[7];
  local_168 = param_9[9];
  local_164 = param_9[10];
  local_188 = param_10[9];
  local_184 = param_10[10];
  iVar17 = FUN_8028cf20(&local_180,&local_1a0);
  local_180 = *param_9;
  local_17c = param_9[2];
  local_1a0 = *param_10;
  local_19c = param_10[2];
  local_178 = param_9[3];
  local_174 = param_9[5];
  local_198 = param_10[3];
  local_194 = param_10[5];
  local_170 = param_9[6];
  local_16c = param_9[8];
  local_190 = param_10[6];
  local_18c = param_10[8];
  local_168 = param_9[9];
  local_164 = param_9[0xb];
  local_188 = param_10[9];
  local_184 = param_10[0xb];
  iVar20 = FUN_8028cf20(&local_180,&local_1a0);
  local_180 = param_9[1];
  local_17c = param_9[2];
  local_1a0 = param_10[1];
  local_19c = param_10[2];
  local_178 = param_9[4];
  local_174 = param_9[5];
  local_198 = param_10[4];
  local_194 = param_10[5];
  local_170 = param_9[7];
  local_16c = param_9[8];
  local_190 = param_10[7];
  local_18c = param_10[8];
  local_168 = param_9[10];
  local_164 = param_9[0xb];
  local_188 = param_10[10];
  local_184 = param_10[0xb];
  iVar15 = FUN_8028cf20(&local_180,&local_1a0);
  uVar13 = 0;
  if ((((bVar8) || (iVar17 != 0)) && ((bVar9 || (iVar20 != 0)))) && ((bVar10 || (iVar15 != 0)))) {
    uVar13 = 1;
  }
  return uVar13;
}

/* 8028cf20 FUN_8028cf20 - 3012 bytes, called from 6 places: FUN_8028bc64, FUN_8028be90 */
undefined4 FUN_8028cf20(float *param_1,float *param_2)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  int iVar24;

  fVar1 = *param_1;
  if (0.025 <= ABS(fVar1 - param_1[2])) {
    fVar3 = -(param_1[2] - fVar1);
    fVar2 = param_1[3] - param_1[1];
    fVar1 = -fVar1 * fVar2 - param_1[1] * fVar3;
  }
  else {
    fVar1 = -fVar1;
    fVar2 = 1.0;
    fVar3 = 0.0;
  }
  fVar8 = fVar2 * fVar2 + fVar3 * fVar3;
  if (0.0 < fVar8) {
    fVar16 = 1.0 / SQRT(fVar8);
    fVar16 = fVar16 * 0.5 * -(fVar8 * fVar16 * fVar16 - 3.0);
    fVar16 = fVar16 * 0.5 * -(fVar8 * fVar16 * fVar16 - 3.0);
    fVar8 = fVar8 * fVar16 * 0.5 * -(fVar8 * fVar16 * fVar16 - 3.0);
  }
  fVar16 = (*param_1 - param_1[2]) * (*param_1 - param_1[2]) +
           (param_1[1] - param_1[3]) * (param_1[1] - param_1[3]);
  if (0.0 < fVar16) {
    fVar4 = 1.0 / SQRT(fVar16);
    fVar4 = fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
    fVar4 = fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
    fVar16 = fVar16 * fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
  }
  fVar4 = *param_1;
  if (0.025 <= ABS(fVar4 - param_1[4])) {
    fVar6 = -(param_1[4] - fVar4);
    fVar5 = param_1[5] - param_1[1];
    fVar4 = -fVar4 * fVar5 - param_1[1] * fVar6;
  }
  else {
    fVar4 = -fVar4;
    fVar5 = 1.0;
    fVar6 = 0.0;
  }
  fVar9 = fVar5 * fVar5 + fVar6 * fVar6;
  if (0.0 < fVar9) {
    fVar17 = 1.0 / SQRT(fVar9);
    fVar17 = fVar17 * 0.5 * -(fVar9 * fVar17 * fVar17 - 3.0);
    fVar17 = fVar17 * 0.5 * -(fVar9 * fVar17 * fVar17 - 3.0);
    fVar9 = fVar9 * fVar17 * 0.5 * -(fVar9 * fVar17 * fVar17 - 3.0);
  }
  fVar17 = (*param_1 - param_1[4]) * (*param_1 - param_1[4]) +
           (param_1[1] - param_1[5]) * (param_1[1] - param_1[5]);
  if (0.0 < fVar17) {
    fVar7 = 1.0 / SQRT(fVar17);
    fVar7 = fVar7 * 0.5 * -(fVar17 * fVar7 * fVar7 - 3.0);
    fVar7 = fVar7 * 0.5 * -(fVar17 * fVar7 * fVar7 - 3.0);
    fVar17 = fVar17 * fVar7 * 0.5 * -(fVar17 * fVar7 * fVar7 - 3.0);
  }
  fVar7 = *param_2;
  fVar1 = (ABS(fVar1 + fVar2 * param_1[4] + fVar3 * param_1[5]) / fVar8) * fVar16 * 0.5 +
          (ABS(fVar4 + fVar5 * param_1[6] + fVar6 * param_1[7]) / fVar9) * fVar17 * 0.5;
  if (0.025 <= ABS(fVar7 - param_2[2])) {
    fVar3 = -(param_2[2] - fVar7);
    fVar2 = param_2[3] - param_2[1];
    fVar7 = -fVar7 * fVar2 - param_2[1] * fVar3;
  }
  else {
    fVar7 = -fVar7;
    fVar2 = 1.0;
    fVar3 = 0.0;
  }
  fVar8 = fVar2 * fVar2 + fVar3 * fVar3;
  if (0.0 < fVar8) {
    fVar16 = 1.0 / SQRT(fVar8);
    fVar16 = fVar16 * 0.5 * -(fVar8 * fVar16 * fVar16 - 3.0);
    fVar16 = fVar16 * 0.5 * -(fVar8 * fVar16 * fVar16 - 3.0);
    fVar8 = fVar8 * fVar16 * 0.5 * -(fVar8 * fVar16 * fVar16 - 3.0);
  }
  fVar16 = (*param_2 - param_2[2]) * (*param_2 - param_2[2]) +
           (param_2[1] - param_2[3]) * (param_2[1] - param_2[3]);
  if (0.0 < fVar16) {
    fVar4 = 1.0 / SQRT(fVar16);
    fVar4 = fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
    fVar4 = fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
    fVar16 = fVar16 * fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
  }
  fVar4 = *param_2;
  if (0.025 <= ABS(fVar4 - param_2[4])) {
    fVar6 = -(param_2[4] - fVar4);
    fVar5 = param_2[5] - param_2[1];
    fVar4 = -fVar4 * fVar5 - param_2[1] * fVar6;
  }
  else {
    fVar4 = -fVar4;
    fVar5 = 1.0;
    fVar6 = 0.0;
  }
  fVar9 = fVar5 * fVar5 + fVar6 * fVar6;
  if (0.0 < fVar9) {
    fVar17 = 1.0 / SQRT(fVar9);
    fVar17 = fVar17 * 0.5 * -(fVar9 * fVar17 * fVar17 - 3.0);
    fVar17 = fVar17 * 0.5 * -(fVar9 * fVar17 * fVar17 - 3.0);
    fVar9 = fVar9 * fVar17 * 0.5 * -(fVar9 * fVar17 * fVar17 - 3.0);
  }
  fVar17 = (*param_2 - param_2[4]) * (*param_2 - param_2[4]) +
           (param_2[1] - param_2[5]) * (param_2[1] - param_2[5]);
  if (0.0 < fVar17) {
    fVar10 = 1.0 / SQRT(fVar17);
    fVar10 = fVar10 * 0.5 * -(fVar17 * fVar10 * fVar10 - 3.0);
    fVar10 = fVar10 * 0.5 * -(fVar17 * fVar10 * fVar10 - 3.0);
    fVar17 = fVar17 * fVar10 * 0.5 * -(fVar17 * fVar10 * fVar10 - 3.0);
  }
  fVar2 = (ABS(fVar7 + fVar2 * param_2[4] + fVar3 * param_2[5]) / fVar8) * fVar16 * 0.5 +
          (ABS(fVar4 + fVar5 * param_2[6] + fVar6 * param_2[7]) / fVar9) * fVar17 * 0.5;
  if (fVar2 <= fVar1) {
    pfVar23 = param_1;
  }
  else {
    pfVar23 = param_2;
    param_2 = param_1;
    fVar1 = fVar2;
  }
  iVar24 = 4;
  while( true ) {
    fVar2 = *param_2;
    if (0.025 <= ABS(fVar2 - pfVar23[6])) {
      fVar8 = -(pfVar23[6] - fVar2);
      fVar3 = pfVar23[7] - param_2[1];
      fVar2 = -fVar2 * fVar3 - param_2[1] * fVar8;
    }
    else {
      fVar2 = -fVar2;
      fVar3 = 1.0;
      fVar8 = 0.0;
    }
    fVar16 = fVar3 * fVar3 + fVar8 * fVar8;
    if (0.0 < fVar16) {
      fVar4 = 1.0 / SQRT(fVar16);
      fVar4 = fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
      fVar4 = fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
      fVar16 = fVar16 * fVar4 * 0.5 * -(fVar16 * fVar4 * fVar4 - 3.0);
    }
    fVar4 = (*param_2 - pfVar23[6]) * (*param_2 - pfVar23[6]) +
            (param_2[1] - pfVar23[7]) * (param_2[1] - pfVar23[7]);
    if (0.0 < fVar4) {
      fVar5 = 1.0 / SQRT(fVar4);
      fVar5 = fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
      fVar5 = fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
      fVar4 = fVar4 * fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
    }
    fVar5 = *param_2;
    if (0.025 <= ABS(fVar5 - pfVar23[4])) {
      fVar9 = -(pfVar23[4] - fVar5);
      fVar6 = pfVar23[5] - param_2[1];
      fVar5 = -fVar5 * fVar6 - param_2[1] * fVar9;
    }
    else {
      fVar5 = -fVar5;
      fVar6 = 1.0;
      fVar9 = 0.0;
    }
    fVar17 = fVar6 * fVar6 + fVar9 * fVar9;
    if (0.0 < fVar17) {
      fVar7 = 1.0 / SQRT(fVar17);
      fVar7 = fVar7 * 0.5 * -(fVar17 * fVar7 * fVar7 - 3.0);
      fVar7 = fVar7 * 0.5 * -(fVar17 * fVar7 * fVar7 - 3.0);
      fVar17 = fVar17 * fVar7 * 0.5 * -(fVar17 * fVar7 * fVar7 - 3.0);
    }
    fVar7 = (*param_2 - pfVar23[4]) * (*param_2 - pfVar23[4]) +
            (param_2[1] - pfVar23[5]) * (param_2[1] - pfVar23[5]);
    if (0.0 < fVar7) {
      fVar10 = 1.0 / SQRT(fVar7);
      fVar10 = fVar10 * 0.5 * -(fVar7 * fVar10 * fVar10 - 3.0);
      fVar10 = fVar10 * 0.5 * -(fVar7 * fVar10 * fVar10 - 3.0);
      fVar7 = fVar7 * fVar10 * 0.5 * -(fVar7 * fVar10 * fVar10 - 3.0);
    }
    fVar10 = *param_2;
    if (0.025 <= ABS(fVar10 - *pfVar23)) {
      fVar12 = -(*pfVar23 - fVar10);
      fVar11 = pfVar23[1] - param_2[1];
      fVar10 = -fVar10 * fVar11 - param_2[1] * fVar12;
    }
    else {
      fVar10 = -fVar10;
      fVar11 = 1.0;
      fVar12 = 0.0;
    }
    fVar18 = fVar11 * fVar11 + fVar12 * fVar12;
    if (0.0 < fVar18) {
      fVar19 = 1.0 / SQRT(fVar18);
      fVar19 = fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
      fVar19 = fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
      fVar18 = fVar18 * fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
    }
    fVar19 = (*param_2 - *pfVar23) * (*param_2 - *pfVar23) +
             (param_2[1] - pfVar23[1]) * (param_2[1] - pfVar23[1]);
    if (0.0 < fVar19) {
      fVar13 = 1.0 / SQRT(fVar19);
      fVar13 = fVar13 * 0.5 * -(fVar19 * fVar13 * fVar13 - 3.0);
      fVar13 = fVar13 * 0.5 * -(fVar19 * fVar13 * fVar13 - 3.0);
      fVar19 = fVar19 * fVar13 * 0.5 * -(fVar19 * fVar13 * fVar13 - 3.0);
    }
    fVar13 = *param_2;
    if (0.025 <= ABS(fVar13 - pfVar23[2])) {
      fVar15 = -(pfVar23[2] - fVar13);
      fVar14 = pfVar23[3] - param_2[1];
      fVar13 = -fVar13 * fVar14 - param_2[1] * fVar15;
    }
    else {
      fVar13 = -fVar13;
      fVar14 = 1.0;
      fVar15 = 0.0;
    }
    fVar20 = fVar14 * fVar14 + fVar15 * fVar15;
    if (0.0 < fVar20) {
      fVar21 = 1.0 / SQRT(fVar20);
      fVar21 = fVar21 * 0.5 * -(fVar20 * fVar21 * fVar21 - 3.0);
      fVar21 = fVar21 * 0.5 * -(fVar20 * fVar21 * fVar21 - 3.0);
      fVar20 = fVar20 * fVar21 * 0.5 * -(fVar20 * fVar21 * fVar21 - 3.0);
    }
    fVar21 = (*param_2 - pfVar23[2]) * (*param_2 - pfVar23[2]) +
             (param_2[1] - pfVar23[3]) * (param_2[1] - pfVar23[3]);
    if (0.0 < fVar21) {
      fVar22 = 1.0 / SQRT(fVar21);
      fVar22 = fVar22 * 0.5 * -(fVar21 * fVar22 * fVar22 - 3.0);
      fVar22 = fVar22 * 0.5 * -(fVar21 * fVar22 * fVar22 - 3.0);
      fVar21 = fVar21 * fVar22 * 0.5 * -(fVar21 * fVar22 * fVar22 - 3.0);
    }
    if ((ABS(fVar2 + fVar3 * *pfVar23 + fVar8 * pfVar23[1]) / fVar16) * fVar4 * 0.5 +
        (ABS(fVar5 + fVar6 * pfVar23[6] + fVar9 * pfVar23[7]) / fVar17) * fVar7 * 0.5 +
        (ABS(fVar10 + fVar11 * pfVar23[2] + fVar12 * pfVar23[3]) / fVar18) * fVar19 * 0.5 +
        (ABS(fVar13 + fVar14 * pfVar23[4] + fVar15 * pfVar23[5]) / fVar20) * fVar21 * 0.5 <
        fVar1 * 1.025) break;
    param_2 = param_2 + 2;
    iVar24 = iVar24 + -1;
    if (iVar24 == 0) {
      return 0;
    }
  }
  return 1;
}

/* 8028dae4 FUN_8028dae4 - 632 bytes, called from 1 place: FUN_802225c0 */
undefined4 FUN_8028dae4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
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
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8 [24];

  uVar10 = 0;
  FUN_80290428(param_1,auStack_114,auStack_120);
  FUN_80290428(param_2,auStack_12c,auStack_138);
  iVar3 = FUN_8028bbcc(auStack_114,auStack_120,auStack_12c,auStack_138);
  if (iVar3 != 0) {
    puVar7 = &local_ac;
    puVar5 = (undefined4 *)&UNK_802dab24;
    iVar3 = 0xc;
    do {
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      uVar2 = *puVar5;
      puVar7[1] = *puVar1;
      puVar7 = puVar7 + 2;
      *puVar7 = uVar2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    piVar12 = local_a8;
    iVar3 = 0;
    do {
      piVar13 = local_a8;
      iVar11 = 0;
      iVar8 = *piVar12 * 0xc;
      iVar6 = piVar12[1] * 0xc;
      local_d8 = *(undefined4 *)(param_1 + iVar8);
      local_d4 = *(undefined4 *)(param_1 + iVar8 + 4);
      iVar9 = piVar12[2] * 0xc;
      local_d0 = *(undefined4 *)(param_1 + iVar8 + 8);
      local_c8 = *(undefined4 *)(param_1 + iVar6 + 4);
      local_cc = *(undefined4 *)(param_1 + iVar6);
      iVar8 = piVar12[3] * 0xc;
      local_c4 = *(undefined4 *)(param_1 + iVar6 + 8);
      local_c0 = *(undefined4 *)(param_1 + iVar9);
      local_bc = *(undefined4 *)(param_1 + iVar9 + 4);
      local_b8 = *(undefined4 *)(param_1 + iVar9 + 8);
      local_b4 = *(undefined4 *)(param_1 + iVar8);
      local_b0 = *(undefined4 *)(param_1 + iVar8 + 4);
      local_ac = *(undefined4 *)(param_1 + iVar8 + 8);
      do {
        iVar8 = *piVar13 * 0xc;
        iVar6 = piVar13[1] * 0xc;
        local_108 = *(undefined4 *)(param_2 + iVar8);
        local_104 = *(undefined4 *)(param_2 + iVar8 + 4);
        iVar9 = piVar13[2] * 0xc;
        local_100 = *(undefined4 *)(param_2 + iVar8 + 8);
        local_fc = *(undefined4 *)(param_2 + iVar6);
        iVar8 = piVar13[3] * 0xc;
        local_f8 = *(undefined4 *)(param_2 + iVar6 + 4);
        local_f4 = *(undefined4 *)(param_2 + iVar6 + 8);
        local_f0 = *(undefined4 *)(param_2 + iVar9);
        local_ec = *(undefined4 *)(param_2 + iVar9 + 4);
        local_e8 = *(undefined4 *)(param_2 + iVar9 + 8);
        local_e4 = *(undefined4 *)(param_2 + iVar8);
        local_e0 = *(undefined4 *)(param_2 + iVar8 + 4);
        local_dc = *(undefined4 *)(param_2 + iVar8 + 8);
        iVar6 = FUN_8028be90(&local_d8,&local_108);
        if (iVar6 != 0) {
          return 1;
        }
        uVar4 = FUN_8028bc64(&local_d8,&local_108);
        uVar10 = uVar10 | uVar4;
        if (uVar10 == 7) {
          return 1;
        }
        iVar11 = iVar11 + 1;
        piVar13 = piVar13 + 4;
      } while (iVar11 < 6);
      iVar3 = iVar3 + 1;
      piVar12 = piVar12 + 4;
    } while (iVar3 < 6);
  }
  return 0;
}

/* 8028dd5c FUN_8028dd5c - 4104 bytes, called from 2 places: FUN_802223e4, FUN_802225c0 */
undefined4 FUN_8028dd5c(int param_1,float *param_2)

{
  undefined4 *puVar1;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float *pfVar31;
  undefined4 *puVar32;
  int *piVar33;
  float *pfVar34;
  undefined4 *puVar35;
  int *piVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  float *pfVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  float *pfVar45;
  int *piVar46;
  int iVar47;
  int iVar48;
  double dVar49;
  undefined1 auStack_298 [12];
  undefined1 auStack_28c [12];
  undefined1 auStack_280 [12];
  undefined1 auStack_274 [12];
  int local_268 [29];
  float local_1f4 [17];
  undefined4 uStack_1b0;
  int local_1ac [26];

  FUN_80290428(param_1,auStack_274,auStack_280);
  FUN_802904e8(param_2,auStack_28c,auStack_298);
  iVar29 = FUN_8028bbcc(auStack_274,auStack_280,auStack_28c,auStack_298);
  if (iVar29 != 0) {
    puVar35 = &uStack_1b0;
    puVar32 = (undefined4 *)&UNK_802dab84;
    iVar29 = 0xc;
    do {
      puVar1 = puVar32 + 1;
      puVar32 = puVar32 + 2;
      uVar26 = *puVar32;
      puVar35[1] = *puVar1;
      puVar35 = puVar35 + 2;
      *puVar35 = uVar26;
      iVar29 = iVar29 + -1;
    } while (iVar29 != 0);
    piVar36 = local_268 + 4;
    piVar33 = (int *)&UNK_802dabe4;
    iVar29 = 0xc;
    do {
      piVar46 = piVar33 + 1;
      piVar33 = piVar33 + 2;
      iVar27 = *piVar33;
      piVar36[1] = *piVar46;
      piVar36 = piVar36 + 2;
      *piVar36 = iVar27;
      iVar29 = iVar29 + -1;
    } while (iVar29 != 0);
    fVar25 = 0.0;
    bVar22 = true;
    bVar23 = true;
    iVar43 = 0;
    iVar44 = 0;
    iVar29 = 0;
    iVar27 = 0;
    dVar49 = (double)FUN_80290008(param_2,param_2 + 3);
    fVar10 = param_2[4] - param_2[1];
    fVar11 = param_2[3] - *param_2;
    fVar13 = param_2[5] - param_2[2];
    fVar12 = fVar13 * fVar13 + fVar11 * fVar11 + fVar10 * fVar10;
    if (0.0 < fVar12) {
      fVar17 = 1.0 / SQRT(fVar12);
      fVar17 = fVar17 * 0.5 * -(fVar12 * fVar17 * fVar17 - 3.0);
      fVar17 = fVar17 * 0.5 * -(fVar12 * fVar17 * fVar17 - 3.0);
      fVar12 = fVar12 * fVar17 * 0.5 * -(fVar12 * fVar17 * fVar17 - 3.0);
    }
    piVar36 = local_1ac;
    pfVar45 = local_1f4;
    fVar12 = 1.0 / fVar12;
    iVar47 = 6;
    piVar33 = piVar36;
    pfVar40 = pfVar45;
    do {
      pfVar34 = (float *)(param_1 + *piVar33 * 0xc);
      pfVar30 = (float *)(param_1 + piVar33[2] * 0xc);
      fVar3 = pfVar30[1] - pfVar34[1];
      pfVar31 = (float *)(param_1 + piVar33[1] * 0xc);
      fVar17 = pfVar30[2] - pfVar34[2];
      fVar9 = *pfVar30 - *pfVar34;
      fVar2 = pfVar31[2] - pfVar34[2];
      fVar5 = *pfVar31 - *pfVar34;
      fVar4 = pfVar31[1] - pfVar34[1];
      *pfVar40 = -(fVar4 * fVar17 - fVar2 * fVar3);
      pfVar40[1] = -(fVar2 * fVar9 - fVar5 * fVar17);
      pfVar40[2] = -(fVar5 * fVar3 - fVar4 * fVar9);
      fVar17 = pfVar40[2] * pfVar40[2] + *pfVar40 * *pfVar40 + pfVar40[1] * pfVar40[1];
      if (0.0 < fVar17) {
        fVar2 = 1.0 / SQRT(fVar17);
        fVar2 = fVar2 * 0.5 * -(fVar17 * fVar2 * fVar2 - 3.0);
        fVar2 = fVar2 * 0.5 * -(fVar17 * fVar2 * fVar2 - 3.0);
        fVar17 = fVar17 * fVar2 * 0.5 * -(fVar17 * fVar2 * fVar2 - 3.0);
      }
      fVar17 = 1.0 / fVar17;
      piVar33 = piVar33 + 4;
      *pfVar40 = *pfVar40 * fVar17;
      pfVar40[1] = pfVar40[1] * fVar17;
      pfVar40[2] = pfVar40[2] * fVar17;
      pfVar40 = pfVar40 + 3;
      iVar47 = iVar47 + -1;
    } while (iVar47 != 0);
    piVar33 = local_268 + 5;
    iVar47 = 0;
    fVar17 = fVar25;
    do {
      fVar2 = pfVar45[1];
      bVar21 = true;
      fVar3 = *pfVar45;
      iVar37 = 0;
      fVar4 = pfVar45[2];
      iVar38 = 0;
      iVar39 = 0;
      fVar9 = fVar13 * fVar12 * fVar4 + fVar11 * fVar12 * fVar3 + fVar10 * fVar12 * fVar2;
      if (0.025 < ABS(fVar9)) {
        fVar5 = param_2[1];
        fVar6 = *param_2;
        fVar7 = param_2[2];
        pfVar40 = (float *)(param_1 + *piVar36 * 0xc);
        fVar9 = -(-(fVar4 * pfVar40[2] + fVar3 * *pfVar40 + fVar2 * pfVar40[1]) +
                 fVar7 * fVar4 + fVar6 * fVar3 + fVar5 * fVar2) / fVar9;
        fVar2 = fVar11 * fVar12 * fVar9 + fVar6;
        fVar4 = fVar10 * fVar12 * fVar9 + fVar5;
        fVar3 = fVar13 * fVar12 * fVar9 + fVar7;
        fVar9 = (fVar3 - fVar7) * (fVar3 - fVar7) +
                (fVar2 - fVar6) * (fVar2 - fVar6) + (fVar4 - fVar5) * (fVar4 - fVar5);
        if (0.0 < fVar9) {
          fVar5 = 1.0 / SQRT(fVar9);
          fVar5 = fVar5 * 0.5 * -(fVar9 * fVar5 * fVar5 - 3.0);
          fVar5 = fVar5 * 0.5 * -(fVar9 * fVar5 * fVar5 - 3.0);
          fVar9 = fVar9 * fVar5 * 0.5 * -(fVar9 * fVar5 * fVar5 - 3.0);
        }
        fVar5 = (fVar3 - param_2[5]) * (fVar3 - param_2[5]) +
                (fVar2 - param_2[3]) * (fVar2 - param_2[3]) +
                (fVar4 - param_2[4]) * (fVar4 - param_2[4]);
        if (0.0 < fVar5) {
          fVar6 = 1.0 / SQRT(fVar5);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar6 = fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
          fVar5 = fVar5 * fVar6 * 0.5 * -(fVar5 * fVar6 * fVar6 - 3.0);
        }
        piVar46 = local_268;
        iVar48 = 4;
        do {
          local_268[0] = 0;
          local_268[1] = 1;
          local_268[2] = 2;
          local_268[3] = 3;
          local_268[4] = 0;
          iVar28 = *piVar46;
          iVar41 = piVar46[1];
          pfVar40 = (float *)(param_1 + piVar36[iVar28] * 0xc);
          fVar6 = pfVar40[1];
          fVar7 = *pfVar40;
          fVar8 = pfVar40[2];
          pfVar40 = (float *)(param_1 + piVar36[iVar41] * 0xc);
          fVar16 = fVar6 - pfVar40[1];
          fVar14 = fVar7 - *pfVar40;
          fVar15 = fVar8 - pfVar40[2];
          fVar18 = (fVar15 * (fVar3 - fVar8) + fVar14 * (fVar2 - fVar7) + fVar16 * (fVar4 - fVar6))
                   / (fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16);
          fVar6 = fVar16 * fVar18 + fVar6;
          fVar7 = fVar14 * fVar18 + fVar7;
          fVar8 = fVar15 * fVar18 + fVar8;
          fVar16 = fVar6 - fVar4;
          fVar14 = fVar7 - fVar2;
          fVar15 = fVar8 - fVar3;
          fVar18 = fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16;
          if (0.0 < fVar18) {
            fVar19 = 1.0 / SQRT(fVar18);
            fVar19 = fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
            fVar19 = fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
            fVar18 = fVar18 * fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
          }
          fVar18 = 1.0 / fVar18;
          iVar42 = piVar33[iVar28];
          if ((((0.025 < ABS(local_1f4[iVar42 * 3] - fVar14 * fVar18)) ||
               (0.025 < ABS(local_1f4[iVar42 * 3 + 1] - fVar16 * fVar18))) ||
              (0.025 < ABS(local_1f4[iVar42 * 3 + 2] - fVar15 * fVar18))) ||
             (((param_2[6] < fVar9 && (param_2[6] < fVar5)) &&
              (0.025 < ABS((float)((double)(fVar9 + fVar5) - dVar49)))))) {
            bVar21 = false;
            pfVar40 = (float *)(param_1 + piVar36[iVar28] * 0xc);
            fVar14 = (pfVar40[2] - fVar8) * (pfVar40[2] - fVar8) +
                     (*pfVar40 - fVar7) * (*pfVar40 - fVar7) +
                     (pfVar40[1] - fVar6) * (pfVar40[1] - fVar6);
            if (0.0 < fVar14) {
              fVar15 = 1.0 / SQRT(fVar14);
              fVar15 = fVar15 * 0.5 * -(fVar14 * fVar15 * fVar15 - 3.0);
              fVar15 = fVar15 * 0.5 * -(fVar14 * fVar15 * fVar15 - 3.0);
              fVar14 = fVar14 * fVar15 * 0.5 * -(fVar14 * fVar15 * fVar15 - 3.0);
            }
            pfVar40 = (float *)(param_1 + piVar36[iVar41] * 0xc);
            fVar15 = (pfVar40[2] - fVar8) * (pfVar40[2] - fVar8) +
                     (*pfVar40 - fVar7) * (*pfVar40 - fVar7) +
                     (pfVar40[1] - fVar6) * (pfVar40[1] - fVar6);
            if (0.0 < fVar15) {
              fVar16 = 1.0 / SQRT(fVar15);
              fVar16 = fVar16 * 0.5 * -(fVar15 * fVar16 * fVar16 - 3.0);
              fVar16 = fVar16 * 0.5 * -(fVar15 * fVar16 * fVar16 - 3.0);
              fVar15 = fVar15 * fVar16 * 0.5 * -(fVar15 * fVar16 * fVar16 - 3.0);
            }
            pfVar40 = (float *)(param_1 + piVar36[iVar41] * 0xc);
            pfVar30 = (float *)(param_1 + piVar36[iVar28] * 0xc);
            fVar16 = (pfVar30[2] - pfVar40[2]) * (pfVar30[2] - pfVar40[2]) +
                     (*pfVar30 - *pfVar40) * (*pfVar30 - *pfVar40) +
                     (pfVar30[1] - pfVar40[1]) * (pfVar30[1] - pfVar40[1]);
            if (0.0 < fVar16) {
              fVar18 = 1.0 / SQRT(fVar16);
              fVar18 = fVar18 * 0.5 * -(fVar16 * fVar18 * fVar18 - 3.0);
              fVar18 = fVar18 * 0.5 * -(fVar16 * fVar18 * fVar18 - 3.0);
              fVar16 = fVar16 * fVar18 * 0.5 * -(fVar16 * fVar18 * fVar18 - 3.0);
            }
            fVar18 = fVar5;
            if (fVar9 < fVar5) {
              fVar18 = fVar9;
            }
            fVar18 = -(fVar18 * fVar18 - param_2[6] * param_2[6]);
            if (0.0 < fVar18) {
              fVar19 = 1.0 / SQRT(fVar18);
              fVar19 = fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
              fVar19 = fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
              fVar18 = fVar18 * fVar19 * 0.5 * -(fVar18 * fVar19 * fVar19 - 3.0);
            }
            if (fVar16 + 0.025 < (fVar14 + fVar15) - 0.025) {
              pfVar40 = (float *)(param_1 + piVar36[iVar28] * 0xc);
              fVar6 = (pfVar40[2] - fVar3) * (pfVar40[2] - fVar3) +
                      (*pfVar40 - fVar2) * (*pfVar40 - fVar2) +
                      (pfVar40[1] - fVar4) * (pfVar40[1] - fVar4);
              if (0.0 < fVar6) {
                fVar7 = 1.0 / SQRT(fVar6);
                fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
                fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
                fVar6 = fVar6 * fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
              }
              pfVar40 = (float *)(param_1 + piVar36[iVar41] * 0xc);
              fVar7 = (pfVar40[2] - fVar3) * (pfVar40[2] - fVar3) +
                      (*pfVar40 - fVar2) * (*pfVar40 - fVar2) +
                      (pfVar40[1] - fVar4) * (pfVar40[1] - fVar4);
              if (0.0 < fVar7) {
                fVar8 = 1.0 / SQRT(fVar7);
                fVar8 = fVar8 * 0.5 * -(fVar7 * fVar8 * fVar8 - 3.0);
                fVar8 = fVar8 * 0.5 * -(fVar7 * fVar8 * fVar8 - 3.0);
                fVar7 = fVar7 * fVar8 * 0.5 * -(fVar7 * fVar8 * fVar8 - 3.0);
              }
              if ((fVar6 <= fVar18) || (fVar7 <= fVar18)) {
                iVar38 = iVar38 + 1;
              }
            }
            else {
              fVar6 = (fVar3 - fVar8) * (fVar3 - fVar8) +
                      (fVar2 - fVar7) * (fVar2 - fVar7) + (fVar4 - fVar6) * (fVar4 - fVar6);
              if (0.0 < fVar6) {
                fVar7 = 1.0 / SQRT(fVar6);
                fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
                fVar7 = fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
                fVar6 = fVar6 * fVar7 * 0.5 * -(fVar6 * fVar7 * fVar7 - 3.0);
              }
              if (fVar6 < fVar18) {
                iVar37 = iVar37 + 1;
              }
            }
          }
          else {
            iVar39 = iVar39 + 1;
          }
          piVar46 = piVar46 + 1;
          iVar48 = iVar48 + -1;
        } while (iVar48 != 0);
        if (((bVar21) || (iVar37 + iVar39 == 4)) || (iVar38 + iVar39 == 4)) {
          return 1;
        }
      }
      fVar2 = pfVar45[1];
      fVar3 = param_2[1];
      fVar4 = *pfVar45;
      pfVar40 = (float *)(param_1 + *piVar36 * 0xc);
      fVar9 = *param_2;
      fVar5 = pfVar45[2];
      fVar6 = param_2[2];
      fVar15 = fVar5 * fVar5 + fVar4 * fVar4 + fVar2 * fVar2;
      fVar8 = -(fVar5 * pfVar40[2] + fVar4 * *pfVar40 + fVar2 * pfVar40[1]);
      fVar7 = -(fVar8 + fVar6 * fVar5 + fVar9 * fVar4 + fVar3 * fVar2) / fVar15;
      fVar15 = -(fVar8 + param_2[5] * fVar5 + param_2[3] * fVar4 + param_2[4] * fVar2) / fVar15;
      fVar16 = fVar7 * fVar2 + fVar3;
      fVar8 = fVar7 * fVar4 + fVar9;
      fVar7 = fVar7 * fVar5 + fVar6;
      fVar3 = fVar16 - fVar3;
      fVar9 = fVar8 - fVar9;
      fVar6 = fVar7 - fVar6;
      fVar14 = fVar15 * fVar4 + param_2[3];
      fVar2 = fVar15 * fVar2 + param_2[4];
      fVar4 = fVar15 * fVar5 + param_2[5];
      fVar5 = fVar6 * fVar6 + fVar9 * fVar9 + fVar3 * fVar3;
      if (0.0 < fVar5) {
        fVar15 = 1.0 / SQRT(fVar5);
        fVar15 = fVar15 * 0.5 * -(fVar5 * fVar15 * fVar15 - 3.0);
        fVar15 = fVar15 * 0.5 * -(fVar5 * fVar15 * fVar15 - 3.0);
        fVar5 = fVar5 * fVar15 * 0.5 * -(fVar5 * fVar15 * fVar15 - 3.0);
      }
      fVar5 = 1.0 / fVar5;
      fVar18 = fVar2 - param_2[4];
      fVar15 = fVar14 - param_2[3];
      fVar19 = fVar4 - param_2[5];
      fVar20 = fVar19 * fVar19 + fVar15 * fVar15 + fVar18 * fVar18;
      if (0.0 < fVar20) {
        fVar24 = 1.0 / SQRT(fVar20);
        fVar24 = fVar24 * 0.5 * -(fVar20 * fVar24 * fVar24 - 3.0);
        fVar24 = fVar24 * 0.5 * -(fVar20 * fVar24 * fVar24 - 3.0);
        fVar20 = fVar20 * fVar24 * 0.5 * -(fVar20 * fVar24 * fVar24 - 3.0);
      }
      fVar20 = 1.0 / fVar20;
      if (((0.025 < ABS(*pfVar45 - fVar9 * fVar5)) || (0.025 < ABS(pfVar45[1] - fVar3 * fVar5))) ||
         (0.025 < ABS(pfVar45[2] - fVar6 * fVar5))) {
        bVar22 = false;
        fVar8 = *param_2 - fVar8;
        fVar16 = param_2[1] - fVar16;
        fVar7 = param_2[2] - fVar7;
        fVar3 = fVar7 * fVar7 + fVar8 * fVar8 + fVar16 * fVar16;
        if (0.0 < fVar3) {
          fVar9 = 1.0 / SQRT(fVar3);
          fVar9 = fVar9 * 0.5 * -(fVar3 * fVar9 * fVar9 - 3.0);
          fVar9 = fVar9 * 0.5 * -(fVar3 * fVar9 * fVar9 - 3.0);
          fVar3 = fVar3 * fVar9 * 0.5 * -(fVar3 * fVar9 * fVar9 - 3.0);
        }
        if (fVar3 <= param_2[6]) {
          iVar43 = iVar43 + 1;
        }
        fVar25 = fVar25 + fVar3;
      }
      else {
        iVar29 = iVar29 + 1;
      }
      if (((0.025 < ABS(*pfVar45 - fVar15 * fVar20)) || (0.025 < ABS(pfVar45[1] - fVar18 * fVar20)))
         || (0.025 < ABS(pfVar45[2] - fVar19 * fVar20))) {
        bVar23 = false;
        fVar14 = param_2[3] - fVar14;
        fVar2 = param_2[4] - fVar2;
        fVar4 = param_2[5] - fVar4;
        fVar2 = fVar4 * fVar4 + fVar14 * fVar14 + fVar2 * fVar2;
        if (0.0 < fVar2) {
          fVar3 = 1.0 / SQRT(fVar2);
          fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
          fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
          fVar2 = fVar2 * fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
        }
        if (fVar2 <= param_2[6]) {
          iVar44 = iVar44 + 1;
        }
        fVar17 = fVar17 + fVar2;
      }
      else {
        iVar27 = iVar27 + 1;
      }
      iVar47 = iVar47 + 1;
      piVar36 = piVar36 + 4;
      piVar33 = piVar33 + 4;
      pfVar45 = pfVar45 + 3;
    } while (iVar47 < 6);
    if ((((bVar22) || (bVar23)) || (iVar43 + iVar29 == 6)) || (iVar44 + iVar27 == 6)) {
      if ((iVar43 == 2) && (fVar25 * fVar25 < param_2[6] * 2.0 * param_2[6])) {
        return 1;
      }
      if ((iVar44 == 2) && (fVar17 * fVar17 < param_2[6] * 2.0 * param_2[6])) {
        return 1;
      }
      if ((iVar43 < 2) || (iVar44 < 2)) {
        return 1;
      }
    }
  }
  return 0;
}

/* 8028ed64 FUN_8028ed64 - 1700 bytes, called from 2 places: FUN_802224d4, FUN_802225c0 */
undefined4 FUN_8028ed64(int param_1,float *param_2)

{
  undefined4 *puVar1;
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
  bool bVar13;
  bool bVar14;
  float fVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  undefined4 *puVar21;
  int *piVar22;
  float *pfVar23;
  undefined4 *puVar24;
  int *piVar25;
  float *pfVar26;
  int *piVar27;
  float *pfVar28;
  int iVar29;
  undefined1 auStack_1d8 [12];
  undefined1 auStack_1cc [12];
  undefined1 auStack_1c0 [12];
  undefined1 auStack_1b4 [12];
  int local_1a8 [29];
  float local_134 [17];
  undefined4 uStack_f0;
  int local_ec [28];

  FUN_80290428(param_1,auStack_1b4,auStack_1c0);
  FUN_80290708(param_2,auStack_1cc,auStack_1d8);
  iVar18 = FUN_8028bbcc(auStack_1b4,auStack_1c0,auStack_1cc,auStack_1d8);
  if (iVar18 != 0) {
    puVar24 = &uStack_f0;
    puVar21 = (undefined4 *)&UNK_802dac5c;
    iVar18 = 0xc;
    do {
      puVar1 = puVar21 + 1;
      puVar21 = puVar21 + 2;
      uVar16 = *puVar21;
      puVar24[1] = *puVar1;
      puVar24 = puVar24 + 2;
      *puVar24 = uVar16;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
    piVar25 = local_1a8 + 4;
    piVar22 = (int *)&UNK_802dacbc;
    iVar18 = 0xc;
    do {
      piVar27 = piVar22 + 1;
      piVar22 = piVar22 + 2;
      iVar17 = *piVar22;
      piVar25[1] = *piVar27;
      piVar25 = piVar25 + 2;
      *piVar25 = iVar17;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
    piVar25 = local_ec;
    pfVar28 = local_134;
    bVar14 = true;
    iVar18 = 6;
    piVar22 = piVar25;
    pfVar26 = pfVar28;
    do {
      pfVar23 = (float *)(param_1 + *piVar22 * 0xc);
      pfVar19 = (float *)(param_1 + piVar22[2] * 0xc);
      fVar4 = pfVar19[1] - pfVar23[1];
      pfVar20 = (float *)(param_1 + piVar22[1] * 0xc);
      fVar2 = pfVar19[2] - pfVar23[2];
      fVar6 = *pfVar19 - *pfVar23;
      fVar3 = pfVar20[2] - pfVar23[2];
      fVar7 = *pfVar20 - *pfVar23;
      fVar5 = pfVar20[1] - pfVar23[1];
      *pfVar26 = -(fVar5 * fVar2 - fVar3 * fVar4);
      pfVar26[1] = -(fVar3 * fVar6 - fVar7 * fVar2);
      pfVar26[2] = -(fVar7 * fVar4 - fVar5 * fVar6);
      fVar2 = pfVar26[2] * pfVar26[2] + *pfVar26 * *pfVar26 + pfVar26[1] * pfVar26[1];
      if (0.0 < fVar2) {
        fVar3 = 1.0 / SQRT(fVar2);
        fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
        fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
        fVar2 = fVar2 * fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
      }
      fVar2 = 1.0 / fVar2;
      piVar22 = piVar22 + 4;
      *pfVar26 = *pfVar26 * fVar2;
      pfVar26[1] = pfVar26[1] * fVar2;
      pfVar26[2] = pfVar26[2] * fVar2;
      pfVar26 = pfVar26 + 3;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
    piVar22 = local_1a8 + 5;
    iVar18 = 0;
    do {
      bVar13 = true;
      fVar2 = pfVar28[1];
      fVar3 = param_2[1];
      fVar4 = *pfVar28;
      fVar5 = *param_2;
      pfVar26 = (float *)(param_1 + *piVar25 * 0xc);
      fVar6 = pfVar28[2];
      fVar7 = param_2[2];
      fVar8 = -(-(fVar6 * pfVar26[2] + fVar4 * *pfVar26 + fVar2 * pfVar26[1]) +
               fVar7 * fVar6 + fVar5 * fVar4 + fVar3 * fVar2) /
              (fVar6 * fVar6 + fVar4 * fVar4 + fVar2 * fVar2);
      fVar11 = fVar8 * fVar4 + fVar5;
      fVar2 = fVar8 * fVar2 + fVar3;
      fVar4 = fVar8 * fVar6 + fVar7;
      fVar3 = (fVar4 - fVar7) * (fVar4 - fVar7) +
              (fVar11 - fVar5) * (fVar11 - fVar5) + (fVar2 - fVar3) * (fVar2 - fVar3);
      if (0.0 < fVar3) {
        fVar5 = 1.0 / SQRT(fVar3);
        fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
        fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
        fVar3 = fVar3 * fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
      }
      piVar27 = local_1a8;
      iVar17 = 4;
      do {
        local_1a8[0] = 0;
        local_1a8[1] = 1;
        local_1a8[2] = 2;
        local_1a8[3] = 3;
        local_1a8[4] = 0;
        pfVar26 = (float *)(param_1 + piVar25[*piVar27] * 0xc);
        fVar5 = pfVar26[1];
        fVar6 = *pfVar26;
        fVar7 = pfVar26[2];
        pfVar26 = (float *)(param_1 + piVar25[piVar27[1]] * 0xc);
        fVar8 = fVar5 - pfVar26[1];
        fVar10 = fVar6 - *pfVar26;
        fVar9 = fVar7 - pfVar26[2];
        fVar12 = (fVar9 * (fVar4 - fVar7) + fVar10 * (fVar11 - fVar6) + fVar8 * (fVar2 - fVar5)) /
                 (fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8);
        fVar5 = fVar8 * fVar12 + fVar5;
        fVar6 = fVar10 * fVar12 + fVar6;
        fVar7 = fVar9 * fVar12 + fVar7;
        fVar8 = fVar5 - fVar2;
        fVar10 = fVar6 - fVar11;
        fVar9 = fVar7 - fVar4;
        fVar12 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
        if (0.0 < fVar12) {
          fVar15 = 1.0 / SQRT(fVar12);
          fVar15 = fVar15 * 0.5 * -(fVar12 * fVar15 * fVar15 - 3.0);
          fVar15 = fVar15 * 0.5 * -(fVar12 * fVar15 * fVar15 - 3.0);
          fVar12 = fVar12 * fVar15 * 0.5 * -(fVar12 * fVar15 * fVar15 - 3.0);
        }
        fVar12 = 1.0 / fVar12;
        iVar29 = piVar22[*piVar27];
        if ((((0.025 < ABS(local_134[iVar29 * 3] - fVar10 * fVar12)) ||
             (0.025 < ABS(local_134[iVar29 * 3 + 1] - fVar8 * fVar12))) ||
            (0.025 < ABS(local_134[iVar29 * 3 + 2] - fVar9 * fVar12))) || (param_2[3] < fVar3)) {
          fVar8 = param_2[3];
          if (fVar8 < fVar3) {
            bVar13 = false;
          }
          else {
            fVar6 = fVar11 - fVar6;
            fVar5 = fVar2 - fVar5;
            fVar7 = fVar4 - fVar7;
            if (fVar8 * fVar8 - fVar3 * fVar3 < fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) {
              bVar13 = false;
            }
          }
        }
        piVar27 = piVar27 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      if (bVar13) {
        return 1;
      }
      fVar2 = fVar2 - param_2[1];
      fVar11 = fVar11 - *param_2;
      fVar4 = fVar4 - param_2[2];
      fVar3 = fVar4 * fVar4 + fVar11 * fVar11 + fVar2 * fVar2;
      if (0.0 < fVar3) {
        fVar5 = 1.0 / SQRT(fVar3);
        fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
        fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
        fVar3 = fVar3 * fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
      }
      fVar3 = 1.0 / fVar3;
      if (((0.025 < ABS(*pfVar28 - fVar11 * fVar3)) || (0.025 < ABS(pfVar28[1] - fVar2 * fVar3))) ||
         (0.025 < ABS(pfVar28[2] - fVar4 * fVar3))) {
        bVar14 = false;
      }
      iVar18 = iVar18 + 1;
      piVar25 = piVar25 + 4;
      piVar22 = piVar22 + 4;
      pfVar28 = pfVar28 + 3;
    } while (iVar18 < 6);
    if (bVar14) {
      return 1;
    }
  }
  return 0;
}

/* 8028f408 FUN_8028f408 - 1148 bytes, called from 1 place: FUN_802223e4 */
bool FUN_8028f408(float *param_1,float *param_2)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  bool bVar24;

  fVar1 = param_1[1];
  fVar2 = param_2[1];
  fVar7 = param_1[4] - fVar1;
  fVar8 = fVar2 - fVar1;
  fVar9 = param_2[4] - fVar2;
  fVar3 = *param_1;
  fVar4 = *param_2;
  fVar18 = param_1[3] - fVar3;
  fVar19 = param_2[3] - fVar4;
  fVar5 = param_1[2];
  fVar6 = param_2[2];
  fVar20 = param_1[5] - fVar5;
  fVar10 = fVar20 * fVar20 + fVar18 * fVar18 + fVar7 * fVar7;
  fVar21 = param_2[5] - fVar6;
  fVar15 = fVar4 - fVar3;
  fVar14 = fVar20 * fVar21 + fVar18 * fVar19 + fVar7 * fVar9;
  fVar13 = fVar21 * fVar21 + fVar19 * fVar19 + fVar9 * fVar9;
  fVar11 = fVar6 - fVar5;
  fVar16 = fVar10 * fVar13 - fVar14 * fVar14;
  fVar23 = (param_1[6] + param_2[6]) * (param_1[6] + param_2[6]);
  fVar17 = fVar20 * fVar11 + fVar18 * fVar15 + fVar7 * fVar8;
  fVar12 = fVar21 * fVar11 + fVar19 * fVar15 + fVar9 * fVar8;
  if (fVar16 <= 1e-07) {
    fVar14 = fVar14 / fVar10;
    fVar16 = fVar17 / fVar10;
    if ((((0.0 <= fVar14) && (-fVar14 <= fVar16)) && (fVar16 <= 1.0)) ||
       (((fVar14 < 0.0 && (0.0 <= fVar16)) && (fVar16 <= fVar14 + 1.0)))) {
      fVar1 = -(fVar16 * fVar7 - fVar8);
      fVar2 = -(fVar16 * fVar18 - fVar15);
      fVar3 = -(fVar16 * fVar20 - fVar11);
      if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 <= fVar23) {
        return true;
      }
      return false;
    }
  }
  else {
    fVar22 = (fVar13 * fVar17 - fVar14 * fVar12) / fVar16;
    fVar16 = (fVar14 * fVar17 - fVar10 * fVar12) / fVar16;
    if (((0.0 <= fVar22) && (fVar22 <= 1.0)) && ((0.0 <= fVar16 && (fVar16 <= 1.0)))) {
      fVar8 = fVar8 + (fVar16 * fVar9 - fVar22 * fVar7);
      fVar15 = fVar15 + (fVar16 * fVar19 - fVar22 * fVar18);
      fVar11 = fVar11 + (fVar16 * fVar21 - fVar22 * fVar20);
      return fVar11 * fVar11 + fVar15 * fVar15 + fVar8 * fVar8 <= fVar23;
    }
  }
  fVar12 = -fVar12 / fVar13;
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  fVar16 = fVar12 * fVar9 + fVar8;
  fVar14 = fVar12 * fVar19 + fVar15;
  fVar12 = fVar12 * fVar21 + fVar11;
  if (fVar23 < fVar12 * fVar12 + fVar14 * fVar14 + fVar16 * fVar16) {
    fVar2 = param_1[4] - fVar2;
    fVar4 = param_1[3] - fVar4;
    fVar6 = param_1[5] - fVar6;
    fVar13 = (fVar6 * fVar21 + fVar4 * fVar19 + fVar2 * fVar9) / fVar13;
    if (0.0 <= fVar13) {
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
    }
    else {
      fVar13 = 0.0;
    }
    fVar2 = -(fVar13 * fVar9 - fVar2);
    fVar4 = -(fVar13 * fVar19 - fVar4);
    fVar6 = -(fVar13 * fVar21 - fVar6);
    if (fVar23 < fVar6 * fVar6 + fVar4 * fVar4 + fVar2 * fVar2) {
      fVar17 = fVar17 / fVar10;
      if (0.0 <= fVar17) {
        if (1.0 < fVar17) {
          fVar17 = 1.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar8 = fVar17 * fVar7 - fVar8;
      fVar15 = fVar17 * fVar18 - fVar15;
      fVar11 = fVar17 * fVar20 - fVar11;
      if (fVar23 < fVar11 * fVar11 + fVar15 * fVar15 + fVar8 * fVar8) {
        fVar1 = param_2[4] - fVar1;
        fVar3 = param_2[3] - fVar3;
        fVar5 = param_2[5] - fVar5;
        fVar10 = (fVar5 * fVar20 + fVar3 * fVar18 + fVar1 * fVar7) / fVar10;
        if (0.0 <= fVar10) {
          if (1.0 < fVar10) {
            fVar10 = 1.0;
          }
        }
        else {
          fVar10 = 0.0;
        }
        fVar1 = -(fVar10 * fVar7 - fVar1);
        fVar2 = -(fVar10 * fVar18 - fVar3);
        fVar3 = -(fVar10 * fVar20 - fVar5);
        bVar24 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 <= fVar23;
      }
      else {
        bVar24 = true;
      }
    }
    else {
      bVar24 = true;
    }
  }
  else {
    bVar24 = true;
  }
  return bVar24;
}

/* 8028f884 FUN_8028f884 - 216 bytes, called from 2 places: FUN_802223e4, FUN_802224d4 */
bool FUN_8028f884(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar1 = param_1[1] - param_2[1];
  fVar2 = param_2[4] - param_2[1];
  fVar4 = *param_1 - *param_2;
  fVar5 = param_2[3] - *param_2;
  fVar3 = param_1[2] - param_2[2];
  fVar6 = param_2[5] - param_2[2];
  fVar7 = (fVar3 * fVar6 + fVar4 * fVar5 + fVar1 * fVar2) /
          (fVar6 * fVar6 + fVar5 * fVar5 + fVar2 * fVar2);
  if (0.0 <= fVar7) {
    if (fVar7 <= 1.0) {
      fVar1 = fVar7 * fVar2 - fVar1;
      fVar4 = fVar7 * fVar5 - fVar4;
      fVar3 = fVar7 * fVar6 - fVar3;
      fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1;
    }
    else {
      fVar1 = (fVar6 - fVar3) * (fVar6 - fVar3) +
              (fVar5 - fVar4) * (fVar5 - fVar4) + (fVar2 - fVar1) * (fVar2 - fVar1);
    }
  }
  else {
    fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1;
  }
  return fVar1 <= (param_1[3] + param_2[6]) * (param_1[3] + param_2[6]);
}

/* 8028f95c FUN_8028f95c - 84 bytes, called from 1 place: FUN_802224d4 */
bool FUN_8028f95c(float *param_1,float *param_2)

{
  return (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]) +
         (*param_2 - *param_1) * (*param_2 - *param_1) +
         (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) <=
         (param_1[3] + param_2[3]) * (param_1[3] + param_2[3]);
}

/* 8028f9b0 FUN_8028f9b0 - 1000 bytes, called from 4 places: FUN_801d44b0, FUN_80221328 */
undefined8 FUN_8028f9b0(float *param_1,undefined4 *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_90 [12];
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
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;

  iVar3 = FUN_8029076c();
  if (iVar3 == 0) {
    local_2c = param_1[5] * (float)param_2[3] - param_1[3] * (float)param_2[5];
    local_38 = param_1[1];
    local_3c = *param_1;
    local_30 = param_1[4] * (float)param_2[5] - param_1[5] * (float)param_2[4];
    local_34 = param_1[2];
    local_28 = param_1[3] * (float)param_2[4] - param_1[4] * (float)param_2[3];
    fVar1 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
    if (0.0 < fVar1) {
      fVar2 = 1.0 / SQRT(fVar1);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar1 = fVar1 * fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    }
    local_54 = *param_2;
    fVar1 = 1.0 / fVar1;
    local_50 = param_2[1];
    local_4c = param_2[2];
    local_28 = local_28 * fVar1;
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_48 = local_2c * (float)param_2[5] - local_28 * (float)param_2[4];
    local_44 = local_28 * (float)param_2[3] - local_30 * (float)param_2[5];
    local_40 = local_30 * (float)param_2[4] - local_2c * (float)param_2[3];
    fVar1 = local_40 * local_40 + local_48 * local_48 + local_44 * local_44;
    if (0.0 < fVar1) {
      fVar2 = 1.0 / SQRT(fVar1);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar1 = fVar1 * fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    }
    fVar1 = 1.0 / fVar1;
    local_48 = local_48 * fVar1;
    local_44 = local_44 * fVar1;
    local_40 = local_40 * fVar1;
    FUN_80290180(&local_3c,&local_54,&local_6c);
    local_60 = -local_60;
    local_5c = -local_5c;
    fVar1 = param_1[3] * local_5c - param_1[4] * local_60;
    if (ABS(fVar1) <= 0.025) {
      local_58 = -local_58;
      fVar1 = param_1[4] * local_58 - param_1[5] * local_5c;
      if (ABS(fVar1) <= 0.025) {
        fVar1 = (local_58 * (local_6c - *param_1) - local_60 * (local_64 - param_1[2])) /
                (param_1[3] * local_58 - param_1[5] * local_60);
      }
      else {
        fVar1 = (local_58 * (local_68 - param_1[1]) - local_5c * (local_64 - param_1[2])) / fVar1;
      }
    }
    else {
      fVar1 = (local_5c * (local_6c - *param_1) - local_60 * (local_68 - param_1[1])) / fVar1;
    }
    local_84 = param_1[3] * fVar1 + *param_1;
    local_80 = param_1[4] * fVar1 + param_1[1];
    local_7c = param_1[5] * fVar1 + param_1[2];
    FUN_8028fea4(&local_84,param_2,auStack_90);
    uVar4 = FUN_80290008(&local_84,auStack_90);
    if ((param_3 != (float *)0x0) && (param_4 != 0)) {
      FUN_802ac6ec(param_3,&local_84,3);
      FUN_802ac6ec(param_4,auStack_90,3);
    }
  }
  else {
    if (param_3 != (float *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    local_78 = *param_1;
    local_74 = param_1[1];
    local_70 = param_1[2];
    uVar4 = FUN_8028fea4(&local_78,param_2,param_4);
  }
  return uVar4;
}

/* 8028fd98 FUN_8028fd98 - 268 bytes, called from 8 places: FUN_8009194c, FUN_801d2a64, FUN_801d3eb4, FUN_801dfe48
 *   Same function in the Dreamcast version: FUN_8c28416c.
 */
undefined8 FUN_8028fd98(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float local_28;
  float local_24;
  float local_20;

  iVar4 = FUN_802907d0();
  if (iVar4 == 0) {
    if (param_3 != (float *)0x0) {
      fVar1 = param_2[4];
      fVar2 = param_2[3];
      fVar3 = param_2[5];
      fVar1 = -(-(fVar3 * param_2[2] + fVar2 * *param_2 + fVar1 * param_2[1]) +
               fVar3 * param_1[2] + fVar2 * *param_1 + fVar1 * param_1[1]) /
              (fVar3 * param_1[5] + fVar2 * param_1[3] + fVar1 * param_1[4]);
      *param_3 = param_1[3] * fVar1 + *param_1;
      param_3[1] = param_1[4] * fVar1 + param_1[1];
      param_3[2] = param_1[5] * fVar1 + param_1[2];
    }
    uVar5 = 0;
  }
  else {
    local_28 = *param_1;
    local_24 = param_1[1];
    local_20 = param_1[2];
    uVar5 = FUN_802900c0(&local_28,param_2,param_3);
  }
  return uVar5;
}

/* 8028fea4 FUN_8028fea4 - 356 bytes, called from 17 places: FUN_800117ec, FUN_800ce67c, FUN_800ceddc, FUN_801e0734, FUN_802205e0, ... */
double FUN_8028fea4(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;

  fVar1 = param_2[4];
  fVar2 = *param_2;
  fVar3 = param_2[3];
  fVar4 = param_2[5];
  fVar5 = (fVar4 * (param_1[2] - param_2[2]) +
          fVar3 * (*param_1 - fVar2) + fVar1 * (param_1[1] - param_2[1])) /
          (fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1);
  if (param_3 == (float *)0x0) {
    fVar2 = *param_1 - (fVar3 * fVar5 + fVar2);
    fVar1 = param_1[1] - (fVar1 * fVar5 + param_2[1]);
    fVar3 = param_1[2] - (fVar4 * fVar5 + param_2[2]);
    fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  }
  else {
    *param_3 = fVar3 * fVar5 + fVar2;
    param_3[1] = param_2[4] * fVar5 + param_2[1];
    param_3[2] = param_2[5] * fVar5 + param_2[2];
    fVar1 = (param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
            (*param_1 - *param_3) * (*param_1 - *param_3) +
            (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]);
  }
  dVar7 = (double)fVar1;
  if (0.02500000037252903 <= dVar7) {
    if (0.0 < dVar7) {
      dVar6 = 1.0 / SQRT(dVar7);
      dVar6 = dVar6 * 0.5 * -(dVar7 * dVar6 * dVar6 - 3.0);
      dVar6 = dVar6 * 0.5 * -(dVar7 * dVar6 * dVar6 - 3.0);
      dVar7 = (double)(float)(dVar7 * dVar6 * 0.5 * -(dVar7 * dVar6 * dVar6 - 3.0));
    }
  }
  else {
    dVar7 = 0.0;
  }
  return dVar7;
}

/* 80290008 FUN_80290008 - 184 bytes, called from 18 places: FUN_800eae2c, FUN_8010f4f4, FUN_8010fa70, FUN_80113084, FUN_80117be4, ... */
double FUN_80290008(float *param_1,float *param_2)

{
  double dVar1;
  double dVar2;

  dVar2 = (double)((param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
                  (*param_1 - *param_2) * (*param_1 - *param_2) +
                  (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]));
  if (0.02500000037252903 <= dVar2) {
    if (0.0 < dVar2) {
      dVar1 = 1.0 / SQRT(dVar2);
      dVar1 = dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0);
      dVar1 = dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0);
      dVar2 = (double)(float)(dVar2 * dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0));
    }
  }
  else {
    dVar2 = 0.0;
  }
  return dVar2;
}

/* 802900c0 FUN_802900c0 - 192 bytes, called from 12 places: FUN_801e0204, FUN_802205e0, FUN_80220b14, FUN_8028fd98, FUN_80290180 */
double FUN_802900c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;

  fVar1 = param_2[4];
  fVar2 = param_2[3];
  fVar3 = param_2[5];
  fVar4 = -(fVar3 * param_2[2] + fVar2 * *param_2 + fVar1 * param_2[1]) +
          fVar3 * param_1[2] + fVar2 * *param_1 + fVar1 * param_1[1];
  if (param_3 != (float *)0x0) {
    fVar1 = -fVar4 / (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    *param_3 = fVar2 * fVar1 + *param_1;
    param_3[1] = param_2[4] * fVar1 + param_1[1];
    param_3[2] = param_2[5] * fVar1 + param_1[2];
  }
  dVar5 = (double)FUN_80291978();
  return (double)(float)((double)ABS(fVar4) * dVar5);
}

/* 80290180 FUN_80290180 - 680 bytes, called from 1 place: FUN_8028f9b0 */
undefined8 FUN_80290180(float *param_1,float *param_2,float *param_3)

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
  int iVar14;
  undefined8 uVar15;
  float local_b8;
  float local_b4;
  float local_b0;

  iVar14 = FUN_80290918();
  if (iVar14 == 0) {
    if (param_3 != (float *)0x0) {
      param_3[3] = param_1[4] * param_2[5] - param_2[4] * param_1[5];
      param_3[4] = param_1[5] * param_2[3] - param_2[5] * param_1[3];
      param_3[5] = param_1[3] * param_2[4] - param_2[3] * param_1[4];
      fVar1 = param_1[4];
      fVar2 = param_2[5];
      fVar3 = param_1[3];
      fVar4 = param_2[4];
      fVar5 = param_3[3];
      fVar6 = param_1[5];
      fVar7 = param_3[4];
      fVar8 = param_3[5];
      fVar9 = param_2[3];
      fVar12 = fVar6 * param_1[2] + fVar3 * *param_1 + fVar1 * param_1[1];
      fVar11 = fVar8 * param_2[2] + fVar5 * *param_2 + fVar7 * param_2[1];
      fVar13 = fVar2 * param_2[2] + fVar9 * *param_2 + fVar4 * param_2[1];
      fVar10 = 1.0 / -(fVar2 * fVar3 * fVar7 -
                      -(fVar8 * fVar1 * fVar9 -
                       -(fVar5 * fVar6 * fVar4 -
                        (fVar9 * fVar6 * fVar7 + fVar8 * fVar3 * fVar4 + fVar5 * fVar1 * fVar2))));
      *param_3 = -(fVar2 * fVar12 * fVar7 -
                  -(fVar8 * fVar1 * fVar13 -
                   -(fVar11 * fVar6 * fVar4 -
                    (fVar13 * fVar6 * fVar7 + fVar8 * fVar12 * fVar4 + fVar11 * fVar1 * fVar2)))) *
                 fVar10;
      param_3[1] = -(fVar2 * fVar3 * fVar11 -
                    -(fVar8 * fVar12 * fVar9 -
                     -(fVar5 * fVar6 * fVar13 -
                      (fVar9 * fVar6 * fVar11 + fVar8 * fVar3 * fVar13 + fVar5 * fVar12 * fVar2))))
                   * fVar10;
      param_3[2] = -(fVar13 * fVar3 * fVar7 -
                    -(fVar11 * fVar1 * fVar9 -
                     -(fVar5 * fVar12 * fVar4 -
                      (fVar9 * fVar12 * fVar7 + fVar11 * fVar3 * fVar4 + fVar5 * fVar1 * fVar13))))
                   * fVar10;
    }
    uVar15 = 0;
  }
  else {
    local_b8 = *param_1;
    local_b4 = param_1[1];
    local_b0 = param_1[2];
    if (param_3 != (float *)0x0) {
      *param_3 = 0.0;
      param_3[1] = 0.0;
      param_3[2] = 0.0;
      param_3[3] = 0.0;
      param_3[4] = 0.0;
      param_3[5] = 0.0;
    }
    uVar15 = FUN_802900c0(&local_b8,param_2,0);
  }
  return uVar15;
}

/* 80290428 FUN_80290428 - 192 bytes, called from 4 places: FUN_8028dae4, FUN_8028dd5c, FUN_8028ed64
 *   Same function in the Dreamcast version: FUN_8c28433c.
 */
void FUN_80290428(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;

  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  iVar2 = 7;
  do {
    pfVar1 = param_1 + 3;
    if (*pfVar1 < *param_2) {
      *param_2 = *pfVar1;
    }
    if (param_1[4] < param_2[1]) {
      param_2[1] = param_1[4];
    }
    if (param_1[5] < param_2[2]) {
      param_2[2] = param_1[5];
    }
    if (*param_3 < *pfVar1) {
      *param_3 = *pfVar1;
    }
    if (param_3[1] < param_1[4]) {
      param_3[1] = param_1[4];
    }
    if (param_3[2] < param_1[5]) {
      param_3[2] = param_1[5];
    }
    iVar2 = iVar2 + -1;
    param_1 = pfVar1;
  } while (iVar2 != 0);
  return;
}

/* 802904e8 FUN_802904e8 - 224 bytes, called from 1 place: FUN_8028dd5c */
void FUN_802904e8(float *param_1,float *param_2,float *param_3)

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

  fVar1 = param_1[6];
  fVar2 = *param_1 - fVar1;
  fVar4 = param_1[3] - fVar1;
  fVar5 = param_1[1] - fVar1;
  fVar6 = param_1[2] - fVar1;
  fVar7 = param_1[4] - fVar1;
  fVar8 = param_1[5] - fVar1;
  fVar3 = *param_1 + fVar1;
  fVar9 = param_1[1] + fVar1;
  fVar10 = param_1[2] + fVar1;
  fVar11 = param_1[3] + fVar1;
  fVar12 = param_1[4] + fVar1;
  fVar1 = param_1[5] + fVar1;
  if (fVar2 < fVar4) {
    fVar4 = fVar2;
  }
  *param_2 = fVar4;
  if (fVar5 < fVar7) {
    fVar7 = fVar5;
  }
  param_2[1] = fVar7;
  if (fVar6 < fVar8) {
    fVar8 = fVar6;
  }
  param_2[2] = fVar8;
  if (fVar11 < fVar3) {
    fVar11 = fVar3;
  }
  *param_3 = fVar11;
  if (fVar12 < fVar9) {
    fVar12 = fVar9;
  }
  param_3[1] = fVar12;
  if (fVar1 < fVar10) {
    fVar1 = fVar10;
  }
  param_3[2] = fVar1;
  return;
}

/* 802905c8 FUN_802905c8 - 160 bytes, called from 1 place: FUN_801c812c
 *   Same function in the Dreamcast version: FUN_8c28448c.
 */
void FUN_802905c8(float *param_1,float *param_2)

{
  *param_2 = (param_1[4] - param_1[1]) * (param_1[8] - param_1[2]) -
             (param_1[5] - param_1[2]) * (param_1[7] - param_1[1]);
  param_2[1] = (param_1[5] - param_1[2]) * (param_1[6] - *param_1) -
               (param_1[3] - *param_1) * (param_1[8] - param_1[2]);
  param_2[2] = (param_1[3] - *param_1) * (param_1[7] - param_1[1]) -
               (param_1[4] - param_1[1]) * (param_1[6] - *param_1);
  return;
}

/* 80290668 FUN_80290668 - 160 bytes, called from 15 places: FUN_800c3c78, FUN_8010e5bc, FUN_801144a4, FUN_801d2a64, FUN_801d30dc, ... */
void FUN_80290668(float *param_1,float *param_2,float *param_3,float *param_4)

{
  *param_4 = (param_2[1] - param_1[1]) * (param_3[2] - param_1[2]) -
             (param_2[2] - param_1[2]) * (param_3[1] - param_1[1]);
  param_4[1] = (param_2[2] - param_1[2]) * (*param_3 - *param_1) -
               (*param_2 - *param_1) * (param_3[2] - param_1[2]);
  param_4[2] = (*param_2 - *param_1) * (param_3[1] - param_1[1]) -
               (param_2[1] - param_1[1]) * (*param_3 - *param_1);
  return;
}

/* 80290708 FUN_80290708 - 100 bytes, called from 1 place: FUN_8028ed64 */
void FUN_80290708(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_1 - param_1[3];
  param_2[1] = param_1[1] - param_1[3];
  param_2[2] = param_1[2] - param_1[3];
  *param_3 = *param_1 + param_1[3];
  param_3[1] = param_1[1] + param_1[3];
  param_3[2] = param_1[2] + param_1[3];
  return;
}

/* 8029076c FUN_8029076c - 100 bytes, called from 1 place: FUN_8028f9b0 */
bool FUN_8029076c(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  return 0.975 < ABS((fVar7 * fVar7) /
                     ((fVar5 * fVar5 + fVar3 * fVar3 + fVar1 * fVar1) *
                     (fVar6 * fVar6 + fVar4 * fVar4 + fVar2 * fVar2)));
}

/* 802907d0 FUN_802907d0 - 328 bytes, called from 1 place: FUN_8028fd98 */
bool FUN_802907d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
          *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
          *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10);
  if (0.0 < fVar1) {
    fVar2 = 1.0 / SQRT(fVar1);
    fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    fVar1 = fVar1 * fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
  }
  fVar2 = *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14) +
          *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
          *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10);
  if (0.0 < fVar2) {
    fVar3 = 1.0 / SQRT(fVar2);
    fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
    fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
    fVar2 = fVar2 * fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
  }
  return ABS((*(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x14) +
             *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc) +
             *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x10)) / (fVar1 * fVar2)) < 0.025;
}

/* 80290918 FUN_80290918 - 328 bytes, called from 1 place: FUN_80290180 */
bool FUN_80290918(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
          *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
          *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10);
  if (0.0 < fVar1) {
    fVar2 = 1.0 / SQRT(fVar1);
    fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    fVar1 = fVar1 * fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
  }
  fVar2 = *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14) +
          *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
          *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10);
  if (0.0 < fVar2) {
    fVar3 = 1.0 / SQRT(fVar2);
    fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
    fVar3 = fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
    fVar2 = fVar2 * fVar3 * 0.5 * -(fVar2 * fVar3 * fVar3 - 3.0);
  }
  return 0.975 < ABS((*(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x14) +
                     *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc) +
                     *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x10)) / (fVar1 * fVar2));
}

/* 80290a60 FUN_80290a60 - 1080 bytes, called from 1 place: FUN_801d129c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_80290a60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  char *pcVar11;
  short sVar12;
  int iVar13;
  byte in_cr1;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined1 *local_1c4;
  undefined4 *local_1c0;
  char local_1bc [132];
  undefined4 local_138;
  uint uStack_134;
  undefined8 local_130;
  undefined4 local_128;
  uint uStack_124;
  undefined8 local_120;
  undefined4 local_118;
  uint uStack_114;
  undefined4 local_110;
  uint uStack_10c;
  undefined4 local_108;
  uint uStack_104;
  undefined4 local_100;
  uint uStack_fc;
  longlong local_f8;
  int local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined4 local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;

  if ((bool)(in_cr1 >> 1 & 1)) {
    local_208 = param_1;
    local_200 = param_2;
    local_1f8 = param_3;
    local_1f0 = param_4;
    local_1e8 = param_5;
    local_1e0 = param_6;
    local_1d8 = param_7;
    local_1d0 = param_8;
  }
  local_1c4 = (undefined1 *)&param_17;
  local_1c0 = &local_228;
  local_1c8 = 0x2000000;
  local_228 = param_9;
  local_224 = param_10;
  local_220 = param_11;
  local_21c = param_12;
  local_218 = param_13;
  local_214 = param_14;
  local_210 = param_15;
  local_20c = param_16;
  FUN_8025cc04(local_1bc,param_10,&local_1c8);
  DAT_80347e40 = DAT_803457c0;
  DAT_80347e3e = DAT_803457ca;
  DAT_80347e3c = DAT_803457cc;
  DAT_80347e3a = DAT_803457ce;
  DAT_80347e38 = DAT_803457d0;
  FUN_80296ed4(0);
  FUN_80296c58(1,4,5,5);
  DAT_803457c2 = 0;
  FUN_8029cb74();
  FUN_8029b248(0,1);
  DAT_803457f0 = 0xffffffff;
  FUN_8029976c(&DAT_80345690,0);
  local_138 = 0x43300000;
  uStack_134 = (int)(short)((uint)param_9 >> 0x10) ^ 0x80000000;
  uStack_124 = (int)(short)param_9 ^ 0x80000000;
  local_128 = 0x43300000;
  iVar13 = (int)((float)((double)CONCAT44(0x43300000,uStack_134) - 4503601774854144.0) *
                DAT_80347e44);
  local_130 = (double)(longlong)iVar13;
  iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_124) - 4503601774854144.0) * DAT_80347e44
               );
  local_120 = (double)(longlong)iVar1;
  sVar9 = FUN_8025f1d8(local_1bc);
  uVar8 = (uint)(short)iVar1;
  local_f0 = -0x33ff0000;
  local_ec = -0x33ff0000;
  local_e8 = -0x33ff0000;
  local_e4 = 0x43300000;
  pcVar11 = local_1bc;
  uVar10 = uVar8 ^ 0x80000000;
  sVar12 = 0;
  local_e0 = -0x33ff0000;
  local_dc = 0x43300000;
  local_d8 = -0x33ff0000;
  local_d4 = -0x33ff0000;
  local_d0 = -0x33ff0000;
  local_cc = -0x33ff0000;
  local_c8 = -0x33ff0000;
  local_c4 = -0x33ff0000;
  local_c0 = -0x33ff0000;
  local_bc = -0x33ff0000;
  local_b8 = -0x33ff0000;
  local_b4 = -0x33ff0000;
  local_b0 = -0x33ff0000;
  while (sVar12 < sVar9) {
    local_128 = 0x43300000;
    uStack_124 = (int)(short)((ushort)((uint)(int)*pcVar11 >> 4) & 0xf) ^ 0x80000000;
    local_120 = (double)CONCAT44(0x43300000,(int)*pcVar11 & 0xfU ^ 0x80000000);
    fVar4 = (float)(local_120 - 4503601774854144.0) * 0.0625;
    fVar5 = (float)((double)CONCAT44(0x43300000,uStack_124) - 4503601774854144.0) * 0.0625;
    GXBegin(0x98,0,4);
    uVar7 = DAT_80347f28;
    uVar6 = DAT_80347e48;
    fVar3 = DAT_80347e44;
    uStack_114 = (int)(short)iVar13 ^ 0x80000000;
    sVar12 = sVar12 + 1;
    local_130 = (double)CONCAT44(0x43300000,uStack_114);
    pcVar11 = pcVar11 + 1;
    uStack_134 = uVar10;
    local_138 = 0x43300000;
    DAT_cc008000 = (float)(local_130 - 4503601774854144.0);
    DAT_cc008000 = (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0);
    local_118 = 0x43300000;
    DAT_cc008000 = DAT_80347f28;
    uStack_10c = uVar10;
    DAT_cc008000 = DAT_80347e48;
    DAT_cc008000 = fVar4;
    local_110 = 0x43300000;
    DAT_cc008000 = fVar5;
    DAT_cc008000 = (float)((double)CONCAT44(0x43300000,uStack_114) - 4503601774854144.0);
    uStack_104 = uStack_114;
    fVar2 = (float)((double)CONCAT44(0x43300000,uVar10) - 4503601774854144.0) + DAT_80347e44;
    iVar1 = (int)DAT_80347e44;
    uStack_fc = uVar10;
    local_108 = local_e4;
    DAT_cc008000 = fVar2;
    DAT_cc008000 = DAT_80347f28;
    *(undefined4 *)(local_f0 + -0x8000) = DAT_80347e48;
    fVar3 = (float)((double)(CONCAT44(local_e4,(int)(short)iVar13) ^ 0x80000000) -
                   4503601774854144.0) + fVar3;
    local_f8 = (longlong)iVar1;
    *(float *)(local_ec + -0x8000) = fVar4;
    *(float *)(local_e8 + -0x8000) = fVar5 + 0.0625;
    iVar13 = iVar13 + iVar1;
    local_100 = local_dc;
    *(float *)(local_e0 + -0x8000) = fVar3;
    *(float *)(local_d8 + -0x8000) =
         (float)((double)(CONCAT44(local_dc,uVar8) ^ 0x80000000) - 4503601774854144.0);
    *(undefined4 *)(local_d4 + -0x8000) = uVar7;
    *(undefined4 *)(local_d0 + -0x8000) = uVar6;
    *(float *)(local_cc + -0x8000) = fVar4 + 0.0625;
    *(float *)(local_c8 + -0x8000) = fVar5;
    *(float *)(local_c4 + -0x8000) = fVar3;
    *(float *)(local_c0 + -0x8000) = fVar2;
    *(undefined4 *)(local_bc + -0x8000) = uVar7;
    *(undefined4 *)(local_b8 + -0x8000) = uVar6;
    *(float *)(local_b4 + -0x8000) = fVar4 + 0.0625;
    *(float *)(local_b0 + -0x8000) = fVar5 + 0.0625;
  }
  FUN_80296c58(DAT_80347e3e,DAT_80347e3c,DAT_80347e3a,DAT_80347e38);
  FUN_80296ed4(DAT_80347e40);
  return;
}

/* 80290e98 FUN_80290e98 - 16 bytes, called from 4 places: FUN_80013d58, FUN_8009c518 */
void FUN_80290e98(uint param_1)

{
  DAT_80347e48 = param_1 << 8 | param_1 >> 0x18;
  return;
}

/* 80290ea8 FUN_80290ea8 - 44 bytes, called from 4 places: FUN_80013d58, FUN_8009c518, debug_stage_select, FUN_8011ce6c */
void FUN_80290ea8(uint param_1)

{
  DAT_80347e44 = (float)((double)CONCAT44(0x43300000,param_1 & 0xffff) - 4503599627370496.0);
  return;
}

/* 80290ed4 FUN_80290ed4 - 400 bytes, called from 27 places: FUN_8000610c, FUN_80009e5c, FUN_8002b200, FUN_8002b40c, FUN_800331cc, ...
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_80290ed4(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;

  FUN_8029cb74();
  FUN_8029b248(4,param_3);
  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar2 = param_2 >> 2;
    if (uVar2 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[3] << 8 | (uint)param_1[3] >> 0x18;
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[5];
        DAT_cc008000 = (float)param_1[6] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[7] << 8 | (uint)param_1[7] >> 0x18;
        DAT_cc008000 = param_1[8];
        DAT_cc008000 = param_1[9];
        DAT_cc008000 = (float)param_1[10] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        DAT_cc008000 = param_1[0xc];
        DAT_cc008000 = param_1[0xd];
        DAT_cc008000 = (float)param_1[0xe] * DAT_80347f30 + DAT_80347f34;
        puVar1 = param_1 + 0xf;
        param_1 = param_1 + 0x10;
        DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
      puVar1 = param_1 + 3;
      param_1 = param_1 + 4;
      DAT_cc008000 = *puVar1 << 8 | *puVar1 >> 0x18;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 80291064 FUN_80291064 - 360 bytes, called from 52 places: FUN_80005d98, FUN_8000610c, FUN_8002b970, FUN_800333a0, FUN_80090404, ...
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_80291064(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_8029cb74();
  FUN_8029b248(0,param_3);
  GXBegin(0x98,0,param_2 & 0xffff);
  if (0 < (int)param_2) {
    uVar3 = param_2 >> 1;
    if (uVar3 != 0) {
      do {
        DAT_cc008000 = *param_1;
        DAT_cc008000 = param_1[1];
        DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
        DAT_cc008000 = param_1[3];
        DAT_cc008000 = param_1[4];
        DAT_cc008000 = param_1[6];
        DAT_cc008000 = param_1[7];
        DAT_cc008000 = (float)param_1[8] * DAT_80347f30 + DAT_80347f34;
        DAT_cc008000 = param_1[0xb] << 8 | (uint)param_1[0xb] >> 0x18;
        puVar1 = param_1 + 10;
        puVar2 = param_1 + 9;
        param_1 = param_1 + 0xc;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      param_2 = param_2 & 1;
      if (param_2 == 0) {
        return;
      }
    }
    do {
      DAT_cc008000 = *param_1;
      DAT_cc008000 = param_1[1];
      DAT_cc008000 = (float)param_1[2] * DAT_80347f30 + DAT_80347f34;
      DAT_cc008000 = param_1[5] << 8 | (uint)param_1[5] >> 0x18;
      puVar1 = param_1 + 4;
      puVar2 = param_1 + 3;
      param_1 = param_1 + 6;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

/* 802911cc FUN_802911cc - 520 bytes, called from 3 places: FUN_800e340c, FUN_801c8bc0, FUN_801d7ed4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_802911cc(double param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar2 = *param_2;
  fVar1 = (float)(param_1 * (double)DAT_80347f30 + (double)DAT_80347f34);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar8 = param_2[6];
  uVar9 = param_2[7];
  if (DAT_80347e50 == 1) {
    FUN_8029b248(0,DAT_80347e5c);
    GXBegin(0x80,0,4);
    DAT_cc008000 = uVar2;
    DAT_cc008000 = uVar3;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = uVar6;
    DAT_cc008000 = uVar7;
    DAT_cc008000 = uVar2;
    DAT_cc008000 = uVar5;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = uVar6;
    DAT_cc008000 = uVar9;
    DAT_cc008000 = uVar4;
    DAT_cc008000 = uVar5;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = uVar8;
    DAT_cc008000 = uVar9;
    DAT_cc008000 = uVar4;
    DAT_cc008000 = uVar3;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = uVar8;
    DAT_cc008000 = uVar7;
  }
  else {
    FUN_8029b248(1,DAT_80347e5c);
    GXBegin(0x80,0,4);
    DAT_cc008000 = uVar2;
    DAT_cc008000 = uVar3;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = DAT_80347e54;
    DAT_cc008000 = uVar6;
    DAT_cc008000 = uVar7;
    DAT_cc008000 = uVar2;
    DAT_cc008000 = uVar5;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = DAT_80347e54;
    DAT_cc008000 = uVar6;
    DAT_cc008000 = uVar9;
    DAT_cc008000 = uVar4;
    DAT_cc008000 = uVar5;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = DAT_80347e54;
    DAT_cc008000 = uVar8;
    DAT_cc008000 = uVar9;
    DAT_cc008000 = uVar4;
    DAT_cc008000 = uVar3;
    DAT_cc008000 = fVar1;
    DAT_cc008000 = DAT_80347e58;
    DAT_cc008000 = DAT_80347e54;
    DAT_cc008000 = uVar8;
    DAT_cc008000 = uVar7;
  }
  return;
}

/* 802913d4 FUN_802913d4 - 20 bytes, called from 1 place: FUN_801d7ed4 */
void FUN_802913d4(uint param_1)

{
  DAT_80347e50 = 1;
  DAT_80347e58 = param_1 << 8 | param_1 >> 0x18;
  return;
}

/* 802913e8 FUN_802913e8 - 60 bytes, called from 4 places: FUN_800e340c, FUN_801c8bc0, FUN_801d7ed4, FUN_801d80a0 */
void FUN_802913e8(undefined4 param_1,uint param_2)

{
  FUN_80298fe4();
  DAT_80347e58 = param_2 << 8 | param_2 >> 0x18;
  DAT_80347e50 = 1;
  return;
}

/* 80291424 FUN_80291424 - 4 bytes, called from 3 places: FUN_800e340c, FUN_801c8bc0, FUN_801d8080
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80291424(void)

{
  return;
}

/* 80291428 FUN_80291428 - 48 bytes, called from 3 places: FUN_800e340c, FUN_801c8bc0, FUN_801d80a0 */
void FUN_80291428(undefined4 param_1)

{
  FUN_8029cb74();
  DAT_80347e5c = param_1;
  return;
}

/* 80291458 FUN_80291458 - 368 bytes, called from 3 places: FUN_8004c1e4, FUN_801def3c */
void FUN_80291458(double param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;

  iVar4 = **(int **)(param_4 + 4);
  *param_3 = 0.0;
  param_3[1] = 0.0;
  iVar4 = iVar4 + -1;
  param_3[2] = 0.0;
  for (uVar5 = 0; (int)uVar5 <= iVar4; uVar5 = uVar5 + 1) {
    uVar3 = FUN_802915c8(iVar4,uVar5);
    dVar6 = (double)FUN_802629f0(param_1,(double)(float)((double)CONCAT44(0x43300000,
                                                                          uVar5 ^ 0x80000000) -
                                                        4503601774854144.0));
    dVar7 = (double)FUN_802629f0((double)(float)(1.0 - param_1),
                                 (double)(float)((double)CONCAT44(0x43300000,
                                                                  iVar4 - uVar5 ^ 0x80000000) -
                                                4503601774854144.0));
    fVar2 = (float)dVar7 *
            (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) *
            (float)dVar6;
    *param_3 = fVar2 * *param_2 + *param_3;
    param_3[1] = fVar2 * param_2[1] + param_3[1];
    pfVar1 = param_2 + 2;
    param_2 = param_2 + 3;
    param_3[2] = fVar2 * *pfVar1 + param_3[2];
  }
  return;
}

/* 802915c8 FUN_802915c8 - 240 bytes, called from 1 place: FUN_80291458 */
int FUN_802915c8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  iVar10 = 1;
  iVar11 = 1;
  if (param_2 != 0) {
    uVar12 = param_2 >> 3;
    uVar8 = param_2;
    if (uVar12 != 0) {
      do {
        iVar9 = param_1 - uVar8;
        iVar1 = uVar8 - 1;
        iVar2 = uVar8 - 2;
        iVar3 = uVar8 - 3;
        iVar4 = uVar8 - 4;
        iVar5 = uVar8 - 5;
        iVar6 = uVar8 - 6;
        iVar7 = uVar8 - 7;
        iVar10 = iVar10 * uVar8 * iVar1 * iVar2 * iVar3 * iVar4 * iVar5 * iVar6 * iVar7;
        uVar8 = uVar8 - 8;
        iVar11 = iVar11 * (iVar9 + 1) * ((param_1 - iVar1) + 1) * ((param_1 - iVar2) + 1) *
                 ((param_1 - iVar3) + 1) * ((param_1 - iVar4) + 1) * ((param_1 - iVar5) + 1) *
                 ((param_1 - iVar6) + 1) * ((param_1 - iVar7) + 1);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_802916b0;
    }
    do {
      iVar1 = param_1 - uVar8;
      iVar10 = iVar10 * uVar8;
      uVar8 = uVar8 - 1;
      iVar11 = iVar11 * (iVar1 + 1);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_802916b0:
  return iVar11 / iVar10;
}

/* 802916b8 cos_angle - 72 bytes, called from 85 places: FUN_80005d98, FUN_80060b20, FUN_80071bcc, FUN_80071d0c, FUN_800912fc, ...
 *   Cosine of an angle, where 65536 is a full turn.
 *   Uses: cos.
 */
double cos_angle(uint param_1)

{
  double dVar1;

  dVar1 = (double)cos((double)((float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) -
                                               4503601774854144.0) * 9.587378e-05));
  return (double)(float)dVar1;
}

/* 80291700 FUN_80291700 - 160 bytes, called from 2 places: FUN_800521c4
 *   Same function in the Dreamcast version: FUN_8c27de1c.
 */
void FUN_80291700(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;

  dVar5 = (double)(float)(1.0 - param_1);
  fVar1 = (float)(param_1 * (double)(float)(param_1 * param_1));
  fVar2 = (float)(dVar5 * (double)(float)(dVar5 * dVar5));
  fVar3 = (float)(param_1 * (double)(float)((double)(float)(dVar5 * 3.0) * dVar5));
  fVar4 = (float)(param_1 * (double)(float)((double)(float)(dVar5 * 3.0) * param_1));
  *param_3 = fVar1 * param_2[9] + fVar4 * param_2[6] + fVar2 * *param_2 + fVar3 * param_2[3];
  param_3[1] = fVar1 * param_2[10] + fVar4 * param_2[7] + fVar2 * param_2[1] + fVar3 * param_2[4];
  param_3[2] = fVar1 * param_2[0xb] + fVar4 * param_2[8] + fVar2 * param_2[2] + fVar3 * param_2[5];
  return;
}

/* 802917a0 FUN_802917a0 - 40 bytes, called from 6 places: FUN_8022bdd0 */
double FUN_802917a0(void)

{
  double dVar1;
  undefined1 auStack_8 [8];

  dVar1 = (double)FUN_80262744(auStack_8);
  return (double)(float)dVar1;
}

/* 802917c8 FUN_802917c8 - 192 bytes, called from 1 place: FUN_80015a58
 *   Same function in the Dreamcast version: FUN_8c27dec4.
 */
void FUN_802917c8(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;

  dVar5 = (double)(float)(param_1 * param_1);
  dVar6 = (double)(float)(dVar5 * param_1);
  fVar2 = (float)(dVar6 * 1.5 - (double)(float)(dVar5 * 2.5)) + 1.0;
  fVar1 = (float)(param_1 * 0.5 + (double)(float)(dVar6 * -1.5 + (double)(float)(dVar5 * 2.0)));
  fVar4 = (float)((double)(float)(-dVar6 + (double)(float)(dVar5 * 2.0)) - param_1) * 0.5;
  fVar3 = (float)(dVar6 - dVar5) * 0.5;
  *param_3 = fVar3 * param_2[9] + fVar1 * param_2[6] + fVar4 * *param_2 + fVar2 * param_2[3];
  param_3[1] = fVar3 * param_2[10] + fVar1 * param_2[7] + fVar4 * param_2[1] + fVar2 * param_2[4];
  param_3[2] = fVar3 * param_2[0xb] + fVar1 * param_2[8] + fVar4 * param_2[2] + fVar2 * param_2[5];
  return;
}

/* 80291888 FUN_80291888 - 84 bytes, called from 6 places: FUN_800998f4, FUN_800c7058, FUN_8016dac4 */
double FUN_80291888(double param_1)

{
  double dVar1;

  if (0.0 <= param_1) {
    dVar1 = (double)FUN_802623ac((double)(float)ABS(param_1));
    dVar1 = (double)(float)dVar1;
  }
  else {
    dVar1 = (double)FUN_802623ac((double)(float)ABS(param_1));
    dVar1 = -(double)(float)dVar1;
  }
  return dVar1;
}

/* 802918dc FUN_802918dc - 84 bytes, called from 5 places: FUN_80091228, FUN_80091cbc, FUN_80092878, FUN_8010361c */
double FUN_802918dc(double param_1)

{
  double dVar1;

  if (0.0 <= param_1) {
    dVar1 = (double)FUN_8026216c((double)(float)ABS(param_1));
    dVar1 = (double)(float)dVar1;
  }
  else {
    dVar1 = (double)FUN_8026216c((double)(float)ABS(param_1));
    dVar1 = -(double)(float)dVar1;
  }
  return dVar1;
}

/* 80291930 sin_angle - 72 bytes, called from 116 places: FUN_80005d98, FUN_8000b320, FUN_8000ddfc, FUN_8004754c, FUN_8004eef0, ...
 *   Sine of an angle, where 65536 is a full turn.
 *   Uses: sin.
 */
double sin_angle(uint param_1)

{
  double dVar1;

  dVar1 = (double)sin((double)((float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) -
                                               4503601774854144.0) * 9.587378e-05));
  return (double)(float)dVar1;
}

/* 80291978 FUN_80291978 - 228 bytes, called from 3 places: FUN_801021ec, FUN_802900c0, FUN_802974e4 */
double FUN_80291978(double param_1)

{
  float fVar1;
  float fVar2;

  if (0.0 <= param_1) {
    fVar1 = (float)param_1;
    if (0.0 < fVar1) {
      fVar2 = 1.0 / SQRT(fVar1);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar1 = fVar1 * fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    }
  }
  else {
    fVar1 = (float)-param_1;
    if (0.0 < fVar1) {
      fVar2 = 1.0 / SQRT(fVar1);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar2 = fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
      fVar1 = fVar1 * fVar2 * 0.5 * -(fVar1 * fVar2 * fVar2 - 3.0);
    }
    fVar1 = -fVar1;
  }
  return (double)(1.0 / fVar1);
}

/* 80291a5c sqrt_ - 224 bytes, called from 147 places: FUN_8000610c, FUN_8000acf0, FUN_80071e5c, FUN_80071e9c, FUN_8007201c, ...
 *   Square root.
 */
double sqrt_(double param_1)

{
  double dVar1;
  double dVar2;

  if (0.0 <= param_1) {
    dVar2 = (double)(float)param_1;
    if (0.0 < dVar2) {
      dVar1 = 1.0 / SQRT(dVar2);
      dVar1 = dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0);
      dVar1 = dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0);
      dVar2 = (double)(float)(dVar2 * dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0));
    }
  }
  else {
    dVar2 = (double)(float)-param_1;
    if (0.0 < dVar2) {
      dVar1 = 1.0 / SQRT(dVar2);
      dVar1 = dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0);
      dVar1 = dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0);
      dVar2 = (double)(float)(dVar2 * dVar1 * 0.5 * -(dVar2 * dVar1 * dVar1 - 3.0));
    }
    dVar2 = -dVar2;
  }
  return dVar2;
}

/* 80291b3c FUN_80291b3c - 72 bytes, called from 19 places: FUN_80091cbc, FUN_80092878, FUN_800c3b58, scptMVCALP, scptMVCA, ... */
double FUN_80291b3c(uint param_1)

{
  double dVar1;

  dVar1 = (double)FUN_80262918((double)((float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) -
                                               4503601774854144.0) * 9.587378e-05));
  return (double)(float)dVar1;
}

/* 80291b84 matrix_transform_point - 48 bytes, called from 185 places: FUN_80025624, FUN_800277f4, FUN_80027c04, FUN_80047cf0, FUN_80048654, ...
 *   Multiplies a point by a matrix (the current one, if given 0).
 *   Uses: PSMTXMultVec.
 *   Same function in the Dreamcast version: matrix_transform_point (8c27c2a4).
 */
void matrix_transform_point(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_80347eb4;
  }
  PSMTXMultVec(param_1);
  return;
}

/* 80291bb4 FUN_80291bb4 - 48 bytes, called from 4 places: FUN_800a13d8, FUN_800a1690 */
void FUN_80291bb4(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_80347eb4;
  }
  FUN_80239108(param_1);
  return;
}

/* 80291be4 FUN_80291be4 - 48 bytes, called from 42 places: FUN_800953e4, FUN_800b676c, FUN_800b8cb8, FUN_800d6974, FUN_800d6c04, ... */
void FUN_80291be4(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_80347eb4;
  }
  FUN_80239194(param_1);
  return;
}

/* 80291c14 FUN_80291c14 - 48 bytes, called from 2 places: FUN_800a13d8, FUN_800a1690 */
void FUN_80291c14(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_80347eb4;
  }
  FUN_802391e8(param_1);
  return;
}

/* 80291c44 FUN_80291c44 - 32 bytes, called from 37 places: FUN_80014808, FUN_8007629c, FUN_8009e9d8, FUN_8009ed04, FUN_800a0ba0, ...
 *   Wrapper: just calls FUN_8029748c.
 */
void FUN_80291c44(void)

{
  FUN_8029748c();
  return;
}

/* 80291c64 FUN_80291c64 - 44 bytes, called from 14 places: FUN_800b676c, FUN_800b8cb8, FUN_8011bd5c, FUN_8011e72c, FUN_80120c64, ... */
void FUN_80291c64(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    param_1 = DAT_80347eb4;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = *(undefined4 *)(param_1 + 0x1c);
  param_2[2] = *(undefined4 *)(param_1 + 0x2c);
  return;
}

/* 80291c90 FUN_80291c90 - 72 bytes, called from 1 place: FUN_801dc62c
 *   Uses: PSMTXCopy.
 */
void FUN_80291c90(int param_1,undefined4 param_2)

{
  DAT_80347eb0 = param_1 + 0x1fU & 0xffffffe0;
  DAT_80347ea8 = 1;
  DAT_80347eac = param_2;
  DAT_80347eb4 = DAT_80347eb0;
  PSMTXCopy(&DAT_803007c8);
  return;
}

/* 80291cd8 FUN_80291cd8 - 32 bytes, called from 17 places: FUN_80029b70, FUN_800d7190, FUN_800fe354, FUN_800fe688, FUN_800feaf4, ...
 *   Wrapper: just calls FUN_80239468.
 */
void FUN_80291cd8(void)

{
  FUN_80239468();
  return;
}

/* 80291cf8 FUN_80291cf8 - 32 bytes, called from 2 places: FUN_80294770, FUN_802947d4
 *   Wrapper: just calls FUN_802394c4.
 */
void FUN_80291cf8(void)

{
  FUN_802394c4();
  return;
}

/* 80291d18 FUN_80291d18 - 148 bytes, called from 13 places: FUN_800521c4, FUN_8007629c, FUN_801d24d0, FUN_801d2a64, FUN_801d30dc, ... */
bool FUN_80291d18(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  iVar1 = FUN_80238c7c(param_1,param_1);
  if (iVar1 == 0) {
    *param_1 = 0x7f7fc99e;
    param_1[4] = 0x7f7fc99e;
    param_1[8] = 0x7f7fc99e;
    param_1[1] = 0x7f7fc99e;
    param_1[5] = 0x7f7fc99e;
    param_1[9] = 0x7f7fc99e;
    param_1[2] = 0x7f7fc99e;
    param_1[6] = 0x7f7fc99e;
    param_1[10] = 0x7f7fc99e;
    param_1[3] = 0x7f7fc99e;
    param_1[7] = 0x7f7fc99e;
    param_1[0xb] = 0x7f7fc99e;
  }
  return iVar1 != 0;
}

/* 80291dac FUN_80291dac - 56 bytes, called from 12 places: FUN_80006ce0, FUN_80018cbc, FUN_8003440c, FUN_80034af0, FUN_80034e6c, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80291dac(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  PSMTXConcat(param_1,param_2,param_1);
  return;
}

/* 80291de4 FUN_80291de4 - 52 bytes, called from 3 places: FUN_800953e4, FUN_8011513c, FUN_80123074 */
void FUN_80291de4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80239488();
  FUN_80239424(param_3);
  return;
}

/* 80291e18 FUN_80291e18 - 60 bytes, called from 2 places: FUN_800a2d2c, FUN_801eb330 */
undefined4 FUN_80291e18(int param_1)

{
  if (DAT_80347ea8 - param_1 == 0) {
    return 0;
  }
  DAT_80347ea8 = DAT_80347ea8 - param_1;
  DAT_80347eb4 = DAT_80347eb4 + param_1 * -0x30;
  DAT_80347f70 = 5;
  return 1;
}

/* 80291e54 FUN_80291e54 - 188 bytes, called from 29 places: FUN_80029b70, FUN_8002a574, FUN_800a432c, eff_smoke2, FUN_800b522c, ... */
void FUN_80291e54(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  if (param_1 == (float *)0x0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = param_1[5];
  fVar8 = -1.0 / (param_1[0xb] + param_1[10] * fVar3 + param_1[8] * fVar2 + param_1[9] * fVar1);
  fVar5 = param_1[4];
  fVar6 = param_1[6];
  fVar7 = param_1[7];
  *param_3 = fVar8 * DAT_80345878 *
                     (param_1[3] + param_1[2] * fVar3 + *param_1 * fVar2 + param_1[1] * fVar1) +
             DAT_80345880;
  param_3[1] = fVar8 * DAT_8034587c * (fVar7 + fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1) +
               DAT_80345884;
  return;
}

/* 80291f10 FUN_80291f10 - 116 bytes, called from 3 places: FUN_800a2d2c, FUN_801d24d0, FUN_801eb330
 *   Uses: PSMTXCopy.
 */
undefined4 FUN_80291f10(int param_1)

{
  undefined4 uVar1;

  if (DAT_80347ea8 < DAT_80347eac) {
    if (param_1 == 0) {
      param_1 = DAT_80347eb4;
    }
    PSMTXCopy(param_1,DAT_80347eb4 + 0x30);
    uVar1 = 1;
    DAT_80347eb4 = DAT_80347eb4 + 0x30;
    DAT_80347f70 = 5;
    DAT_80347ea8 = DAT_80347ea8 + 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* 80291f84 FUN_80291f84 - 124 bytes, called from 19 places: FUN_80025624, FUN_800277f4, FUN_80027c04, FUN_800953e4, FUN_800fe530, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80291f84(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  uStack_14 = param_3 ^ 0x80000000;
  local_18 = 0x43300000;
  FUN_80238f44((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                       9.587378e-05),auStack_48);
  PSMTXConcat(param_1,auStack_48,param_1);
  return;
}

/* 80292000 FUN_80292000 - 128 bytes, called from 11 places: FUN_80018868, FUN_80061abc, FUN_80061c80, FUN_800a13d8, FUN_800b45d4, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80292000(int param_1,uint param_2)

{
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  uStack_14 = param_2 ^ 0x80000000;
  local_18 = 0x43300000;
  FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                       9.587378e-05),auStack_48,0x58);
  PSMTXConcat(param_1,auStack_48,param_1);
  return;
}

/* 80292080 FUN_80292080 - 304 bytes, called from 116 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80017cb8, FUN_80018cbc, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80292080(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  if (param_4 != 0) {
    uStack_14 = param_4 ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                         9.587378e-05),auStack_48,0x5a);
    PSMTXConcat(param_1,auStack_48,param_1);
  }
  if (param_3 != 0) {
    uStack_14 = param_3 ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                         9.587378e-05),auStack_48,0x59);
    PSMTXConcat(param_1,auStack_48,param_1);
  }
  if (param_2 != 0) {
    uStack_14 = param_2 ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                         9.587378e-05),auStack_48,0x58);
    PSMTXConcat(param_1,auStack_48,param_1);
  }
  return;
}

/* 802921b0 FUN_802921b0 - 128 bytes, called from 43 places: FUN_80018868, FUN_80040150, FUN_80048c40, FUN_80048df0, FUN_80060dfc, ...
 *   Uses: PSMTXConcat.
 */
void FUN_802921b0(int param_1,uint param_2)

{
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  uStack_14 = param_2 ^ 0x80000000;
  local_18 = 0x43300000;
  FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                       9.587378e-05),auStack_48,0x59);
  PSMTXConcat(param_1,auStack_48,param_1);
  return;
}

/* 80292230 FUN_80292230 - 128 bytes, called from 6 places: FUN_80018868, FUN_800618fc, FUN_80061abc, FUN_80061c80, FUN_80065ab0, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80292230(int param_1,uint param_2)

{
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  uStack_14 = param_2 ^ 0x80000000;
  local_18 = 0x43300000;
  FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                       9.587378e-05),auStack_48,0x5a);
  PSMTXConcat(param_1,auStack_48,param_1);
  return;
}

/* 802922b0 FUN_802922b0 - 304 bytes, called from 73 places: FUN_80033a18, FUN_80034af0, FUN_80094f90, FUN_80095220, FUN_80098da4, ...
 *   Uses: PSMTXConcat.
 *   Same function in the Dreamcast version: FUN_8c27d414.
 */
void FUN_802922b0(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 auStack_48 [48];
  undefined4 local_18;
  uint uStack_14;

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  if (param_3 != 0) {
    uStack_14 = param_3 ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                         9.587378e-05),auStack_48,0x59);
    PSMTXConcat(param_1,auStack_48,param_1);
  }
  if (param_2 != 0) {
    uStack_14 = param_2 ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                         9.587378e-05),auStack_48,0x58);
    PSMTXConcat(param_1,auStack_48,param_1);
  }
  if (param_4 != 0) {
    uStack_14 = param_4 ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80238d74((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                         9.587378e-05),auStack_48,0x5a);
    PSMTXConcat(param_1,auStack_48,param_1);
  }
  return;
}

/* 802923e0 FUN_802923e0 - 88 bytes, called from 68 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80017cb8, FUN_80018868, ...
 *   Uses: PSMTXConcat.
 */
void FUN_802923e0(int param_1)

{
  undefined1 auStack_38 [52];

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  FUN_80238fe8(auStack_38);
  PSMTXConcat(param_1,auStack_38,param_1);
  return;
}

/* 80292438 FUN_80292438 - 32 bytes, called from 23 places: FUN_8009dda8, FUN_800e126c, FUN_800f1e5c, FUN_80103b38, FUN_8011660c, ...
 *   Wrapper: just calls FUN_80239424.
 */
void FUN_80292438(void)

{
  FUN_80239424();
  return;
}

/* 80292458 FUN_80292458 - 32 bytes, called from 1 place: FUN_800c6e68
 *   Wrapper: just calls FUN_8023940c.
 */
void FUN_80292458(void)

{
  FUN_8023940c();
  return;
}

/* 80292478 FUN_80292478 - 68 bytes, called from 22 places: FUN_80061518, FUN_8007629c, FUN_8009e9d8, FUN_8009ed04, FUN_800b3340, ...
 *   Uses: PSMTXCopy.
 */
void FUN_80292478(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  PSMTXCopy(param_2,param_1);
  return;
}

/* 802924bc FUN_802924bc - 36 bytes, called from 2 places: FUN_800e126c, FUN_800e1894
 *   Wrapper: just calls FUN_802393a4.
 */
void FUN_802924bc(undefined4 param_1,undefined4 param_2)

{
  FUN_802393a4(param_1,param_2,param_1);
  return;
}

/* 802924e0 matrix_translate - 88 bytes, called from 147 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80017cb8, FUN_80018868, ...
 *   Moves a matrix by x, y, z.
 *   Uses: PSMTXTrans, PSMTXConcat.
 *   Same function in the Dreamcast version: matrix_translate (8c27dbe4).
 */
void matrix_translate(int param_1)

{
  undefined1 auStack_38 [52];

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  PSMTXTrans(auStack_38);
  PSMTXConcat(param_1,auStack_38,param_1);
  return;
}

/* 80292538 FUN_80292538 - 100 bytes, called from 5 places: FUN_80040150, FUN_80048c40, FUN_80048df0
 *   Uses: PSMTXTrans, PSMTXConcat.
 *   Same function in the Dreamcast version: FUN_8c27dc48.
 */
void FUN_80292538(int param_1,float *param_2)

{
  undefined1 auStack_38 [52];

  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  PSMTXTrans((double)*param_2,(double)param_2[1],(double)param_2[2],auStack_38);
  PSMTXConcat(param_1,auStack_38,param_1);
  return;
}

/* 8029259c matrix_unit - 56 bytes, called from 194 places: FUN_80025624, FUN_800277f4, FUN_80027c04, FUN_800331cc, FUN_8003484c, ...
 *   Resets a matrix (or the current one, if given 0).
 *   Uses: PSMTXIdentity.
 */
void matrix_unit(int param_1)

{
  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  PSMTXIdentity(param_1);
  return;
}

/* 802925d4 FUN_802925d4 - 72 bytes, called from 1 place: FUN_801c7d0c */
void FUN_802925d4(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  param_1[10] = 0x3f800000;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[5] = 0x3f800000;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[4] = 0;
  *param_1 = 0x3f800000;
  return;
}

/* 8029261c FUN_8029261c - 44 bytes, called from 9 places: FUN_800a0ba0, FUN_800a13d8, FUN_800a1690, FUN_800b8cb8, FUN_8015275c, ... */
void FUN_8029261c(int param_1)

{
  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

/* 80292648 FUN_80292648 - 92 bytes, called from 60 places: FUN_8000cffc, FUN_80072130, FUN_8008e6f4, FUN_800914d8, FUN_8009194c, ... */
double FUN_80292648(undefined4 param_1)

{
  double dVar1;

  dVar1 = (double)FUN_80239424();
  if (dVar1 != 0.0) {
    FUN_802393c8(param_1,param_1);
  }
  return dVar1;
}

/* 802926a4 FUN_802926a4 - 296 bytes, called from 2 places: FUN_802947d4 */
void FUN_802926a4(int *param_1,float *param_2)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [3];

  FUN_80297504(*param_1 >> 1,&local_20,local_14);
  FUN_80297504(param_1[1] >> 1,&local_24,&local_18);
  FUN_80297504(param_1[2] >> 1,&local_28,&local_1c);
  param_2[3] = local_1c * local_14[0] * local_18 + local_28 * local_20 * local_24;
  *param_2 = local_28 * -local_14[0] * local_24 + local_1c * local_20 * local_18;
  param_2[1] = local_20 * local_18 * local_28 + local_14[0] * local_24 * local_1c;
  param_2[2] = local_24 * -local_1c * local_20 + local_18 * local_28 * local_14[0];
  return;
}

/* 802927cc FUN_802927cc - 296 bytes, called from 2 places: FUN_802947d4 */
void FUN_802927cc(int *param_1,float *param_2)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [3];

  FUN_80297504(*param_1 >> 1,&local_20,local_14);
  FUN_80297504(param_1[1] >> 1,&local_24,&local_18);
  FUN_80297504(param_1[2] >> 1,&local_28,&local_1c);
  param_2[3] = local_1c * local_14[0] * local_18 + local_28 * local_20 * local_24;
  *param_2 = local_28 * local_14[0] * local_24 + local_1c * local_20 * local_18;
  param_2[1] = local_20 * -local_18 * local_28 + local_14[0] * local_24 * local_1c;
  param_2[2] = local_24 * -local_1c * local_20 + local_18 * local_28 * local_14[0];
  return;
}

/* 802928f4 FUN_802928f4 - 48 bytes, called from 1 place: FUN_8023114c
 *   Wrapper: just calls FUN_80239194.
 */
void FUN_802928f4(undefined4 param_1,undefined4 param_2)

{
  FUN_80239194(DAT_80347eb4,param_1,param_2);
  return;
}

/* 80292924 matrix_pop - 56 bytes, called from 180 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80017cb8, FUN_80018cbc, ...
 *   Removes the top matrix from the matrix stack.
 *   Same function in the Dreamcast version: matrix_pop (8c27c01c).
 */
undefined4 matrix_pop(void)

{
  if (DAT_80347ea8 + -1 < 1) {
    return 0;
  }
  DAT_80347ea8 = DAT_80347ea8 + -1;
  DAT_80347eb4 = DAT_80347eb4 + -0x30;
  DAT_80347f70 = 5;
  return 1;
}

/* 8029295c matrix_push - 100 bytes, called from 179 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80017cb8, FUN_80018cbc, ...
 *   Saves a copy of the current matrix on the matrix stack.
 *   Uses: PSMTXCopy.
 *   Same function in the Dreamcast version: matrix_push (8c27c05c).
 */
bool matrix_push(void)

{
  bool bVar1;

  bVar1 = DAT_80347ea8 < DAT_80347eac;
  if (bVar1) {
    PSMTXCopy(DAT_80347eb4,DAT_80347eb4 + 0x30);
    DAT_80347eb4 = DAT_80347eb4 + 0x30;
    DAT_80347f70 = 5;
    DAT_80347ea8 = DAT_80347ea8 + 1;
  }
  return bVar1;
}

/* 802929c0 FUN_802929c0 - 64 bytes, called from 2 places: FUN_802947d4, FUN_802954ec
 *   Uses: PSMTXConcat.
 */
void FUN_802929c0(undefined4 param_1)

{
  undefined1 auStack_38 [56];

  FUN_80239010(auStack_38,param_1);
  PSMTXConcat(DAT_80347eb4,auStack_38,DAT_80347eb4);
  DAT_80347f70 = 5;
  return;
}

/* 80292a00 FUN_80292a00 - 96 bytes, called from 2 places: FUN_80288de4, FUN_80296130
 *   Uses: PSMTXConcat.
 */
void FUN_80292a00(double param_1,undefined4 *param_2)

{
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined1 auStack_38 [56];

  local_48 = *param_2;
  local_44 = param_2[1];
  local_40 = param_2[2];
  local_3c = (float)param_1;
  FUN_80239010(auStack_38,&local_48);
  PSMTXConcat(DAT_80347eb4,auStack_38,DAT_80347eb4);
  DAT_80347f70 = 5;
  return;
}

/* 80292a60 FUN_80292a60 - 380 bytes, called from 91 places: FUN_8009d994, FUN_8009f5e4, FUN_800a0ba0, FUN_800a0e1c, FUN_800a25e0, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80292a60(uint *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_88 [48];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  DAT_80347f70 = 5;
  uStack_54 = *param_1 ^ 0x80000000;
  uStack_44 = param_1[2] ^ 0x80000000;
  uStack_4c = param_1[1] ^ 0x80000000;
  local_58 = 0x43300000;
  fVar1 = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
  local_50 = 0x43300000;
  fVar2 = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
  local_48 = 0x43300000;
  fVar3 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  if ((param_2 == 0) && (fVar3 != 0.0)) {
    FUN_80238d74((double)(fVar3 * 9.587378e-05),auStack_88,0x5a);
    PSMTXConcat(DAT_80347eb4,auStack_88,DAT_80347eb4);
  }
  if (fVar2 != 0.0) {
    FUN_80238d74((double)(fVar2 * 9.587378e-05),auStack_88,0x59);
    PSMTXConcat(DAT_80347eb4,auStack_88,DAT_80347eb4);
  }
  if (fVar1 != 0.0) {
    FUN_80238d74((double)(fVar1 * 9.587378e-05),auStack_88,0x58);
    PSMTXConcat(DAT_80347eb4,auStack_88,DAT_80347eb4);
  }
  if ((param_2 != 0) && (fVar3 != 0.0)) {
    FUN_80238d74((double)(fVar3 * 9.587378e-05),auStack_88,0x5a);
    PSMTXConcat(DAT_80347eb4,auStack_88,DAT_80347eb4);
  }
  return;
}

/* 80292bdc FUN_80292bdc - 76 bytes, called from 19 places: FUN_800b304c, FUN_800b3340, FUN_801d24d0, FUN_801d25dc, FUN_801d2a64, ...
 *   Uses: PSMTXConcat.
 */
void FUN_80292bdc(float *param_1)

{
  undefined1 auStack_38 [56];

  FUN_80238fe8((double)*param_1,(double)param_1[1],(double)param_1[2],auStack_38);
  PSMTXConcat(DAT_80347eb4,auStack_38,DAT_80347eb4);
  DAT_80347f70 = 5;
  return;
}

/* 80292c28 FUN_80292c28 - 76 bytes, called from 50 places: FUN_8009d994, FUN_8009f5e4, FUN_800a0ba0, FUN_800a0e1c, FUN_800a1998, ...
 *   Uses: PSMTXTrans, PSMTXConcat.
 */
void FUN_80292c28(float *param_1)

{
  undefined1 auStack_38 [56];

  PSMTXTrans((double)*param_1,(double)param_1[1],(double)param_1[2],auStack_38);
  PSMTXConcat(DAT_80347eb4,auStack_38,DAT_80347eb4);
  DAT_80347f70 = 5;
  return;
}

/* 80292c74 FUN_80292c74 - 276 bytes, called from 1 place: FUN_801d075c */
void FUN_80292c74(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_802890a4);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_802890a4);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a1160);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a1160);
  }
  return;
}

/* 80292d88 FUN_80292d88 - 288 bytes, called from 3 places: FUN_800ca3c0, FUN_801d075c */
void FUN_80292d88(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  DAT_80344de0 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_802873bc);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_802873bc);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a7680);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a7680);
  }
  return;
}

/* 80292ea8 FUN_80292ea8 - 276 bytes, called from 1 place: FUN_801d075c */
void FUN_80292ea8(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295140(param_1,param_2,param_3,FUN_802890a4);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295140(param_1,param_2,param_3,FUN_802890a4);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a1160);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a1160);
  }
  return;
}

/* 80292fbc FUN_80292fbc - 288 bytes, called from 1 place: FUN_801d075c */
void FUN_80292fbc(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  DAT_80344de0 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295140(param_1,param_2,param_3,FUN_802873bc);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295140(param_1,param_2,param_3,FUN_802873bc);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a7680);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a7680);
  }
  return;
}

/* 802930dc FUN_802930dc - 276 bytes, called from 1 place: FUN_801d075c */
void FUN_802930dc(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295140(param_1,param_2,param_3,FUN_80287c14);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295140(param_1,param_2,param_3,FUN_80287c14);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a6184);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a6184);
  }
  return;
}

/* 802931f0 FUN_802931f0 - 288 bytes, called from 1 place: FUN_801d075c */
void FUN_802931f0(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  DAT_80345350 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295140(param_1,param_2,param_3,FUN_8028ab48);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295140(param_1,param_2,param_3,FUN_8028ab48);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a7fa0);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295140(param_1,param_2,param_3,FUN_802a7fa0);
  }
  return;
}

/* 80293310 FUN_80293310 - 276 bytes, called from 2 places: FUN_8002f4bc, FUN_801d075c */
void FUN_80293310(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_80287c14);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_80287c14);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a6184);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a6184);
  }
  return;
}

/* 80293424 FUN_80293424 - 288 bytes, called from 1 place: FUN_801d075c */
void FUN_80293424(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  DAT_80345350 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_8028ab48);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80295e6c(param_1,param_2,param_3,FUN_8028ab48);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a7fa0);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80295e6c(param_1,param_2,param_3,FUN_802a7fa0);
  }
  return;
}

/* 80293544 FUN_80293544 - 332 bytes, called from 2 places: FUN_800ca3c0 */
void FUN_80293544(undefined8 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  DAT_80344de0 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_2 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_2;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_8029638c(param_1,param_1,param_2,param_3,param_4,FUN_802873bc);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_8029638c(param_1,param_1,param_2,param_3,param_4,FUN_802873bc);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_8029638c(param_1,param_1,param_2,param_3,param_4,FUN_802a7680);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_8029638c(param_1,param_1,param_2,param_3,param_4,FUN_802a7680);
  }
  return;
}

/* 80293690 FUN_80293690 - 84 bytes, called from 1 place: FUN_8022d384 */
void FUN_80293690(int param_1,undefined4 param_2)

{
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [2];
  undefined1 auStack_e [2];
  undefined4 local_c;

  local_38 = auStack_28;
  local_34 = auStack_1c;
  local_30 = auStack_10;
  local_c = *(undefined4 *)(param_1 + 0x1c);
  local_2c = auStack_e;
  FUN_802936e4(param_1,param_2,&local_38);
  FUN_8028baec(auStack_28);
  return;
}

/* 802936e4 FUN_802936e4 - 476 bytes, called from 1 place: FUN_80293690 */
void FUN_802936e4(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;

  puVar2 = (undefined4 *)*param_4;
  puVar5 = (undefined4 *)param_4[1];
  puVar4 = (undefined2 *)param_4[2];
  puVar3 = (undefined2 *)param_4[3];
  FUN_80293b34(0);
  FUN_80293b4c(param_1,param_3);
  uVar6 = *(uint *)(DAT_80347e64 + 0x20);
  if ((uVar6 & 1) == 0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  else {
    iVar1 = FUN_80293ea8(puVar2);
    if (iVar1 == 0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
  }
  if ((uVar6 & 2) == 0) {
    if (((uVar6 & 0x20) == 0) && ((uVar6 & 0x2000) == 0)) goto LAB_802937a8;
  }
  *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
LAB_802937a8:
  if ((uVar6 & 4) != 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  if ((uVar6 & 0x40) == 0) {
    if ((uVar6 & 8) == 0) {
      *puVar5 = param_2[3];
      puVar5[1] = param_2[4];
      puVar5[2] = param_2[5];
    }
    else {
      iVar1 = FUN_80293ea8(puVar5);
      if (iVar1 == 0) {
        *puVar5 = param_2[3];
        puVar5[1] = param_2[4];
        puVar5[2] = param_2[5];
      }
    }
  }
  else {
    iVar1 = FUN_80293ea8(puVar5);
    if (iVar1 == 0) {
      *puVar5 = param_2[3];
      puVar5[1] = param_2[4];
      puVar5[2] = param_2[5];
    }
  }
  if ((uVar6 & 0x8000) != 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  if ((uVar6 & 0x80) != 0) {
    iVar1 = FUN_80293e38(puVar4);
    if (iVar1 == 0) {
      *puVar4 = *(undefined2 *)(param_2 + 6);
    }
  }
  if ((uVar6 & 0x100) == 0) {
    *puVar3 = *(undefined2 *)((int)param_2 + 0x1a);
  }
  else {
    iVar1 = FUN_80293e38(puVar3);
    if (iVar1 == 0) {
      *puVar3 = *(undefined2 *)((int)param_2 + 0x1a);
    }
  }
  return;
}

/* 802938c0 FUN_802938c0 - 8 bytes, called from 3 places: FUN_8007651c, FUN_801c86d8, FUN_801dbe88
 *   Setter: stores its argument in the global DAT_80347e60.
 */
void FUN_802938c0(undefined4 param_1)

{
  DAT_80347e60 = param_1;
  return;
}

/* 802938c8 FUN_802938c8 - 252 bytes, called from 3 places: FUN_80294100, FUN_80294170, FUN_80294210 */
void FUN_802938c8(double param_1,short *param_2,int param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,float *param_7)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 local_18;

  uVar4 = param_4;
  uVar5 = 0;
  while (1 < uVar4 - uVar5) {
    uVar2 = uVar5 + uVar4 >> 1;
    if (((int)param_1 & 0xffffU) < (uint)*(ushort *)((int)param_2 + uVar2 * param_3)) {
      uVar4 = uVar2;
    }
    else {
      uVar5 = uVar2;
    }
  }
  puVar3 = (ushort *)((int)param_2 + uVar5 * param_3);
  if (uVar5 < param_4 - 1) {
    param_2 = (short *)((int)param_2 + (uVar5 + 1) * param_3);
  }
  *param_5 = puVar3;
  *param_6 = param_2;
  uVar1 = *puVar3;
  if ((short)(*param_2 - uVar1) < 1) {
    *param_7 = (float)(param_1 -
                      (double)(float)((double)CONCAT44(0x43300000,(uint)uVar1) - 4503599627370496.0)
                      );
  }
  else {
    local_18 = (double)CONCAT44(0x43300000,(uint)uVar1);
    *param_7 = (float)(param_1 - (double)(float)(local_18 - 4503599627370496.0)) /
               (float)((double)CONCAT44(0x43300000,(int)(short)(*param_2 - uVar1) ^ 0x80000000) -
                      4503601774854144.0);
  }
  return;
}

/* 802939c4 FUN_802939c4 - 304 bytes, called from 11 places: FUN_80294360, FUN_802945c4, FUN_802946d0, FUN_80294770, FUN_80295eb8, ...
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_802939c4(double param_1,int *param_2,int param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,float *param_7)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = __cvt_fp2unsigned();
  uVar5 = param_4;
  uVar6 = 0;
  while (1 < uVar5 - uVar6) {
    uVar1 = uVar6 + uVar5 >> 1;
    if (uVar2 < *(uint *)((int)param_2 + uVar1 * param_3)) {
      uVar5 = uVar1;
    }
    else {
      uVar6 = uVar1;
    }
  }
  piVar3 = (int *)((int)param_2 + uVar6 * param_3);
  if (uVar6 < param_4 - 1) {
    param_2 = (int *)((int)param_2 + (uVar6 + 1) * param_3);
  }
  *param_5 = piVar3;
  *param_6 = param_2;
  iVar4 = *piVar3;
  if (*param_2 - iVar4 < 1) {
    *param_7 = (float)(param_1 -
                      (double)(float)((double)CONCAT44(0x43300000,iVar4) - 4503599627370496.0));
  }
  else {
    *param_7 = (float)(param_1 -
                      (double)(float)((double)CONCAT44(0x43300000,iVar4) - 4503599627370496.0)) /
               (float)((double)CONCAT44(0x43300000,*param_2 - iVar4 ^ 0x80000000) -
                      4503601774854144.0);
  }
  return;
}

/* 80293af4 FUN_80293af4 - 64 bytes, called from 1 place: FUN_80293f20 */
uint FUN_80293af4(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  while (1 < param_3 - uVar2) {
    uVar1 = uVar2 + param_3 >> 1;
    if (param_4 < *(uint *)(param_1 + uVar1 * param_2)) {
      param_3 = uVar1;
    }
    else {
      uVar2 = uVar1;
    }
  }
  return uVar2;
}

/* 80293b34 FUN_80293b34 - 24 bytes, called from 6 places: FUN_802936e4, FUN_802947d4, FUN_802949a4, FUN_802956f0 */
void FUN_80293b34(int param_1)

{
  DAT_80347e64 = param_1 * 0x48 + -0x7fcba930;
  return;
}

/* 80293b4c FUN_80293b4c - 224 bytes, called from 2 places: FUN_802936e4, FUN_8029557c */
void FUN_80293b4c(double param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == (int *)0x0) {
    param_2 = &DAT_802dad38;
  }
  uVar3 = *(ushort *)((int)param_2 + 10) & 0xc0;
  *DAT_80347e64 = *param_2;
  uVar1 = (-uVar3 & ~uVar3) >> 0x1d & 4;
  DAT_80347e64[6] = param_2[1];
  DAT_80347e64[8] = (uint)*(ushort *)(param_2 + 2);
  DAT_80347e64[5] = (int)(float)param_1;
  DAT_80347e64[7] = 0;
  uVar3 = *(ushort *)((int)param_2 + 10) & 0x3fffff3f;
  DAT_80347e64[1] = uVar3 * 4;
  DAT_80347e64[2] = uVar3 << 3;
  iVar2 = *DAT_80347e64;
  DAT_80347e64[3] = iVar2;
  DAT_80347e64[4] = iVar2 + DAT_80347e64[1];
  DAT_80347e64[7] = 0;
  DAT_80347e64[9] = *(int *)((int)&PTR_FUN_803469f8 + uVar1);
  DAT_80347e64[10] = *(int *)((int)&PTR_FUN_80346a00 + uVar1);
  DAT_80347e64[0xb] = (int)PTR_FUN_80346a08;
  DAT_80347e64[0xc] = *(int *)((int)&PTR_FUN_80346a10 + uVar1);
  return;
}

/* 80293c2c FUN_80293c2c - 60 bytes, called from 1 place: FUN_802951d4 */
void FUN_80293c2c(void)

{
  int iVar1;

  iVar1 = *DAT_80347e64 + DAT_80347e64[2];
  *DAT_80347e64 = iVar1;
  DAT_80347e64[3] = iVar1;
  DAT_80347e64[4] = iVar1 + DAT_80347e64[1];
  DAT_80347e64[7] = 0;
  return;
}

/* 80293c68 FUN_80293c68 - 112 bytes, called from 1 place: FUN_802951d4 */
bool FUN_80293c68(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(DAT_80347e64 + 0x1c) * 4;
  iVar2 = *(int *)(*(int *)(DAT_80347e64 + 0xc) + iVar1);
  if (iVar2 == 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  else {
    FUN_80294100((double)*(float *)(DAT_80347e64 + 0x14),iVar2,
                 *(undefined4 *)(*(int *)(DAT_80347e64 + 0x10) + iVar1),param_1);
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  return iVar2 != 0;
}

/* 80293cd8 FUN_80293cd8 - 112 bytes, no direct calls found (reached through a pointer/table, or unused) */
bool FUN_80293cd8(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(DAT_80347e64 + 0x1c) * 4;
  iVar2 = *(int *)(*(int *)(DAT_80347e64 + 0xc) + iVar1);
  if (iVar2 == 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  else {
    FUN_80294770((double)*(float *)(DAT_80347e64 + 0x14),iVar2,
                 *(undefined4 *)(*(int *)(DAT_80347e64 + 0x10) + iVar1),param_1);
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  return iVar2 != 0;
}

/* 80293d48 FUN_80293d48 - 120 bytes, no direct calls found (reached through a pointer/table, or unused) */
bool FUN_80293d48(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(DAT_80347e64 + 0x1c) * 4;
  iVar2 = *(int *)(*(int *)(DAT_80347e64 + 0xc) + iVar1);
  if (iVar2 == 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  else {
    (**(code **)(DAT_80347e64 + 0x30))
              ((double)*(float *)(DAT_80347e64 + 0x14),iVar2,
               *(undefined4 *)(*(int *)(DAT_80347e64 + 0x10) + iVar1),param_1);
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  return iVar2 != 0;
}

/* 80293dc0 FUN_80293dc0 - 120 bytes, no direct calls found (reached through a pointer/table, or unused) */
bool FUN_80293dc0(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(DAT_80347e64 + 0x1c) * 4;
  iVar2 = *(int *)(*(int *)(DAT_80347e64 + 0xc) + iVar1);
  if (iVar2 == 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  else {
    (**(code **)(DAT_80347e64 + 0x28))
              ((double)*(float *)(DAT_80347e64 + 0x14),iVar2,
               *(undefined4 *)(*(int *)(DAT_80347e64 + 0x10) + iVar1),param_1);
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  return iVar2 != 0;
}

/* 80293e38 FUN_80293e38 - 112 bytes, called from 2 places: FUN_802936e4 */
bool FUN_80293e38(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(DAT_80347e64 + 0x1c) * 4;
  iVar2 = *(int *)(*(int *)(DAT_80347e64 + 0xc) + iVar1);
  if (iVar2 == 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  else {
    FUN_80294170((double)*(float *)(DAT_80347e64 + 0x14),iVar2,
                 *(undefined4 *)(*(int *)(DAT_80347e64 + 0x10) + iVar1),param_1);
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  return iVar2 != 0;
}

/* 80293ea8 FUN_80293ea8 - 120 bytes, called from 3 places: FUN_802936e4 */
bool FUN_80293ea8(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(DAT_80347e64 + 0x1c) * 4;
  iVar2 = *(int *)(*(int *)(DAT_80347e64 + 0xc) + iVar1);
  if (iVar2 == 0) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  else {
    (**(code **)(DAT_80347e64 + 0x24))
              ((double)*(float *)(DAT_80347e64 + 0x14),iVar2,
               *(undefined4 *)(*(int *)(DAT_80347e64 + 0x10) + iVar1),param_1);
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  return iVar2 != 0;
}

/* 80293f20 FUN_80293f20 - 480 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_80293f20(double param_1,int param_2,uint param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  float local_38 [3];
  uint uStack_2c;
  undefined4 local_28;
  int iStack_24;

  local_38[0] = 1.0;
  local_38[1] = 1.0;
  uVar7 = __cvt_fp2unsigned();
  iVar8 = FUN_80293af4(param_2,0x10,param_3,uVar7);
  local_38[2] = 176.0;
  piVar10 = (int *)(param_2 + iVar8 * 0x10);
  local_28 = 0x43300000;
  iStack_24 = *piVar10;
  uVar11 = iVar8 + (param_3 - 1);
  piVar12 = (int *)(param_2 + ((iVar8 + 1U) - ((iVar8 + 1U) / param_3) * param_3) * 0x10);
  uStack_2c = *piVar12 - iStack_24;
  local_38[1] = (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0);
  fVar5 = (float)(param_1 -
                 (double)(float)((double)CONCAT44(0x43300000,iStack_24) - 4503599627370496.0)) /
          *(float *)((int)local_38 + ((-uStack_2c & ~uStack_2c) >> 0x1d & 4));
  fVar2 = fVar5 * fVar5;
  iVar9 = param_2 + (uVar11 - (uVar11 / param_3) * param_3) * 0x10;
  fVar1 = fVar2 * fVar5;
  param_2 = param_2 + ((iVar8 + 2U) - ((iVar8 + 2U) / param_3) * param_3) * 0x10;
  fVar6 = (fVar1 * 1.5 - fVar2 * 2.5) + 1.0;
  fVar4 = (fVar1 - fVar2) * 0.5;
  fVar3 = fVar5 * 0.5 + fVar1 * -1.5 + fVar2 * 2.0;
  fVar1 = ((-fVar1 + fVar2 * 2.0) - fVar5) * 0.5;
  *param_4 = fVar4 * *(float *)(param_2 + 4) +
             fVar3 * (float)piVar12[1] + fVar1 * *(float *)(iVar9 + 4) + fVar6 * (float)piVar10[1];
  param_4[1] = fVar4 * *(float *)(param_2 + 8) +
               fVar3 * (float)piVar12[2] + fVar1 * *(float *)(iVar9 + 8) + fVar6 * (float)piVar10[2]
  ;
  param_4[2] = fVar4 * *(float *)(param_2 + 0xc) +
               fVar3 * (float)piVar12[3] +
               fVar1 * *(float *)(iVar9 + 0xc) + fVar6 * (float)piVar10[3];
  return;
}

/* 80294100 FUN_80294100 - 112 bytes, called from 1 place: FUN_80293c68 */
void FUN_80294100(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int local_18;
  int local_14;
  float local_10 [3];

  FUN_802938c8(param_1,4,param_2,&local_14,&local_18,local_10);
  if (1.0 < local_10[0]) {
    *param_3 = *(undefined2 *)(local_18 + 2);
  }
  else {
    *param_3 = *(undefined2 *)(local_14 + 2);
  }
  return;
}

/* 80294170 FUN_80294170 - 160 bytes, called from 1 place: FUN_80293e38 */
void FUN_80294170(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int local_38;
  int local_34;
  float local_30 [11];

  FUN_802938c8(param_1,4,param_2,&local_34,&local_38,local_30);
  *param_3 = (short)(int)(local_30[0] *
                          (float)((double)CONCAT44(0x43300000,
                                                   (int)(short)(*(short *)(local_38 + 2) -
                                                               *(short *)(local_34 + 2)) ^
                                                   0x80000000) - 4503601774854144.0) +
                         (float)((double)CONCAT44(0x43300000,
                                                  (int)*(short *)(local_34 + 2) ^ 0x80000000) -
                                4503601774854144.0));
  return;
}

/* 80294210 FUN_80294210 - 336 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80294210(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int local_68;
  int local_64;
  float local_60 [23];

  FUN_802938c8(param_1,8,param_2,&local_64,&local_68,local_60);
  *param_3 = (short)(int)(local_60[0] *
                          (float)((double)CONCAT44(0x43300000,
                                                   (int)(short)(*(short *)(local_68 + 2) -
                                                               *(short *)(local_64 + 2)) ^
                                                   0x80000000) - 4503601774854144.0) +
                         (float)((double)CONCAT44(0x43300000,
                                                  (int)*(short *)(local_64 + 2) ^ 0x80000000) -
                                4503601774854144.0));
  param_3[1] = (short)(int)(local_60[0] *
                            (float)((double)CONCAT44(0x43300000,
                                                     (int)(short)(*(short *)(local_68 + 4) -
                                                                 *(short *)(local_64 + 4)) ^
                                                     0x80000000) - 4503601774854144.0) +
                           (float)((double)CONCAT44(0x43300000,
                                                    (int)*(short *)(local_64 + 4) ^ 0x80000000) -
                                  4503601774854144.0));
  param_3[2] = (short)(int)(local_60[0] *
                            (float)((double)CONCAT44(0x43300000,
                                                     (int)(short)(*(short *)(local_68 + 6) -
                                                                 *(short *)(local_64 + 6)) ^
                                                     0x80000000) - 4503601774854144.0) +
                           (float)((double)CONCAT44(0x43300000,
                                                    (int)*(short *)(local_64 + 6) ^ 0x80000000) -
                                  4503601774854144.0));
  return;
}

/* 80294360 FUN_80294360 - 612 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80294360(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int local_68;
  int local_64;
  float local_60 [2];
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_18;

  FUN_802939c4(param_1,0x10,param_2,&local_64,&local_68,local_60);
  if (DAT_80347e68 == 0) {
    local_18 = (double)CONCAT44(0x43300000,
                                (int)(short)((short)*(undefined4 *)(local_68 + 4) -
                                            (short)*(uint *)(local_64 + 4)) ^ 0x80000000);
    *param_3 = (int)(local_60[0] * (float)(local_18 - 4503601774854144.0) +
                    (float)((double)CONCAT44(0x43300000,*(uint *)(local_64 + 4) ^ 0x80000000) -
                           4503601774854144.0));
    local_30 = (double)CONCAT44(0x43300000,
                                (int)(short)((short)*(undefined4 *)(local_68 + 8) -
                                            (short)*(uint *)(local_64 + 8)) ^ 0x80000000);
    param_3[1] = (int)(local_60[0] * (float)(local_30 - 4503601774854144.0) +
                      (float)((double)CONCAT44(0x43300000,*(uint *)(local_64 + 8) ^ 0x80000000) -
                             4503601774854144.0));
    local_48 = (double)CONCAT44(0x43300000,
                                (int)(short)((short)*(undefined4 *)(local_68 + 0xc) -
                                            (short)*(uint *)(local_64 + 0xc)) ^ 0x80000000);
    param_3[2] = (int)(local_60[0] * (float)(local_48 - 4503601774854144.0) +
                      (float)((double)CONCAT44(0x43300000,*(uint *)(local_64 + 0xc) ^ 0x80000000) -
                             4503601774854144.0));
  }
  else {
    local_58 = (double)CONCAT44(0x43300000,
                                *(int *)(local_68 + 4) - *(uint *)(local_64 + 4) ^ 0x80000000);
    *param_3 = (int)(local_60[0] * (float)(local_58 - 4503601774854144.0) +
                    (float)((double)CONCAT44(0x43300000,*(uint *)(local_64 + 4) ^ 0x80000000) -
                           4503601774854144.0));
    local_40 = (double)CONCAT44(0x43300000,
                                *(int *)(local_68 + 8) - *(uint *)(local_64 + 8) ^ 0x80000000);
    param_3[1] = (int)(local_60[0] * (float)(local_40 - 4503601774854144.0) +
                      (float)((double)CONCAT44(0x43300000,*(uint *)(local_64 + 8) ^ 0x80000000) -
                             4503601774854144.0));
    local_28 = (double)CONCAT44(0x43300000,
                                *(int *)(local_68 + 0xc) - *(uint *)(local_64 + 0xc) ^ 0x80000000);
    param_3[2] = (int)(local_60[0] * (float)(local_28 - 4503601774854144.0) +
                      (float)((double)CONCAT44(0x43300000,*(uint *)(local_64 + 0xc) ^ 0x80000000) -
                             4503601774854144.0));
  }
  return;
}

/* 802945c4 FUN_802945c4 - 268 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_802945c4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int local_38;
  int local_34;
  float local_30 [2];
  undefined8 local_28;
  undefined8 local_18;

  FUN_802939c4(param_1,8,param_2,&local_34,&local_38,local_30);
  if (DAT_80347e68 == 0) {
    local_18 = (double)CONCAT44(0x43300000,
                                (int)(short)((short)*(undefined4 *)(local_38 + 4) -
                                            (short)*(uint *)(local_34 + 4)) ^ 0x80000000);
    *param_3 = (int)(local_30[0] * (float)(local_18 - 4503601774854144.0) +
                    (float)((double)CONCAT44(0x43300000,*(uint *)(local_34 + 4) ^ 0x80000000) -
                           4503601774854144.0));
  }
  else {
    local_28 = (double)CONCAT44(0x43300000,
                                *(int *)(local_38 + 4) - *(uint *)(local_34 + 4) ^ 0x80000000);
    *param_3 = (int)(local_30[0] * (float)(local_28 - 4503601774854144.0) +
                    (float)((double)CONCAT44(0x43300000,*(uint *)(local_34 + 4) ^ 0x80000000) -
                           4503601774854144.0));
  }
  return;
}

/* 802946d0 FUN_802946d0 - 160 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_802946d0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int local_18;
  int local_14;
  float local_10 [3];

  FUN_802939c4(param_1,0x10,param_2,&local_14,&local_18,local_10);
  *param_3 = local_10[0] * (*(float *)(local_18 + 4) - *(float *)(local_14 + 4)) +
             *(float *)(local_14 + 4);
  param_3[1] = local_10[0] * (*(float *)(local_18 + 8) - *(float *)(local_14 + 8)) +
               *(float *)(local_14 + 8);
  param_3[2] = local_10[0] * (*(float *)(local_18 + 0xc) - *(float *)(local_14 + 0xc)) +
               *(float *)(local_14 + 0xc);
  return;
}

/* 80294770 FUN_80294770 - 92 bytes, called from 1 place: FUN_80293cd8 */
void FUN_80294770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18;
  int local_14;
  float local_10 [3];

  FUN_802939c4(param_1,0x14,param_2,&local_14,&local_18,local_10);
  FUN_80291cf8((double)local_10[0],local_14 + 4,local_18 + 4,param_3);
  return;
}

/* 802947cc FUN_802947cc - 8 bytes, called from 5 places: FUN_8003529c, FUN_801dc62c, FUN_801e5608
 *   Setter: stores its argument in the global DAT_80347e68.
 */
void FUN_802947cc(undefined4 param_1)

{
  DAT_80347e68 = param_1;
  return;
}

/* 802947d4 FUN_802947d4 - 464 bytes, called from 9 places: FUN_80294a0c, FUN_802a98d8 */
void FUN_802947d4(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_r31;
  double dVar4;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [16];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;

  dVar4 = (double)DAT_80347e70;
  fVar1 = (float)(1.0 - dVar4);
  FUN_80293b34(1);
  iVar2 = FUN_802951d4(param_1,&local_94,auStack_7c,&local_88,auStack_70);
  if (DAT_80347e78 != 0) {
    unaff_r31 = DAT_80347e7c;
  }
  FUN_80293b34(0);
  iVar3 = FUN_802951d4(param_1,&local_c8,auStack_b0,&local_bc,auStack_a4);
  if ((DAT_80347e78 != 0) && (dVar4 < 1.0)) {
    DAT_80347e7c = unaff_r31;
  }
  if (iVar3 != 2) {
    if (iVar3 == 0) {
      FUN_802926a4(auStack_b0,auStack_a4);
    }
    else {
      FUN_802927cc(auStack_b0,auStack_a4);
    }
  }
  if (iVar2 != 2) {
    if (iVar2 == 0) {
      FUN_802926a4(auStack_7c,auStack_70);
    }
    else {
      FUN_802927cc(auStack_7c,auStack_70);
    }
  }
  local_44 = local_c8 * fVar1 + (float)((double)local_94 * dVar4);
  local_40 = local_c4 * fVar1 + (float)((double)local_90 * dVar4);
  local_3c = local_c0 * fVar1 + (float)((double)local_8c * dVar4);
  local_50 = local_bc * fVar1 + (float)((double)local_88 * dVar4);
  local_4c = local_b8 * fVar1 + (float)((double)local_84 * dVar4);
  local_48 = local_b4 * fVar1 + (float)((double)local_80 * dVar4);
  FUN_80291cf8(dVar4,auStack_a4,auStack_70,auStack_60);
  FUN_80292c28(&local_44);
  FUN_802929c0(auStack_60);
  FUN_80292bdc(&local_50);
  return;
}

/* 802949a4 FUN_802949a4 - 104 bytes, called from 2 places: FUN_80295140, FUN_802a9b94 */
void FUN_802949a4(double param_1,undefined4 *param_2)

{
  FUN_80293b34(1);
  FUN_8029557c((double)(float)param_2[3],param_2[1]);
  FUN_80293b34(0);
  FUN_8029557c((double)(float)param_2[2],*param_2);
  DAT_80347e70 = (float)param_1;
  return;
}

/* 80294a0c FUN_80294a0c - 1844 bytes, called from 3 places: FUN_80294a0c, FUN_80295140, FUN_802a9b94
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_80294a0c(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  do {
    matrix_push();
    FUN_802947d4(param_1);
    if (DAT_80347e78 != 0) {
      local_68 = *param_1;
      local_64 = param_1[1];
      local_60 = param_1[2];
      local_5c = param_1[3];
      local_58 = param_1[4];
      local_54 = param_1[5];
      local_50 = param_1[6];
      local_4c = param_1[7];
      local_48 = param_1[8];
      local_44 = param_1[9];
      local_40 = param_1[10];
      local_3c = param_1[0xb];
      local_38 = param_1[0xc];
      local_34 = param_1[0xd];
      FUN_8029518c(param_1);
    }
    if (DAT_80347e60 != (code *)0x0) {
      (*DAT_80347e60)(param_1);
    }
    if ((param_1[1] != 0) && ((*param_1 & 8) == 0)) {
      (**(code **)(PTR_DAT_80346a18 + 0xc))();
    }
    if (DAT_80347e78 != 0) {
      *param_1 = local_68;
      param_1[1] = local_64;
      param_1[2] = local_60;
      param_1[3] = local_5c;
      param_1[4] = local_58;
      param_1[5] = local_54;
      param_1[6] = local_50;
      param_1[7] = local_4c;
      param_1[8] = local_48;
      param_1[9] = local_44;
      param_1[10] = local_40;
      param_1[0xb] = local_3c;
      param_1[0xc] = local_38;
      param_1[0xd] = local_34;
    }
    for (puVar4 = (uint *)param_1[0xb]; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[0xc]) {
      matrix_push();
      FUN_802947d4(puVar4);
      if (DAT_80347e78 != 0) {
        local_a0 = *puVar4;
        local_9c = puVar4[1];
        local_98 = puVar4[2];
        local_94 = puVar4[3];
        local_90 = puVar4[4];
        local_8c = puVar4[5];
        local_88 = puVar4[6];
        local_84 = puVar4[7];
        local_80 = puVar4[8];
        local_7c = puVar4[9];
        local_78 = puVar4[10];
        local_74 = puVar4[0xb];
        local_70 = puVar4[0xc];
        local_6c = puVar4[0xd];
        FUN_8029518c(puVar4);
      }
      if (DAT_80347e60 != (code *)0x0) {
        (*DAT_80347e60)(puVar4);
      }
      if ((puVar4[1] != 0) && ((*puVar4 & 8) == 0)) {
        (**(code **)(PTR_DAT_80346a18 + 0xc))();
      }
      if (DAT_80347e78 != 0) {
        *puVar4 = local_a0;
        puVar4[1] = local_9c;
        puVar4[2] = local_98;
        puVar4[3] = local_94;
        puVar4[4] = local_90;
        puVar4[5] = local_8c;
        puVar4[6] = local_88;
        puVar4[7] = local_84;
        puVar4[8] = local_80;
        puVar4[9] = local_7c;
        puVar4[10] = local_78;
        puVar4[0xb] = local_74;
        puVar4[0xc] = local_70;
        puVar4[0xd] = local_6c;
      }
      for (puVar3 = (uint *)puVar4[0xb]; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[0xc]) {
        matrix_push();
        FUN_802947d4(puVar3);
        if (DAT_80347e78 != 0) {
          local_d8 = *puVar3;
          local_d4 = puVar3[1];
          local_d0 = puVar3[2];
          local_cc = puVar3[3];
          local_c8 = puVar3[4];
          local_c4 = puVar3[5];
          local_c0 = puVar3[6];
          local_bc = puVar3[7];
          local_b8 = puVar3[8];
          local_b4 = puVar3[9];
          local_b0 = puVar3[10];
          local_ac = puVar3[0xb];
          local_a8 = puVar3[0xc];
          local_a4 = puVar3[0xd];
          FUN_8029518c(puVar3);
        }
        if (DAT_80347e60 != (code *)0x0) {
          (*DAT_80347e60)(puVar3);
        }
        if ((puVar3[1] != 0) && ((*puVar3 & 8) == 0)) {
          (**(code **)(PTR_DAT_80346a18 + 0xc))();
        }
        if (DAT_80347e78 != 0) {
          *puVar3 = local_d8;
          puVar3[1] = local_d4;
          puVar3[2] = local_d0;
          puVar3[3] = local_cc;
          puVar3[4] = local_c8;
          puVar3[5] = local_c4;
          puVar3[6] = local_c0;
          puVar3[7] = local_bc;
          puVar3[8] = local_b8;
          puVar3[9] = local_b4;
          puVar3[10] = local_b0;
          puVar3[0xb] = local_ac;
          puVar3[0xc] = local_a8;
          puVar3[0xd] = local_a4;
        }
        for (puVar2 = (uint *)puVar3[0xb]; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[0xc]) {
          matrix_push();
          FUN_802947d4(puVar2);
          if (DAT_80347e78 != 0) {
            local_110 = *puVar2;
            local_10c = puVar2[1];
            local_108 = puVar2[2];
            local_104 = puVar2[3];
            local_100 = puVar2[4];
            local_fc = puVar2[5];
            local_f8 = puVar2[6];
            local_f4 = puVar2[7];
            local_f0 = puVar2[8];
            local_ec = puVar2[9];
            local_e8 = puVar2[10];
            local_e4 = puVar2[0xb];
            local_e0 = puVar2[0xc];
            local_dc = puVar2[0xd];
            FUN_8029518c(puVar2);
          }
          if (DAT_80347e60 != (code *)0x0) {
            (*DAT_80347e60)(puVar2);
          }
          if ((puVar2[1] != 0) && ((*puVar2 & 8) == 0)) {
            (**(code **)(PTR_DAT_80346a18 + 0xc))();
          }
          if (DAT_80347e78 != 0) {
            *puVar2 = local_110;
            puVar2[1] = local_10c;
            puVar2[2] = local_108;
            puVar2[3] = local_104;
            puVar2[4] = local_100;
            puVar2[5] = local_fc;
            puVar2[6] = local_f8;
            puVar2[7] = local_f4;
            puVar2[8] = local_f0;
            puVar2[9] = local_ec;
            puVar2[10] = local_e8;
            puVar2[0xb] = local_e4;
            puVar2[0xc] = local_e0;
            puVar2[0xd] = local_dc;
          }
          for (puVar1 = (uint *)puVar2[0xb]; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[0xc]) {
            matrix_push();
            FUN_802947d4(puVar1);
            if (DAT_80347e78 != 0) {
              local_148 = *puVar1;
              local_144 = puVar1[1];
              local_140 = puVar1[2];
              local_13c = puVar1[3];
              local_138 = puVar1[4];
              local_134 = puVar1[5];
              local_130 = puVar1[6];
              local_12c = puVar1[7];
              local_128 = puVar1[8];
              local_124 = puVar1[9];
              local_120 = puVar1[10];
              local_11c = puVar1[0xb];
              local_118 = puVar1[0xc];
              local_114 = puVar1[0xd];
              FUN_8029518c(puVar1);
            }
            if (DAT_80347e60 != (code *)0x0) {
              (*DAT_80347e60)(puVar1);
            }
            if ((puVar1[1] != 0) && ((*puVar1 & 8) == 0)) {
              (**(code **)(PTR_DAT_80346a18 + 0xc))();
            }
            if (DAT_80347e78 != 0) {
              *puVar1 = local_148;
              puVar1[1] = local_144;
              puVar1[2] = local_140;
              puVar1[3] = local_13c;
              puVar1[4] = local_138;
              puVar1[5] = local_134;
              puVar1[6] = local_130;
              puVar1[7] = local_12c;
              puVar1[8] = local_128;
              puVar1[9] = local_124;
              puVar1[10] = local_120;
              puVar1[0xb] = local_11c;
              puVar1[0xc] = local_118;
              puVar1[0xd] = local_114;
            }
            if (puVar1[0xb] != 0) {
              FUN_80294a0c();
            }
            matrix_pop();
          }
          matrix_pop();
        }
        matrix_pop();
      }
      matrix_pop();
    }
    matrix_pop();
    param_1 = (uint *)param_1[0xc];
  } while (param_1 != (uint *)0x0);
  return;
}

/* 80295140 FUN_80295140 - 76 bytes, called from 16 places: FUN_80292ea8, FUN_80292fbc, FUN_802930dc, FUN_802931f0 */
void FUN_80295140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_802949a4(param_2);
  *(undefined4 *)(PTR_DAT_80346a18 + 0xc) = param_3;
  FUN_80294a0c(param_1);
  return;
}

/* 8029518c FUN_8029518c - 56 bytes, called from 11 places: FUN_80294a0c, FUN_80295738, FUN_80296130 */
void FUN_8029518c(uint *param_1)

{
  if (DAT_80347e78 == 0) {
    return;
  }
  if ((DAT_80347e7c & 1) == 0) {
    *param_1 = *param_1 & 0xfffffff7;
    return;
  }
  *param_1 = *param_1 | 8;
  return;
}

/* 802951c4 FUN_802951c4 - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Always returns 0.
 */
undefined4 FUN_802951c4(void)

{
  return 0;
}

/* 802951cc FUN_802951cc - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Always returns 0.
 */
undefined4 FUN_802951cc(void)

{
  return 0;
}

/* 802951d4 FUN_802951d4 - 792 bytes, called from 3 places: FUN_802947d4, FUN_802954ec */
uint FUN_802951d4(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  short local_28;
  short local_26;
  short local_24;

  if ((*param_1 & 0x40) == 0) {
    iVar1 = (**(code **)(DAT_80347e64 + 0x34))(param_2);
    if (iVar1 == 0) {
      *param_2 = param_1[2];
      param_2[1] = param_1[3];
      param_2[2] = param_1[4];
    }
    if (*(code **)(DAT_80347e64 + 0x38) == (code *)0x0) {
      if (*(code **)(DAT_80347e64 + 0x44) == (code *)0x0) {
        iVar1 = (**(code **)(DAT_80347e64 + 0x40))(param_5);
        if (iVar1 == 0) {
          if ((*param_1 & 0x400) == 0) {
            *param_3 = param_1[5];
            param_3[1] = param_1[6];
            param_3[2] = param_1[7];
            uVar2 = *param_1 >> 5 & 1;
          }
          else {
            uVar2 = 2;
            param_5[3] = param_1[0xd];
            *param_5 = param_1[5];
            param_5[1] = param_1[6];
            param_5[2] = param_1[7];
          }
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        iVar1 = (**(code **)(DAT_80347e64 + 0x44))(&local_28);
        if (iVar1 == 0) {
          if ((*param_1 & 0x400) == 0) {
            *param_3 = param_1[5];
            param_3[1] = param_1[6];
            param_3[2] = param_1[7];
            uVar2 = *param_1 >> 5 & 1;
          }
          else {
            uVar2 = 2;
            param_5[3] = param_1[0xd];
            *param_5 = param_1[5];
            param_5[1] = param_1[6];
            param_5[2] = param_1[7];
          }
        }
        else {
          *param_3 = (int)local_28;
          param_3[1] = (int)local_26;
          param_3[2] = (int)local_24;
          uVar2 = *param_1 >> 5 & 1;
        }
      }
    }
    else {
      iVar1 = (**(code **)(DAT_80347e64 + 0x38))(param_3);
      if (iVar1 == 0) {
        if ((*param_1 & 0x400) == 0) {
          *param_3 = param_1[5];
          param_3[1] = param_1[6];
          param_3[2] = param_1[7];
          uVar2 = *param_1 >> 5 & 1;
        }
        else {
          uVar2 = 2;
          param_5[3] = param_1[0xd];
          *param_5 = param_1[5];
          param_5[1] = param_1[6];
          param_5[2] = param_1[7];
        }
      }
      else {
        uVar2 = *param_1 >> 5 & 1;
      }
    }
    iVar1 = (**(code **)(DAT_80347e64 + 0x3c))(param_4);
    if (iVar1 == 0) {
      *param_4 = param_1[8];
      param_4[1] = param_1[9];
      param_4[2] = param_1[10];
    }
    if (DAT_80347e78 != 0) {
      iVar1 = FUN_80293c68(&DAT_80347e7c);
      if (iVar1 == 0) {
        if ((*param_1 & 8) == 0) {
          DAT_80347e7c = DAT_80347e7c & 0xfffe;
        }
        else {
          DAT_80347e7c = DAT_80347e7c | 1;
        }
      }
    }
    FUN_80293c2c();
  }
  else {
    *param_2 = param_1[2];
    param_2[1] = param_1[3];
    param_2[2] = param_1[4];
    *param_4 = param_1[8];
    param_4[1] = param_1[9];
    param_4[2] = param_1[10];
    if ((*param_1 & 0x400) == 0) {
      *param_3 = param_1[5];
      param_3[1] = param_1[6];
      param_3[2] = param_1[7];
      uVar2 = *param_1 >> 5 & 1;
    }
    else {
      uVar2 = 2;
      param_5[3] = param_1[0xd];
      *param_5 = param_1[5];
      param_5[1] = param_1[6];
      param_5[2] = param_1[7];
    }
  }
  return uVar2;
}

/* 802954ec FUN_802954ec - 144 bytes, called from 10 places: FUN_80295738, FUN_80296130, FUN_802a907c */
void FUN_802954ec(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [28];

  iVar1 = FUN_802951d4(param_1,auStack_20,auStack_38,auStack_2c,auStack_48);
  FUN_80292c28(auStack_20);
  if (iVar1 == 1) {
    FUN_80292a60(auStack_38,1);
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    FUN_80292a60(auStack_38,0);
  }
  else {
    FUN_802929c0(auStack_48);
  }
  FUN_80292bdc(auStack_2c);
  return;
}

/* 8029557c FUN_8029557c - 372 bytes, called from 3 places: FUN_802949a4, FUN_802956f0 */
void FUN_8029557c(void)

{
  uint uVar1;

  FUN_80293b4c();
  uVar1 = *(uint *)(DAT_80347e64 + 0x20);
  if ((uVar1 & 1) == 0) {
    *(code **)(DAT_80347e64 + 0x34) = FUN_802951cc;
  }
  else {
    *(code **)(DAT_80347e64 + 0x34) = FUN_80293ea8;
  }
  if ((uVar1 & 2) == 0) {
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 0x2000) == 0) {
        *(code **)(DAT_80347e64 + 0x38) = FUN_802951c4;
        *(undefined4 *)(DAT_80347e64 + 0x40) = 0;
        *(undefined4 *)(DAT_80347e64 + 0x44) = 0;
      }
      else {
        *(undefined4 *)(DAT_80347e64 + 0x38) = 0;
        *(code **)(DAT_80347e64 + 0x40) = FUN_80293cd8;
        *(undefined4 *)(DAT_80347e64 + 0x44) = 0;
      }
    }
    else {
      *(undefined4 *)(DAT_80347e64 + 0x38) = 0;
      *(undefined4 *)(DAT_80347e64 + 0x40) = 0;
      *(code **)(DAT_80347e64 + 0x44) = FUN_80293d48;
    }
  }
  else {
    *(code **)(DAT_80347e64 + 0x38) = FUN_80293dc0;
    *(undefined4 *)(DAT_80347e64 + 0x40) = 0;
    *(undefined4 *)(DAT_80347e64 + 0x44) = 0;
  }
  if ((uVar1 & 4) == 0) {
    *(code **)(DAT_80347e64 + 0x3c) = FUN_802951cc;
  }
  else {
    *(code **)(DAT_80347e64 + 0x3c) = FUN_80293ea8;
  }
  if (((uVar1 & 8) != 0) || ((uVar1 & 0x40) != 0)) {
    *(int *)(DAT_80347e64 + 0x1c) = *(int *)(DAT_80347e64 + 0x1c) + 1;
  }
  DAT_80347e7c = 0;
  DAT_80347e78 = (uint)((uVar1 & 0x8000) != 0);
  return;
}

/* 802956f0 FUN_802956f0 - 72 bytes, called from 3 places: FUN_80295e6c, FUN_8029638c, FUN_802a9338 */
void FUN_802956f0(undefined8 param_1,undefined4 param_2)

{
  FUN_80293b34(0);
  FUN_8029557c(param_1,param_2);
  return;
}

/* 80295738 FUN_80295738 - 1844 bytes, called from 4 places: FUN_80295738, FUN_80295e6c, FUN_8029638c, FUN_802a9338
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_80295738(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  do {
    matrix_push();
    FUN_802954ec(param_1);
    if (DAT_80347e78 != 0) {
      local_68 = *param_1;
      local_64 = param_1[1];
      local_60 = param_1[2];
      local_5c = param_1[3];
      local_58 = param_1[4];
      local_54 = param_1[5];
      local_50 = param_1[6];
      local_4c = param_1[7];
      local_48 = param_1[8];
      local_44 = param_1[9];
      local_40 = param_1[10];
      local_3c = param_1[0xb];
      local_38 = param_1[0xc];
      local_34 = param_1[0xd];
      FUN_8029518c(param_1);
    }
    if (DAT_80347e60 != (code *)0x0) {
      (*DAT_80347e60)(param_1);
    }
    if ((param_1[1] != 0) && ((*param_1 & 8) == 0)) {
      (**(code **)(PTR_DAT_80346a18 + 0xc))();
    }
    if (DAT_80347e78 != 0) {
      *param_1 = local_68;
      param_1[1] = local_64;
      param_1[2] = local_60;
      param_1[3] = local_5c;
      param_1[4] = local_58;
      param_1[5] = local_54;
      param_1[6] = local_50;
      param_1[7] = local_4c;
      param_1[8] = local_48;
      param_1[9] = local_44;
      param_1[10] = local_40;
      param_1[0xb] = local_3c;
      param_1[0xc] = local_38;
      param_1[0xd] = local_34;
    }
    for (puVar4 = (uint *)param_1[0xb]; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[0xc]) {
      matrix_push();
      FUN_802954ec(puVar4);
      if (DAT_80347e78 != 0) {
        local_a0 = *puVar4;
        local_9c = puVar4[1];
        local_98 = puVar4[2];
        local_94 = puVar4[3];
        local_90 = puVar4[4];
        local_8c = puVar4[5];
        local_88 = puVar4[6];
        local_84 = puVar4[7];
        local_80 = puVar4[8];
        local_7c = puVar4[9];
        local_78 = puVar4[10];
        local_74 = puVar4[0xb];
        local_70 = puVar4[0xc];
        local_6c = puVar4[0xd];
        FUN_8029518c(puVar4);
      }
      if (DAT_80347e60 != (code *)0x0) {
        (*DAT_80347e60)(puVar4);
      }
      if ((puVar4[1] != 0) && ((*puVar4 & 8) == 0)) {
        (**(code **)(PTR_DAT_80346a18 + 0xc))();
      }
      if (DAT_80347e78 != 0) {
        *puVar4 = local_a0;
        puVar4[1] = local_9c;
        puVar4[2] = local_98;
        puVar4[3] = local_94;
        puVar4[4] = local_90;
        puVar4[5] = local_8c;
        puVar4[6] = local_88;
        puVar4[7] = local_84;
        puVar4[8] = local_80;
        puVar4[9] = local_7c;
        puVar4[10] = local_78;
        puVar4[0xb] = local_74;
        puVar4[0xc] = local_70;
        puVar4[0xd] = local_6c;
      }
      for (puVar3 = (uint *)puVar4[0xb]; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[0xc]) {
        matrix_push();
        FUN_802954ec(puVar3);
        if (DAT_80347e78 != 0) {
          local_d8 = *puVar3;
          local_d4 = puVar3[1];
          local_d0 = puVar3[2];
          local_cc = puVar3[3];
          local_c8 = puVar3[4];
          local_c4 = puVar3[5];
          local_c0 = puVar3[6];
          local_bc = puVar3[7];
          local_b8 = puVar3[8];
          local_b4 = puVar3[9];
          local_b0 = puVar3[10];
          local_ac = puVar3[0xb];
          local_a8 = puVar3[0xc];
          local_a4 = puVar3[0xd];
          FUN_8029518c(puVar3);
        }
        if (DAT_80347e60 != (code *)0x0) {
          (*DAT_80347e60)(puVar3);
        }
        if ((puVar3[1] != 0) && ((*puVar3 & 8) == 0)) {
          (**(code **)(PTR_DAT_80346a18 + 0xc))();
        }
        if (DAT_80347e78 != 0) {
          *puVar3 = local_d8;
          puVar3[1] = local_d4;
          puVar3[2] = local_d0;
          puVar3[3] = local_cc;
          puVar3[4] = local_c8;
          puVar3[5] = local_c4;
          puVar3[6] = local_c0;
          puVar3[7] = local_bc;
          puVar3[8] = local_b8;
          puVar3[9] = local_b4;
          puVar3[10] = local_b0;
          puVar3[0xb] = local_ac;
          puVar3[0xc] = local_a8;
          puVar3[0xd] = local_a4;
        }
        for (puVar2 = (uint *)puVar3[0xb]; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[0xc]) {
          matrix_push();
          FUN_802954ec(puVar2);
          if (DAT_80347e78 != 0) {
            local_110 = *puVar2;
            local_10c = puVar2[1];
            local_108 = puVar2[2];
            local_104 = puVar2[3];
            local_100 = puVar2[4];
            local_fc = puVar2[5];
            local_f8 = puVar2[6];
            local_f4 = puVar2[7];
            local_f0 = puVar2[8];
            local_ec = puVar2[9];
            local_e8 = puVar2[10];
            local_e4 = puVar2[0xb];
            local_e0 = puVar2[0xc];
            local_dc = puVar2[0xd];
            FUN_8029518c(puVar2);
          }
          if (DAT_80347e60 != (code *)0x0) {
            (*DAT_80347e60)(puVar2);
          }
          if ((puVar2[1] != 0) && ((*puVar2 & 8) == 0)) {
            (**(code **)(PTR_DAT_80346a18 + 0xc))();
          }
          if (DAT_80347e78 != 0) {
            *puVar2 = local_110;
            puVar2[1] = local_10c;
            puVar2[2] = local_108;
            puVar2[3] = local_104;
            puVar2[4] = local_100;
            puVar2[5] = local_fc;
            puVar2[6] = local_f8;
            puVar2[7] = local_f4;
            puVar2[8] = local_f0;
            puVar2[9] = local_ec;
            puVar2[10] = local_e8;
            puVar2[0xb] = local_e4;
            puVar2[0xc] = local_e0;
            puVar2[0xd] = local_dc;
          }
          for (puVar1 = (uint *)puVar2[0xb]; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[0xc]) {
            matrix_push();
            FUN_802954ec(puVar1);
            if (DAT_80347e78 != 0) {
              local_148 = *puVar1;
              local_144 = puVar1[1];
              local_140 = puVar1[2];
              local_13c = puVar1[3];
              local_138 = puVar1[4];
              local_134 = puVar1[5];
              local_130 = puVar1[6];
              local_12c = puVar1[7];
              local_128 = puVar1[8];
              local_124 = puVar1[9];
              local_120 = puVar1[10];
              local_11c = puVar1[0xb];
              local_118 = puVar1[0xc];
              local_114 = puVar1[0xd];
              FUN_8029518c(puVar1);
            }
            if (DAT_80347e60 != (code *)0x0) {
              (*DAT_80347e60)(puVar1);
            }
            if ((puVar1[1] != 0) && ((*puVar1 & 8) == 0)) {
              (**(code **)(PTR_DAT_80346a18 + 0xc))();
            }
            if (DAT_80347e78 != 0) {
              *puVar1 = local_148;
              puVar1[1] = local_144;
              puVar1[2] = local_140;
              puVar1[3] = local_13c;
              puVar1[4] = local_138;
              puVar1[5] = local_134;
              puVar1[6] = local_130;
              puVar1[7] = local_12c;
              puVar1[8] = local_128;
              puVar1[9] = local_124;
              puVar1[10] = local_120;
              puVar1[0xb] = local_11c;
              puVar1[0xc] = local_118;
              puVar1[0xd] = local_114;
            }
            if (puVar1[0xb] != 0) {
              FUN_80295738();
            }
            matrix_pop();
          }
          matrix_pop();
        }
        matrix_pop();
      }
      matrix_pop();
    }
    matrix_pop();
    param_1 = (uint *)param_1[0xc];
  } while (param_1 != (uint *)0x0);
  return;
}

/* 80295e6c FUN_80295e6c - 76 bytes, called from 16 places: FUN_80292c74, FUN_80292d88, FUN_80293310, FUN_80293424 */
void FUN_80295e6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_802956f0(param_2);
  *(undefined4 *)(PTR_DAT_80346a18 + 0xc) = param_3;
  FUN_80295738(param_1);
  return;
}

/* 80295eb8 FUN_80295eb8 - 308 bytes, called from 1 place: FUN_80296130 */
void FUN_80295eb8(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int local_28;
  int local_24;
  undefined4 local_20 [5];

  puVar3 = (uint *)*param_1;
  for (iVar4 = 0; iVar4 < *(int *)(DAT_80347e88 + 0xc); iVar4 = iVar4 + 1) {
    uVar1 = (uint)*(ushort *)(*DAT_80347e80 + *(int *)(**(int **)(DAT_80347e88 + 0x10) + 4) * 8 + 4)
    ;
    *(uint *)(DAT_80347e88 + 0x18) = uVar1;
    iVar2 = uVar1 * 0x10;
    if (*(int *)(DAT_80347e88 + 0x14) != *(int *)(DAT_80347e84 + iVar2)) {
      FUN_802939c4((double)*(float *)(DAT_80347e88 + 4),**(undefined4 **)(DAT_80347e88 + 0x10),8,
                   *(undefined2 *)(*(undefined4 **)(DAT_80347e88 + 0x10) + 1),&local_28,&local_24,
                   local_20);
      *(undefined4 *)(DAT_80347e84 + iVar2) = *(undefined4 *)(DAT_80347e88 + 0x14);
      *(undefined4 *)(DAT_80347e84 + iVar2 + 4) = *(undefined4 *)(local_28 + 4);
      *(undefined4 *)(DAT_80347e84 + iVar2 + 8) = *(undefined4 *)(local_24 + 4);
      *(undefined4 *)(DAT_80347e84 + iVar2 + 0xc) = local_20[0];
    }
    uVar1 = *puVar3;
    FUN_80296680(puVar3 + 2,uVar1 & 0xff);
    puVar3 = puVar3 + 2 + ((uVar1 >> 0x10) - 1);
    *(int *)(DAT_80347e88 + 0x10) = *(int *)(DAT_80347e88 + 0x10) + 8;
  }
  return;
}

/* 80295fec FUN_80295fec - 164 bytes, called from 1 place: FUN_801e74d0 */
void FUN_80295fec(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  param_2 = param_2 >> 4;
  iVar2 = 0;
  DAT_80347e84 = param_1;
  if (param_2 != 0) {
    if ((8 < param_2) && (uVar3 = param_2 - 1 >> 3, 0 < (int)(param_2 - 8))) {
      do {
        *param_1 = 0;
        iVar2 = iVar2 + 8;
        *param_1 = 0;
        *param_1 = 0;
        *param_1 = 0;
        *param_1 = 0;
        *param_1 = 0;
        *param_1 = 0;
        *param_1 = 0;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    iVar1 = param_2 - iVar2;
    if (iVar2 < (int)param_2) {
      do {
        *param_1 = 0;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

/* 80296090 FUN_80296090 - 24 bytes, called from 1 place: FUN_8029638c */
void FUN_80296090(int param_1)

{
  DAT_80347e88 = param_1 * 0x1c + -0x7fcba890;
  return;
}

/* 802960a8 FUN_802960a8 - 84 bytes, called from 1 place: FUN_8029638c */
void FUN_802960a8(double param_1,int *param_2)

{
  *DAT_80347e88 = *param_2;
  DAT_80347e88[2] = param_2[1];
  DAT_80347e88[1] = (int)(float)param_1;
  DAT_80347e88[5] = DAT_80347e88[5] + 1;
  DAT_80347e88[3] = *(int *)(*DAT_80347e88 + 4);
  DAT_80347e88[4] = *(int *)*DAT_80347e88;
  return;
}

/* 802960fc FUN_802960fc - 52 bytes, called from 1 place: FUN_80296130 */
void FUN_802960fc(void)

{
  *DAT_80347e88 = *DAT_80347e88 + 8;
  DAT_80347e88[3] = *(int *)(*DAT_80347e88 + 4);
  DAT_80347e88[4] = *(int *)*DAT_80347e88;
  return;
}

/* 80296130 FUN_80296130 - 604 bytes, called from 2 places: FUN_80296130, FUN_8029638c
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_80296130(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  do {
    matrix_push();
    if (DAT_80347e90 == 0) {
      if ((*param_1 & 1) == 0) {
        FUN_80292c28(param_1 + 2);
      }
      uVar1 = *param_1;
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 0x400) == 0) {
          FUN_80292a60(param_1 + 5,uVar1 & 0x20);
        }
        else {
          FUN_80292a00((double)(float)param_1[0xd],param_1 + 5);
        }
      }
      if ((*param_1 & 4) == 0) {
        FUN_80292bdc(param_1 + 8);
      }
    }
    else {
      FUN_802954ec(param_1);
      if (DAT_80347e78 != 0) {
        local_58 = *param_1;
        local_54 = param_1[1];
        local_50 = param_1[2];
        local_4c = param_1[3];
        local_48 = param_1[4];
        local_44 = param_1[5];
        local_40 = param_1[6];
        local_3c = param_1[7];
        local_38 = param_1[8];
        local_34 = param_1[9];
        local_30 = param_1[10];
        local_2c = param_1[0xb];
        local_28 = param_1[0xc];
        local_24 = param_1[0xd];
        FUN_8029518c(param_1);
      }
    }
    if (DAT_80347e60 != (code *)0x0) {
      (*DAT_80347e60)(param_1);
    }
    uVar1 = *param_1;
    if ((uVar1 & 0x80) == 0) {
      uVar2 = param_1[1];
      if ((uVar2 != 0) && ((uVar1 & 8) == 0)) {
        if (*(int *)*DAT_80347e88 != 0) {
          FUN_80295eb8(uVar2);
        }
        (**(code **)(PTR_DAT_80346a18 + 0xc))(uVar2);
      }
      FUN_802960fc();
    }
    else if ((param_1[1] != 0) && ((uVar1 & 8) == 0)) {
      (**(code **)(PTR_DAT_80346a18 + 0xc))();
    }
    if ((DAT_80347e90 != 0) && (DAT_80347e78 != 0)) {
      *param_1 = local_58;
      param_1[1] = local_54;
      param_1[2] = local_50;
      param_1[3] = local_4c;
      param_1[4] = local_48;
      param_1[5] = local_44;
      param_1[6] = local_40;
      param_1[7] = local_3c;
      param_1[8] = local_38;
      param_1[9] = local_34;
      param_1[10] = local_30;
      param_1[0xb] = local_2c;
      param_1[0xc] = local_28;
      param_1[0xd] = local_24;
    }
    if (param_1[0xb] != 0) {
      FUN_80296130();
    }
    matrix_pop();
    param_1 = (uint *)param_1[0xc];
  } while (param_1 != (uint *)0x0);
  return;
}

/* 8029638c FUN_8029638c - 152 bytes, called from 4 places: FUN_80293544 */
void FUN_8029638c(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  DAT_80347e90 = param_4;
  if (param_4 != 0) {
    FUN_802956f0(param_4);
  }
  *(undefined4 *)(PTR_DAT_80346a18 + 0xc) = param_6;
  if (param_5 == 0) {
    FUN_80295738(param_3);
  }
  else {
    FUN_80296090(0);
    FUN_802960a8(param_2,param_5);
    FUN_80296130(param_3);
  }
  return;
}

/* 80296424 FUN_80296424 - 604 bytes, called from 1 place: FUN_802967f4 */
void FUN_80296424(double param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  byte *pbVar3;
  byte *pbVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;

  uVar6 = (int)param_5 >> 0x10;
  fVar5 = (float)(1.0 - param_1);
  param_5 = param_5 & 0xffff;
  pfVar7 = param_2;
  do {
    if ((uVar6 & 1) != 0) {
      if ((uVar6 & 0x10) != 0) {
        *pfVar7 = *param_3 * fVar5 + (float)((double)*param_4 * param_1);
        pfVar7[1] = param_3[1] * fVar5 + (float)((double)param_4[1] * param_1);
        pfVar1 = param_4 + 2;
        param_4 = param_4 + 3;
        pfVar2 = param_3 + 2;
        param_3 = param_3 + 3;
        pfVar7[2] = *pfVar2 * fVar5 + (float)((double)*pfVar1 * param_1);
      }
      pfVar7 = pfVar7 + 3;
    }
    if ((uVar6 & 2) != 0) {
      if ((uVar6 & 0x20) != 0) {
        *pfVar7 = *param_3 * fVar5 + (float)((double)*param_4 * param_1);
        pfVar7[1] = param_3[1] * fVar5 + (float)((double)param_4[1] * param_1);
        pfVar1 = param_4 + 2;
        param_4 = param_4 + 3;
        pfVar2 = param_3 + 2;
        param_3 = param_3 + 3;
        pfVar7[2] = *pfVar2 * fVar5 + (float)((double)*pfVar1 * param_1);
      }
      pfVar7 = pfVar7 + 3;
    }
    if ((uVar6 & 4) != 0) {
      if ((uVar6 & 0x40) != 0) {
        *(char *)pfVar7 =
             (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)param_3) -
                                4503599627370496.0) * fVar5 +
                        (float)((double)(float)((double)CONCAT44(0x43300000,(uint)*(byte *)param_4)
                                               - 4503599627370496.0) * param_1));
        *(char *)((int)pfVar7 + 1) =
             (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_3 + 1)) -
                                4503599627370496.0) * fVar5 +
                        (float)((double)(float)((double)CONCAT44(0x43300000,
                                                                 (uint)*(byte *)((int)param_4 + 1))
                                               - 4503599627370496.0) * param_1));
        *(char *)((int)pfVar7 + 2) =
             (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_3 + 2)) -
                                4503599627370496.0) * fVar5 +
                        (float)((double)(float)((double)CONCAT44(0x43300000,
                                                                 (uint)*(byte *)((int)param_4 + 2))
                                               - 4503599627370496.0) * param_1));
        pbVar3 = (byte *)((int)param_4 + 3);
        param_4 = param_4 + 1;
        pbVar4 = (byte *)((int)param_3 + 3);
        param_3 = param_3 + 1;
        *(char *)((int)pfVar7 + 3) =
             (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*pbVar4) - 4503599627370496.0) *
                         fVar5 + (float)((double)(float)((double)CONCAT44(0x43300000,(uint)*pbVar3)
                                                        - 4503599627370496.0) * param_1));
      }
      pfVar7 = pfVar7 + 1;
    }
    if ((uVar6 & 8) != 0) {
      pfVar7 = pfVar7 + 1;
    }
    param_5 = param_5 - 1;
  } while (param_5 != 0);
  FUN_80232e64(param_2,(int)pfVar7 - (int)param_2);
  return;
}

/* 80296680 FUN_80296680 - 368 bytes, called from 1 place: FUN_80295eb8 */
void FUN_80296680(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(*DAT_80347e80 +
                  *(int *)(DAT_80347e84 + *(int *)(DAT_80347e88 + 0x18) * 0x10 + 4) * 8);
  puVar3 = *(undefined2 **)(iVar5 + (uint)*(ushort *)(*(int *)(DAT_80347e88 + 0x10) + 6) * 4);
  switch(param_2) {
  case 0x22:
    uVar6 = 1;
    break;
  case 0x23:
    uVar6 = 5;
    break;
  case 0x24:
    uVar6 = 9;
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    switchD_802966f8::default();
    return;
  case 0x29:
    uVar6 = 3;
    break;
  case 0x2a:
    uVar6 = 7;
    break;
  case 0x2b:
    uVar6 = 0xb;
    break;
  case 0x2c:
    uVar6 = 0xb;
    break;
  default:
    goto code_r0x8029680c;
  }
  uVar1 = *puVar3;
  puVar4 = puVar3 + 2;
  uVar2 = puVar3[1] & 0xff;
  if (uVar2 == 0x2a) {
    FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x70);
    return;
  }
  if (uVar2 < 0x2a) {
    if (uVar2 == 0x23) {
      FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x50);
      return;
    }
    if (uVar2 < 0x23) {
      if (uVar2 < 0x22) {
        switchD_802966f8::default();
        return;
      }
      FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x10);
      return;
    }
    if (uVar2 < 0x29) {
      switchD_802966f8::default();
      return;
    }
    FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x30);
    return;
  }
  if (uVar2 == 0x81) {
    FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x60);
    return;
  }
  if (uVar2 < 0x81) {
    if (uVar2 < 0x80) {
      switchD_802966f8::default();
      return;
    }
    FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x20);
    return;
  }
  if (uVar2 < 0x83) {
    FUN_802967f4(param_1,puVar4,uVar1,iVar5,uVar6 | 0x40);
    return;
  }
code_r0x8029680c:
  return;
}

/* 802967f0 default - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void switchD_802966f8::default(void)

{
  return;
}

/* 802967f4 FUN_802967f4 - 24 bytes, called from 7 places: FUN_80296680
 *   Wrapper: just calls FUN_80296424.
 */
void FUN_802967f4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int in_r0;

  FUN_80296424((double)*(float *)(param_7 + 0xc),param_1,param_2,param_6 + 4,
               param_3 / in_r0 | param_5 << 0x10);
  return;
}

/* 8029680c default - 16 bytes, called from 4 places: FUN_80296680
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void switchD_802966f8::default(void)

{
  return;
}

/* 8029681c FUN_8029681c - 156 bytes, called from 1 place: FUN_800cb1d0
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_8029681c(double param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  FUN_8024e638((int)(param_1 * 12.0),0);
  do {
    GXBegin(0xb8,0,1);
    puVar1 = param_2 + 2;
    param_3 = param_3 + -1;
    puVar2 = param_2 + 1;
    uVar3 = *param_2;
    param_2 = param_2 + 3;
    DAT_cc008000 = uVar3;
    DAT_cc008000 = *puVar2;
    DAT_cc008000 = *puVar1;
  } while (param_3 != 0);
  return;
}

/* 802968b8 FUN_802968b8 - 4 bytes, called from 1 place: FUN_800cb1d0
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802968b8(void)

{
  return;
}

/* 802968bc FUN_802968bc - 92 bytes, called from 1 place: FUN_800cb1d0 */
void FUN_802968bc(undefined4 param_1)

{
  undefined4 local_8;
  undefined4 local_4;

  local_4 = CONCAT13((char)((uint)param_1 >> 0x10),
                     CONCAT12((char)((uint)param_1 >> 8),
                              (short)CONCAT31((int3)param_1,(char)((uint)param_1 >> 0x18))));
  FUN_8029cb1c();
  FUN_8029b248(5,1);
  local_8 = local_4;
  FUN_8024f9a8(4,&local_8);
  return;
}

/* 80296918 FUN_80296918 - 540 bytes, called from 1 place: FUN_80055f0c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin, matrix_transform_point.
 */
void FUN_80296918(double param_1,double param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  longlong local_c8;
  int local_c0;
  int local_bc;
  int local_b8;

  if (param_1 == param_2) {
    FUN_8029cb1c();
    local_c8 = (longlong)(int)(param_2 * 12.0);
    FUN_8024e638((int)(param_2 * 12.0),5);
    do {
      GXBegin(0xb8,0,1);
      puVar1 = param_3 + 2;
      param_4 = param_4 + -1;
      puVar2 = param_3 + 1;
      uVar7 = *param_3;
      param_3 = param_3 + 3;
      DAT_cc008000 = uVar7;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      DAT_cc008000 = 0;
      DAT_cc008000 = 0;
    } while (param_4 != 0);
  }
  else {
    FUN_8029c93c();
    local_c0 = -0x33ff0000;
    local_bc = -0x33ff0000;
    local_b8 = -0x33ff0000;
    do {
      matrix_transform_point(0,param_3,&local_d8);
      uVar7 = local_d0;
      fVar5 = (float)((double)local_d8 - param_2);
      fVar3 = (float)((double)local_d8 + param_2);
      fVar4 = (float)((double)local_d4 + param_2);
      param_3 = param_3 + 3;
      fVar6 = (float)((double)local_d4 - param_2);
      GXBegin(0x80,0,4);
      DAT_cc008000 = fVar5;
      param_4 = param_4 + -1;
      DAT_cc008000 = fVar4;
      DAT_cc008000 = uVar7;
      DAT_cc008000 = 0;
      DAT_cc008000 = 0;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = fVar6;
      DAT_cc008000 = uVar7;
      DAT_cc008000 = 0;
      DAT_cc008000 = 0x3f800000;
      DAT_cc008000 = fVar3;
      DAT_cc008000 = fVar6;
      DAT_cc008000 = uVar7;
      DAT_cc008000 = 0x3f800000;
      DAT_cc008000 = 0x3f800000;
      DAT_cc008000 = fVar3;
      DAT_cc008000 = fVar4;
      *(undefined4 *)(local_c0 + -0x8000) = uVar7;
      *(undefined4 *)(local_bc + -0x8000) = 0x3f800000;
      *(undefined4 *)(local_b8 + -0x8000) = 0;
    } while (param_4 != 0);
  }
  return;
}

/* 80296b34 FUN_80296b34 - 44 bytes, called from 1 place: FUN_80055f0c
 *   Wrapper: just calls FUN_8024e680.
 */
void FUN_80296b34(void)

{
  FUN_8024e680(0,0,0);
  return;
}

/* 80296b60 FUN_80296b60 - 132 bytes, called from 1 place: FUN_80055f0c */
void FUN_80296b60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18 [5];

  DAT_80347e98 = CONCAT22((short)((uint)param_2 >> 8),
                          CONCAT11((char)param_2,(char)((uint)param_2 >> 0x18)));
  FUN_8029b248(2,param_3);
  local_18[0] = DAT_80347e98;
  FUN_8024f9a8(4,local_18);
  FUN_8024e680(0,0,1);
  FUN_80298fe4(param_1);
  return;
}

/* 80296be4 FUN_80296be4 - 28 bytes, called from 1 place: FUN_801e4c2c */
void FUN_80296be4(double param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  DAT_803457bc = (float)param_1;
  DAT_803457ae = param_2;
  DAT_803457b0 = param_3;
  DAT_803457b2 = param_4;
  return;
}

/* 80296c00 FUN_80296c00 - 88 bytes, called from 2 places: FUN_801dc62c, FUN_801dcb28 */
void FUN_80296c00(undefined4 param_1)

{
  undefined4 local_8 [2];

  DAT_80347f00._2_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 0x18));
  DAT_80347f00 = CONCAT22((short)((uint)param_1 >> 8),DAT_80347f00._2_2_);
  local_8[0] = DAT_80347f00;
  FUN_8024eee8(local_8,0xffffff);
  return;
}

/* 80296c58 FUN_80296c58 - 84 bytes, called from 2 places: FUN_80290a60 */
void FUN_80296c58(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  DAT_803457ca = param_1;
  DAT_803457cc = param_2;
  DAT_803457ce = param_3;
  DAT_803457d0 = param_4;
  FUN_80251a58(param_1,param_2,param_3,param_4);
  return;
}

/* 80296cac FUN_80296cac - 284 bytes, called from 28 places: FUN_80009e5c, FUN_8010c404, FUN_8010c978, FUN_8011b820, FUN_8011d548, ...
 *   Same function in the Dreamcast version: FUN_8c25ac28.
 */
void FUN_80296cac(int param_1,int param_2)

{
  undefined4 local_48 [12];

  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 6;
  local_48[3] = 2;
  local_48[4] = 7;
  local_48[5] = 3;
  local_48[6] = 5;
  local_48[7] = 3;
  local_48[8] = 4;
  local_48[9] = 2;
  local_48[10] = 1;
  local_48[0xb] = 0;
  DAT_803457ca = 1;
  DAT_803457d0 = 5;
  if (param_2 == 0) {
    DAT_803457cc = 5;
    DAT_803457ce = 4;
  }
  else if (param_2 == 1) {
    DAT_803457ce = 5;
    DAT_803457cc = 4;
  }
  else if (param_1 == 0) {
    DAT_803457cc = (undefined2)local_48[param_2];
  }
  else {
    DAT_803457ce = (undefined2)local_48[param_2];
  }
  FUN_80251a58(1,DAT_803457cc,DAT_803457ce,5);
  return;
}

/* 80296dc8 FUN_80296dc8 - 132 bytes, called from 6 places: FUN_80047214, FUN_8016a0b0, FUN_8019d678
 *   Same function in the Dreamcast version: FUN_8c25ab78.
 */
void FUN_80296dc8(int param_1)

{
  DAT_803457f0 = 0xffffffff;
  if (param_1 == 0x40000) {
    DAT_803457c6 = 2;
    return;
  }
  if (0x3ffff < param_1) {
    if (param_1 == 0x60000) {
      DAT_803457c6 = 2;
      DAT_803457c8 = 2;
      return;
    }
    return;
  }
  if (param_1 == 0x20000) {
    DAT_803457c8 = 2;
    return;
  }
  if (0x1ffff < param_1) {
    return;
  }
  if (param_1 == 0) {
    DAT_803457c6 = 1;
    DAT_803457c8 = 1;
    return;
  }
  return;
}

/* 80296e4c FUN_80296e4c - 136 bytes, called from 14 places: FUN_80047214, FUN_800a816c, FUN_800a9d24, FUN_800b1108, FUN_800b522c, ...
 *   Same function in the Dreamcast version: FUN_8c25ab14.
 */
void FUN_80296e4c(int param_1)

{
  DAT_803457f0 = 0xffffffff;
  if (param_1 == 0x10000) {
    DAT_803457c6 = 0;
    return;
  }
  if (0xffff < param_1) {
    if (param_1 == 0x18000) {
      DAT_803457c6 = 0;
      DAT_803457c8 = 0;
      return;
    }
    return;
  }
  if (param_1 == 0x8000) {
    DAT_803457c8 = 0;
    return;
  }
  if (0x7fff < param_1) {
    return;
  }
  if (param_1 == 0) {
    DAT_803457c6 = 1;
    DAT_803457c8 = 1;
    return;
  }
  return;
}

/* 80296ed4 FUN_80296ed4 - 24 bytes, called from 18 places: FUN_800b0fd0, FUN_800b522c, FUN_800b8028, FUN_800d59cc, FUN_8011ce6c, ... */
void FUN_80296ed4(undefined2 param_1)

{
  DAT_803457c0 = param_1;
  DAT_803457f0 = 0xffffffff;
  return;
}

/* 80296eec FUN_80296eec - 60 bytes, called from 67 places: FUN_80055f0c, FUN_800a2830, eff_smoke2, FUN_800b304c, FUN_800b3340, ... */
void FUN_80296eec(ushort param_1,undefined2 param_2,ushort param_3)

{
  DAT_803457a8 = param_1;
  DAT_803457aa = param_2;
  DAT_803457ac = param_3;
  FUN_80251b04(param_1 & 0xff,param_2,param_3 & 0xff);
  return;
}

/* 80296f28 FUN_80296f28 - 32 bytes, called from 7 places: FUN_800d2048, FUN_800d208c, FUN_800d20fc, FUN_800d2140, FUN_801e1f3c, ... */
void FUN_80296f28(void)

{
  DAT_80347f74 = 0xffffffff;
  DAT_80347f68 = 0xffffffff;
  DAT_80347f6c = 2;
  DAT_80347f70 = 5;
  return;
}

/* 80296f48 FUN_80296f48 - 36 bytes, called from 1 place: FUN_801dc420
 *   Uses: OSGetTick.
 */
void FUN_80296f48(void)

{
  DAT_80347f08 = OSGetTick();
  return;
}

/* 80296f6c FUN_80296f6c - 52 bytes, called from 1 place: FUN_801dcb28
 *   Uses: OSGetTick.
 */
void FUN_80296f6c(void)

{
  DAT_80347f04 = OSGetTick();
  DAT_80347ef8 = 0;
  DAT_80347ef4 = 0;
  DAT_80347ef0 = 0;
  return;
}

/* 80296fa0 FUN_80296fa0 - 256 bytes, called from 1 place: FUN_802970a0 */
void FUN_80296fa0(void)

{
  DAT_80345894 = 0x3f800000;
  DAT_80345898 = 0x3f800000;
  DAT_8034589c = 0x3f800000;
  DAT_80345890 = 0x43fa0000;
  DAT_80345878 = 0x43fa0000;
  DAT_8034587c = 0xc3fa0000;
  DAT_80345888 = 0x3b03126f;
  DAT_8034588c = 0xbb03126f;
  DAT_80345850 = 0x476a6000;
  DAT_80345854 = 0x3f800000;
  DAT_80347eec = 0;
  DAT_80347e60 = 0;
  DAT_80347ed8 = 0x37800080;
  DAT_80347f30 = 0x3f800000;
  DAT_80347f34 = 0;
  DAT_803457ec = 0;
  DAT_803457f0 = 0xffffffff;
  DAT_803457f4 = 0xffffffff;
  DAT_803457c0 = 0;
  DAT_803457c2 = 0;
  DAT_803457c4 = 1;
  DAT_803457c6 = 1;
  DAT_803457c8 = 1;
  DAT_803457a8 = 1;
  DAT_803457aa = 3;
  DAT_803457ac = 1;
  DAT_803457b4 = 0x3f800000;
  DAT_803457b8 = 0x42c80000;
  DAT_803457bc = 0;
  DAT_803457ae = 0;
  DAT_803457b0 = 0;
  DAT_803457b2 = 0;
  DAT_803457ca = 1;
  DAT_803457cc = 4;
  DAT_803457ce = 5;
  DAT_803457d0 = 5;
  DAT_803457d2 = 0;
  DAT_80347f6c = 2;
  DAT_80347f70 = 5;
  return;
}

/* 802970a0 FUN_802970a0 - 1004 bytes, called from 1 place: FUN_801dc62c
 *   Uses: PSMTXIdentity, PSMTXConcat, PSMTXTrans.
 */
void FUN_802970a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined1 auStack_58 [48];
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  FUN_80296fa0();
  DAT_80347f44 = param_2;
  DAT_80347f48 = param_3;
  DAT_80347ec0 = FUN_80298e78(0);
  DAT_80347f38 = 0;
  DAT_80347eb8 = 0x18;
  DAT_80347f18 = 0;
  DAT_80347f1c = 0;
  DAT_80347f20 = 0;
  DAT_80347f10 = (uint)*(ushort *)(param_1 + 4);
  local_28 = 0x43300000;
  DAT_803458a0 = (float)((double)CONCAT44(0x43300000,DAT_80347f10) - 4503599627370496.0);
  local_20 = 0x43300000;
  DAT_80347f0c = (uint)*(ushort *)(param_1 + 6);
  DAT_803458a4 = (float)((double)CONCAT44(0x43300000,DAT_80347f0c) - 4503599627370496.0);
  if (*(char *)(param_1 + 0x19) != '\0') {
    DAT_80347eb8 = 0x10;
  }
  DAT_80347ebc = 0;
  uStack_24 = DAT_80347f10;
  uStack_1c = DAT_80347f0c;
  DAT_80347f14 = FUN_8023f704();
  DAT_80346a30 = 0x40;
  DAT_80346a34 = 4;
  DAT_80347f3c = 0;
  DAT_80346a20 = 1;
  DAT_80346a24 = 2;
  DAT_80346a28 = 0x42;
  DAT_80347f40 = 0x44;
  FUN_802506fc(&DAT_80345bc0,0xc0000,1);
  iVar4 = 2;
  FUN_802506fc(&DAT_80345bd0,0xc2000,0x10);
  puVar2 = &DAT_80345be0;
  iVar3 = 0xc4000;
  for (iVar1 = 0; iVar1 < DAT_80346a30; iVar1 = iVar1 + 1) {
    FUN_802506fc(puVar2,iVar3,1);
    iVar3 = iVar3 + 0x200;
    puVar2 = puVar2 + 0x10;
    iVar4 = iVar4 + 1;
  }
  puVar2 = &DAT_80345bc0 + iVar4 * 0x10;
  for (iVar1 = 0; iVar1 < DAT_80346a34; iVar1 = iVar1 + 1) {
    FUN_802506fc(puVar2,iVar3,0x10);
    iVar3 = iVar3 + 0x2000;
    puVar2 = puVar2 + 0x10;
  }
  FUN_802508ac(FUN_80299758);
  PSMTXIdentity(&DAT_803464d0);
  FUN_80238fe8(0x3ff0000000000000,0xbff0000000000000,0x3ff0000000000000,auStack_58);
  PSMTXConcat(&DAT_803464d0,auStack_58,&DAT_803464d0);
  DAT_80347f28 = 100.0;
  DAT_80347f2c = 0.0;
  PSMTXTrans(-(double)(DAT_803458a0 * 0.5),-(double)(DAT_803458a4 * 0.5),0xc059000000000000,
               auStack_58);
  PSMTXConcat(&DAT_803464d0,auStack_58,&DAT_803464d0);
  FUN_8023930c((double)(DAT_803458a4 * 0.5),-(double)(DAT_803458a4 * 0.5),
               -(double)(DAT_803458a0 * 0.5),(double)(DAT_803458a0 * 0.5),(double)DAT_80347f2c,
               (double)DAT_80347f28,&DAT_803463c0);
  FUN_80238fe8(0x3fe0000000000000,0xbfe0000000000000,0,&DAT_803464a0);
  PSMTXTrans(0x3fe0000000000000,0x3fe0000000000000,0x3ff0000000000000,auStack_58);
  PSMTXConcat(auStack_58,&DAT_803464a0,&DAT_803464a0);
  DAT_80345880 = DAT_803458a0 * 0.5;
  DAT_80345884 = DAT_803458a4 * 0.5;
  DAT_803457e4 = DAT_803458a0 - 1.0;
  DAT_803457e8 = DAT_803458a4 - 1.0;
  DAT_8034585c = 0.0 - DAT_80345880;
  DAT_80345858 = DAT_803457e4 - DAT_80345880;
  DAT_80345860 = DAT_803457e8 - DAT_80345884;
  DAT_80345864 = 0.0 - DAT_80345884;
  DAT_80345868 = 0;
  DAT_8034586c = 0;
  DAT_803457dc = 0;
  DAT_803457e0 = 0;
  DAT_80345870 = DAT_803457e4;
  DAT_80345874 = DAT_803457e8;
  FUN_8029cbd0();
  dVar5 = (double)DAT_80345854;
  DAT_80347f38 = 1;
  FUN_80239270((double)(float)(dVar5 * (double)(DAT_80345864 * DAT_8034588c)),
               (double)(float)(dVar5 * (double)(DAT_80345860 * DAT_8034588c)),
               (double)(float)(dVar5 * (double)(DAT_8034585c * DAT_80345888)),
               (double)(float)(dVar5 * (double)(DAT_80345858 * DAT_80345888)),dVar5,
               (double)DAT_80345850,&DAT_80346400);
  FUN_8029cf7c(0,0,0,0);
  FUN_8024ddac(1,8);
  return;
}

/* 8029748c FUN_8029748c - 40 bytes, called from 1 place: FUN_80291c44
 *   Wrapper: just calls memcpy_.
 */
void FUN_8029748c(undefined4 param_1)

{
  memcpy_(param_1,DAT_80347eb4,0x30);
  return;
}

/* 802974b4 FUN_802974b4 - 44 bytes, called from 1 place: FUN_80288de4
 *   Wrapper: just calls memcpy_.
 */
void FUN_802974b4(undefined4 param_1)

{
  memcpy_(DAT_80347eb4,param_1,0x30);
  return;
}

/* 802974e0 FUN_802974e0 - 4 bytes, called from 7 places: FUN_8011e250, FUN_8011e72c, FUN_80156da0, FUN_80156e54
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802974e0(void)

{
  return;
}

/* 802974e4 FUN_802974e4 - 32 bytes, called from 2 places: FUN_8028b880
 *   Wrapper: just calls FUN_80291978.
 */
void FUN_802974e4(void)

{
  FUN_80291978();
  return;
}

/* 80297504 FUN_80297504 - 84 bytes, called from 6 places: FUN_802926a4, FUN_802927cc
 *   Uses: sin_angle, cos_angle.
 */
void FUN_80297504(undefined4 param_1,float *param_2,float *param_3)

{
  double dVar1;

  dVar1 = (double)sin_angle();
  *param_2 = (float)dVar1;
  dVar1 = (double)cos_angle(param_1);
  *param_3 = (float)dVar1;
  return;
}

/* 80297558 FUN_80297558 - 416 bytes, called from 4 places: FUN_80007640, FUN_8000775c, FUN_8000785c, FUN_800079ac */
undefined4 FUN_80297558(int *param_1,int param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_18 [3];

  iVar3 = *param_1;
  iVar5 = iVar3 + param_2 * 0xc;
  uVar1 = *(uint *)(iVar5 + 4);
  if (((uVar1 & 0x10000) == 0) || (param_2 == 0)) {
    if ((uVar1 & 0x800000) == 0) {
      if ((uVar1 & 0x1000000) == 0) {
        *param_3 = 0xffffffff;
        *param_4 = *(uint *)(iVar5 + 8) >> 0x1a;
      }
      else {
        *param_3 = *(uint *)(iVar5 + 8) & 0x3ffffff;
        *param_4 = *(uint *)(iVar5 + 8) >> 0x1a;
      }
    }
    else {
      *param_3 = *(uint *)(iVar5 + 8);
      *param_4 = 0xffffffff;
    }
    uVar2 = 0;
  }
  else {
    *param_4 = *(uint *)(iVar5 + 8) >> 0x1a;
    iVar4 = *(int *)(iVar3 + (param_2 + -1) * 0xc + 8);
    *param_3 = **(uint **)(iVar4 + 0xc);
    iVar3 = FUN_802981b8(*param_3,*param_4);
    if (iVar3 < 0) {
      iVar3 = FUN_80298210(local_18,0);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      *(int *)(iVar5 + 8) = local_18[0];
      *(uint *)(local_18[0] + 8) = *param_4;
      *(undefined4 *)(local_18[0] + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(local_18[0] + 0x10) = 1;
      *(int *)(*(int *)(local_18[0] + 0xc) + 0x44) =
           *(int *)(*(int *)(local_18[0] + 0xc) + 0x44) + 1;
      *(undefined4 *)(local_18[0] + 0x14) = *(undefined4 *)(iVar4 + 0x14);
      FUN_80297e3c(local_18[0]);
    }
    else {
      iVar3 = DAT_80347ed4 + iVar3 * 0x18;
      *(int *)(iVar5 + 8) = iVar3;
      *(int *)(*(int *)(iVar3 + 0xc) + 0x44) = *(int *)(*(int *)(iVar3 + 0xc) + 0x44) + 1;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* 802976f8 FUN_802976f8 - 268 bytes, called from 3 places: FUN_80297804, FUN_8029cf7c */
undefined4 FUN_802976f8(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  *param_1 = param_4 & 0xff;
  param_1[3] = param_2;
  uVar2 = 0;
  param_1[4] = param_3;
  param_1[6] = 0;
  param_1[2] = 0;
  if ((param_4 & 0x100) != 0) {
    uVar2 = 0x80000000;
  }
  if ((param_4 & 0x200) != 0) {
    uVar2 = uVar2 | 0x8000;
  }
  if ((param_4 & 0x400) != 0) {
    uVar2 = uVar2 | 0x1000000;
  }
  if ((param_4 & 0x800) != 0) {
    uVar2 = uVar2 | 0x40000000;
    if ((param_4 & 0x1000) != 0) {
      param_1[2] = 1;
    }
    if ((param_4 & 0x2000) != 0) {
      param_1[2] = 2;
    }
  }
  param_1[6] = uVar2;
  iVar3 = 0;
  if ((param_1[6] & 0x40000000) != 0) {
    uVar2 = *param_1;
    if (uVar2 == 9) {
      iVar3 = 0x200;
    }
    else if (((int)uVar2 < 9) && (7 < (int)uVar2)) {
      iVar3 = 0x20;
    }
  }
  iVar1 = FUN_8024fbac(param_1[3] & 0xffff,param_1[4] & 0xffff,*param_1,param_1[6] >> 0x1f,100);
  param_1[5] = iVar1 + iVar3;
  return 0;
}

/* 80297804 FUN_80297804 - 96 bytes, called from 1 place: FUN_8029873c */
int FUN_80297804(int param_1)

{
  int iVar1;

  iVar1 = FUN_802976f8();
  if ((iVar1 == 0) &&
     (iVar1 = FUN_80299500(0,*(undefined4 *)(param_1 + 0x14),param_1 + 0x1c), iVar1 == 3)) {
    FUN_802994b0(3);
  }
  return iVar1;
}

/* 80297864 FUN_80297864 - 144 bytes, called from 1 place: FUN_800e23b0 */
int FUN_80297864(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*DAT_803457ec + param_1 * 0xc + 8);
  FUN_80298e48();
  iVar1 = FUN_8029954c(param_2,*(int *)(iVar2 + 0xc) + 4);
  iVar2 = 1;
  if (iVar1 != 0) {
    iVar2 = -1;
  }
  if (iVar2 < 0) {
    DAT_803457f8 = param_1;
  }
  return iVar2;
}

/* 802978f4 FUN_802978f4 - 196 bytes, called from 4 places: FUN_8011ce6c, FUN_80226efc, FUN_8022745c, FUN_802275a4 */
int FUN_802978f4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  iVar3 = 1;
  iVar2 = 0;
  while( true ) {
    if ((uint)param_1[1] <= uVar4) break;
    if ((*(uint *)(*param_1 + iVar2 + 4) & 0x200000) != 0) {
      iVar1 = FUN_80297ac0(*(undefined4 *)(*param_1 + iVar2 + 8));
      if ((iVar1 < 0) && (iVar3 != -1)) {
        iVar3 = -1;
        DAT_803457f8 = uVar4;
      }
      *(uint *)(*param_1 + iVar2 + 4) = *(uint *)(*param_1 + iVar2 + 4) & 0xffdfffff;
      *(undefined4 *)(*param_1 + iVar2 + 8) = 0;
    }
    iVar2 = iVar2 + 0xc;
    uVar4 = uVar4 + 1;
  }
  return iVar3;
}

/* 802979b8 FUN_802979b8 - 264 bytes, called from 3 places: FUN_80228014, FUN_802281bc, FUN_80299058
 *   Same function in the Dreamcast version: FUN_8c03cc78.
 */
void FUN_802979b8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  piVar2 = DAT_80347ecc;
  for (iVar3 = 0; iVar3 < DAT_80347ec8; iVar3 = iVar3 + 1) {
    if (*piVar2 != -1) {
      FUN_8029959c(piVar2 + 1);
    }
    *piVar2 = -1;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[8] = 0;
    piVar2 = piVar2 + 0x12;
  }
  puVar1 = DAT_80347ed4;
  for (iVar3 = 0; iVar3 < DAT_80347ed0; iVar3 = iVar3 + 1) {
    puVar1[2] = 0xffffffff;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1 = puVar1 + 6;
  }
  DAT_80347ec4 = 0;
  DAT_803457f0 = 0xffffffff;
  return;
}

/* 80297ac0 FUN_80297ac0 - 156 bytes, called from 3 places: FUN_802978f4, FUN_80297b5c, FUN_80298bcc */
undefined4 FUN_80297ac0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (0 < *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
    if (0 < iVar2) {
      *(int *)(*(int *)(param_1 + 0xc) + 0x44) = iVar2 + -1;
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x44) == 0) {
        FUN_8029959c(*(int *)(param_1 + 0xc) + 4);
        DAT_803457f0 = 0xffffffff;
      }
    }
    FUN_80298144(param_1);
    uVar1 = 1;
  }
  return uVar1;
}

/* 80297b5c FUN_80297b5c - 124 bytes, called from 3 places: FUN_800b016c, FUN_800b0900, FUN_80227d5c
 *   Same function in the Dreamcast version: FUN_8c25d60c.
 */
int FUN_80297b5c(undefined4 param_1)

{
  int iVar1;

  FUN_80298e48();
  iVar1 = FUN_802982f0(param_1);
  if (iVar1 < 0) {
    iVar1 = -1;
    DAT_80345800 = 1;
    DAT_803457fc = param_1;
  }
  else {
    iVar1 = FUN_80297ac0(DAT_80347ed4 + iVar1 * 0x18);
    if (iVar1 < 0) {
      DAT_803457fc = param_1;
    }
  }
  return iVar1;
}

/* 80297bd8 FUN_80297bd8 - 232 bytes, called from 2 places: FUN_8011d2d8 */
void FUN_80297bd8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80298e48();
  iVar1 = *(int *)(*(int *)(*DAT_803457ec + param_1 * 0xc + 8) + 0xc);
  if (((*(uint *)(iVar1 + 0x1c) & 0x80000000) == 0) || (param_3 == 0)) {
    iVar1 = FUN_80298694(iVar1 + 4,param_2);
    if (iVar1 != 0) {
      iVar1 = -1;
      DAT_80345800 = 8;
      goto LAB_80297c94;
    }
  }
  else {
    iVar1 = FUN_802995cc(iVar1 + 4,param_2,param_3);
    if (iVar1 != 0) {
      iVar1 = -1;
      DAT_80345800 = 8;
      goto LAB_80297c94;
    }
  }
  iVar1 = 1;
LAB_80297c94:
  if (iVar1 < 0) {
    DAT_803457f8 = param_1;
  }
  return;
}

/* 80297cc0 FUN_80297cc0 - 228 bytes, called from 3 places: FUN_800e23b0, FUN_800e2924 */
void FUN_80297cc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_80298e48();
  iVar1 = FUN_802986c8(*(int *)(*(int *)(*DAT_803457ec + param_1 * 0xc + 8) + 0xc) + 4,param_2,
                       param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    if (iVar1 == 7) {
      DAT_80345800 = 8;
    }
    else if ((iVar1 < 7) && (iVar1 == 4)) {
      DAT_80345800 = 4;
    }
    iVar1 = -1;
  }
  if (iVar1 < 0) {
    DAT_803457f8 = param_1;
  }
  return;
}

/* 80297da4 FUN_80297da4 - 16 bytes, called from 4 places: FUN_800b016c, FUN_8011d2d8, FUN_80227068, FUN_80227d5c */
void FUN_80297da4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = param_3;
  return;
}

/* 80297db4 FUN_80297db4 - 20 bytes, called from 4 places: FUN_800b016c, FUN_8011d2d8, FUN_80227068, FUN_80227d5c */
void FUN_80297db4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[1] = param_3;
  return;
}

/* 80297dc8 FUN_80297dc8 - 116 bytes, called from 33 places: FUN_800331cc, FUN_800333a0, FUN_80090404, FUN_800af780, FUN_800af8f8, ... */
undefined4 FUN_80297dc8(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar1 = FUN_802982f0();
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = DAT_80347ed4 + iVar1 * 0x18;
    piVar3 = *(int **)(iVar4 + 0xc);
    iVar1 = *piVar3;
    if (DAT_803457f0 != iVar1) {
      DAT_803457f4 = *(undefined4 *)(iVar4 + 8);
      DAT_803457f0 = iVar1;
      FUN_8029976c(piVar3 + 1,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* 80297e3c FUN_80297e3c - 464 bytes, called from 4 places: FUN_80227268, FUN_80297558, FUN_80298a04, FUN_80298cac */
void FUN_80297e3c(uint *param_1,undefined4 param_2,uint param_3)

{
  int in_r0;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1[3];
  iVar2 = *(int *)(uVar4 + 0x10);
  if (iVar2 == 8) {
    in_r0 = 0;
  }
  else if (iVar2 == 0x10) {
    in_r0 = 1;
  }
  else if (iVar2 == 0x20) {
    in_r0 = 2;
  }
  else if (iVar2 == 0x40) {
    in_r0 = 3;
  }
  else if (iVar2 == 0x80) {
    in_r0 = 4;
  }
  else if (iVar2 == 0x100) {
    in_r0 = 5;
  }
  else if (iVar2 == 0x200) {
    in_r0 = 6;
  }
  else if (iVar2 == 0x400) {
    in_r0 = 7;
  }
  iVar2 = *(int *)(uVar4 + 0x14);
  if (iVar2 == 8) {
    param_3 = 0;
  }
  else if (iVar2 == 0x10) {
    param_3 = 1;
  }
  else if (iVar2 == 0x20) {
    param_3 = 2;
  }
  else if (iVar2 == 0x40) {
    param_3 = 3;
  }
  else if (iVar2 == 0x80) {
    param_3 = 4;
  }
  else if (iVar2 == 0x100) {
    param_3 = 5;
  }
  else if (iVar2 == 0x200) {
    param_3 = 6;
  }
  else if (iVar2 == 0x400) {
    param_3 = 7;
  }
  *param_1 = in_r0 << 3 | param_3;
  uVar3 = *(uint *)(uVar4 + 0x1c);
  uVar1 = *(uint *)(uVar4 + 4) >> 0x10 & 0xff00;
  uVar4 = (uVar3 & 0x10) << 0x15 |
          (~(uVar3 & 4) & 4) << 0x18 |
          uVar3 << 0x1f | (uVar3 & 8) << 0x1b | *(uint *)(uVar4 + 0xc) & 0x39800000 |
          *(uint *)(uVar4 + 0x20) >> 3;
  if (uVar1 == 0x1300) {
LAB_80297fec:
    uVar4 = (param_1[2] & 0x3f) << 0x15 | uVar4 & 0xf81fffff;
  }
  else {
    if (uVar1 < 0x1300) {
      if (uVar1 != 0x700) {
        if (uVar1 < 0x700) {
          if ((uVar1 != 0x600) && ((0x5ff < uVar1 || (uVar1 != 0x500)))) goto LAB_80298004;
          goto LAB_80297fec;
        }
        if (uVar1 != 0x800) goto LAB_80298004;
      }
    }
    else if (uVar1 != 0x1500) {
      if (uVar1 < 0x1500) {
        if (uVar1 != 0x1400) goto LAB_80298004;
        goto LAB_80297fec;
      }
      if (uVar1 != 0x1600) goto LAB_80298004;
    }
    uVar4 = (param_1[2] & 0x30) << 0x15 | uVar4 & 0xf81fffff;
  }
LAB_80298004:
  param_1[1] = uVar4;
  return;
}

/* 8029800c FUN_8029800c - 40 bytes, called from 2 places: FUN_80298a04, FUN_80298cac */
undefined4 FUN_8029800c(byte param_1)

{
  if ((param_1 < 0xb) && (7 < param_1)) {
    return 1;
  }
  return 0;
}

/* 80298034 FUN_80298034 - 272 bytes, called from 2 places: FUN_800079ac
 *   Uses: strcpy_, strcmp_.
 */
void FUN_80298034(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_18 [12];

  iVar2 = FUN_8025f1d8(param_2);
  if (iVar2 < 5) {
    local_18[0] = 0;
  }
  else {
    strcpy_(local_18,iVar2 + param_2 + -4);
    for (pbVar3 = local_18; bVar1 = *pbVar3, bVar1 != 0; pbVar3 = pbVar3 + 1) {
      if (bVar1 == 0xff) {
        bVar1 = 0xff;
      }
      else {
        bVar1 = (&DAT_802fc2a8)[bVar1];
      }
      *pbVar3 = bVar1;
    }
  }
  if (local_18[0] == 0x2e) {
    iVar2 = strcmp_(local_18,param_3);
    if (iVar2 == 0) {
      strcpy_(param_1,param_2);
    }
    else {
      strcpy_(param_1,param_2);
      FUN_8025f0b0(param_1,param_3);
    }
  }
  else {
    strcpy_(param_1,param_2);
    FUN_8025f0b0(param_1,param_3);
  }
  return;
}

/* 80298144 FUN_80298144 - 116 bytes, called from 1 place: FUN_80297ac0 */
void FUN_80298144(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)param_1[3];
  if ((int)puVar1[0x11] < 1) {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    DAT_80347ec4 = DAT_80347ec4 + -1;
  }
  if ((int)param_1[4] < 1) {
    param_1[2] = 0xffffffff;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    return;
  }
  return;
}

/* 802981b8 FUN_802981b8 - 88 bytes, called from 2 places: FUN_80297558, FUN_80298cac */
int FUN_802981b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  iVar2 = DAT_80347ed4;
  iVar3 = DAT_80347ed0;
  if (0 < DAT_80347ed0) {
    do {
      if (((*(int *)(iVar2 + 8) == param_2) && (*(int **)(iVar2 + 0xc) != (int *)0x0)) &&
         (**(int **)(iVar2 + 0xc) == param_1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return -1;
}

/* 80298210 FUN_80298210 - 224 bytes, called from 5 places: FUN_80007640, FUN_80227268, FUN_80297558, FUN_80298a04, FUN_80298cac */
int FUN_80298210(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  *param_1 = 0;
  iVar4 = DAT_80347ed4;
  iVar3 = DAT_80347ed0;
  if (0 < DAT_80347ed0) {
    do {
      if (*(int *)(iVar4 + 0xc) == 0) {
        *param_1 = iVar4;
        param_5 = iVar1;
        break;
      }
      iVar4 = iVar4 + 0x18;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*param_1 == 0) {
    DAT_80345800 = 7;
    return -1;
  }
  if (param_2 == (int *)0x0) {
    return param_5;
  }
  *param_2 = 0;
  piVar2 = DAT_80347ecc;
  iVar4 = DAT_80347ec8;
  if (0 < DAT_80347ec8) {
    do {
      if (*piVar2 == -1) {
        *param_2 = (int)piVar2;
        break;
      }
      piVar2 = piVar2 + 0x12;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (*param_2 == 0) {
    DAT_80345800 = 7;
    return -1;
  }
  return param_5;
}

/* 802982f0 FUN_802982f0 - 76 bytes, called from 3 places: FUN_80297b5c, FUN_80297dc8, FUN_80298cac */
int FUN_802982f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar1 = DAT_80347ed4;
  iVar3 = DAT_80347ed0;
  if (0 < DAT_80347ed0) {
    do {
      if ((*(int **)(iVar1 + 0xc) != (int *)0x0) && (param_1 == **(int **)(iVar1 + 0xc))) {
        return iVar2;
      }
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return -1;
}

/* 8029833c FUN_8029833c - 520 bytes, called from 1 place: FUN_80299078 */
void FUN_8029833c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  DAT_80347ec8 = param_2;
  DAT_80347ecc = param_1;
  if (0 < param_2) {
    if ((8 < param_2) && (uVar3 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
      do {
        *param_1 = 0xffffffff;
        iVar2 = iVar2 + 8;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0xffffffff;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x1a] = 0;
        param_1[0x23] = 0;
        param_1[0x24] = 0xffffffff;
        param_1[0x25] = 0;
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        param_1[0x28] = 0;
        param_1[0x29] = 0;
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        param_1[0x2c] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0xffffffff;
        param_1[0x37] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x3a] = 0;
        param_1[0x3b] = 0;
        param_1[0x3c] = 0;
        param_1[0x3d] = 0;
        param_1[0x3e] = 0;
        param_1[0x47] = 0;
        param_1[0x48] = 0xffffffff;
        param_1[0x49] = 0;
        param_1[0x4a] = 0;
        param_1[0x4b] = 0;
        param_1[0x4c] = 0;
        param_1[0x4d] = 0;
        param_1[0x4e] = 0;
        param_1[0x4f] = 0;
        param_1[0x50] = 0;
        param_1[0x59] = 0;
        param_1[0x5a] = 0xffffffff;
        param_1[0x5b] = 0;
        param_1[0x5c] = 0;
        param_1[0x5d] = 0;
        param_1[0x5e] = 0;
        param_1[0x5f] = 0;
        param_1[0x60] = 0;
        param_1[0x61] = 0;
        param_1[0x62] = 0;
        param_1[0x6b] = 0;
        param_1[0x6c] = 0xffffffff;
        param_1[0x6d] = 0;
        param_1[0x6e] = 0;
        param_1[0x6f] = 0;
        param_1[0x70] = 0;
        param_1[0x71] = 0;
        param_1[0x72] = 0;
        param_1[0x73] = 0;
        param_1[0x74] = 0;
        param_1[0x7d] = 0;
        param_1[0x7e] = 0xffffffff;
        param_1[0x7f] = 0;
        param_1[0x80] = 0;
        param_1[0x81] = 0;
        param_1[0x82] = 0;
        param_1[0x83] = 0;
        param_1[0x84] = 0;
        param_1[0x85] = 0;
        param_1[0x86] = 0;
        param_1[0x8f] = 0;
        param_1 = param_1 + 0x90;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    iVar1 = param_2 - iVar2;
    if (iVar2 < param_2) {
      do {
        *param_1 = 0xffffffff;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[0x11] = 0;
        param_1 = param_1 + 0x12;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

/* 80298544 FUN_80298544 - 336 bytes, called from 1 place: FUN_80299078 */
void FUN_80298544(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  DAT_80347ed4 = param_1;
  iVar2 = 0;
  DAT_80347ed0 = param_2;
  if (param_2 < 1) {
    return;
  }
  if ((8 < param_2) && (uVar3 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
    do {
      *param_1 = 0;
      iVar2 = iVar2 + 8;
      param_1[1] = 0;
      param_1[2] = 0xffffffff;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0xffffffff;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0xffffffff;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0xffffffff;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0xffffffff;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      param_1[0x20] = 0xffffffff;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0xffffffff;
      param_1[0x27] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0xffffffff;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1 = param_1 + 0x30;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar1 = param_2 - iVar2;
  if (param_2 <= iVar2) {
    return;
  }
  do {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1 = param_1 + 6;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

/* 80298694 FUN_80298694 - 52 bytes, called from 1 place: FUN_80297bd8 */
undefined4 FUN_80298694(int param_1,undefined4 param_2)

{
  FUN_802994b8(*(undefined4 *)(param_1 + 0x1c),param_2,*(undefined4 *)(param_1 + 0x14),0);
  return 0;
}

/* 802986c8 FUN_802986c8 - 56 bytes, called from 2 places: FUN_80297cc0, FUN_80298bf8 */
undefined4 FUN_802986c8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_802994b8(param_3 + *(int *)(param_1 + 0x1c),param_2,param_4,0);
  return 0;
}

/* 80298700 FUN_80298700 - 60 bytes, called from 2 places: FUN_80226dc4, FUN_802280d4 */
undefined4 FUN_80298700(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_8029959c(*(int *)(param_1 + 0xc) + 4);
  uVar1 = 1;
  if (iVar2 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 8029873c FUN_8029873c - 92 bytes, called from 2 places: FUN_80227268, FUN_80298a04 */
undefined4 FUN_8029873c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80297804(*(int *)(param_1 + 0xc) + 4,*(undefined2 *)(param_2 + 1),
                       *(undefined2 *)((int)param_2 + 6),*param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
    DAT_80345800 = 6;
  }
  return uVar2;
}

/* 80298798 FUN_80298798 - 620 bytes, called from 3 places: FUN_8000785c, FUN_800079ac */
uint * FUN_80298798(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;

  if (param_2 != (uint *)0x0) {
    *param_2 = 0xffffffff;
  }
  do {
    uVar1 = *param_3;
    uVar1 = uVar1 << 0x18 | (uVar1 & 0xff00) << 8 | uVar1 >> 0x18 | uVar1 >> 8 & 0xff00;
    if (uVar1 == 0x54525650) {
      FUN_802ac710(param_1,param_3 + 2,8);
      uVar5 = *param_1;
      param_3 = param_3 + 4;
      *param_1 = uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 | uVar5 >> 0x18;
      *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8;
      *(ushort *)((int)param_1 + 6) =
           *(ushort *)((int)param_1 + 6) >> 8 | *(ushort *)((int)param_1 + 6) << 8;
    }
    else if ((int)uVar1 < 0x54525650) {
      if (uVar1 == 0x54525647) {
        FUN_802ac710(param_1,param_3 + 2,8);
        param_3 = param_3 + 4;
      }
      else {
        if ((0x54525646 < (int)uVar1) || (uVar1 != 0x47424958)) {
          DAT_80345800 = 4;
          return (uint *)0x0;
        }
        uVar2 = 0;
        uVar5 = param_3[5] + 0x18 >> 2;
        if (uVar5 != 0) {
          puVar7 = param_3;
          if ((8 < uVar5) && (uVar8 = uVar5 - 1 >> 3, uVar5 != 8)) {
            do {
              uVar6 = *puVar7;
              uVar2 = uVar2 + 8;
              *puVar7 = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 | uVar6 >> 0x18;
              uVar6 = puVar7[1];
              puVar7[1] = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 |
                          uVar6 >> 0x18;
              uVar6 = puVar7[2];
              puVar7[2] = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 |
                          uVar6 >> 0x18;
              uVar6 = puVar7[3];
              puVar7[3] = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 |
                          uVar6 >> 0x18;
              uVar6 = puVar7[4];
              puVar7[4] = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 |
                          uVar6 >> 0x18;
              uVar6 = puVar7[5];
              puVar7[5] = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 |
                          uVar6 >> 0x18;
              uVar6 = puVar7[6];
              puVar7[6] = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 |
                          uVar6 >> 0x18;
              puVar3 = puVar7 + 7;
              uVar6 = puVar7[7];
              puVar7 = puVar7 + 8;
              *puVar3 = uVar6 << 0x18 | (uVar6 & 0xff00) << 8 | uVar6 >> 8 & 0xff00 | uVar6 >> 0x18;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          iVar4 = uVar5 - uVar2;
          if (uVar2 < uVar5) {
            do {
              uVar5 = *puVar7;
              *puVar7 = uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 | uVar5 >> 0x18;
              puVar7 = puVar7 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
        }
      }
    }
    else if (uVar1 == 0x58494347) {
      uVar5 = param_3[1];
      if (param_2 != (uint *)0x0) {
        *param_2 = param_3[2];
      }
      param_3 = (uint *)((int)(param_3 + 2) +
                        (uVar5 << 0x18 |
                        (uVar5 & 0xff00) << 8 | uVar5 >> 0x18 & 0xfc | uVar5 >> 8 & 0xff00));
    }
    else {
      if (0x58494346 < (int)uVar1) {
        DAT_80345800 = 4;
        return (uint *)0x0;
      }
      if (uVar1 != 0x58494247) {
        DAT_80345800 = 4;
        return (uint *)0x0;
      }
      uVar5 = param_3[1];
      if (param_2 != (uint *)0x0) {
        uVar2 = param_3[2];
        *param_2 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
      }
      param_3 = (uint *)((int)(param_3 + 2) +
                        (uVar5 << 0x18 |
                        (uVar5 & 0xff00) << 8 | uVar5 >> 0x18 & 0xfc | uVar5 >> 8 & 0xff00));
    }
    if ((uVar1 == 0x54525650) || (uVar1 == 0x54525647)) {
      return param_3;
    }
  } while( true );
}

/* 80298a04 FUN_80298a04 - 456 bytes, called from 3 places: FUN_8000775c, FUN_8000785c, FUN_800079ac */
undefined4
FUN_80298a04(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24 [2];

  iVar1 = FUN_80298cac(param_3,param_4,*param_5,param_6);
  if (iVar1 == 0) {
    iVar1 = FUN_80298210(&local_28,local_24);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      *(undefined4 *)(local_28 + 0xc) = local_24[0];
      iVar2 = FUN_8029873c(local_28,param_5);
      if (iVar2 == 1) {
        if (param_3 != -1) {
          **(int **)(local_28 + 0xc) = param_3;
        }
        iVar2 = FUN_8029800c(*param_5);
        if (iVar2 == 0) {
          *(undefined4 *)(local_28 + 8) = 0xffffffff;
        }
        else {
          *(undefined4 *)(local_28 + 8) = param_4;
        }
        FUN_80297e3c(local_28);
        *(undefined4 *)(local_28 + 0x10) = 1;
        *(undefined4 *)(*(int *)(local_28 + 0xc) + 0x44) = 1;
        DAT_80347ec4 = DAT_80347ec4 + 1;
      }
      else {
        iVar1 = -1;
        *(undefined4 *)(local_28 + 0xc) = 0;
      }
    }
    *param_6 = iVar1;
    if (*param_6 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
      *(int *)(*param_1 + param_2 * 0xc + 8) = DAT_80347ed4 + *param_6 * 0x18;
      iVar1 = *param_1 + param_2 * 0xc;
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x200000;
    }
  }
  else {
    if (iVar1 < 0) {
      if (-2 < iVar1) {
        return 0xffffffff;
      }
    }
    else if (iVar1 < 2) {
      *(int *)(*param_1 + param_2 * 0xc + 8) = DAT_80347ed4 + *param_6 * 0x18;
      iVar1 = *param_1 + param_2 * 0xc;
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x200000;
      return 1;
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* 80298bcc FUN_80298bcc - 44 bytes, called from 2 places: FUN_8000785c, FUN_800079ac
 *   Wrapper: just calls FUN_80297ac0.
 */
void FUN_80298bcc(int param_1)

{
  FUN_80297ac0(DAT_80347ed4 + param_1 * 0x18);
  return;
}

/* 80298bf8 FUN_80298bf8 - 128 bytes, called from 1 place: FUN_8000785c */
undefined4 FUN_80298bf8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(DAT_80347ed4 + param_1 * 0x18 + 0xc);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    DAT_80345800 = 1;
  }
  else {
    iVar1 = FUN_802986c8(iVar1 + 4,param_2,0,*(undefined4 *)(iVar1 + 0x18));
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xffffffff;
      DAT_80345800 = 8;
    }
  }
  return uVar2;
}

/* 80298c78 FUN_80298c78 - 52 bytes, called from 1 place: FUN_80007640 */
void FUN_80298c78(int *param_1,int param_2,int param_3)

{
  int iVar1;

  *(int *)(*param_1 + param_2 * 0xc + 8) = DAT_80347ed4 + param_3 * 0x18;
  iVar1 = *param_1 + param_2 * 0xc;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x200000;
  return;
}

/* 80298cac FUN_80298cac - 412 bytes, called from 2 places: FUN_80007640, FUN_80298a04 */
undefined4 FUN_80298cac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18 [2];

  iVar1 = FUN_802982f0();
  iVar2 = FUN_8029800c(param_3);
  if (iVar2 == 0) {
    *param_4 = iVar1;
    if (iVar1 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
      iVar2 = DAT_80347ed4 + iVar1 * 0x18;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      iVar1 = *(int *)(DAT_80347ed4 + iVar1 * 0x18 + 0xc);
      *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + 1;
    }
  }
  else if (iVar1 < 0) {
    uVar3 = 0;
    *param_4 = -1;
  }
  else {
    iVar2 = FUN_802981b8(param_1,param_2);
    if (iVar2 < 0) {
      iVar2 = FUN_80298210(local_18,0);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        *(undefined4 *)(local_18[0] + 8) = param_2;
        *(undefined4 *)(local_18[0] + 0xc) = *(undefined4 *)(DAT_80347ed4 + iVar1 * 0x18 + 0xc);
        *(int *)(*(int *)(local_18[0] + 0xc) + 0x44) =
             *(int *)(*(int *)(local_18[0] + 0xc) + 0x44) + 1;
        *(undefined4 *)(local_18[0] + 0x10) = 1;
        *(undefined4 *)(local_18[0] + 0x14) = *(undefined4 *)(DAT_80347ed4 + iVar1 * 0x18 + 0x14);
        FUN_80297e3c(local_18[0]);
        *param_4 = iVar2;
        uVar3 = 1;
      }
    }
    else {
      *param_4 = iVar2;
      uVar3 = 1;
      iVar1 = DAT_80347ed4 + iVar2 * 0x18;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      iVar1 = *(int *)(DAT_80347ed4 + iVar2 * 0x18 + 0xc);
      *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + 1;
    }
  }
  return uVar3;
}

/* 80298e48 FUN_80298e48 - 36 bytes, called from 8 places: FUN_80007640, FUN_8000775c, FUN_8000785c, FUN_800079ac, FUN_80297864, ... */
void FUN_80298e48(void)

{
  DAT_803457f8 = 0xffffffff;
  DAT_803457fc = 0xffffffff;
  DAT_80345800 = 0;
  DAT_80345804 = 0;
  DAT_80345808 = 0;
  return;
}

/* 80298e6c FUN_80298e6c - 12 bytes, called from 1 place: FUN_800b016c */
undefined4 * FUN_80298e6c(void)

{
  return &DAT_803457f8;
}

/* 80298e78 FUN_80298e78 - 88 bytes, called from 1 place: FUN_802970a0 */
undefined4 FUN_80298e78(int param_1)

{
  undefined4 local_18;
  undefined4 local_14 [4];

  if (param_1 == 2) {
    local_18 = DAT_80347ec0;
  }
  else {
    FUN_80299744(local_14,&local_18);
    if (param_1 == 0) {
      local_18 = local_14[0];
    }
    else {
    }
  }
  return local_18;
}

/* 80298ed0 FUN_80298ed0 - 276 bytes, called from 3 places: FUN_800af8f8, FUN_8011d2d8, FUN_80226d14 */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_80298ed0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;

  if (param_1 < (uint)DAT_803457ec[1]) {
    puVar3 = &DAT_80345aa0;
    iVar2 = 0;
    do {
      FUN_80250744(puVar3);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x24;
    } while (iVar2 < 8);
    uVar1 = 0;
    DAT_803457f0 = 0xffffffff;
    DAT_803457f4 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 80298fe4 FUN_80298fe4 - 92 bytes, called from 49 places: FUN_80005d98, FUN_800354dc, FUN_8009076c, FUN_800a1ba4, FUN_800a1eb0, ...
 *   Same function in the Dreamcast version: FUN_8c25de26.
 */
undefined4 FUN_80298fe4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(*DAT_803457ec + param_1 * 0xc + 8);
  puVar1 = *(undefined4 **)(iVar2 + 0xc);
  DAT_803457f0 = *puVar1;
  DAT_803457f4 = *(undefined4 *)(iVar2 + 8);
  FUN_8029976c(puVar1 + 1,0);
  return 1;
}

/* 80299040 FUN_80299040 - 24 bytes, called from 134 places: FUN_80005d98, FUN_8000e258, FUN_8000e664, FUN_8000e968, FUN_8000ede4, ... */
undefined4 FUN_80299040(undefined4 param_1)

{
  DAT_803457ec = param_1;
  return 1;
}

/* 80299058 FUN_80299058 - 32 bytes, called from 1 place: FUN_801dc504
 *   Wrapper: just calls FUN_802979b8.
 */
void FUN_80299058(void)

{
  FUN_802979b8();
  return;
}

/* 80299078 FUN_80299078 - 68 bytes, called from 1 place: FUN_801dc62c */
void FUN_80299078(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80298544();
  FUN_8029833c(param_3,param_4);
  return;
}

/* 802990bc FUN_802990bc - 204 bytes, called from 1 place: FUN_8011d2d8 */
void FUN_802990bc(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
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
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  uint uVar15;
  int iVar16;

  iVar12 = 0;
  for (uVar13 = 0; (int)uVar13 < param_3; uVar13 = uVar13 + 1) {
    uVar15 = 0;
    puVar14 = (undefined2 *)(param_2 + iVar12 * 2);
    iVar16 = param_3;
    if (0 < param_3) {
      do {
        uVar3 = uVar15 & 2;
        uVar1 = *puVar14;
        uVar2 = uVar15 & 1;
        puVar14 = puVar14 + 1;
        uVar4 = uVar15 & 4;
        uVar5 = uVar15 & 8;
        uVar6 = uVar15 & 0x10;
        uVar7 = uVar15 & 0x20;
        uVar8 = uVar15 & 0x40;
        uVar9 = uVar15 & 0x80;
        uVar10 = uVar15 & 0x100;
        uVar11 = uVar15 & 0x200;
        uVar15 = uVar15 + 1;
        *(undefined2 *)
         (param_1 +
         ((uVar13 & 0x200) << 9 |
          (uVar13 & 0x100) << 8 |
          (uVar13 & 0x80) << 7 |
          (uVar13 & 0x40) << 6 |
          (uVar13 & 0x20) << 5 |
          (uVar13 & 0x10) << 4 |
          (uVar13 & 8) << 3 | (uVar13 & 4) << 2 | uVar13 & 1 | (uVar13 & 2) << 1 |
         (uVar11 << 9 |
         uVar10 << 8 |
         uVar9 << 7 |
         uVar8 << 6 | uVar7 << 5 | uVar6 << 4 | uVar5 << 3 | uVar4 << 2 | uVar2 | uVar3 << 1) << 1)
         * 2) = uVar1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
    iVar12 = iVar12 + param_3;
  }
  FUN_80232e64(param_1,param_3);
  return;
}

/* 80299188 FUN_80299188 - 176 bytes, called from 37 places: FUN_800998f4, FUN_80099f28, FUN_8009a700, FUN_800c6bc0, FUN_800c7058, ... */
void FUN_80299188(double param_1,double param_2)

{
  double dVar1;

  if (-1.0 < param_1) {
    param_1 = -1.0;
  }
  if (-1.0 < param_2) {
    param_2 = -1.0;
  }
  dVar1 = (double)(float)-param_1;
  DAT_80345850 = (float)-param_2;
  DAT_80345854 = (float)-param_1;
  FUN_80239270((double)(float)(dVar1 * (double)(DAT_80345864 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_80345860 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_8034585c * DAT_80345888)),
               (double)(float)(dVar1 * (double)(DAT_80345858 * DAT_80345888)),dVar1,
               (double)(float)-param_2,&DAT_80346400);
  DAT_80347f6c = 2;
  return;
}

/* 80299238 FUN_80299238 - 192 bytes, called from 1 place: FUN_801dc62c */
void FUN_80299238(double param_1,double param_2)

{
  double dVar1;

  DAT_8034589c = (float)(param_2 / param_1);
  DAT_80345898 = (float)param_2;
  dVar1 = (double)DAT_80345854;
  DAT_80345878 = (float)param_1 * DAT_80345890;
  DAT_80345894 = (float)param_1;
  DAT_80345888 = 1.0 / DAT_80345878;
  DAT_8034587c = -((float)param_2 * DAT_80345890);
  DAT_8034588c = 1.0 / DAT_8034587c;
  FUN_80239270((double)(float)(dVar1 * (double)(DAT_80345864 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_80345860 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_8034585c * DAT_80345888)),
               (double)(float)(dVar1 * (double)(DAT_80345858 * DAT_80345888)),dVar1,
               (double)DAT_80345850,&DAT_80346400);
  DAT_80347f6c = 2;
  return;
}

/* 802992f8 FUN_802992f8 - 208 bytes, called from 1 place: FUN_8028baec */
void FUN_802992f8(int param_1)

{
  double dVar1;

  dVar1 = (double)FUN_80291b3c(param_1 / 2);
  DAT_80345890 = DAT_803458a0 / (float)(dVar1 * 2.0);
  DAT_80345878 = DAT_80345894 * DAT_80345890;
  dVar1 = (double)DAT_80345854;
  DAT_80345888 = 1.0 / DAT_80345878;
  DAT_8034587c = -(DAT_80345898 * DAT_80345890);
  DAT_8034588c = 1.0 / DAT_8034587c;
  FUN_80239270((double)(float)(dVar1 * (double)(DAT_80345864 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_80345860 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_8034585c * DAT_80345888)),
               (double)(float)(dVar1 * (double)(DAT_80345858 * DAT_80345888)),dVar1,
               (double)DAT_80345850,&DAT_80346400);
  DAT_80347f6c = 2;
  return;
}

/* 802993c8 FUN_802993c8 - 232 bytes, called from 11 places: FUN_8022bc64, FUN_8022c56c, FUN_8022c9d4, FUN_8022ce28, FUN_8022d384, ... */
void FUN_802993c8(int param_1)

{
  double dVar1;

  DAT_80345890 = *(float *)(param_1 + 0x18);
  DAT_80345878 = DAT_80345894 * DAT_80345890;
  DAT_80345880 = *(float *)(param_1 + 8);
  DAT_8034587c = -(DAT_80345898 * DAT_80345890);
  DAT_80345888 = 1.0 / DAT_80345878;
  DAT_80345884 = *(float *)(param_1 + 0xc);
  dVar1 = (double)DAT_80345854;
  DAT_80345858 = DAT_80345870 - DAT_80345880;
  DAT_8034585c = DAT_80345868 - DAT_80345880;
  DAT_80345864 = DAT_8034586c - DAT_80345884;
  DAT_8034588c = 1.0 / DAT_8034587c;
  DAT_80345860 = DAT_80345874 - DAT_80345884;
  FUN_80239270((double)(float)(dVar1 * (double)(DAT_80345864 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_80345860 * DAT_8034588c)),
               (double)(float)(dVar1 * (double)(DAT_8034585c * DAT_80345888)),
               (double)(float)(dVar1 * (double)(DAT_80345858 * DAT_80345888)),dVar1,
               (double)DAT_80345850,&DAT_80346400);
  DAT_80347f6c = 2;
  return;
}

/* 802994b0 FUN_802994b0 - 8 bytes, called from 1 place: FUN_80297804
 *   Always returns 0.
 */
undefined4 FUN_802994b0(void)

{
  return 0;
}

/* 802994b8 FUN_802994b8 - 72 bytes, called from 2 places: FUN_80298694, FUN_802986c8
 *   Same function in the Dreamcast version: FUN_8c2a6532.
 */
undefined4 FUN_802994b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_802ac710();
  FUN_80232e64(param_1,param_3);
  return 0;
}

/* 80299500 FUN_80299500 - 76 bytes, called from 1 place: FUN_80297804 */
undefined4 FUN_80299500(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80005b50(DAT_80347f44);
  *param_3 = iVar1;
  uVar2 = 3;
  if (*param_3 != 0) {
    uVar2 = 0;
  }
  return uVar2;
}

/* 8029954c FUN_8029954c - 80 bytes, called from 1 place: FUN_80297864 */
undefined4 FUN_8029954c(undefined4 param_1,int param_2)

{
  FUN_802ac710(param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x14));
  FUN_80232e64(param_1,*(undefined4 *)(param_2 + 0x14));
  return 0;
}

/* 8029959c FUN_8029959c - 48 bytes, called from 3 places: FUN_802979b8, FUN_80297ac0, FUN_80298700 */
undefined4 FUN_8029959c(int param_1)

{
  FUN_80005ad8(DAT_80347f44,*(undefined4 *)(param_1 + 0x1c));
  return 0;
}

/* 802995cc FUN_802995cc - 376 bytes, called from 1 place: FUN_80297bd8 */
undefined4 FUN_802995cc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = param_1[3];
  uVar5 = param_1[4];
  uVar3 = (int)uVar6 / param_3;
  uVar4 = *param_1;
  if (uVar3 == 0x20) {
    uVar3 = 5;
  }
  else if ((int)uVar3 < 0x20) {
    if (uVar3 == 4) {
      uVar3 = 2;
    }
    else if ((int)uVar3 < 4) {
      if (uVar3 == 2) {
        uVar3 = 1;
      }
      else if (((int)uVar3 < 2) && (0 < (int)uVar3)) {
        uVar3 = 0;
      }
    }
    else if (uVar3 == 0x10) {
      uVar3 = 4;
    }
    else if (((int)uVar3 < 0x10) && (uVar3 == 8)) {
      uVar3 = 3;
    }
  }
  else if (uVar3 == 0x100) {
    uVar3 = 8;
  }
  else if ((int)uVar3 < 0x100) {
    if (uVar3 == 0x80) {
      uVar3 = 7;
    }
    else if (((int)uVar3 < 0x80) && (uVar3 == 0x40)) {
      uVar3 = 6;
    }
  }
  else if (uVar3 == 0x400) {
    uVar3 = 10;
  }
  else if (((int)uVar3 < 0x400) && (uVar3 == 0x200)) {
    uVar3 = 9;
  }
  iVar1 = FUN_8024fbac(uVar6 & 0xffff,uVar5 & 0xffff,uVar4,1,uVar3 & 0xff);
  iVar2 = FUN_8024fbac(uVar6 & 0xffff,uVar5 & 0xffff,uVar4,1,uVar3 + 1 & 0xff);
  FUN_802ac710(param_1[7] + iVar1,param_2,iVar2 - iVar1);
  FUN_80232e64(param_1[7] + iVar1,iVar2 - iVar1);
  return 0;
}

/* 80299744 FUN_80299744 - 20 bytes, called from 1 place: FUN_80298e78 */
undefined4 FUN_80299744(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  *param_2 = 0;
  return 0;
}

/* 80299758 FUN_80299758 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined * FUN_80299758(int param_1)

{
  return &DAT_80345bc0 + param_1 * 0x10;
}

/* 8029976c FUN_8029976c - 1132 bytes, called from 4 places: FUN_80290a60, FUN_80297dc8, FUN_80298fe4, FUN_8029cf04 */
void FUN_8029976c(uint *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined8 unaff_f31;
  undefined1 auStack_40 [24];

  uVar5 = DAT_80347f3c;
  uVar2 = DAT_80346a20;
  uVar3 = param_1[6];
  iVar1 = -((int)uVar3 >> 0x1f);
  puVar6 = param_1 + 8;
  if ((uVar3 & 0x40000000) == 0) {
    if ((uVar3 & 0x8000) == 0) {
      FUN_8024fdd0(puVar6,param_1[7],param_1[3] & 0xffff,param_1[4] & 0xffff,*param_1 & 0xff,
                   DAT_803457c6,DAT_803457c8);
    }
    else {
      if ((*param_1 & 0xff) == 9) {
        iVar4 = DAT_80346a28 + (DAT_803457f4 >> 4);
      }
      else {
        iVar4 = DAT_80346a24 + DAT_803457f4;
      }
      FUN_80250044(puVar6,param_1[7],param_1[3] & 0xffff,param_1[4] & 0xffff,*param_1 & 0xff,
                   DAT_803457c6,DAT_803457c8,iVar1,iVar4);
    }
  }
  else {
    iVar4 = 0;
    if ((*param_1 & 0xff) == 9) {
      uVar5 = uVar2;
      if (DAT_80346a2c != 0) {
        iVar4 = 0x200;
        FUN_802504f8(auStack_40,param_1[7],param_1[2],0x100);
        FUN_80250540(auStack_40,uVar2);
      }
    }
    else if (DAT_80346a2c != 0) {
      iVar4 = 0x20;
      FUN_802504f8(auStack_40,param_1[7],param_1[2],0x10);
      FUN_80250540(auStack_40,uVar5);
    }
    FUN_80250044(puVar6,param_1[7] + iVar4,param_1[3] & 0xffff,param_1[4] & 0xffff,*param_1 & 0xff,
                 DAT_803457c6,DAT_803457c8,iVar1,uVar5);
  }
  if (iVar1 == 0) {
    unaff_f31 = 0;
  }
  else {
    uVar3 = param_1[3];
    if (uVar3 == 0x80) {
      unaff_f31 = 0x401c000000000000;
    }
    else if ((int)uVar3 < 0x80) {
      if (uVar3 == 0x20) {
        unaff_f31 = 0x4014000000000000;
      }
      else if ((int)uVar3 < 0x20) {
        if (uVar3 == 0x10) {
          unaff_f31 = 0x4010000000000000;
        }
        else if (((int)uVar3 < 0x10) && (uVar3 == 8)) {
          unaff_f31 = 0x4008000000000000;
        }
      }
      else if (uVar3 == 0x40) {
        unaff_f31 = 0x4018000000000000;
      }
    }
    else if (uVar3 == 0x200) {
      unaff_f31 = 0x4022000000000000;
    }
    else if ((int)uVar3 < 0x200) {
      if (uVar3 == 0x100) {
        unaff_f31 = 0x4020000000000000;
      }
    }
    else if (uVar3 == 0x400) {
      unaff_f31 = 0x4024000000000000;
    }
  }
  if (iVar1 == 0) {
    if (DAT_803457c0 == 0x4000) {
      DAT_803457c2 = 0;
      DAT_803457c4 = 0;
    }
    else if (DAT_803457c0 < 0x4000) {
      if (DAT_803457c0 == 0x2000) {
        DAT_803457c2 = 1;
        DAT_803457c4 = 1;
      }
      else if ((DAT_803457c0 < 0x2000) && (DAT_803457c0 == 0)) {
        DAT_803457c2 = 0;
        DAT_803457c4 = 0;
      }
    }
    else if (DAT_803457c0 == 0x6000) {
      DAT_803457c2 = 0;
      DAT_803457c4 = 0;
    }
  }
  else if ((param_1[6] & 0x40000000) == 0) {
    if (DAT_803457c0 == 0x4000) {
      DAT_803457c2 = 4;
      DAT_803457c4 = 1;
    }
    else if (DAT_803457c0 < 0x4000) {
      if (DAT_803457c0 == 0x2000) {
        DAT_803457c2 = 3;
        DAT_803457c4 = 1;
      }
      else if ((DAT_803457c0 < 0x2000) && (DAT_803457c0 == 0)) {
        DAT_803457c2 = 2;
        DAT_803457c4 = 0;
      }
    }
    else if (DAT_803457c0 == 0x6000) {
      DAT_803457c2 = 5;
      DAT_803457c4 = 1;
    }
  }
  else if (DAT_803457c0 == 0x4000) {
    DAT_803457c2 = 2;
    DAT_803457c4 = 1;
  }
  else if (DAT_803457c0 < 0x4000) {
    if (DAT_803457c0 == 0x2000) {
      DAT_803457c2 = 3;
      DAT_803457c4 = 1;
    }
    else if ((DAT_803457c0 < 0x2000) && (DAT_803457c0 == 0)) {
      DAT_803457c2 = 2;
      DAT_803457c4 = 0;
    }
  }
  else if (DAT_803457c0 == 0x6000) {
    DAT_803457c2 = 3;
    DAT_803457c4 = 1;
  }
  FUN_8025008c(0,unaff_f31,(double)DAT_803457bc,puVar6,DAT_803457c2,DAT_803457c4,DAT_803457ae & 0xff
               ,DAT_803457b0 & 0xff,DAT_803457b2);
  FUN_802504a4(puVar6,param_2);
  return;
}

/* 80299bd8 FUN_80299bd8 - 1008 bytes, called from 16 places: FUN_80287610, FUN_8028ad9c, FUN_802a7894, FUN_802a81b4 */
void FUN_80299bd8(int param_1)

{
  if (DAT_803457d2 == 1) {
    param_1 = 0;
  }
  FUN_80251778(5);
  FUN_802515a0(0,0,0,4);
  FUN_802515a0(1,0xff,0xff,4);
  FUN_802515a0(2,0xff,0xff,4);
  FUN_802515a0(3,0xff,0xff,0xff);
  FUN_802515a0(4,0xff,0xff,0xff);
  FUN_80251138(0,0xf,8,10,0xf);
  FUN_802511c0(0,0,0,1,1,0);
  FUN_80251138(1,10,0xf,0xf,0xf);
  FUN_802511c0(1,0,0,1,0,1);
  FUN_80251138(2,10,0xf,0xf,0xf);
  FUN_802511c0(2,0,0,1,1,2);
  FUN_80251138(3,4,0xf,0xf,2);
  FUN_802511c0(3,1,0,0,1,1);
  FUN_80251138(4,2,0xf,0xf,0);
  FUN_802511c0(4,0,0,0,1,0);
  if (param_1 == 0) {
    FUN_8025117c(0,6,7,7,7);
    FUN_80251b38(DAT_80346a40 & 0xff);
    FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
  }
  else {
    FUN_8025117c(0,7,4,5,7);
    FUN_8025117c(1,7,7,7,0);
    FUN_80251228(1,0,0,0,1,0);
    FUN_8025117c(2,7,7,7,0);
    FUN_80251228(2,0,0,0,1,0);
    FUN_8025117c(3,7,7,7,0);
    FUN_80251228(3,0,0,0,1,0);
    FUN_8025117c(4,7,7,7,0);
    FUN_80251228(4,0,0,0,1,0);
    FUN_80251b38(DAT_80347f50 & 0xff);
    FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
  }
  FUN_80251228(0,0,0,0,1,0);
  FUN_8025117c(1,7,7,7,0);
  FUN_80251228(1,0,0,0,1,0);
  FUN_8025117c(2,7,7,7,0);
  FUN_80251228(2,0,0,0,1,0);
  FUN_8025117c(3,7,7,7,0);
  FUN_80251228(3,0,0,0,1,0);
  FUN_8025117c(4,7,7,7,0);
  FUN_80251228(4,0,0,0,1,0);
  return;
}

/* 80299fc8 FUN_80299fc8 - 512 bytes, called from 4 places: FUN_80287610, FUN_8028ad9c, FUN_802a7894, FUN_802a81b4 */
void FUN_80299fc8(void)

{
  FUN_8024da9c(0,1,4,0x3c,0,0x7d);
  FUN_8024da9c(1,1,5,0x3c,0,0x7d);
  FUN_8024dd6c(2);
  FUN_80251778(3);
  FUN_802515a0(0,0,1,0xff);
  FUN_802515a0(1,1,1,0xff);
  FUN_802515a0(2,0xff,0xff,4);
  FUN_80251430(1,2,0,0,1);
  FUN_802513dc(1,0,1);
  FUN_80251138(0,0xf,0xf,0xf,8);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_80251138(1,8,0xf,0xf,0);
  FUN_802511c0(1,0,0,0,1,0);
  FUN_80251138(2,0xf,10,0,0xf);
  FUN_802511c0(2,0,0,1,1,0);
  FUN_8025117c(0,7,7,7,7);
  FUN_80251228(0,0,0,0,1,0);
  FUN_8025117c(1,4,7,7,0);
  FUN_80251228(1,0,0,0,1,0);
  FUN_8025117c(2,7,7,7,0);
  FUN_80251228(2,0,0,0,1,0);
  return;
}

/* 8029a1c8 FUN_8029a1c8 - 208 bytes, called from 8 places: FUN_80287610, FUN_8028ad9c, FUN_802a7894, FUN_802a81b4 */
void FUN_8029a1c8(int param_1)

{
  FUN_802515a0(0,0xff,0xff,4);
  FUN_80251778(1);
  FUN_80251138(0,10,0xf,0xf,0xf);
  FUN_802511c0(0,0,0,1,1,0);
  if (param_1 == 0) {
    FUN_8025117c(0,6,7,7,7);
  }
  else {
    FUN_8025117c(0,5,7,7,7);
  }
  FUN_80251228(0,0,0,0,1,0);
  return;
}

/* 8029a298 FUN_8029a298 - 388 bytes, called from 8 places: FUN_80287f00, FUN_80289390, FUN_802a1374, FUN_802a6398 */
void FUN_8029a298(void)

{
  FUN_8024da9c(0,1,4,0x3c,0,0x7d);
  FUN_8024da9c(1,1,5,0x3c,0,0x7d);
  FUN_8024dd6c(2);
  FUN_80251778(2);
  FUN_802515a0(0,0,1,0xff);
  FUN_802515a0(1,1,1,0xff);
  FUN_80251430(1,2,0,0,1);
  FUN_802513dc(1,0,1);
  FUN_80251138(0,0xf,0xf,0xf,8);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_80251138(1,8,0xf,0xf,0);
  FUN_802511c0(1,0,0,0,1,0);
  FUN_8025117c(0,7,7,7,7);
  FUN_80251228(0,0,0,0,1,0);
  FUN_8025117c(1,4,7,7,0);
  FUN_80251228(1,0,0,0,1,0);
  return;
}

/* 8029a41c FUN_8029a41c - 208 bytes, called from 26 places: FUN_80287f00, FUN_80289390, FUN_802a1374, FUN_802a6398, FUN_802ac31c */
void FUN_8029a41c(int param_1)

{
  FUN_802515a0(0,0xff,0xff,4);
  FUN_80251778(1);
  FUN_80251138(0,10,0xf,0xf,0xf);
  FUN_802511c0(0,0,0,0,1,0);
  if (param_1 == 0) {
    FUN_8025117c(0,6,7,7,7);
  }
  else {
    FUN_8025117c(0,5,7,7,7);
  }
  FUN_80251228(0,0,0,0,1,0);
  return;
}

/* 8029a4ec FUN_8029a4ec - 428 bytes, called from 16 places: FUN_80287f00, FUN_80289390, FUN_802a1374, FUN_802a6398 */
void FUN_8029a4ec(int param_1)

{
  if (DAT_803457d2 == 1) {
    param_1 = 0;
  }
  FUN_80251778(2);
  FUN_802515a0(0,0,0,4);
  FUN_802515a0(1,0xff,0xff,5);
  FUN_80251138(0,0xf,8,10,0xf);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_80251138(1,10,0xf,0xf,0);
  FUN_802511c0(1,0,0,0,1,0);
  if (param_1 == 0) {
    FUN_8025117c(0,6,7,7,7);
    FUN_80251b38(DAT_80346a40 & 0xff);
    FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
  }
  else {
    FUN_8025117c(0,7,4,5,7);
    FUN_80251b38(DAT_80347f50 & 0xff);
    FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
  }
  FUN_80251228(0,0,0,0,1,0);
  FUN_8025117c(1,7,7,7,0);
  FUN_80251228(1,0,0,0,1,0);
  return;
}

/* 8029a698 FUN_8029a698 - 892 bytes, called from 8 places: FUN_80287610, FUN_8028ad9c, FUN_802a7894, FUN_802a81b4 */
void FUN_8029a698(int param_1,int param_2)

{
  if (DAT_803457d2 == 1) {
    param_1 = 0;
  }
  FUN_8024dd6c(3);
  if (param_2 == 0) {
    FUN_8024da9c(0,1,5,0x3c,0,0x7d);
    FUN_8024da9c(1,1,6,0x3c,0,0x7d);
    FUN_8024da9c(2,1,4,0x3c,0,0x7d);
  }
  else {
    FUN_8024da9c(0,1,4,0x3c,0,0x7d);
    FUN_8024da9c(1,1,5,0x3c,0,0x7d);
    FUN_8024da9c(2,0,1,0x1e,0,0x7d);
  }
  FUN_80251778(4);
  FUN_802515a0(0,0,1,0xff);
  FUN_802515a0(1,1,1,0xff);
  FUN_802515a0(2,0xff,0xff,4);
  FUN_802515a0(3,2,0,0xff);
  FUN_80251430(1,2,0,0,1);
  FUN_802513dc(1,0,1);
  FUN_80251138(0,0xf,0xf,0xf,8);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_80251138(1,8,0xf,0xf,0);
  FUN_802511c0(1,0,0,0,1,0);
  FUN_80251138(2,0xf,10,0,0xf);
  FUN_802511c0(2,0,0,1,1,0);
  FUN_80251138(3,0xf,8,0,0xf);
  FUN_802511c0(3,0,0,0,1,0);
  if (param_1 == 0) {
    FUN_80251b38(DAT_80346a40 & 0xff);
    FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
  }
  else {
    FUN_80251b38(DAT_80347f50 & 0xff);
    FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
  }
  FUN_8025117c(0,7,7,7,7);
  FUN_80251228(0,0,0,0,1,0);
  FUN_8025117c(1,4,7,7,0);
  FUN_80251228(1,0,0,0,1,0);
  FUN_8025117c(2,7,7,7,0);
  FUN_80251228(2,0,0,0,1,0);
  FUN_8025117c(3,7,4,0,7);
  FUN_80251228(3,0,0,0,1,0);
  return;
}

/* 8029aa14 FUN_8029aa14 - 304 bytes, called from 16 places: FUN_80287610, FUN_8028ad9c, FUN_802a7894, FUN_802a81b4 */
void FUN_8029aa14(int param_1)

{
  if (DAT_803457d2 == 1) {
    param_1 = 0;
  }
  FUN_80251778(1);
  FUN_802515a0(0,0,0,4);
  FUN_80251138(0,0xf,8,10,0xf);
  FUN_802511c0(0,0,0,1,1,0);
  if (param_1 == 0) {
    FUN_8025117c(0,6,7,7,7);
    FUN_80251b38(DAT_80346a40 & 0xff);
    FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
  }
  else {
    FUN_8025117c(0,7,4,5,7);
    FUN_80251b38(DAT_80347f50 & 0xff);
    FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
  }
  FUN_80251228(0,0,0,0,1,0);
  return;
}

/* 8029ab44 FUN_8029ab44 - 756 bytes, called from 16 places: FUN_80287f00, FUN_80289390, FUN_802a1374, FUN_802a6398 */
void FUN_8029ab44(int param_1,int param_2)

{
  if (DAT_803457d2 == 1) {
    param_1 = 0;
  }
  if (param_2 == 0) {
    FUN_8024da9c(0,1,5,0x3c,0,0x7d);
    FUN_8024da9c(1,1,6,0x3c,0,0x7d);
    FUN_8024da9c(2,1,4,0x3c,0,0x7d);
  }
  else {
    FUN_8024da9c(0,1,4,0x3c,0,0x7d);
    FUN_8024da9c(1,1,5,0x3c,0,0x7d);
    FUN_8024da9c(2,0,1,0x1e,0,0x7d);
  }
  FUN_8024dd6c(3);
  FUN_80251778(3);
  FUN_802515a0(0,0,1,0xff);
  FUN_802515a0(1,1,1,0xff);
  FUN_802515a0(2,2,0,0xff);
  FUN_80251430(1,2,0,0,1);
  FUN_802513dc(1,0,1);
  FUN_80251138(0,0xf,0xf,0xf,8);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_80251138(1,8,0xf,0xf,0);
  FUN_802511c0(1,0,0,0,1,0);
  FUN_80251138(2,0xf,8,0,0xf);
  FUN_802511c0(2,0,0,0,1,0);
  if (param_1 == 0) {
    FUN_80251b38(DAT_80346a40 & 0xff);
    FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
  }
  else {
    FUN_80251b38(DAT_80347f50 & 0xff);
    FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
  }
  FUN_8025117c(0,7,7,7,7);
  FUN_80251228(0,0,0,0,1,0);
  FUN_8025117c(1,4,7,7,0);
  FUN_80251228(1,0,0,0,1,0);
  FUN_8025117c(2,7,4,0,7);
  FUN_80251228(2,0,0,0,1,0);
  return;
}

/* 8029ae38 FUN_8029ae38 - 304 bytes, called from 48 places: FUN_80287f00, FUN_80289390, FUN_802a1374, FUN_802a6398 */
void FUN_8029ae38(int param_1)

{
  if (DAT_803457d2 == 1) {
    param_1 = 0;
  }
  FUN_80251778(1);
  FUN_802515a0(0,0,0,4);
  FUN_80251138(0,0xf,8,10,0xf);
  FUN_802511c0(0,0,0,0,1,0);
  if (param_1 == 0) {
    FUN_8025117c(0,6,7,7,7);
    FUN_80251b38(DAT_80346a40 & 0xff);
    FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
  }
  else {
    FUN_8025117c(0,7,4,5,7);
    FUN_80251b38(DAT_80347f50 & 0xff);
    FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
  }
  FUN_80251228(0,0,0,0,1,0);
  return;
}

/* 8029af68 FUN_8029af68 - 56 bytes, called from 5 places: FUN_8029efd0, FUN_8029f400, FUN_802a2394, FUN_802a24cc, FUN_802ac5e8 */
void FUN_8029af68(undefined4 param_1)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  return;
}

/* 8029afa0 FUN_8029afa0 - 80 bytes, called from 2 places: FUN_8029f2a8, FUN_802a292c */
void FUN_8029afa0(undefined4 param_1,undefined4 param_2)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(0xb,param_2);
  return;
}

/* 8029aff0 FUN_8029aff0 - 104 bytes, called from 10 places: FUN_8029f86c, FUN_8029fffc, FUN_802a04d8, FUN_802a09ac, FUN_802a0fd4, ... */
void FUN_8029aff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(10,param_2);
  FUN_8024cd94(0xb,param_3);
  return;
}

/* 8029b058 FUN_8029b058 - 80 bytes, called from 18 places: FUN_8029ee78, FUN_8029f528, FUN_8029f9f8, FUN_8029fb54, FUN_8029fcb0, ... */
void FUN_8029b058(undefined4 param_1,undefined4 param_2)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(10,param_2);
  return;
}

/* 8029b0a8 FUN_8029b0a8 - 104 bytes, called from 2 places: FUN_8029e850, FUN_802a42dc */
void FUN_8029b0a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(0xb,param_2);
  FUN_8024cd94(0xd,param_3);
  return;
}

/* 8029b110 FUN_8029b110 - 80 bytes, called from 4 places: FUN_8029e40c, FUN_8029ea5c, FUN_802a3b34, FUN_802a3d08 */
void FUN_8029b110(undefined4 param_1,undefined4 param_2)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(0xd,param_2);
  return;
}

/* 8029b160 FUN_8029b160 - 128 bytes, called from 2 places: FUN_8029e1b4, FUN_802a52c4 */
void FUN_8029b160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(10,param_2);
  FUN_8024cd94(0xb,param_3);
  FUN_8024cd94(0xd,param_4);
  return;
}

/* 8029b1e0 FUN_8029b1e0 - 104 bytes, called from 4 places: FUN_8029dcd0, FUN_8029ec1c, FUN_802a49f4, FUN_802a4c20 */
void FUN_8029b1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8024d25c();
  FUN_8024cd94(9,param_1);
  FUN_8024cd94(10,param_2);
  FUN_8024cd94(0xd,param_3);
  return;
}

/* 8029b248 FUN_8029b248 - 5720 bytes, called from 22 places: FUN_8028a058, FUN_8028a26c, FUN_8028a3e0, FUN_8028a418, FUN_8028a6bc, ... */
void FUN_8029b248(int param_1,int param_2)

{
  int iVar1;

  if (DAT_80347f74 == param_1) {
    if (param_1 == 3) {
      FUN_8024da9c(0,1,4,0x3c,0,0x7d);
      FUN_8024d25c();
      FUN_8024cd94(9,1);
      FUN_8024cd94(0xd,1);
      FUN_8024d294(0,9,1,4,0);
      FUN_8024d294(0,0xb,1,5,0);
      FUN_8024d294(0,0xc,1,5,0);
      FUN_8024d294(0,0xd,1,4,0);
      FUN_8024fa9c(2);
      FUN_8024fae0(4,0,1,0,0,0,2);
      FUN_8024fae0(5,0,0,1,0,0,2);
      FUN_8024dd6c(1);
      iVar1 = param_2;
      if (DAT_803457d2 == 1) {
        iVar1 = 0;
      }
      FUN_80251778(2);
      FUN_802515a0(0,0,0,4);
      FUN_802515a0(1,0xff,0xff,5);
      FUN_80251138(0,0xf,8,10,0xf);
      FUN_802511c0(0,0,0,0,1,0);
      FUN_80251138(1,10,0xf,0xf,0);
      FUN_802511c0(1,0,0,0,1,0);
      if (iVar1 == 0) {
        FUN_8025117c(0,6,7,7,7);
        FUN_80251b38(DAT_80346a40 & 0xff);
        FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
      }
      else {
        FUN_8025117c(0,7,4,5,7);
        FUN_80251b38(DAT_80347f50 & 0xff);
        FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
      }
      FUN_80251228(0,0,0,0,1,0);
      FUN_8025117c(1,7,7,7,0);
      FUN_80251228(1,0,0,0,1,0);
    }
    else if (param_1 < 3) {
      if (param_1 == 1) {
        FUN_8024da9c(0,1,4,0x3c,0,0x7d);
        FUN_8024d25c();
        FUN_8024cd94(9,1);
        FUN_8024cd94(0xb,1);
        FUN_8024cd94(0xc,1);
        FUN_8024cd94(0xd,1);
        FUN_8024d294(0,9,1,4,0);
        FUN_8024d294(0,0xb,1,5,0);
        FUN_8024d294(0,0xc,1,5,0);
        FUN_8024d294(0,0xd,1,4,0);
        FUN_8024fa9c(2);
        FUN_8024fae0(4,0,1,1,0,0,2);
        FUN_8024fae0(5,0,1,1,0,0,2);
        FUN_8024dd6c(1);
        iVar1 = param_2;
        if (DAT_803457d2 == 1) {
          iVar1 = 0;
        }
        FUN_80251778(2);
        FUN_802515a0(0,0,0,4);
        FUN_802515a0(1,0xff,0xff,5);
        FUN_80251138(0,0xf,8,10,0xf);
        FUN_802511c0(0,0,0,0,1,0);
        FUN_80251138(1,10,0xf,0xf,0);
        FUN_802511c0(1,0,0,0,1,0);
        if (iVar1 == 0) {
          FUN_8025117c(0,6,7,7,7);
          FUN_80251b38(DAT_80346a40 & 0xff);
          FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
        }
        else {
          FUN_8025117c(0,7,4,5,7);
          FUN_80251b38(DAT_80347f50 & 0xff);
          FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
        }
        FUN_80251228(0,0,0,0,1,0);
        FUN_8025117c(1,7,7,7,0);
        FUN_80251228(1,0,0,0,1,0);
      }
      else if (param_1 < 1) {
        if (-1 < param_1) {
          FUN_8024da9c(0,1,4,0x3c,0,0x7d);
          FUN_8024d25c();
          FUN_8024cd94(9,1);
          FUN_8024cd94(0xb,1);
          FUN_8024cd94(0xd,1);
          FUN_8024d294(0,9,1,4,0);
          FUN_8024d294(0,0xb,1,5,0);
          FUN_8024d294(0,0xd,1,4,0);
          FUN_8024fa9c(1);
          FUN_8024fae0(4,0,1,1,0,0,2);
          FUN_8024dd6c(1);
          iVar1 = param_2;
          if (DAT_803457d2 == 1) {
            iVar1 = 0;
          }
          FUN_80251778(1);
          FUN_802515a0(0,0,0,4);
          FUN_80251138(0,0xf,8,10,0xf);
          FUN_802511c0(0,0,0,0,1,0);
          if (iVar1 == 0) {
            FUN_8025117c(0,6,7,7,7);
            FUN_80251b38(DAT_80346a40 & 0xff);
            FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
          }
          else {
            FUN_8025117c(0,7,4,5,7);
            FUN_80251b38(DAT_80347f50 & 0xff);
            FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
          }
          FUN_80251228(0,0,0,0,1,0);
        }
      }
      else {
        FUN_8024da9c(0,1,4,0x3c,0,0x7d);
        FUN_8024d25c();
        FUN_8024cd94(9,1);
        FUN_8024cd94(0xd,1);
        FUN_8024d294(0,9,1,4,0);
        FUN_8024d294(0,0xb,1,5,0);
        FUN_8024d294(0,0xd,1,4,0);
        FUN_8024fa9c(1);
        FUN_8024fae0(4,0,1,0,0,0,2);
        FUN_8024dd6c(1);
        iVar1 = param_2;
        if (DAT_803457d2 == 1) {
          iVar1 = 0;
        }
        FUN_80251778(1);
        FUN_802515a0(0,0,0,4);
        FUN_80251138(0,0xf,8,10,0xf);
        FUN_802511c0(0,0,0,0,1,0);
        if (iVar1 == 0) {
          FUN_8025117c(0,6,7,7,7);
          FUN_80251b38(DAT_80346a40 & 0xff);
          FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
        }
        else {
          FUN_8025117c(0,7,4,5,7);
          FUN_80251b38(DAT_80347f50 & 0xff);
          FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
        }
        FUN_80251228(0,0,0,0,1,0);
      }
    }
    else if (param_1 == 5) {
      FUN_8024d25c();
      FUN_8024cd94(9,1);
      FUN_8024d294(0,9,1,4,0);
      FUN_8024d294(0,0xb,1,5,0);
      FUN_8024fa9c(1);
      FUN_8024fae0(4,0,1,0,0,0,2);
      FUN_8024dd6c(0);
      FUN_802515a0(0,0xff,0xff,4);
      FUN_80251778(1);
      FUN_80251138(0,10,0xf,0xf,0xf);
      FUN_802511c0(0,0,0,0,1,0);
      if (param_2 == 0) {
        FUN_8025117c(0,6,7,7,7);
      }
      else {
        FUN_8025117c(0,5,7,7,7);
      }
      FUN_80251228(0,0,0,0,1,0);
    }
    else if (param_1 < 5) {
      FUN_8024d25c();
      FUN_8024cd94(9,1);
      FUN_8024cd94(0xb,1);
      FUN_8024d294(0,9,1,4,0);
      FUN_8024d294(0,0xb,1,5,0);
      FUN_8024fa9c(1);
      FUN_8024fae0(4,0,1,1,0,0,2);
      FUN_8024dd6c(0);
      FUN_802515a0(0,0xff,0xff,4);
      FUN_80251778(1);
      FUN_80251138(0,10,0xf,0xf,0xf);
      FUN_802511c0(0,0,0,0,1,0);
      if (param_2 == 0) {
        FUN_8025117c(0,6,7,7,7);
      }
      else {
        FUN_8025117c(0,5,7,7,7);
      }
      FUN_80251228(0,0,0,0,1,0);
    }
  }
  else {
    if (param_1 == 3) {
      FUN_8024da9c(0,1,4,0x3c,0,0x7d);
      FUN_8024d25c();
      FUN_8024cd94(9,1);
      FUN_8024cd94(0xd,1);
      FUN_8024d294(0,9,1,4,0);
      FUN_8024d294(0,0xb,1,5,0);
      FUN_8024d294(0,0xc,1,5,0);
      FUN_8024d294(0,0xd,1,4,0);
      FUN_8024fa9c(2);
      FUN_8024fae0(4,0,1,0,0,0,2);
      FUN_8024fae0(5,0,0,1,0,0,2);
      FUN_8024dd6c(1);
      iVar1 = param_2;
      if (DAT_803457d2 == 1) {
        iVar1 = 0;
      }
      FUN_80251778(2);
      FUN_802515a0(0,0,0,4);
      FUN_802515a0(1,0xff,0xff,5);
      FUN_80251138(0,0xf,8,10,0xf);
      FUN_802511c0(0,0,0,0,1,0);
      FUN_80251138(1,10,0xf,0xf,0);
      FUN_802511c0(1,0,0,0,1,0);
      if (iVar1 == 0) {
        FUN_8025117c(0,6,7,7,7);
        FUN_80251b38(DAT_80346a40 & 0xff);
        FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
      }
      else {
        FUN_8025117c(0,7,4,5,7);
        FUN_80251b38(DAT_80347f50 & 0xff);
        FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
      }
      FUN_80251228(0,0,0,0,1,0);
      FUN_8025117c(1,7,7,7,0);
      FUN_80251228(1,0,0,0,1,0);
    }
    else if (param_1 < 3) {
      if (param_1 == 1) {
        FUN_8024da9c(0,1,4,0x3c,0,0x7d);
        FUN_8024d25c();
        FUN_8024cd94(9,1);
        FUN_8024cd94(0xb,1);
        FUN_8024cd94(0xc,1);
        FUN_8024cd94(0xd,1);
        FUN_8024d294(0,9,1,4,0);
        FUN_8024d294(0,0xb,1,5,0);
        FUN_8024d294(0,0xc,1,5,0);
        FUN_8024d294(0,0xd,1,4,0);
        FUN_8024fa9c(2);
        FUN_8024fae0(4,0,1,1,0,0,2);
        FUN_8024fae0(5,0,1,1,0,0,2);
        FUN_8024dd6c(1);
        iVar1 = param_2;
        if (DAT_803457d2 == 1) {
          iVar1 = 0;
        }
        FUN_80251778(2);
        FUN_802515a0(0,0,0,4);
        FUN_802515a0(1,0xff,0xff,5);
        FUN_80251138(0,0xf,8,10,0xf);
        FUN_802511c0(0,0,0,0,1,0);
        FUN_80251138(1,10,0xf,0xf,0);
        FUN_802511c0(1,0,0,0,1,0);
        if (iVar1 == 0) {
          FUN_8025117c(0,6,7,7,7);
          FUN_80251b38(DAT_80346a40 & 0xff);
          FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
        }
        else {
          FUN_8025117c(0,7,4,5,7);
          FUN_80251b38(DAT_80347f50 & 0xff);
          FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
        }
        FUN_80251228(0,0,0,0,1,0);
        FUN_8025117c(1,7,7,7,0);
        FUN_80251228(1,0,0,0,1,0);
      }
      else if (param_1 < 1) {
        if (-1 < param_1) {
          FUN_8024da9c(0,1,4,0x3c,0,0x7d);
          FUN_8024d25c();
          FUN_8024cd94(9,1);
          FUN_8024cd94(0xb,1);
          FUN_8024cd94(0xd,1);
          FUN_8024d294(0,9,1,4,0);
          FUN_8024d294(0,0xb,1,5,0);
          FUN_8024d294(0,0xd,1,4,0);
          FUN_8024fa9c(1);
          FUN_8024fae0(4,0,1,1,0,0,2);
          FUN_8024dd6c(1);
          iVar1 = param_2;
          if (DAT_803457d2 == 1) {
            iVar1 = 0;
          }
          FUN_80251778(1);
          FUN_802515a0(0,0,0,4);
          FUN_80251138(0,0xf,8,10,0xf);
          FUN_802511c0(0,0,0,0,1,0);
          if (iVar1 == 0) {
            FUN_8025117c(0,6,7,7,7);
            FUN_80251b38(DAT_80346a40 & 0xff);
            FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
          }
          else {
            FUN_8025117c(0,7,4,5,7);
            FUN_80251b38(DAT_80347f50 & 0xff);
            FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
          }
          FUN_80251228(0,0,0,0,1,0);
        }
      }
      else {
        FUN_8024da9c(0,1,4,0x3c,0,0x7d);
        FUN_8024d25c();
        FUN_8024cd94(9,1);
        FUN_8024cd94(0xd,1);
        FUN_8024d294(0,9,1,4,0);
        FUN_8024d294(0,0xb,1,5,0);
        FUN_8024d294(0,0xd,1,4,0);
        FUN_8024fa9c(1);
        FUN_8024fae0(4,0,1,0,0,0,2);
        FUN_8024dd6c(1);
        iVar1 = param_2;
        if (DAT_803457d2 == 1) {
          iVar1 = 0;
        }
        FUN_80251778(1);
        FUN_802515a0(0,0,0,4);
        FUN_80251138(0,0xf,8,10,0xf);
        FUN_802511c0(0,0,0,0,1,0);
        if (iVar1 == 0) {
          FUN_8025117c(0,6,7,7,7);
          FUN_80251b38(DAT_80346a40 & 0xff);
          FUN_802514c8(DAT_80346a44,DAT_80347f5d,DAT_80347f60,DAT_80346a48,DAT_80347f64);
        }
        else {
          FUN_8025117c(0,7,4,5,7);
          FUN_80251b38(DAT_80347f50 & 0xff);
          FUN_802514c8(DAT_80346a38,DAT_80347f54,DAT_80347f58,DAT_80346a3c,DAT_80347f5c);
        }
        FUN_80251228(0,0,0,0,1,0);
      }
    }
    else if (param_1 == 5) {
      FUN_8024d25c();
      FUN_8024cd94(9,1);
      FUN_8024d294(0,9,1,4,0);
      FUN_8024d294(0,0xb,1,5,0);
      FUN_8024fa9c(1);
      FUN_8024fae0(4,0,1,0,0,0,2);
      FUN_8024dd6c(0);
      FUN_802515a0(0,0xff,0xff,4);
      FUN_80251778(1);
      FUN_80251138(0,10,0xf,0xf,0xf);
      FUN_802511c0(0,0,0,0,1,0);
      if (param_2 == 0) {
        FUN_8025117c(0,6,7,7,7);
      }
      else {
        FUN_8025117c(0,5,7,7,7);
      }
      FUN_80251228(0,0,0,0,1,0);
    }
    else if (param_1 < 5) {
      FUN_8024d25c();
      FUN_8024cd94(9,1);
      FUN_8024cd94(0xb,1);
      FUN_8024d294(0,9,1,4,0);
      FUN_8024d294(0,0xb,1,5,0);
      FUN_8024fa9c(1);
      FUN_8024fae0(4,0,1,1,0,0,2);
      FUN_8024dd6c(0);
      FUN_802515a0(0,0xff,0xff,4);
      FUN_80251778(1);
      FUN_80251138(0,10,0xf,0xf,0xf);
      FUN_802511c0(0,0,0,0,1,0);
      if (param_2 == 0) {
        FUN_8025117c(0,6,7,7,7);
      }
      else {
        FUN_8025117c(0,5,7,7,7);
      }
      FUN_80251228(0,0,0,0,1,0);
    }
    DAT_80347f74 = param_1;
  }
  DAT_80347f68 = param_2;
  return;
}

/* 8029c8a0 FUN_8029c8a0 - 156 bytes, called from 4 places: FUN_802873bc, FUN_80287c14, FUN_802890a4, FUN_8028ab48 */
void FUN_8029c8a0(void)

{
  FUN_8029b248(7,1);
  if (DAT_80347f6c != 1) {
    FUN_80251f8c(&DAT_80346400,0);
    DAT_80347f6c = 1;
  }
  if (DAT_80347f70 != 4) {
    FUN_80252100(&DAT_803007c8,3);
    FUN_80252150(&DAT_803007c8,3);
    FUN_802521d8(&DAT_803464a0,0x1e,0);
    FUN_802521a0(3);
    DAT_80347f70 = 4;
  }
  return;
}

/* 8029c93c FUN_8029c93c - 116 bytes, called from 1 place: FUN_80296918
 *   Uses: GXSetCullMode.
 */
void FUN_8029c93c(void)

{
  if (DAT_80347f6c != 1) {
    FUN_80251f8c(&DAT_80346400,0);
    DAT_80347f6c = 1;
  }
  if (DAT_80347f70 != 3) {
    FUN_80252100(&DAT_803007c8,6);
    FUN_802521a0(6);
    GXSetCullMode(0);
    DAT_80347f70 = 3;
  }
  return;
}

/* 8029c9b0 FUN_8029c9b0 - 168 bytes, called from 6 places: FUN_80287f00, FUN_802a6398, FUN_802a81b4
 *   Uses: PSMTXCopy, PSMTXConcat.
 */
void FUN_8029c9b0(int param_1)

{
  undefined1 auStack_78 [64];
  undefined1 auStack_38 [56];

  if (param_1 == 1) {
    PSMTXCopy(DAT_80347eb4,auStack_38);
    FUN_8023930c((double)(DAT_803458a4 * 0.5),-(double)(DAT_803458a4 * 0.5),
                 -(double)(DAT_803458a0 * 0.5),(double)(DAT_803458a0 * 0.5),(double)DAT_80345854,
                 (double)DAT_80345850,auStack_78);
    PSMTXConcat(auStack_78,auStack_38,auStack_38);
    PSMTXConcat(&DAT_80346440,auStack_38,auStack_38);
    FUN_802521d8(auStack_38,0x1e,1);
  }
  return;
}

/* 8029ca58 FUN_8029ca58 - 196 bytes, called from 8 places: FUN_80230fcc, FUN_802a1160, FUN_802a6184, FUN_802a7680, FUN_802a7fa0, ...
 *   Uses: PSMTXConcat.
 */
void FUN_8029ca58(void)

{
  undefined1 auStack_38 [52];

  FUN_8029b248(7,1);
  if (DAT_80347f6c != 1) {
    FUN_80251f8c(&DAT_80346400,0);
    DAT_80347f6c = 1;
  }
  if (DAT_80347f70 != 2) {
    FUN_80252100(DAT_80347eb4,3);
    FUN_80238c7c(DAT_80347eb4,&DAT_80346470);
    FUN_80238c2c(&DAT_80346470,&DAT_80346470);
    FUN_80252150(&DAT_80346470,3);
    PSMTXConcat(&DAT_803464a0,&DAT_80346470,auStack_38);
    FUN_802521d8(auStack_38,0x1e,0);
    FUN_802521a0(3);
    DAT_80347f70 = 2;
  }
  return;
}

/* 8029cb1c FUN_8029cb1c - 88 bytes, called from 12 places: FUN_80289ec8, FUN_8028a3e0, FUN_8028a418, FUN_8028a888, FUN_8028a8c0, ...
 *   Uses: GXSetCullMode.
 */
void FUN_8029cb1c(void)

{
  FUN_80251f8c(&DAT_80346400,0);
  DAT_80347f6c = 1;
  FUN_80252100(DAT_80347eb4,3);
  FUN_802521a0(3);
  GXSetCullMode(0);
  DAT_80347f70 = 1;
  return;
}

/* 8029cb74 FUN_8029cb74 - 92 bytes, called from 12 places: FUN_801e1f3c, FUN_80289b70, FUN_8028a26c, FUN_8028a6bc, FUN_80290a60, ...
 *   Uses: GXSetCullMode.
 */
void FUN_8029cb74(void)

{
  FUN_80251f8c(&DAT_803463c0,1);
  DAT_80347f6c = 0;
  FUN_80252100(&DAT_803464d0,0);
  FUN_802521a0(0);
  GXSetCullMode(0);
  DAT_80347f70 = 0;
  return;
}

/* 8029cbd0 FUN_8029cbd0 - 668 bytes, called from 1 place: FUN_802970a0 */
void FUN_8029cbd0(void)

{
  DAT_80347f74 = 0xffffffff;
  DAT_80347f70 = 0xffffffff;
  DAT_80347f68 = 0xffffffff;
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  FUN_8024d294(0,0xc,1,5,0);
  FUN_8024d294(0,0xd,1,4,0);
  FUN_8024d294(0,0xe,1,4,0);
  FUN_8024d294(2,9,1,4,0);
  FUN_8024d294(2,10,0,4,0);
  FUN_8024d294(2,0xb,1,5,0);
  FUN_8024d294(2,0xc,1,5,0);
  FUN_8024d294(2,0xd,1,3,8);
  FUN_8024d294(3,9,1,4,0);
  FUN_8024d294(3,10,0,4,0);
  FUN_8024d294(3,0xb,1,5,0);
  FUN_8024d294(3,0xc,1,5,0);
  FUN_8024d294(3,0xd,1,3,10);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  FUN_8024d294(4,0xf,1,3,8);
  FUN_8024d294(5,9,1,4,0);
  FUN_8024d294(5,10,0,4,0);
  FUN_8024d294(5,0xd,1,3,10);
  FUN_8024d294(5,0xe,1,3,8);
  FUN_8024d294(5,0xf,1,3,8);
  return;
}

/* 8029ce6c FUN_8029ce6c - 56 bytes, called from 28 places: FUN_800998f4, FUN_800c6bc0, FUN_800dc888, FUN_8010427c, FUN_801089b8, ... */
void FUN_8029ce6c(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,int param_6)

{
  if (param_6 == 0) {
    DAT_80346a44 = param_1;
    DAT_80347f5d = param_2;
    DAT_80347f60 = param_3;
    DAT_80346a48 = param_4;
    DAT_80347f64 = param_5;
    return;
  }
  DAT_80346a38 = param_1;
  DAT_80347f54 = param_2;
  DAT_80347f58 = param_3;
  DAT_80346a3c = param_4;
  DAT_80347f5c = param_5;
  return;
}

/* 8029cea4 FUN_8029cea4 - 28 bytes, called from 16 places: FUN_801cc6bc, FUN_801cd118, FUN_801cd73c, FUN_801cdc68, FUN_801ce1a4, ... */
void FUN_8029cea4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_80346a40 = param_1;
    return;
  }
  DAT_80347f50 = param_1;
  return;
}

/* 8029cec0 FUN_8029cec0 - 68 bytes, called from 1 place: FUN_8028b880
 *   Uses: PSMTXConcat.
 */
void FUN_8029cec0(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DAT_80347f70 = 5;
    param_1 = DAT_80347eb4;
  }
  else {
  }
  PSMTXConcat(param_2,param_1);
  return;
}

/* 8029cf04 FUN_8029cf04 - 120 bytes, called from 36 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c, FUN_802a1374, ... */
void FUN_8029cf04(void)

{
  undefined2 uVar1;
  undefined2 uVar2;

  uVar2 = DAT_803457c8;
  uVar1 = DAT_803457c6;
  DAT_803457c6 = 2;
  DAT_803457c8 = 2;
  FUN_8029976c(&DAT_80346500,1);
  DAT_803457c6 = uVar1;
  DAT_803457c8 = uVar2;
  DAT_803457f0 = 0xffffffff;
  return;
}

/* 8029cf7c FUN_8029cf7c - 116 bytes, called from 1 place: FUN_802970a0 */
void FUN_8029cf7c(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    FUN_802976f8(&DAT_80346500,0x80,0x80,0xe);
    DAT_8034651c = &DAT_80300a00;
  }
  else {
    FUN_802976f8(&DAT_80346500);
    DAT_8034651c = param_1;
  }
  return;
}

/* 8029cff0 FUN_8029cff0 - 8 bytes, called from 36 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c, FUN_802a1374, ...
 *   Getter: returns the global DAT_80347f7c.
 */
undefined4 FUN_8029cff0(void)

{
  return DAT_80347f7c;
}

/* 8029cff8 FUN_8029cff8 - 8 bytes, called from 4 places: FUN_801ccd90, FUN_801cf248, FUN_801d0ab4
 *   Setter: stores its argument in the global DAT_80347f7c.
 */
void FUN_8029cff8(undefined4 param_1)

{
  DAT_80347f7c = param_1;
  return;
}

/* 8029d000 FUN_8029d000 - 8 bytes, called from 1 place: FUN_801e4c70
 *   Setter: stores its argument in the global DAT_80347f78.
 */
void FUN_8029d000(undefined4 param_1)

{
  DAT_80347f78 = param_1;
  return;
}

/* 8029d008 FUN_8029d008 - 8 bytes, called from 3 places: FUN_80018868, FUN_8002f4bc, FUN_8005d8f8
 *   Setter: stores its argument in the global DAT_80347ee0.
 */
void FUN_8029d008(undefined4 param_1)

{
  DAT_80347ee0 = param_1;
  return;
}

/* 8029d010 FUN_8029d010 - 228 bytes, called from 9 places: FUN_8023133c, FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c, ... */
void FUN_8029d010(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_48 [15];

  local_48[0] = 0;
  local_48[1] = 1;
  local_48[2] = 2;
  local_48[3] = 3;
  local_48[4] = 4;
  local_48[5] = 5;
  local_48[6] = 6;
  local_48[7] = 7;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  if ((DAT_80347eec & 0x8000) != 0) {
    param_1 = DAT_80347ee0;
  }
  uVar2 = *(uint *)((int)local_48 + (param_1 >> 9 & 0x1c));
  uVar1 = *(uint *)((int)local_48 + (param_1 >> 6 & 0x1c));
  DAT_803457cc = (undefined2)uVar2;
  DAT_803457ce = (undefined2)uVar1;
  FUN_80251a58(DAT_803457ca,uVar2 & 0xffff,uVar1 & 0xffff,DAT_803457d0);
  return;
}

/* 8029d0f4 FUN_8029d0f4 - 1444 bytes, called from 9 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c, FUN_802a1374, ... */
void FUN_8029d0f4(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined8 unaff_f31;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [36];

  sVar6 = 1;
  sVar7 = 1;
  iVar4 = *(int *)(*DAT_803457ec + (param_2 & 0x1fff) * 0xc + 8);
  if ((param_1 & 0x2000) == 0) {
    if ((param_1 & 0x8000) != 0) {
      sVar7 = 2;
    }
  }
  else {
    sVar7 = 0;
  }
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x4000) != 0) {
      sVar6 = 2;
    }
  }
  else {
    sVar6 = 0;
  }
  if ((DAT_803457c8 != sVar6) || (DAT_803457c6 != sVar7)) {
    DAT_803457f0 = 0xffffffff;
  }
  if ((uint)DAT_803457c0 != (param_2 >> 1 & 0x6000)) {
    FUN_80296ed4();
  }
  uVar5 = DAT_80347f3c;
  uVar1 = DAT_80346a20;
  puVar8 = *(undefined4 **)(iVar4 + 0xc);
  DAT_803457f0 = *puVar8;
  DAT_803457f4 = *(uint *)(iVar4 + 8);
  if ((DAT_803457c8 != sVar6) || (DAT_803457c6 != sVar7)) {
    DAT_803457f0 = 0xffffffff;
  }
  uVar2 = puVar8[7];
  iVar4 = -((int)uVar2 >> 0x1f);
  if ((uVar2 & 0x40000000) == 0) {
    if ((uVar2 & 0x8000) == 0) {
      FUN_8024fdd0(auStack_64,puVar8[8],puVar8[4] & 0xffff,puVar8[5] & 0xffff,puVar8[1] & 0xff,sVar7
                   ,sVar6,iVar4);
    }
    else {
      if ((puVar8[1] & 0xff) == 9) {
        iVar3 = DAT_80346a28 + (DAT_803457f4 >> 4);
      }
      else {
        iVar3 = DAT_80346a24 + DAT_803457f4;
      }
      FUN_80250044(auStack_64,puVar8[8],puVar8[4] & 0xffff,puVar8[5] & 0xffff,puVar8[1] & 0xff,sVar7
                   ,sVar6,iVar4,iVar3);
    }
  }
  else {
    if ((puVar8[1] & 0xff) == 9) {
      iVar3 = 0x200;
      uVar5 = uVar1;
      if (DAT_80346a2c != 0) {
        FUN_802504f8(auStack_70,puVar8[8],puVar8[3],0x100);
        FUN_80250540(auStack_70,uVar1);
      }
    }
    else {
      iVar3 = 0x20;
      if (DAT_80346a2c != 0) {
        FUN_802504f8(auStack_70,puVar8[8],puVar8[3],0x10);
        FUN_80250540(auStack_70,uVar5);
      }
    }
    FUN_80250044(auStack_64,puVar8[8] + iVar3,puVar8[4] & 0xffff,puVar8[5] & 0xffff,puVar8[1] & 0xff
                 ,sVar7,sVar6,iVar4,uVar5);
  }
  if (iVar4 == 0) {
    unaff_f31 = 0;
  }
  else {
    iVar3 = puVar8[4];
    if (iVar3 == 0x80) {
      unaff_f31 = 0x401c000000000000;
    }
    else if (iVar3 < 0x80) {
      if (iVar3 == 0x20) {
        unaff_f31 = 0x4014000000000000;
      }
      else if (iVar3 < 0x20) {
        if (iVar3 == 0x10) {
          unaff_f31 = 0x4010000000000000;
        }
        else if ((iVar3 < 0x10) && (iVar3 == 8)) {
          unaff_f31 = 0x4008000000000000;
        }
      }
      else if (iVar3 == 0x40) {
        unaff_f31 = 0x4018000000000000;
      }
    }
    else if (iVar3 == 0x200) {
      unaff_f31 = 0x4022000000000000;
    }
    else if (iVar3 < 0x200) {
      if (iVar3 == 0x100) {
        unaff_f31 = 0x4020000000000000;
      }
    }
    else if (iVar3 == 0x400) {
      unaff_f31 = 0x4024000000000000;
    }
  }
  if (DAT_80347f78 != (code *)0x0) {
    (*DAT_80347f78)(param_1 >> 8 & 0xf);
  }
  if (iVar4 == 0) {
    if (DAT_803457c0 == 0x4000) {
      DAT_803457c2 = 0;
      DAT_803457c4 = 0;
    }
    else if (DAT_803457c0 < 0x4000) {
      if (DAT_803457c0 == 0x2000) {
        DAT_803457c2 = 1;
        DAT_803457c4 = 1;
      }
      else if ((DAT_803457c0 < 0x2000) && (DAT_803457c0 == 0)) {
        DAT_803457c2 = 0;
        DAT_803457c4 = 0;
      }
    }
    else if (DAT_803457c0 == 0x6000) {
      DAT_803457c2 = 0;
      DAT_803457c4 = 0;
    }
  }
  else if ((puVar8[7] & 0x40000000) == 0) {
    if (DAT_803457c0 == 0x4000) {
      DAT_803457c2 = 4;
      DAT_803457c4 = 1;
    }
    else if (DAT_803457c0 < 0x4000) {
      if (DAT_803457c0 == 0x2000) {
        DAT_803457c2 = 3;
        DAT_803457c4 = 1;
      }
      else if ((DAT_803457c0 < 0x2000) && (DAT_803457c0 == 0)) {
        DAT_803457c2 = 2;
        DAT_803457c4 = 0;
      }
    }
    else if (DAT_803457c0 == 0x6000) {
      DAT_803457c2 = 5;
      DAT_803457c4 = 1;
    }
  }
  else if (DAT_803457c0 == 0x4000) {
    DAT_803457c2 = 2;
    DAT_803457c4 = 1;
  }
  else if (DAT_803457c0 < 0x4000) {
    if (DAT_803457c0 == 0x2000) {
      DAT_803457c2 = 3;
      DAT_803457c4 = 1;
    }
    else if ((DAT_803457c0 < 0x2000) && (DAT_803457c0 == 0)) {
      DAT_803457c2 = 2;
      DAT_803457c4 = 0;
    }
  }
  else if (DAT_803457c0 == 0x6000) {
    DAT_803457c2 = 3;
    DAT_803457c4 = 1;
  }
  FUN_8025008c(0,unaff_f31,(double)DAT_803457bc,auStack_64,DAT_803457c2,DAT_803457c4,
               DAT_803457ae & 0xff,DAT_803457b0 & 0xff,DAT_803457b2);
  FUN_802504a4(auStack_64,0);
  return;
}

/* 8029d698 FUN_8029d698 - 536 bytes, called from 9 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c, FUN_802a1374, ... */
void FUN_8029d698(uint param_1,undefined2 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint local_48 [12];

  uVar4 = (param_1 & 0xff) - 0x10;
  if ((uVar4 & 1) != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    param_2 = param_2 + 2;
    if ((DAT_80347eec & 0x10) == 0) {
      if (param_3 != (undefined1 *)0x0) {
        param_3[3] = (char)uVar2;
        *param_3 = (char)((ushort)uVar2 >> 8);
        param_3[1] = (char)uVar1;
        param_3[2] = (char)((ushort)uVar1 >> 8);
        if ((DAT_80347eec & 0x20) != 0) {
          FUN_8029ee50(param_3,&local_58);
          local_58 = local_58 + DAT_80345818;
          local_54 = local_54 + DAT_8034581c;
          local_50 = local_50 + DAT_80345820;
          local_4c = local_4c + DAT_80345824;
          FUN_8029ee28(&local_58,param_3);
        }
      }
    }
    else {
      FUN_8029ee28(&DAT_80345818,param_3);
    }
  }
  if ((uVar4 & 2) != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    param_2 = param_2 + 2;
    if (param_4 != (undefined1 *)0x0) {
      param_4[3] = (char)uVar2;
      *param_4 = (char)((ushort)uVar2 >> 8);
      param_4[1] = (char)uVar1;
      param_4[2] = (char)((ushort)uVar1 >> 8);
    }
  }
  if ((uVar4 & 4) != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    if (param_5 != (undefined1 *)0x0) {
      param_5[3] = (char)uVar2;
      *param_5 = (char)((ushort)uVar2 >> 8);
      param_5[1] = (char)uVar1;
      param_5[2] = (char)((ushort)uVar1 >> 8);
    }
  }
  local_48[0] = 0;
  local_48[1] = 1;
  local_48[2] = 2;
  local_48[3] = 3;
  local_48[4] = 4;
  local_48[5] = 5;
  local_48[6] = 6;
  local_48[7] = 7;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  if ((DAT_80347eec & 0x8000) != 0) {
    param_1 = DAT_80347ee0;
  }
  uVar3 = *(uint *)((int)local_48 + (param_1 >> 9 & 0x1c));
  uVar4 = *(uint *)((int)local_48 + (param_1 >> 6 & 0x1c));
  DAT_803457cc = (undefined2)uVar3;
  DAT_803457ce = (undefined2)uVar4;
  FUN_80251a58(DAT_803457ca,uVar3 & 0xffff,uVar4 & 0xffff,DAT_803457d0);
  return;
}

/* 8029d8b0 FUN_8029d8b0 - 372 bytes, called from 19 places: FUN_80287610, FUN_8028ad9c, FUN_802a7894, FUN_802a81b4 */
void FUN_8029d8b0(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_8024fa9c(1);
  switch(param_3) {
  case 0x22:
  case 0x24:
  case 0x29:
  case 0x2b:
    FUN_8024fae0(0,param_4,0,0,*(undefined4 *)(param_1 + 0x30c),*(undefined4 *)(param_1 + 0x310),
                 *(undefined4 *)(param_1 + 0x314));
    FUN_8024fae0(2,0,0,0,*(undefined4 *)(param_1 + 0x318),*(undefined4 *)(param_1 + 0x31c),
                 *(undefined4 *)(param_1 + 800));
    FUN_8024fae0(1,0,0,0,0,0,2);
    FUN_8024fae0(3,0,0,0,0,0,2);
    break;
  case 0x23:
  case 0x2a:
    FUN_8024fae0(0,param_4,0,1,*(undefined4 *)(param_1 + 0x30c),*(undefined4 *)(param_1 + 0x310),
                 *(undefined4 *)(param_1 + 0x314));
    FUN_8024fae0(2,0,0,1,*(undefined4 *)(param_1 + 0x318),*(undefined4 *)(param_1 + 0x31c),
                 *(undefined4 *)(param_1 + 800));
    FUN_8024fae0(1,0,0,0,0,0,2);
    FUN_8024fae0(3,0,0,0,0,0,2);
  }
  return;
}

/* 8029da24 FUN_8029da24 - 684 bytes, called from 99 places: FUN_80287f00, FUN_80289390, FUN_802a1374, FUN_802a6398, FUN_802ac31c */
void FUN_8029da24(undefined4 param_1,undefined1 param_2,int param_3)

{
  undefined4 unaff_r29;
  int unaff_r30;
  undefined1 unaff_r31;

  if (param_3 == 1) {
    unaff_r31 = 1;
    unaff_r30 = 1;
    unaff_r29 = 1;
    FUN_8024fa9c(2);
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      unaff_r31 = 0;
      unaff_r30 = 0;
      unaff_r29 = 0;
      FUN_8024fa9c(1);
    }
  }
  else if (param_3 < 3) {
    unaff_r31 = 1;
    unaff_r30 = 0;
    unaff_r29 = 1;
    FUN_8024fa9c(1);
  }
  switch(param_2) {
  case 0x22:
  case 0x24:
    FUN_8024fae0(0,unaff_r31,0,0,unaff_r29,0,2);
    FUN_8024fae0(2,0,0,0,unaff_r29,0,0);
    if (unaff_r30 == 0) {
      FUN_8024fae0(1,0,0,0,0,0,2);
      FUN_8024fae0(3,0,0,0,0,0,2);
    }
    else {
      FUN_8024fae0(1,unaff_r31,0,0,unaff_r29,0,2);
      FUN_8024fae0(3,0,0,0,unaff_r29,0,2);
    }
    break;
  case 0x23:
  case 0x2a:
    FUN_8024fae0(0,0,0,1,unaff_r29,2,2);
    FUN_8024fae0(2,0,0,1,unaff_r29,2,2);
    FUN_8024fae0(1,0,0,0,0,0,2);
    FUN_8024fae0(3,0,0,0,unaff_r29,0,2);
    break;
  case 0x29:
  case 0x2b:
    FUN_8024fae0(0,unaff_r31,0,0,unaff_r29,2,2);
    FUN_8024fae0(2,0,0,0,unaff_r29,2,0);
    if (unaff_r30 != 0) {
      FUN_8024fae0(1,unaff_r31,0,0,unaff_r29,2,0);
      FUN_8024fae0(3,0,0,0,unaff_r29,2,0);
    }
  }
  return;
}

/* 8029dcd0 FUN_8029dcd0 - 524 bytes, called from 4 places: FUN_802a1374, FUN_802a6398, FUN_802a7894, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029dcd0(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  iVar7 = -1;
  FUN_8029b1e0(3,3,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,10,0,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,10,0,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  GXSetArray(9,param_3,0x18);
  GXSetArray(10,param_3 + 0xc,0x18);
  do {
    psVar5 = param_2 + 1;
    uVar4 = (uint)*param_2;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar4;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar4 & 0xffff);
    sVar3 = 0;
    do {
      sVar1 = *psVar5;
      uVar4 = uVar4 - 1;
      DAT_cc008000._0_2_ = sVar1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar3;
      sVar3 = sVar3 + 1;
    } while (uVar4 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 8029dedc FUN_8029dedc - 728 bytes, called from 4 places: FUN_802a1374, FUN_802a6398, FUN_802a7894, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029dedc(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;

  iVar8 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(10,3);
  FUN_8024cd94(0xd,3);
  FUN_8024cd94(0xe,1);
  FUN_8024cd94(0xf,1);
  uVar7 = param_4 & 0x3fff;
  iVar10 = 0;
  if (param_1 == 65.0) {
    uVar9 = 4;
    FUN_8024d294(4,9,1,4,0);
    FUN_8024d294(4,10,0,4,0);
    FUN_8024d294(4,0xd,1,3,8);
    FUN_8024d294(4,0xe,1,3,8);
    FUN_8024d294(4,0xf,1,3,8);
  }
  else {
    uVar9 = 5;
    FUN_8024d294(5,9,1,4,0);
    FUN_8024d294(5,10,0,4,0);
    FUN_8024d294(5,0xd,1,3,10);
    FUN_8024d294(5,0xe,1,3,8);
    FUN_8024d294(5,0xf,1,3,8);
  }
  GXSetArray(9,param_3,0x1c);
  GXSetArray(10,param_3 + 0xc,0x1c);
  do {
    psVar6 = param_2 + 1;
    uVar5 = (uint)*param_2;
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar2) {
        GXSetCullMode();
        iVar8 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar2) {
        GXSetCullMode();
        iVar8 = iVar2;
      }
    }
    iVar10 = iVar10 + uVar5;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar9,uVar5 & 0xffff);
    sVar3 = 0;
    do {
      sVar1 = *psVar6;
      uVar5 = uVar5 - 1;
      DAT_cc008000._0_2_ = sVar1;
      psVar6 = psVar6 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar3;
      sVar3 = sVar3 + 1;
      uVar4 = *(undefined4 *)(param_3 + 0x18 + sVar1 * 0x1c);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar4 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar4 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar4 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar4 & 0xff;
    } while (uVar5 != 0);
    uVar7 = uVar7 - 1;
    param_2 = psVar6;
  } while (uVar7 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar10;
  return;
}

/* 8029e1b4 FUN_8029e1b4 - 600 bytes, called from 4 places: FUN_802a1374, FUN_802a6398, FUN_802a7894, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029e1b4(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;

  iVar6 = -1;
  FUN_8029b160(3,3,3,3);
  uVar5 = param_4 & 0x3fff;
  iVar8 = 0;
  if (param_1 == 65.0) {
    uVar7 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,10,0,4,0);
    FUN_8024d294(2,0xb,1,5,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar7 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,10,0,4,0);
    FUN_8024d294(3,0xb,1,5,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  GXSetArray(9,param_3,0x1c);
  GXSetArray(10,param_3 + 0xc,0x1c);
  GXSetArray(0xb,param_3 + 0x18,0x1c);
  do {
    psVar4 = param_2 + 1;
    uVar9 = (uint)*param_2;
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    iVar8 = iVar8 + uVar9;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar7,uVar9 & 0xffff);
    sVar3 = 0;
    do {
      sVar1 = *psVar4;
      uVar9 = uVar9 - 1;
      DAT_cc008000._0_2_ = sVar1;
      psVar4 = psVar4 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar3;
      sVar3 = sVar3 + 1;
    } while (uVar9 != 0);
    uVar5 = uVar5 - 1;
    param_2 = psVar4;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar8;
  return;
}

/* 8029e40c FUN_8029e40c - 448 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029e40c(double param_1,short *param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  iVar6 = -1;
  FUN_8029b110(3,3);
  uVar5 = param_4 & 0x3fff;
  iVar8 = 0;
  if (param_1 == 65.0) {
    uVar7 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar7 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  GXSetArray(9,param_3,0xc);
  do {
    psVar4 = param_2 + 1;
    uVar3 = (uint)*param_2;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar1 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar6 != iVar1) {
        GXSetCullMode();
        iVar6 = iVar1;
      }
    }
    else {
      iVar1 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar6 != iVar1) {
        GXSetCullMode();
        iVar6 = iVar1;
      }
    }
    iVar8 = iVar8 + uVar3;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar7,uVar3 & 0xffff);
    sVar2 = 0;
    do {
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = *psVar4;
      psVar4 = psVar4 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar2;
      sVar2 = sVar2 + 1;
    } while (uVar3 != 0);
    uVar5 = uVar5 - 1;
    param_2 = psVar4;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar8;
  return;
}

/* 8029e5cc FUN_8029e5cc - 644 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029e5cc(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;

  iVar8 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(0xd,3);
  FUN_8024cd94(0xe,1);
  FUN_8024cd94(0xf,1);
  uVar7 = param_4 & 0x3fff;
  iVar10 = 0;
  if (param_1 == 65.0) {
    uVar9 = 4;
    FUN_8024d294(4,9,1,4,0);
    FUN_8024d294(4,0xd,1,3,8);
    FUN_8024d294(4,0xe,1,3,8);
    FUN_8024d294(4,0xf,1,3,8);
  }
  else {
    uVar9 = 5;
    FUN_8024d294(5,9,1,4,0);
    FUN_8024d294(5,0xd,1,3,10);
    FUN_8024d294(5,0xe,1,3,8);
    FUN_8024d294(5,0xf,1,3,8);
  }
  GXSetArray(9,param_3,0x10);
  do {
    psVar6 = param_2 + 1;
    uVar5 = (uint)*param_2;
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar2) {
        GXSetCullMode();
        iVar8 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar2) {
        GXSetCullMode();
        iVar8 = iVar2;
      }
    }
    iVar10 = iVar10 + uVar5;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar9,uVar5 & 0xffff);
    sVar3 = 0;
    do {
      sVar1 = *psVar6;
      uVar5 = uVar5 - 1;
      DAT_cc008000._0_2_ = sVar1;
      psVar6 = psVar6 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar3;
      sVar3 = sVar3 + 1;
      uVar4 = *(undefined4 *)(param_3 + 0xc + sVar1 * 0x10);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar4 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar4 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar4 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar4 & 0xff;
    } while (uVar5 != 0);
    uVar7 = uVar7 - 1;
    param_2 = psVar6;
  } while (uVar7 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar10;
  return;
}

/* 8029e850 FUN_8029e850 - 524 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029e850(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  iVar7 = -1;
  FUN_8029b0a8(3,3,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,0xb,1,5,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,0xb,1,5,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  GXSetArray(9,param_3,0x10);
  GXSetArray(0xb,param_3 + 0xc,0x10);
  do {
    psVar5 = param_2 + 1;
    uVar4 = (uint)*param_2;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar4;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar4 & 0xffff);
    sVar3 = 0;
    do {
      sVar1 = *psVar5;
      uVar4 = uVar4 - 1;
      DAT_cc008000._0_2_ = sVar1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar3;
      sVar3 = sVar3 + 1;
    } while (uVar4 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 8029ea5c FUN_8029ea5c - 448 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029ea5c(double param_1,short *param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  iVar6 = -1;
  FUN_8029b110(3,3);
  uVar5 = param_4 & 0x3fff;
  iVar8 = 0;
  if (param_1 == 65.0) {
    uVar7 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar7 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  GXSetArray(9,param_3,0x10);
  do {
    psVar4 = param_2 + 1;
    uVar3 = (uint)*param_2;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar1 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar6 != iVar1) {
        GXSetCullMode();
        iVar6 = iVar1;
      }
    }
    else {
      iVar1 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar6 != iVar1) {
        GXSetCullMode();
        iVar6 = iVar1;
      }
    }
    iVar8 = iVar8 + uVar3;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar7,uVar3 & 0xffff);
    sVar2 = 0;
    do {
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = *psVar4;
      psVar4 = psVar4 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar2;
      sVar2 = sVar2 + 1;
    } while (uVar3 != 0);
    uVar5 = uVar5 - 1;
    param_2 = psVar4;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar8;
  return;
}

/* 8029ec1c FUN_8029ec1c - 524 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029ec1c(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  iVar7 = -1;
  FUN_8029b1e0(3,3,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,10,0,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,10,0,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  GXSetArray(9,param_3,0x1c);
  GXSetArray(10,param_3 + 0xc,0x1c);
  do {
    psVar5 = param_2 + 1;
    uVar4 = (uint)*param_2;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar4;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar4 & 0xffff);
    sVar3 = 0;
    do {
      sVar1 = *psVar5;
      uVar4 = uVar4 - 1;
      DAT_cc008000._0_2_ = sVar1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar3;
      sVar3 = sVar3 + 1;
    } while (uVar4 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 8029ee28 FUN_8029ee28 - 40 bytes, called from 2 places: FUN_8029d698 */
void FUN_8029ee28(float *param_1,int param_2)

{
  psqStore1(param_2 + 3,1,(double)*param_1);
  psqStore2(param_2,1,(double)param_1[1],(double)param_1[2]);
  psqStore1(param_2 + 2,1,(double)param_1[3]);
  return;
}

/* 8029ee50 FUN_8029ee50 - 40 bytes, called from 1 place: FUN_8029d698 */
void FUN_8029ee50(int param_1,float *param_2)

{
  double dVar1;
  double dVar2;

  dVar1 = (double)psqLoad0(param_1 + 3,1);
  *param_2 = (float)dVar1;
  dVar1 = (double)psqLoad0(param_1,1);
  dVar2 = (double)psqLoad1(param_1,1);
  param_2[1] = (float)dVar1;
  param_2[2] = (float)dVar2;
  dVar1 = (double)psqLoad0(param_1 + 2,1);
  param_2[3] = (float)dVar1;
  return;
}

/* 8029ee78 FUN_8029ee78 - 344 bytes, called from 6 places: FUN_802a1374, FUN_802a6398, FUN_802a7894, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029ee78(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x18);
  GXSetArray(10,param_2 + 0xc,0x18);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029efd0 FUN_8029efd0 - 296 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029efd0(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029af68(3);
  FUN_8024d294(0,9,1,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = *param_1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029f0f8 FUN_8029f0f8 - 432 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f0f8(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,4,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      uVar3 = *(undefined4 *)(param_2 + 0xc + sVar1 * 0x10);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar3 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar3 & 0xff;
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029f2a8 FUN_8029f2a8 - 344 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f2a8(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029afa0(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(0xb,param_2 + 0xc,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029f400 FUN_8029f400 - 296 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f400(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029af68(3);
  FUN_8024d294(0,9,1,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0xc);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = *param_1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029f528 FUN_8029f528 - 344 bytes, called from 2 places: FUN_802a1374, FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f528(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029f680 FUN_8029f680 - 492 bytes, called from 4 places: FUN_802a1374, FUN_802a6398, FUN_802a7894, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f680(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(10,3);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar4 = (uint)sVar1;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    iVar7 = iVar7 + uVar4;
    GXBegin(0x98,4,uVar4 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar4 = uVar4 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
      uVar3 = *(undefined4 *)(param_2 + 0x18 + sVar1 * 0x1c);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar3 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar3 & 0xff;
    } while (uVar4 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 8029f86c FUN_8029f86c - 396 bytes, called from 4 places: FUN_802a1374, FUN_802a6398, FUN_802a7894, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f86c(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029aff0(3,3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  GXSetArray(0xb,param_2 + 0x18,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029f9f8 FUN_8029f9f8 - 348 bytes, called from 2 places: FUN_802a6398, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029f9f8(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x18);
  GXSetArray(10,param_2 + 0xc,0x18);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029fb54 FUN_8029fb54 - 348 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029fb54(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0xc);
  GXSetArray(10,param_2,0xc);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029fcb0 FUN_8029fcb0 - 348 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029fcb0(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(10,param_2,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029fe0c FUN_8029fe0c - 496 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029fe0c(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(10,3);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(10,param_2,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,4,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      uVar3 = *(undefined4 *)(param_2 + 0xc + sVar1 * 0x10);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar3 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar3 & 0xff;
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 8029fffc FUN_8029fffc - 400 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_8029fffc(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029aff0(3,3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(10,param_2,0x10);
  GXSetArray(0xb,param_2 + 0xc,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a018c FUN_802a018c - 348 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a018c(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a02e8 FUN_802a02e8 - 496 bytes, called from 2 places: FUN_802a6398, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a02e8(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(10,3);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,4,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      uVar3 = *(undefined4 *)(param_2 + 0x18 + sVar1 * 0x1c);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar3 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar3 & 0xff;
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a04d8 FUN_802a04d8 - 400 bytes, called from 2 places: FUN_802a6398, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a04d8(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029aff0(3,3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  GXSetArray(0xb,param_2 + 0x18,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a0668 FUN_802a0668 - 344 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a0668(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(10,param_2,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a07c0 FUN_802a07c0 - 492 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a07c0(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(10,3);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(10,param_2,0x10);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar4 = (uint)sVar1;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    iVar7 = iVar7 + uVar4;
    GXBegin(0x98,4,uVar4 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar4 = uVar4 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
      uVar3 = *(undefined4 *)(param_2 + 0xc + sVar1 * 0x10);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar3 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar3 & 0xff;
    } while (uVar4 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a09ac FUN_802a09ac - 396 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a09ac(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029aff0(3,3,3);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x10);
  GXSetArray(10,param_2,0x10);
  GXSetArray(0xb,param_2 + 0xc,0x10);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a0b38 FUN_802a0b38 - 344 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a0b38(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0xc);
  GXSetArray(10,param_2,0xc);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a0c90 FUN_802a0c90 - 344 bytes, called from 1 place: FUN_802a6398
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a0c90(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029b058(3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a0de8 FUN_802a0de8 - 492 bytes, called from 2 places: FUN_802a6398, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a0de8(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,3);
  FUN_8024cd94(10,3);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar4 = (uint)sVar1;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar2) {
        GXSetCullMode();
        iVar6 = iVar2;
      }
    }
    iVar7 = iVar7 + uVar4;
    GXBegin(0x98,4,uVar4 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar4 = uVar4 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
      uVar3 = *(undefined4 *)(param_2 + 0x18 + sVar1 * 0x1c);
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar3 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar3 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar3 & 0xff;
    } while (uVar4 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a0fd4 FUN_802a0fd4 - 396 bytes, called from 2 places: FUN_802a6398, FUN_802a81b4
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXSetCullMode, GXBegin.
 */
void FUN_802a0fd4(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  FUN_8029aff0(3,3,3);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  GXSetArray(9,param_2,0x1c);
  GXSetArray(10,param_2 + 0xc,0x1c);
  GXSetArray(0xb,param_2 + 0x18,0x1c);
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = (uint)sVar1;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar3;
    GXBegin(0x98,0,uVar3 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar3 = uVar3 - 1;
      DAT_cc008000._0_2_ = sVar1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      DAT_cc008000._0_2_ = sVar1;
      DAT_cc008000._0_2_ = sVar1;
    } while (uVar3 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a1160 FUN_802a1160 - 532 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_802a1160(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r30;

  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar2 = FUN_80288c68(), iVar2 == 0)) {
    puVar1 = (uint *)*param_1;
    if (puVar1 != (uint *)0x0) {
      while (uVar4 = *puVar1, (uVar4 & 0xff) != 0xff) {
        DAT_8030078c = puVar1 + 2;
        DAT_80300788 = puVar1[1] >> 0x10;
        DAT_80347ef4 = DAT_80347ef4 + DAT_80300788;
        DAT_80300790 = DAT_80347efc + (puVar1[1] & 0xffff) * 4;
        unaff_r30 = uVar4 & 0x7fff;
        puVar1 = DAT_8030078c + ((uVar4 >> 0x10) - 1);
      }
      DAT_80347f80 = unaff_r30;
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      FUN_8029ca58();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
        DAT_80347e20 = 4;
        FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_802a1374(iVar2,DAT_80347f80,DAT_8030078c);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* 802a1374 FUN_802a1374 - 2016 bytes, called from 8 places: FUN_802a1160, FUN_802a1374 */
void FUN_802a1374(ushort *param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint uStack_2c;

  local_34 = 0xffffffff;
  local_38 = DAT_8034d4a8;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            puVar8 = param_1;
            uVar4 = *puVar8;
            uVar6 = (uint)(short)uVar4;
            param_1 = puVar8 + 1;
            if (uVar6 == 0xff) {
              return;
            }
            uVar2 = uVar6 & 0xff;
            uVar3 = (ushort)uVar2;
            if (7 < uVar2) break;
            if (uVar3 == 4) {
              *(ushort **)(&DAT_803458a8 + (short)(uVar4 >> 8) * 4) = param_1;
              DAT_80347f24 = DAT_80347f24 + 1;
              return;
            }
            if (uVar3 < 4) {
              if (uVar3 == 1) {
                FUN_8029d010();
              }
            }
            else if (uVar3 < 6) {
              FUN_802a1374(*(undefined4 *)(&DAT_803458a8 + (short)(uVar4 >> 8) * 4),param_2,param_3)
              ;
              DAT_80347f24 = DAT_80347f24 + -1;
            }
          }
          if (0xf < uVar3) break;
          FUN_8029d0f4(uVar6,(int)(short)*param_1);
          param_1 = puVar8 + 2;
          if ((puVar8[2] & 0x18) != 0) {
            param_1 = puVar8 + 10;
          }
        }
        if (0x3f < uVar3) break;
        uVar4 = *param_1;
        FUN_8029d698(uVar6,puVar8 + 2,&local_34,0,&local_38);
        param_1 = puVar8 + 2 + (short)uVar4;
      }
      iVar12 = (int)(short)puVar8[2];
      uVar6 = (uint)*param_1;
      puVar8 = puVar8 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar4 = uVar4 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4;
      }
      uVar7 = (uint)(short)((short)uVar4 >> 8 & 0x2a);
      DAT_80347ea0 = uVar7 & 0x20;
      bVar1 = (uVar7 & 2) == 0;
      if (bVar1) {
        iVar9 = 1;
      }
      else {
        iVar9 = 2;
      }
      if ((uVar7 & 8) == 0) break;
      uVar11 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar8 + (uVar6 - 1);
      }
      else {
LAB_802a1558:
        FUN_802a8f40(1);
        if (uVar3 == 0x40) {
          FUN_8024dd6c(0);
          uVar10 = 0;
          if (iVar9 != 0) {
            uVar10 = 2;
          }
          switch(param_2 & 0xff) {
          case 0x22:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_8029a41c(uVar11);
            FUN_802a1b54(0x3003,0,0,0,&local_34);
            FUN_8029f400(puVar8,param_3,iVar12,1);
            break;
          case 0x23:
            iVar9 = FUN_8029cff0();
            if (iVar9 == 0) {
              FUN_8029da24(uVar2,param_2,uVar10);
              FUN_8029a41c(uVar11);
              FUN_8029f2a8(puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029a298(uVar11);
              FUN_8029f0f8(puVar8,param_3,iVar12,1);
            }
            break;
          case 0x24:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_8029a41c(uVar11);
            FUN_802a1b54(0x3003,0,0,0,&local_34);
            FUN_8029efd0(puVar8,param_3,iVar12,1);
            break;
          case 0x29:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_8029a41c(uVar11);
            FUN_802a1b54(0x3001,0,0,0,&local_34);
            FUN_8029ee78(puVar8,param_3,iVar12,1);
            break;
          case 0x2a:
            iVar9 = FUN_8029cff0();
            if (iVar9 == 0) {
              FUN_8029da24(uVar2,param_2,uVar10);
              FUN_8029a41c(uVar11);
              FUN_8029f86c(puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029a298(uVar11);
              FUN_8029f680(puVar8,param_3,iVar12,1);
            }
            break;
          case 0x2b:
            FUN_8029da24(uVar2,param_2,uVar10);
            FUN_8029a41c(uVar11);
            FUN_802a1b54(0x3001,0,0,0,&local_34);
            FUN_8029f528(puVar8,param_3,iVar12,1);
          }
        }
        else if ((0x3f < uVar3) && (uVar3 < 0x43)) {
          FUN_8024da9c(0,1,4,0x3c,0,0x7d);
          FUN_8024dd6c(1);
          switch(param_2 & 0xff) {
          case 0x22:
            FUN_8029da24(uVar2,param_2,0);
            FUN_802a1b54(0x3412,0,0,&local_38,&local_34);
            FUN_8029ae38(uVar11);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_8029e40c((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
            break;
          case 0x23:
            iVar5 = FUN_8029cff0();
            if (iVar5 == 0) {
              FUN_8029da24(uVar2,param_2,iVar9);
              FUN_8029ae38(uVar11);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_8029e850((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029ab44(uVar11,0);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_8029e5cc((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            break;
          case 0x24:
            FUN_8029da24(uVar2,param_2,iVar9);
            FUN_8029ae38(uVar11);
            FUN_802a1b54(0x3412,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_8029ea5c((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
            break;
          case 0x29:
            FUN_8029da24(uVar2,param_2,iVar9);
            if (bVar1) {
              FUN_8029a4ec(uVar11);
            }
            else {
              FUN_8029ae38(uVar11);
            }
            FUN_802a1b54(0x1002,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_8029dcd0((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
            break;
          case 0x2a:
            iVar5 = FUN_8029cff0();
            if (iVar5 == 0) {
              FUN_8029da24(uVar2,param_2,iVar9);
              FUN_8029ae38(uVar11);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_8029e1b4((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            else {
              FUN_8029da24(uVar2,0x29,0);
              FUN_8029cf04();
              FUN_8029ab44(uVar11,0);
              uStack_2c = (int)(short)uVar3 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_8029dedc((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar8,param_3,iVar12,1);
            }
            break;
          case 0x2b:
            FUN_8029da24(uVar2,param_2,iVar9);
            if (bVar1) {
              FUN_8029a4ec(uVar11);
            }
            else {
              FUN_8029ae38(uVar11);
            }
            FUN_802a1b54(0x1002,0,0,&local_38,&local_34);
            uStack_2c = (int)(short)uVar3 ^ 0x80000000;
            local_30 = 0x43300000;
            FUN_8029ec1c((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0
                                        ),puVar8,param_3,iVar12,1);
          }
        }
        param_1 = puVar8 + (uVar6 - 1);
      }
    }
    uVar11 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_802a1558;
    param_1 = puVar8 + (uVar6 - 1);
  } while( true );
}

/* 802a1b54 FUN_802a1b54 - 172 bytes, called from 16 places: FUN_80289390, FUN_802a1374 */
void FUN_802a1b54(uint param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  double unaff_f30;
  double unaff_f31;
  undefined4 local_d8;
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
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;

  uVar5 = param_1 & 0xf;
  if (uVar5 != 3) {
    if (uVar5 < 3) {
      if (uVar5 == 1) {
        local_b4 = *param_5;
      }
      else if (uVar5 != 0) {
        local_b4 = CONCAT22(0xffff,CONCAT11(0xff,*(undefined1 *)((int)param_5 + 3)));
      }
    }
    else if (uVar5 < 5) {
      FUN_802a20a0();
      return;
    }
    local_b8 = local_b4;
    FUN_8024f9a8(4,&local_b8);
    uVar5 = param_1 & 0xf0;
    if (uVar5 == 0x10) {
      unaff_f31 = 0.0;
    }
    else if ((uVar5 < 0x10) && (uVar5 == 0)) {
      unaff_f31 = -(double)DAT_8030076c;
    }
    fVar1 = (float)((double)(DAT_80300778 * 255.0) * unaff_f31);
    if (255.0 < fVar1) {
      fVar1 = 255.0;
    }
    fVar2 = (float)((double)(DAT_8030077c * 255.0) * unaff_f31);
    if (255.0 < fVar2) {
      fVar2 = 255.0;
    }
    fVar3 = (float)((double)(DAT_80300780 * 255.0) * unaff_f31);
    if (255.0 < fVar3) {
      fVar3 = 255.0;
    }
    local_a8 = (double)(longlong)(int)fVar1;
    local_a0 = (double)(longlong)(int)fVar2;
    local_98 = (double)(longlong)(int)fVar3;
    local_b0._1_3_ = CONCAT12((char)(int)fVar2,0xff);
    local_b0 = CONCAT13((char)(int)fVar1,local_b0._1_3_);
    local_b0._2_2_ = CONCAT11((char)(int)fVar3,0xff);
    local_bc = local_b0;
    FUN_8024f82c(&DAT_80346560,&local_bc);
    uVar5 = param_1 & 0xf000;
    if (uVar5 == 0x2000) {
      local_c4 = local_b0;
      FUN_8024f82c(&DAT_80346520,&local_c4);
      FUN_8024f4a4(0,0,0x3ff0000000000000,0x4049000000000000,0,0xc048800000000000,&DAT_80346520);
      FUN_8024f838(&DAT_80346520,2);
    }
    else if (uVar5 < 0x2000) {
      if (uVar5 == 0x1000) {
        local_98 = (double)CONCAT44(0x43300000,(uint)*param_4);
        fVar1 = fVar1 * (float)((double)(float)(local_98 - 4503599627370496.0) * unaff_f31);
        if (255.0 < fVar1) {
          fVar1 = 255.0;
        }
        local_a0 = (double)CONCAT44(0x43300000,(uint)param_4[1]);
        fVar2 = fVar2 * (float)((double)(float)(local_a0 - 4503599627370496.0) * unaff_f31);
        if (255.0 < fVar2) {
          fVar2 = 255.0;
        }
        local_a8 = (double)CONCAT44(0x43300000,(uint)param_4[2]);
        fVar3 = fVar3 * (float)((double)(float)(local_a8 - 4503599627370496.0) * unaff_f31);
        if (255.0 < fVar3) {
          fVar3 = 255.0;
        }
        uStack_8c = (uint)param_4[3];
        local_90 = 0x43300000;
        fVar4 = (float)(unaff_f30 *
                       (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                                      4503599627370496.0) * unaff_f31));
        if (255.0 < fVar4) {
          fVar4 = 255.0;
        }
        local_88 = (longlong)(int)fVar1;
        local_80 = (longlong)(int)fVar2;
        local_78 = (longlong)(int)fVar3;
        local_70 = (longlong)(int)fVar4;
        local_c0 = CONCAT31(CONCAT21(CONCAT11((char)(int)fVar1,(char)(int)fVar2),(char)(int)fVar3),
                            (char)(int)fVar4);
        local_b0 = local_c0;
        FUN_8024f82c(&DAT_80346520,&local_c0);
        FUN_8024f4a4(0,0,0x3ff0000000000000,0x4049000000000000,0,0xc048800000000000,&DAT_80346520);
        FUN_8024f838(&DAT_80346520,2);
      }
    }
    else if (uVar5 == 0x3000) {
      local_b0 = 0xff;
      local_c8 = 0xff;
      FUN_8024f82c(&DAT_80346520,&local_c8);
      FUN_8024f4a4(0,0,0x3ff0000000000000,0x4049000000000000,0,0xc048800000000000,&DAT_80346520);
      FUN_8024f838(&DAT_80346520,2);
    }
    param_1 = param_1 & 0xf00;
    if (param_1 == 0x400) {
      local_b0 = 0xffffffff;
      local_d4 = 0xffffffff;
      FUN_8024f8b4(4,&local_d4);
      local_b0 = 0xffffffff;
      local_d8 = 0xffffffff;
      FUN_8024f8b4(5,&local_d8);
    }
    else if ((param_1 < 0x400) && (param_1 == 0)) {
      fVar1 = DAT_80300778 * 255.0 * DAT_80300770;
      if (255.0 < fVar1) {
        fVar1 = 255.0;
      }
      fVar2 = DAT_8030077c * 255.0 * DAT_80300770;
      if (255.0 < fVar2) {
        fVar2 = 255.0;
      }
      fVar3 = DAT_80300780 * 255.0 * DAT_80300770;
      if (255.0 < fVar3) {
        fVar3 = 255.0;
      }
      local_70 = (longlong)(int)fVar1;
      local_78 = (longlong)(int)fVar2;
      local_80 = (longlong)(int)fVar3;
      local_b0._1_3_ = CONCAT12((char)(int)fVar2,0xff);
      local_b0 = CONCAT13((char)(int)fVar1,local_b0._1_3_);
      local_b0._2_2_ = CONCAT11((char)(int)fVar3,0xff);
      local_cc = local_b0;
      FUN_8024f8b4(4,&local_cc);
      local_b0 = 0xff;
      local_d0 = 0xff;
      FUN_8024f8b4(5,&local_d0);
    }
    FUN_8024f838(&DAT_80346560,1);
  }
  return;
}

/* 802a1c00 thunk_FUN_802a20a0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_802a20a0(void)

{
  return;
}

/* 802a1c04 thunk_FUN_802a20a0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_802a20a0(void)

{
  return;
}

/* 802a20a0 FUN_802a20a0 - 60 bytes, called from 1 place: FUN_802a1b54
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802a20a0(void)

{
  return;
}

/* 802a20dc FUN_802a20dc - 24 bytes, called from 2 places: FUN_8006b3ec, FUN_801d9d2c */
void FUN_802a20dc(double param_1,double param_2,double param_3)

{
  DAT_80300778 = (float)param_1;
  DAT_8030077c = (float)param_2;
  DAT_80300780 = (float)param_3;
  return;
}

/* 802a20f4 FUN_802a20f4 - 24 bytes, called from 2 places: FUN_8006b3ec, FUN_801d9d2c */
void FUN_802a20f4(double param_1,double param_2)

{
  DAT_80300770 = (float)param_2;
  DAT_8030076c = (float)-param_1;
  return;
}

/* 802a210c FUN_802a210c - 184 bytes, called from 2 places: FUN_8006b3ec, FUN_801d9d2c */
void FUN_802a210c(double param_1,double param_2,double param_3)

{
  DAT_80300760 = (float)param_1;
  DAT_80300764 = (float)param_2;
  DAT_80300768 = (float)param_3;
  FUN_8024f74c((double)(-(float)param_1 * 1048576.0),(double)(-(float)param_2 * 1048576.0),
               (double)(-(float)param_3 * 1048576.0),&DAT_80346560);
  FUN_8024f75c(param_1,param_2,param_3,&DAT_80346520);
  return;
}

/* 802a21c4 FUN_802a21c4 - 464 bytes, called from 4 places: FUN_802873bc, FUN_80287d98, FUN_80289228, FUN_8028ab48 */
void FUN_802a21c4(int param_1,float *param_2,float *param_3)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;

  fVar1 = *DAT_80347eb4;
  fVar9 = DAT_80347eb4[1];
  fVar2 = DAT_80347eb4[2];
  fVar10 = DAT_80347eb4[3];
  fVar3 = DAT_80347eb4[4];
  fVar11 = DAT_80347eb4[5];
  fVar4 = DAT_80347eb4[6];
  fVar12 = DAT_80347eb4[7];
  fVar5 = DAT_80347eb4[8];
  fVar13 = DAT_80347eb4[9];
  fVar6 = DAT_80347eb4[10];
  fVar14 = DAT_80347eb4[0xb];
  do {
    dataCacheBlockTouch(param_3 + 6);
    fVar7 = *param_3;
    fVar15 = param_3[1];
    fVar17 = param_3[2];
    fVar8 = param_3[3];
    fVar16 = param_3[4];
    *param_2 = fVar2 * fVar17 + fVar1 * fVar7 + fVar10 * 1.0 + fVar9 * fVar15;
    param_2[1] = fVar4 * fVar17 + fVar3 * fVar7 + fVar12 * 1.0 + fVar11 * fVar15;
    param_2[2] = fVar6 * fVar17 + fVar5 * fVar7 + fVar14 * 1.0 + fVar13 * fVar15;
    fVar7 = param_3[5];
    param_2[3] = fVar2 * fVar7 + fVar1 * fVar8 + fVar9 * fVar16;
    param_2[4] = fVar4 * fVar7 + fVar3 * fVar8 + fVar11 * fVar16;
    param_2[5] = fVar6 * fVar7 + fVar5 * fVar8 + fVar13 * fVar16;
    param_2 = param_2 + 6;
    param_3 = param_3 + 6;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

/* 802a2394 FUN_802a2394 - 312 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2394(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029af68(1);
  FUN_8024d294(0,9,1,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0xc);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a24cc FUN_802a24cc - 312 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a24cc(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029af68(1);
  FUN_8024d294(0,9,1,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a2604 FUN_802a2604 - 364 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2604(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a2770 FUN_802a2770 - 444 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2770(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = (uint)sVar1;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    iVar7 = iVar7 + uVar8;
    GXBegin(0x98,4,uVar8 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar8 = uVar8 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x10);
      uVar2 = puVar4[3];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar8 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a292c FUN_802a292c - 352 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a292c(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029afa0(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a2a8c FUN_802a2a8c - 504 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2a8c(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = (uint)sVar1;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    iVar7 = iVar7 + uVar8;
    GXBegin(0x98,4,uVar8 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar8 = uVar8 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x10);
      uVar2 = puVar4[3];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar8 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a2c84 FUN_802a2c84 - 404 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2c84(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029aff0(1,1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a2e18 FUN_802a2e18 - 364 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2e18(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0xc);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a2f84 FUN_802a2f84 - 376 bytes, called from 6 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a2f84(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x18);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a30fc FUN_802a30fc - 376 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a30fc(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a3274 FUN_802a3274 - 376 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a3274(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a33ec FUN_802a33ec - 516 bytes, called from 4 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a33ec(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = (uint)sVar1;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    iVar7 = iVar7 + uVar8;
    GXBegin(0x98,4,uVar8 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar8 = uVar8 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      uVar2 = puVar4[6];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = puVar4[3];
      DAT_cc008000 = puVar4[4];
      DAT_cc008000 = puVar4[5];
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar8 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a35f0 FUN_802a35f0 - 416 bytes, called from 4 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a35f0(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029aff0(1,1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
      DAT_cc008000 = puVar3[6];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a3790 FUN_802a3790 - 516 bytes, called from 2 places: FUN_80287f00, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a3790(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = (uint)sVar1;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    iVar7 = iVar7 + uVar8;
    GXBegin(0x98,4,uVar8 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar8 = uVar8 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      uVar2 = puVar4[6];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = puVar4[3];
      DAT_cc008000 = puVar4[4];
      DAT_cc008000 = puVar4[5];
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar8 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a3994 FUN_802a3994 - 416 bytes, called from 2 places: FUN_80287f00, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a3994(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029aff0(1,1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 1;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
      DAT_cc008000 = puVar3[6];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a3b34 FUN_802a3b34 - 468 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a3b34(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar7 = -1;
  FUN_8029b110(1,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  do {
    psVar5 = param_2 + 1;
    uVar10 = (uint)*param_2;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar10;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar10 & 0xffff);
    sVar4 = 0;
    do {
      sVar1 = *psVar5;
      uVar10 = uVar10 - 1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_3 + sVar1 * 0xc);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000._0_2_ = sVar4;
      sVar4 = sVar4 + 1;
    } while (uVar10 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 802a3d08 FUN_802a3d08 - 468 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a3d08(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar7 = -1;
  FUN_8029b110(1,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  do {
    psVar5 = param_2 + 1;
    uVar10 = (uint)*param_2;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar10;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar10 & 0xffff);
    sVar4 = 0;
    do {
      sVar1 = *psVar5;
      uVar10 = uVar10 - 1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_3 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000._0_2_ = sVar4;
      sVar4 = sVar4 + 1;
    } while (uVar10 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 802a3edc FUN_802a3edc - 368 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a3edc(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a404c FUN_802a404c - 656 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a404c(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;

  iVar8 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(0xd,3);
  FUN_8024cd94(0xe,1);
  FUN_8024cd94(0xf,1);
  uVar7 = param_4 & 0x3fff;
  iVar10 = 0;
  if (param_1 == 65.0) {
    uVar9 = 4;
    FUN_8024d294(4,9,1,4,0);
    FUN_8024d294(4,0xd,1,3,8);
    FUN_8024d294(4,0xe,1,3,8);
    FUN_8024d294(4,0xf,1,3,8);
  }
  else {
    uVar9 = 5;
    FUN_8024d294(5,9,1,4,0);
    FUN_8024d294(5,0xd,1,3,10);
    FUN_8024d294(5,0xe,1,3,8);
    FUN_8024d294(5,0xf,1,3,8);
  }
  do {
    psVar6 = param_2 + 1;
    uVar11 = (uint)*param_2;
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar3) {
        GXSetCullMode();
        iVar8 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar3) {
        GXSetCullMode();
        iVar8 = iVar3;
      }
    }
    iVar10 = iVar10 + uVar11;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar9,uVar11 & 0xffff);
    sVar5 = 0;
    do {
      sVar1 = *psVar6;
      uVar11 = uVar11 - 1;
      psVar6 = psVar6 + (param_4 >> 0xe & 3) + 3;
      puVar4 = (undefined4 *)(param_3 + sVar1 * 0x10);
      uVar2 = puVar4[3];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000._0_2_ = sVar5;
      sVar5 = sVar5 + 1;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar11 != 0);
    uVar7 = uVar7 - 1;
    param_2 = psVar6;
  } while (uVar7 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar10;
  return;
}

/* 802a42dc FUN_802a42dc - 532 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a42dc(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar7 = -1;
  FUN_8029b0a8(1,1,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,0xb,1,5,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,0xb,1,5,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  do {
    psVar5 = param_2 + 1;
    uVar10 = (uint)*param_2;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar10;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar10 & 0xffff);
    sVar4 = 0;
    do {
      sVar1 = *psVar5;
      uVar10 = uVar10 - 1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_3 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000._0_2_ = sVar4;
      sVar4 = sVar4 + 1;
    } while (uVar10 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 802a44f0 FUN_802a44f0 - 508 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a44f0(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = (uint)sVar1;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    iVar7 = iVar7 + uVar8;
    GXBegin(0x98,4,uVar8 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar8 = uVar8 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x10);
      uVar2 = puVar4[3];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar8 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a46ec FUN_802a46ec - 408 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a46ec(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029aff0(1,1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x10);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a4884 FUN_802a4884 - 368 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a4884(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0xc);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a49f4 FUN_802a49f4 - 556 bytes, called from 4 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a49f4(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar7 = -1;
  FUN_8029b1e0(1,1,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,10,0,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,10,0,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  do {
    psVar5 = param_2 + 1;
    uVar10 = (uint)*param_2;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar10;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar10 & 0xffff);
    sVar4 = 0;
    do {
      sVar1 = *psVar5;
      uVar10 = uVar10 - 1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_3 + sVar1 * 0x18);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
      DAT_cc008000._0_2_ = sVar4;
      sVar4 = sVar4 + 1;
    } while (uVar10 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 802a4c20 FUN_802a4c20 - 556 bytes, called from 2 places: FUN_80287f00, FUN_80289390
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a4c20(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar7 = -1;
  FUN_8029b1e0(1,1,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,10,0,4,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,10,0,4,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  do {
    psVar5 = param_2 + 1;
    uVar10 = (uint)*param_2;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar10;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar10 & 0xffff);
    sVar4 = 0;
    do {
      sVar1 = *psVar5;
      uVar10 = uVar10 - 1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_3 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
      DAT_cc008000._0_2_ = sVar4;
      sVar4 = sVar4 + 1;
    } while (uVar10 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 802a4e4c FUN_802a4e4c - 380 bytes, called from 1 place: FUN_80287f00
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a4e4c(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a4fc8 FUN_802a4fc8 - 764 bytes, called from 4 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a4fc8(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;

  iVar8 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xd,3);
  FUN_8024cd94(0xe,1);
  FUN_8024cd94(0xf,1);
  uVar7 = param_4 & 0x3fff;
  iVar10 = 0;
  if (param_1 == 65.0) {
    uVar9 = 4;
    FUN_8024d294(4,9,1,4,0);
    FUN_8024d294(4,10,0,4,0);
    FUN_8024d294(4,0xd,1,3,8);
    FUN_8024d294(4,0xe,1,3,8);
    FUN_8024d294(4,0xf,1,3,8);
  }
  else {
    uVar9 = 5;
    FUN_8024d294(5,9,1,4,0);
    FUN_8024d294(5,10,0,4,0);
    FUN_8024d294(5,0xd,1,3,10);
    FUN_8024d294(5,0xe,1,3,8);
    FUN_8024d294(5,0xf,1,3,8);
  }
  do {
    psVar6 = param_2 + 1;
    uVar11 = (uint)*param_2;
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar3) {
        GXSetCullMode();
        iVar8 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar8 != iVar3) {
        GXSetCullMode();
        iVar8 = iVar3;
      }
    }
    iVar10 = iVar10 + uVar11;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar9,uVar11 & 0xffff);
    sVar5 = 0;
    do {
      sVar1 = *psVar6;
      uVar11 = uVar11 - 1;
      psVar6 = psVar6 + (param_4 >> 0xe & 3) + 3;
      puVar4 = (undefined4 *)(param_3 + sVar1 * 0x1c);
      uVar2 = puVar4[6];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = puVar4[3];
      DAT_cc008000 = puVar4[4];
      DAT_cc008000 = puVar4[5];
      DAT_cc008000._0_2_ = sVar5;
      sVar5 = sVar5 + 1;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar11 != 0);
    uVar7 = uVar7 - 1;
    param_2 = psVar6;
  } while (uVar7 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar10;
  return;
}

/* 802a52c4 FUN_802a52c4 - 620 bytes, called from 4 places: FUN_80287610, FUN_80287f00, FUN_80289390, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_802a52c4(double param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;

  iVar7 = -1;
  FUN_8029b160(1,1,1,3);
  uVar6 = param_4 & 0x3fff;
  iVar9 = 0;
  if (param_1 == 65.0) {
    uVar8 = 2;
    FUN_8024d294(2,9,1,4,0);
    FUN_8024d294(2,10,0,4,0);
    FUN_8024d294(2,0xb,1,5,0);
    FUN_8024d294(2,0xd,1,3,8);
  }
  else {
    uVar8 = 3;
    FUN_8024d294(3,9,1,4,0);
    FUN_8024d294(3,10,0,4,0);
    FUN_8024d294(3,0xb,1,5,0);
    FUN_8024d294(3,0xd,1,3,10);
  }
  do {
    psVar5 = param_2 + 1;
    uVar10 = (uint)*param_2;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_5 * 0x14);
      if (iVar7 != iVar2) {
        GXSetCullMode();
        iVar7 = iVar2;
      }
    }
    iVar9 = iVar9 + uVar10;
    GXSetArray(0xd,param_2 + 2,6);
    GXBegin(0x98,uVar8,uVar10 & 0xffff);
    sVar4 = 0;
    do {
      sVar1 = *psVar5;
      uVar10 = uVar10 - 1;
      psVar5 = psVar5 + (param_4 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_3 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
      DAT_cc008000 = puVar3[6];
      DAT_cc008000._0_2_ = sVar4;
      sVar4 = sVar4 + 1;
    } while (uVar10 != 0);
    uVar6 = uVar6 - 1;
    param_2 = psVar5;
  } while (uVar6 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar9;
  return;
}

/* 802a5530 FUN_802a5530 - 520 bytes, called from 2 places: FUN_80287f00, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a5530(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = -1;
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xd,1);
  FUN_8024cd94(0xe,1);
  FUN_8024d294(4,9,1,4,0);
  FUN_8024d294(4,10,0,4,0);
  FUN_8024d294(4,0xd,1,3,8);
  FUN_8024d294(4,0xe,1,3,8);
  uVar5 = param_3 & 0x3fff;
  iVar7 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = (uint)sVar1;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      iVar3 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    else {
      iVar3 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar6 != iVar3) {
        GXSetCullMode();
        iVar6 = iVar3;
      }
    }
    iVar7 = iVar7 + uVar8;
    GXBegin(0x98,4,uVar8 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar8 = uVar8 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      uVar2 = puVar4[6];
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = puVar4[3];
      DAT_cc008000 = puVar4[4];
      DAT_cc008000 = puVar4[5];
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 8) & 0xff;
      DAT_cc008000._0_2_ = (ushort)((uint)uVar2 >> 0x10) & 0xff;
      DAT_cc008000._0_2_ = (ushort)(byte)((uint)uVar2 >> 0x18);
      DAT_cc008000._0_2_ = (ushort)uVar2 & 0xff;
    } while (uVar8 != 0);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar7;
  return;
}

/* 802a5738 FUN_802a5738 - 420 bytes, called from 2 places: FUN_80287f00, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a5738(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029aff0(1,1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  FUN_8024d294(0,0xb,1,5,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
      DAT_cc008000 = puVar3[6];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a58dc FUN_802a58dc - 380 bytes, called from 2 places: FUN_80287f00, FUN_8028ad9c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802a58dc(short *param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = -1;
  FUN_8029b058(1,1);
  FUN_8024d294(0,9,1,4,0);
  FUN_8024d294(0,10,0,4,0);
  uVar4 = param_3 & 0x3fff;
  iVar6 = 0;
  do {
    sVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = (uint)sVar1;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar2 = *(int *)(&DAT_80300898 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(&DAT_803008c0 + DAT_80347e20 * 4 + param_4 * 0x14);
      if (iVar5 != iVar2) {
        GXSetCullMode();
        iVar5 = iVar2;
      }
    }
    iVar6 = iVar6 + uVar7;
    GXBegin(0x98,0,uVar7 & 0xffff);
    do {
      sVar1 = *param_1;
      uVar7 = uVar7 - 1;
      param_1 = param_1 + (param_3 >> 0xe & 3) + 3;
      puVar3 = (undefined4 *)(param_2 + sVar1 * 0x18);
      DAT_cc008000 = *puVar3;
      DAT_cc008000 = puVar3[1];
      DAT_cc008000 = puVar3[2];
      DAT_cc008000 = puVar3[3];
      DAT_cc008000 = puVar3[4];
      DAT_cc008000 = puVar3[5];
    } while (uVar7 != 0);
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar6;
  return;
}

/* 802a5a58 FUN_802a5a58 - 120 bytes, called from 2 places: FUN_80287d98, FUN_80289228 */
void FUN_802a5a58(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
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
  float fVar14;
  float fVar15;
  float fVar16;

  fVar2 = *DAT_80347eb4;
  fVar9 = DAT_80347eb4[1];
  fVar3 = DAT_80347eb4[2];
  fVar10 = DAT_80347eb4[3];
  fVar4 = DAT_80347eb4[4];
  fVar11 = DAT_80347eb4[5];
  fVar5 = DAT_80347eb4[6];
  fVar12 = DAT_80347eb4[7];
  fVar6 = DAT_80347eb4[8];
  fVar13 = DAT_80347eb4[9];
  fVar7 = DAT_80347eb4[10];
  fVar14 = DAT_80347eb4[0xb];
  do {
    dataCacheBlockTouch(param_3 + 4);
    fVar8 = *param_3;
    fVar15 = param_3[1];
    fVar16 = param_3[2];
    *param_2 = fVar3 * fVar16 + fVar2 * fVar8 + fVar10 * 1.0 + fVar9 * fVar15;
    param_2[1] = fVar5 * fVar16 + fVar4 * fVar8 + fVar12 * 1.0 + fVar11 * fVar15;
    param_2[2] = fVar7 * fVar16 + fVar6 * fVar8 + fVar14 * 1.0 + fVar13 * fVar15;
    pfVar1 = param_3 + 3;
    param_3 = param_3 + 4;
    param_2[3] = *pfVar1;
    param_2 = param_2 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

/* 802a5ad0 FUN_802a5ad0 - 120 bytes, called from 2 places: FUN_80287d98, FUN_80289228 */
void FUN_802a5ad0(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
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
  float fVar14;
  float fVar15;
  float fVar16;

  fVar2 = *DAT_80347eb4;
  fVar9 = DAT_80347eb4[1];
  fVar3 = DAT_80347eb4[2];
  fVar10 = DAT_80347eb4[3];
  fVar4 = DAT_80347eb4[4];
  fVar11 = DAT_80347eb4[5];
  fVar5 = DAT_80347eb4[6];
  fVar12 = DAT_80347eb4[7];
  fVar6 = DAT_80347eb4[8];
  fVar13 = DAT_80347eb4[9];
  fVar7 = DAT_80347eb4[10];
  fVar14 = DAT_80347eb4[0xb];
  do {
    dataCacheBlockTouch(param_3 + 4);
    fVar8 = *param_3;
    fVar15 = param_3[1];
    fVar16 = param_3[2];
    *param_2 = fVar3 * fVar16 + fVar2 * fVar8 + fVar10 * 1.0 + fVar9 * fVar15;
    param_2[1] = fVar5 * fVar16 + fVar4 * fVar8 + fVar12 * 1.0 + fVar11 * fVar15;
    param_2[2] = fVar7 * fVar16 + fVar6 * fVar8 + fVar14 * 1.0 + fVar13 * fVar15;
    pfVar1 = param_3 + 3;
    param_3 = param_3 + 4;
    param_2[3] = *pfVar1;
    param_2 = param_2 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

/* 802a5b48 FUN_802a5b48 - 472 bytes, called from 2 places: FUN_80287d98, FUN_80289228 */
void FUN_802a5b48(int param_1,float *param_2,float *param_3)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;

  fVar1 = *DAT_80347eb4;
  fVar9 = DAT_80347eb4[1];
  fVar2 = DAT_80347eb4[2];
  fVar10 = DAT_80347eb4[3];
  fVar3 = DAT_80347eb4[4];
  fVar11 = DAT_80347eb4[5];
  fVar4 = DAT_80347eb4[6];
  fVar12 = DAT_80347eb4[7];
  fVar5 = DAT_80347eb4[8];
  fVar13 = DAT_80347eb4[9];
  fVar6 = DAT_80347eb4[10];
  fVar14 = DAT_80347eb4[0xb];
  do {
    dataCacheBlockTouch(param_3 + 7);
    fVar7 = *param_3;
    fVar15 = param_3[1];
    fVar17 = param_3[2];
    fVar8 = param_3[3];
    fVar16 = param_3[4];
    *param_2 = fVar2 * fVar17 + fVar1 * fVar7 + fVar10 * 1.0 + fVar9 * fVar15;
    param_2[1] = fVar4 * fVar17 + fVar3 * fVar7 + fVar12 * 1.0 + fVar11 * fVar15;
    param_2[2] = fVar6 * fVar17 + fVar5 * fVar7 + fVar14 * 1.0 + fVar13 * fVar15;
    fVar7 = param_3[5];
    param_2[3] = fVar2 * fVar7 + fVar1 * fVar8 + fVar9 * fVar16;
    param_2[4] = fVar4 * fVar7 + fVar3 * fVar8 + fVar11 * fVar16;
    param_2[6] = param_3[6];
    param_2[5] = fVar6 * fVar7 + fVar5 * fVar8 + fVar13 * fVar16;
    param_2 = param_2 + 7;
    param_3 = param_3 + 7;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

/* 802a5d20 FUN_802a5d20 - 472 bytes, called from 5 places: FUN_8023109c, FUN_802873bc, FUN_80287d98, FUN_80289228, FUN_8028ab48 */
void FUN_802a5d20(int param_1,float *param_2,float *param_3)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;

  fVar1 = *DAT_80347eb4;
  fVar9 = DAT_80347eb4[1];
  fVar2 = DAT_80347eb4[2];
  fVar10 = DAT_80347eb4[3];
  fVar3 = DAT_80347eb4[4];
  fVar11 = DAT_80347eb4[5];
  fVar4 = DAT_80347eb4[6];
  fVar12 = DAT_80347eb4[7];
  fVar5 = DAT_80347eb4[8];
  fVar13 = DAT_80347eb4[9];
  fVar6 = DAT_80347eb4[10];
  fVar14 = DAT_80347eb4[0xb];
  do {
    dataCacheBlockTouch(param_3 + 7);
    fVar7 = *param_3;
    fVar15 = param_3[1];
    fVar17 = param_3[2];
    fVar8 = param_3[3];
    fVar16 = param_3[4];
    *param_2 = fVar2 * fVar17 + fVar1 * fVar7 + fVar10 * 1.0 + fVar9 * fVar15;
    param_2[1] = fVar4 * fVar17 + fVar3 * fVar7 + fVar12 * 1.0 + fVar11 * fVar15;
    param_2[2] = fVar6 * fVar17 + fVar5 * fVar7 + fVar14 * 1.0 + fVar13 * fVar15;
    fVar7 = param_3[5];
    param_2[3] = fVar2 * fVar7 + fVar1 * fVar8 + fVar9 * fVar16;
    param_2[4] = fVar4 * fVar7 + fVar3 * fVar8 + fVar11 * fVar16;
    param_2[6] = param_3[6];
    param_2[5] = fVar6 * fVar7 + fVar5 * fVar8 + fVar13 * fVar16;
    param_2 = param_2 + 7;
    param_3 = param_3 + 7;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

/* 802a5ef8 FUN_802a5ef8 - 52 bytes, called from 2 places: FUN_80287d98, FUN_80289228
 *   Wrapper: just calls FUN_80239108.
 */
void FUN_802a5ef8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80239108(DAT_80347eb4,param_3,param_2,param_1);
  return;
}

/* 802a5f2c FUN_802a5f2c - 600 bytes, called from 4 places: FUN_802873bc, FUN_80287d98, FUN_80289228, FUN_8028ab48 */
void FUN_802a5f2c(int param_1,int param_2,float *param_3,uint param_4)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar25;

  fVar24 = DAT_80347ed8;
  fVar1 = *DAT_80347eb4;
  fVar9 = DAT_80347eb4[1];
  fVar2 = DAT_80347eb4[2];
  fVar10 = DAT_80347eb4[3];
  fVar3 = DAT_80347eb4[4];
  fVar11 = DAT_80347eb4[5];
  fVar4 = DAT_80347eb4[6];
  fVar12 = DAT_80347eb4[7];
  fVar5 = DAT_80347eb4[8];
  fVar13 = DAT_80347eb4[9];
  fVar6 = DAT_80347eb4[10];
  fVar14 = DAT_80347eb4[0xb];
  do {
    fVar7 = *param_3;
    fVar15 = param_3[1];
    fVar17 = param_3[2];
    fVar8 = param_3[3];
    fVar16 = param_3[4];
    fVar18 = param_3[5];
    fVar23 = fVar2 * fVar17 + fVar1 * fVar7 + fVar10 * 1.0 + fVar9 * fVar15;
    fVar20 = fVar2 * fVar18 + fVar1 * fVar8 + fVar9 * fVar16;
    pfVar25 = (float *)(param_2 + ((uint)param_3[6] & 0xffff) * 0x18);
    fVar21 = fVar4 * fVar18 + fVar3 * fVar8 + fVar11 * fVar16;
    fVar19 = (float)((double)CONCAT44(0x43300000,(uint)param_3[6] >> 0x10) - 4503599627370496.0) *
             fVar24;
    fVar22 = fVar4 * fVar17 + fVar3 * fVar7 + fVar12 * 1.0 + fVar11 * fVar15;
    fVar15 = fVar6 * fVar17 + fVar5 * fVar7 + fVar14 * 1.0 + fVar13 * fVar15;
    fVar7 = fVar6 * fVar18 + fVar5 * fVar8 + fVar13 * fVar16;
    param_3 = param_3 + 7;
    if ((param_4 >> 8 & 0xff) == 0) {
      *pfVar25 = fVar19 * fVar23;
      pfVar25[1] = fVar19 * fVar22;
      pfVar25[2] = fVar19 * fVar15;
      pfVar25[3] = fVar19 * fVar20;
      pfVar25[4] = fVar19 * fVar21;
      pfVar25[5] = fVar19 * fVar7;
    }
    else {
      *pfVar25 = fVar23 * fVar19 + *pfVar25;
      pfVar25[1] = fVar22 * fVar19 + pfVar25[1];
      pfVar25[2] = fVar15 * fVar19 + pfVar25[2];
      pfVar25[3] = fVar20 * fVar19 + fVar20;
      pfVar25[4] = fVar21 * fVar19 + fVar21;
      pfVar25[5] = fVar7 * fVar19 + fVar7;
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

/* 802a6184 FUN_802a6184 - 532 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_802a6184(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r30;

  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar2 = FUN_80288c68(), iVar2 == 0)) {
    puVar1 = (uint *)*param_1;
    if (puVar1 != (uint *)0x0) {
      while (uVar4 = *puVar1, (uVar4 & 0xff) != 0xff) {
        DAT_803007c0 = puVar1 + 2;
        DAT_803007bc = puVar1[1] >> 0x10;
        DAT_80347ef4 = DAT_80347ef4 + DAT_803007bc;
        DAT_803007c4 = DAT_80347efc + (puVar1[1] & 0xffff) * 4;
        unaff_r30 = uVar4 & 0x7fff;
        puVar1 = DAT_803007c0 + ((uVar4 >> 0x10) - 1);
      }
      DAT_80347f88 = unaff_r30;
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      FUN_8029ca58();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
        DAT_80347e20 = 4;
        FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_802a6398(iVar2,DAT_80347f88,DAT_803007c0);
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* 802a6398 FUN_802a6398 - 3352 bytes, called from 8 places: FUN_802a6184, FUN_802a6398 */
void FUN_802a6398(ushort *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint uStack_3c;

  uVar12 = param_2 & 0xff;
  local_44 = 0xffffffff;
  local_48 = DAT_8034d4b0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            puVar13 = param_1;
            uVar1 = *puVar13;
            uVar6 = (uint)(short)uVar1;
            param_1 = puVar13 + 1;
            if (uVar6 == 0xff) {
              return;
            }
            uVar3 = uVar6 & 0xff;
            uVar4 = (ushort)uVar3;
            if (7 < uVar3) break;
            if (uVar4 == 4) {
              *(ushort **)(&DAT_803458a8 + (short)(uVar1 >> 8) * 4) = param_1;
              DAT_80347f24 = DAT_80347f24 + 1;
              return;
            }
            if (uVar4 < 4) {
              if (uVar4 == 1) {
                FUN_8029d010();
              }
            }
            else if (uVar4 < 6) {
              FUN_802a6398(*(undefined4 *)(&DAT_803458a8 + (short)(uVar1 >> 8) * 4),param_2,param_3)
              ;
              DAT_80347f24 = DAT_80347f24 + -1;
            }
          }
          if (0xf < uVar4) break;
          FUN_8029d0f4(uVar6,(int)(short)*param_1);
          param_1 = puVar13 + 2;
          if ((puVar13[2] & 0x18) != 0) {
            param_1 = puVar13 + 10;
          }
        }
        if (0x3f < uVar4) break;
        uVar1 = *param_1;
        FUN_8029d698(uVar6,puVar13 + 2,&local_44,0,&local_48);
        param_1 = puVar13 + 2 + (short)uVar1;
      }
      iVar10 = (int)(short)puVar13[2];
      uVar11 = (uint)*param_1;
      puVar13 = puVar13 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar6 = (uint)(short)(uVar1 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4);
      }
      uVar6 = (uint)(short)(uVar6 >> 8);
      DAT_80347ea0 = uVar6 & 0x20;
      if ((uVar6 & 1) == 0) {
        if ((uVar6 & 2) == 0) {
          uVar8 = 1;
          bVar2 = true;
        }
        else {
          uVar8 = 2;
          bVar2 = false;
        }
      }
      else {
        uVar8 = 0;
        bVar2 = false;
      }
      if ((uVar6 & 8) == 0) break;
      uVar9 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar13 + (uVar11 - 1);
      }
      else {
LAB_802a6588:
        if ((DAT_80347eec & 0x200) != 0) {
          local_44 = CONCAT22(0xffff,CONCAT11(0xff,(undefined1)local_44));
        }
        uVar7 = 0;
        if ((uVar6 & 4) != 0) {
          uVar7 = 0x300;
        }
        FUN_802a8f40(1);
        if (uVar4 == 0x40) {
          if ((uVar6 & 0x40) == 0) {
            FUN_8024dd6c(0);
            switch(uVar12) {
            case 0x22:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029a41c(uVar9);
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029f400(puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029a41c(uVar9);
                FUN_8029f2a8(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029a298(uVar9);
                FUN_8029f0f8(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029a41c(uVar9);
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029efd0(puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_802a70b0(uVar7 | 0x3001,0,0,0,&local_44);
              FUN_8029a41c(uVar9);
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ee78(puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029a41c(uVar9);
                FUN_8029f86c(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029a298(uVar9);
                FUN_8029f680(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_802a70b0(uVar7 | 0x3001,0,0,0,&local_44);
              FUN_8029a41c(uVar9);
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029f528(puVar13,param_3,iVar10,0);
            }
          }
          else {
            FUN_8029c9b0(0);
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            FUN_8024dd6c(1);
            switch(uVar12) {
            case 0x22:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029ae38(uVar9);
              FUN_8029da24(uVar3,param_2,0);
              FUN_802a0b38(puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029ae38(uVar9);
                FUN_802a09ac(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a07c0(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029ae38(uVar9);
              FUN_8029da24(uVar3,param_2,0);
              FUN_802a0668(puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ee78(puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029ae38(uVar9);
                FUN_802a0fd4(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a0de8(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_802a0c90(puVar13,param_3,iVar10,0);
            }
          }
        }
        else if ((0x3f < uVar4) && (uVar4 < 0x43)) {
          if ((uVar6 & 0x40) == 0) {
            FUN_8024da9c(0,1,4,0x3c,0,0x7d);
            FUN_8024dd6c(1);
            switch(uVar12) {
            case 0x22:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029ae38(uVar9);
              FUN_8029da24(uVar3,param_2,0);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_8029e40c((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029ae38(uVar9);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_8029e850((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,0);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_8029e5cc((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029ae38(uVar9);
              FUN_8029da24(uVar3,param_2,0);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_8029ea5c((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_8029da24(uVar3,param_2,uVar8);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_8029dcd0((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029ae38(uVar9);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_8029e1b4((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,0);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_8029dedc((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_8029da24(uVar3,param_2,uVar8);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_8029ec1c((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
            }
          }
          else {
            FUN_8029c9b0(0);
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            FUN_8024dd6c(1);
            switch(uVar12) {
            case 0x22:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029ae38(uVar9);
              FUN_8029da24(uVar3,param_2,0);
              FUN_8029fb54(puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029ae38(uVar9);
                FUN_8029fffc(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_8029fe0c(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_8029ae38(uVar9);
              FUN_8029da24(uVar3,param_2,0);
              FUN_8029fcb0(puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029f9f8(puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,0);
                FUN_8029ae38(uVar9);
                FUN_802a04d8(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a02e8(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_802a018c(puVar13,param_3,iVar10,0);
            }
          }
        }
        param_1 = puVar13 + (uVar11 - 1);
      }
    }
    uVar9 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_802a6588;
    param_1 = puVar13 + (uVar11 - 1);
  } while( true );
}

/* 802a70b0 FUN_802a70b0 - 176 bytes, called from 32 places: FUN_80287f00, FUN_802a6398 */
void FUN_802a70b0(uint param_1,undefined4 param_2,undefined4 *param_3,byte *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;

  uVar5 = param_1 & 0xf;
  if (uVar5 == 3) {
    return;
  }
  if (uVar5 < 3) {
    if (uVar5 == 1) {
      local_b0 = *param_5;
    }
    else if (uVar5 != 0) {
      local_b0 = CONCAT22(0xffff,CONCAT11(0xff,*(undefined1 *)((int)param_5 + 3)));
    }
  }
  else if (uVar5 < 5) {
    FUN_802a755c();
    return;
  }
  local_b4 = local_b0;
  FUN_8024f9a8(4,&local_b4);
  fVar2 = -DAT_803007a0;
  fVar1 = DAT_803007ac * 255.0 * fVar2;
  if (255.0 < fVar1) {
    fVar1 = 255.0;
  }
  fVar3 = DAT_803007b0 * 255.0 * fVar2;
  if (255.0 < fVar3) {
    fVar3 = 255.0;
  }
  fVar4 = DAT_803007b4 * 255.0 * fVar2;
  if (255.0 < fVar4) {
    fVar4 = 255.0;
  }
  local_a8 = (double)(longlong)(int)fVar1;
  local_a0 = (double)(longlong)(int)fVar3;
  local_98 = (double)(longlong)(int)fVar4;
  local_ac._1_3_ = CONCAT12((char)(int)fVar3,0xff);
  local_ac = CONCAT13((char)(int)fVar1,local_ac._1_3_);
  local_ac._2_2_ = CONCAT11((char)(int)fVar4,0xff);
  local_b8 = local_ac;
  FUN_8024f82c(&DAT_803465e0,&local_b8);
  uVar5 = param_1 & 0xf000;
  if (uVar5 == 0x2000) {
    local_c0 = local_ac;
    FUN_8024f82c(&DAT_803465a0,&local_c0);
    FUN_8024f4a4(0,0,0x3ff0000000000000,0x4049000000000000,0,0xc048800000000000,&DAT_803465a0);
    FUN_8024f838(&DAT_803465a0,2);
  }
  else if ((uVar5 < 0x2000) && (uVar5 == 0x1000)) {
    local_98 = (double)CONCAT44(0x43300000,(uint)*param_4);
    fVar1 = fVar1 * (float)(local_98 - 4503599627370496.0) * fVar2;
    if (255.0 < fVar1) {
      fVar1 = 255.0;
    }
    local_a0 = (double)CONCAT44(0x43300000,(uint)param_4[1]);
    fVar3 = fVar3 * (float)(local_a0 - 4503599627370496.0) * fVar2;
    if (255.0 < fVar3) {
      fVar3 = 255.0;
    }
    local_a8 = (double)CONCAT44(0x43300000,(uint)param_4[2]);
    fVar4 = fVar4 * (float)(local_a8 - 4503599627370496.0) * fVar2;
    if (255.0 < fVar4) {
      fVar4 = 255.0;
    }
    uStack_8c = (uint)param_4[3];
    local_90 = 0x43300000;
    fVar2 = (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503599627370496.0) * fVar2 * 255.0;
    if (255.0 < fVar2) {
      fVar2 = 255.0;
    }
    local_88 = (longlong)(int)fVar1;
    local_80 = (longlong)(int)fVar3;
    local_78 = (longlong)(int)fVar4;
    local_70 = (longlong)(int)fVar2;
    local_bc = CONCAT31(CONCAT21(CONCAT11((char)(int)fVar1,(char)(int)fVar3),(char)(int)fVar4),
                        (char)(int)fVar2);
    local_ac = local_bc;
    FUN_8024f82c(&DAT_803465a0,&local_bc);
    FUN_8024f4a4(0,0,0x3ff0000000000000,0x4049000000000000,0,0xc048800000000000,&DAT_803465a0);
    FUN_8024f838(&DAT_803465a0,2);
  }
  param_1 = param_1 & 0xf00;
  if (param_1 != 0x200) {
    if (param_1 < 0x200) {
      if (param_1 == 0x100) {
        local_ac = *param_3;
        goto LAB_802a750c;
      }
    }
    else if (param_1 == 0x300) {
      local_ac = 0xff;
      goto LAB_802a750c;
    }
  }
  fVar1 = DAT_803007ac * 255.0 * DAT_803007a4;
  if (255.0 < fVar1) {
    fVar1 = 255.0;
  }
  fVar2 = DAT_803007b0 * 255.0 * DAT_803007a4;
  if (255.0 < fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = DAT_803007b4 * 255.0 * DAT_803007a4;
  if (255.0 < fVar3) {
    fVar3 = 255.0;
  }
  local_70 = (longlong)(int)fVar1;
  local_78 = (longlong)(int)fVar2;
  local_80 = (longlong)(int)fVar3;
  local_ac._1_3_ = CONCAT12((char)(int)fVar2,0xff);
  local_ac = CONCAT13((char)(int)fVar1,local_ac._1_3_);
  local_ac._2_2_ = CONCAT11((char)(int)fVar3,0xff);
LAB_802a750c:
  local_c4 = local_ac;
  FUN_8024f8b4(4,&local_c4);
  local_ac = 0xff;
  local_c8 = 0xff;
  FUN_8024f8b4(5,&local_c8);
  FUN_8024f838(&DAT_803465e0,1);
  return;
}

/* 802a7160 thunk_FUN_802a755c - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_802a755c(void)

{
  return;
}

/* 802a7164 thunk_FUN_802a755c - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_802a755c(void)

{
  return;
}

/* 802a755c FUN_802a755c - 60 bytes, called from 1 place: FUN_802a70b0
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802a755c(void)

{
  return;
}

/* 802a7598 FUN_802a7598 - 24 bytes, called from 3 places: FUN_8006b3ec, FUN_801d9d2c, FUN_802297c4 */
void FUN_802a7598(double param_1,double param_2,double param_3)

{
  DAT_803007ac = (float)param_1;
  DAT_803007b0 = (float)param_2;
  DAT_803007b4 = (float)param_3;
  return;
}

/* 802a75b0 FUN_802a75b0 - 24 bytes, called from 6 places: FUN_8006782c, FUN_8006b3ec, FUN_801c8df0, FUN_801d9d2c, FUN_802297c4 */
void FUN_802a75b0(double param_1,double param_2)

{
  DAT_803007a4 = (float)param_2;
  DAT_803007a0 = (float)-param_1;
  return;
}

/* 802a75c8 FUN_802a75c8 - 184 bytes, called from 4 places: FUN_8006b3ec, FUN_801c8df0, FUN_801d9d2c, FUN_802297c4 */
void FUN_802a75c8(double param_1,double param_2,double param_3)

{
  DAT_80300794 = (float)param_1;
  DAT_80300798 = (float)param_2;
  DAT_8030079c = (float)param_3;
  FUN_8024f74c((double)(-(float)param_1 * 1048576.0),(double)(-(float)param_2 * 1048576.0),
               (double)(-(float)param_3 * 1048576.0),&DAT_803465e0);
  FUN_8024f75c(param_1,param_2,param_3,&DAT_803465a0);
  return;
}

/* 802a7680 FUN_802a7680 - 532 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_802a7680(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r30;

  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar2 = FUN_80288c68(), iVar2 == 0)) {
    puVar1 = (uint *)*param_1;
    if (puVar1 != (uint *)0x0) {
      while (uVar4 = *puVar1, (uVar4 & 0xff) != 0xff) {
        DAT_8034664c = puVar1 + 2;
        DAT_80346648 = puVar1[1] >> 0x10;
        DAT_80347ef4 = DAT_80347ef4 + DAT_80346648;
        DAT_80346650 = DAT_80347efc + (puVar1[1] & 0xffff) * 4;
        unaff_r30 = uVar4 & 0x7fff;
        puVar1 = DAT_8034664c + ((uVar4 >> 0x10) - 1);
      }
      DAT_80347f90 = unaff_r30;
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      FUN_8029ca58();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
        DAT_80347e20 = 4;
        FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_802a7894(iVar2,DAT_80347f90,DAT_8034664c);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* 802a7894 FUN_802a7894 - 1248 bytes, called from 8 places: FUN_802a7680, FUN_802a7894 */
void FUN_802a7894(ushort *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [2];
  undefined4 local_38;
  uint uStack_34;

  uVar10 = param_2 & 0xff;
  local_40[0] = 0xffffffff;
  local_44 = DAT_8034d4b8;
  local_48 = DAT_8034d4bc;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            puVar7 = param_1;
            uVar3 = *puVar7;
            uVar5 = (uint)(short)uVar3;
            param_1 = puVar7 + 1;
            if (uVar5 == 0xff) {
              return;
            }
            uVar1 = uVar5 & 0xff;
            uVar2 = (ushort)uVar1;
            if (7 < uVar1) break;
            if (uVar2 == 4) {
              *(ushort **)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4) = param_1;
              DAT_80347f24 = DAT_80347f24 + 1;
              return;
            }
            if (uVar2 < 4) {
              if (uVar2 == 1) {
                FUN_8029d010();
              }
            }
            else if (uVar2 < 6) {
              FUN_802a7894(*(undefined4 *)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4),param_2,param_3)
              ;
              DAT_80347f24 = DAT_80347f24 + -1;
            }
          }
          if (0xf < uVar2) break;
          FUN_8029d0f4(uVar5,(int)(short)*param_1);
          param_1 = puVar7 + 2;
          if ((puVar7[2] & 0x18) != 0) {
            param_1 = puVar7 + 10;
          }
        }
        if (0x3f < uVar2) break;
        uVar3 = *param_1;
        FUN_8029d698(uVar5,puVar7 + 2,local_40,&local_48,&local_44);
        param_1 = puVar7 + 2 + (short)uVar3;
      }
      iVar9 = (int)(short)puVar7[2];
      uVar5 = (uint)*param_1;
      puVar7 = puVar7 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar3 = uVar3 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4;
      }
      uVar6 = (uint)(short)((short)uVar3 >> 8 & 0x2a);
      DAT_80347ea0 = uVar6 & 0x20;
      if ((uVar6 & 8) == 0) break;
      uVar8 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar7 + (uVar5 - 1);
      }
      else {
LAB_802a7a70:
        FUN_802a8f40(1);
        FUN_8029d8b0(&DAT_80344de0,uVar1,param_2,1);
        if (uVar2 == 0x40) {
          if (uVar10 == 0x2a) {
            iVar4 = FUN_8029cff0();
            if (iVar4 == 0) {
              FUN_8024dd6c(0);
              FUN_8029a1c8(uVar8);
              FUN_802a7d74(4,0,&local_48,0,local_40);
              FUN_8029f86c(puVar7,param_3,iVar9,1);
            }
            else {
              FUN_802a7d74(2,0,&local_48,0,local_40);
              FUN_8029d8b0(&DAT_80344de0,uVar1,0x29,1);
              FUN_8029cf04();
              FUN_80299fc8(uVar8);
              FUN_8029f680(puVar7,param_3,iVar9,1);
            }
          }
          else if ((uVar10 < 0x2a) && (0x28 < uVar10)) {
            FUN_8024dd6c(0);
            FUN_8029a1c8(uVar8);
            FUN_802a7d74(1,0,&local_48,0,local_40);
            FUN_8029ee78(puVar7,param_3,iVar9,1);
          }
        }
        else if ((0x3f < uVar2) && (uVar2 < 0x43)) {
          FUN_8024da9c(0,1,4,0x3c,0,0x7d);
          FUN_8024dd6c(1);
          if (uVar10 == 0x2a) {
            iVar4 = FUN_8029cff0();
            if (iVar4 == 0) {
              FUN_802a7d74(4,0,&local_48,0,0);
              if ((uVar6 & 2) == 0) {
                FUN_80299bd8(uVar8);
              }
              else {
                FUN_8029aa14(uVar8);
              }
              uStack_34 = (int)(short)uVar2 ^ 0x80000000;
              local_38 = 0x43300000;
              FUN_8029e1b4((double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                          4503601774854144.0),puVar7,param_3,iVar9,1);
            }
            else {
              FUN_802a7d74(2,0,&local_48,0,local_40);
              FUN_8029d8b0(&DAT_80344de0,uVar1,0x29,1);
              FUN_8029cf04();
              FUN_8029a698(uVar8,0);
              uStack_34 = (int)(short)uVar2 ^ 0x80000000;
              local_38 = 0x43300000;
              FUN_8029dedc((double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                          4503601774854144.0),puVar7,param_3,iVar9,1);
            }
          }
          else if ((uVar10 < 0x2a) && (0x28 < uVar10)) {
            if ((uVar6 & 2) == 0) {
              FUN_80299bd8(uVar8);
            }
            else {
              FUN_8029aa14(uVar8);
            }
            FUN_802a7d74(2,0,&local_48,0,local_40);
            uStack_34 = (int)(short)uVar2 ^ 0x80000000;
            local_38 = 0x43300000;
            FUN_8029dcd0((double)(float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0
                                        ),puVar7,param_3,iVar9,1);
          }
        }
        param_1 = puVar7 + (uVar5 - 1);
      }
    }
    uVar8 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_802a7a70;
    param_1 = puVar7 + (uVar5 - 1);
  } while( true );
}

/* 802a7d74 FUN_802a7d74 - 64 bytes, called from 12 places: FUN_80287610, FUN_802a7894 */
void FUN_802a7d74(uint param_1,undefined4 param_2,byte *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = param_1 & 0xf;
  if ((uVar1 != 3) && (uVar1 < 3)) {
    if (uVar1 == 1) {
      local_1c = *param_5;
      local_18 = local_1c;
      FUN_8024f9a8(4,&local_1c);
      FUN_802a7e1c();
      return;
    }
    if (uVar1 == 0) {
      FUN_802a7e1c();
      return;
    }
    local_18 = CONCAT22(0xffff,CONCAT11(0xff,*(undefined1 *)((int)param_5 + 3)));
    local_20 = local_18;
    FUN_8024f9a8(4,&local_20);
  }
  param_1 = param_1 & 0xf00;
  if (param_1 != 0x200) {
    if (param_1 < 0x200) {
      if (param_1 == 0x100) {
        local_14 = *(undefined4 *)param_3;
        goto LAB_802a7ed0;
      }
    }
    else if (param_1 == 0x300) {
      local_14 = 0xff;
      goto LAB_802a7ed0;
    }
  }
  local_14 = CONCAT13((char)((uint)*param_3 * (uint)DAT_8034511c >> 8),
                      CONCAT12((char)((uint)param_3[1] * (uint)DAT_8034511d >> 8),
                               CONCAT11((char)((uint)param_3[2] * (uint)DAT_8034511e >> 8),0xff)));
LAB_802a7ed0:
  local_24 = local_14;
  FUN_8024f8b4(4,&local_24);
  puVar4 = &DAT_80344de0;
  if (DAT_80344de0 != 0) {
    DAT_80344de0 = 0;
    puVar3 = &DAT_80344be0;
    iVar2 = 0;
    do {
      if (puVar4[3] != 0) {
        local_28 = puVar4[0x12];
        FUN_8024f82c(puVar3,&local_28);
        FUN_8024f74c((double)(float)puVar4[0xc],(double)(float)puVar4[0xd],
                     (double)(float)puVar4[0xe],puVar3);
        FUN_8024f67c((double)(float)puVar4[0x14],(double)(float)puVar4[0x16],puVar3,puVar4[0x17]);
        FUN_8024f4ec((double)(float)puVar4[0x18],puVar3,puVar4[0x19]);
        FUN_8024f838(puVar3,puVar4[3]);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
      puVar4 = puVar4 + 0x18;
    } while (iVar2 < 8);
  }
  return;
}

/* 802a7db4 thunk_FUN_802a7e1c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_802a7e1c(void)

{
  uint uVar1;
  uint unaff_r29;
  int iVar2;
  undefined *puVar3;
  byte *unaff_r31;
  undefined4 *puVar4;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack0000001c;

  uVar1 = unaff_r29 & 0xf00;
  if (uVar1 != 0x200) {
    if (uVar1 < 0x200) {
      if (uVar1 == 0x100) {
        uStack0000001c = *(undefined4 *)unaff_r31;
        goto LAB_802a7ed0;
      }
    }
    else if (uVar1 == 0x300) {
      uStack0000001c = 0xff;
      goto LAB_802a7ed0;
    }
  }
  uStack0000001c =
       CONCAT13((char)((uint)*unaff_r31 * (uint)DAT_8034511c >> 8),
                CONCAT12((char)((uint)unaff_r31[1] * (uint)DAT_8034511d >> 8),
                         CONCAT11((char)((uint)unaff_r31[2] * (uint)DAT_8034511e >> 8),0xff)));
LAB_802a7ed0:
  uStack0000000c = uStack0000001c;
  FUN_8024f8b4(4,&uStack0000000c);
  puVar4 = &DAT_80344de0;
  if (DAT_80344de0 != 0) {
    DAT_80344de0 = 0;
    puVar3 = &DAT_80344be0;
    iVar2 = 0;
    do {
      if (puVar4[3] != 0) {
        uStack00000008 = puVar4[0x12];
        FUN_8024f82c(puVar3,&uStack00000008);
        FUN_8024f74c((double)(float)puVar4[0xc],(double)(float)puVar4[0xd],
                     (double)(float)puVar4[0xe],puVar3);
        FUN_8024f67c((double)(float)puVar4[0x14],(double)(float)puVar4[0x16],puVar3,puVar4[0x17]);
        FUN_8024f4ec((double)(float)puVar4[0x18],puVar3,puVar4[0x19]);
        FUN_8024f838(puVar3,puVar4[3]);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
      puVar4 = puVar4 + 0x18;
    } while (iVar2 < 8);
  }
  return;
}

/* 802a7e1c FUN_802a7e1c - 388 bytes, called from 2 places: FUN_802a7d74 */
void FUN_802a7e1c(void)

{
  uint uVar1;
  uint unaff_r29;
  int iVar2;
  undefined *puVar3;
  byte *unaff_r31;
  undefined4 *puVar4;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack0000001c;

  uVar1 = unaff_r29 & 0xf00;
  if (uVar1 != 0x200) {
    if (uVar1 < 0x200) {
      if (uVar1 == 0x100) {
        uStack0000001c = *(undefined4 *)unaff_r31;
        goto LAB_802a7ed0;
      }
    }
    else if (uVar1 == 0x300) {
      uStack0000001c = 0xff;
      goto LAB_802a7ed0;
    }
  }
  uStack0000001c =
       CONCAT13((char)((uint)*unaff_r31 * (uint)DAT_8034511c >> 8),
                CONCAT12((char)((uint)unaff_r31[1] * (uint)DAT_8034511d >> 8),
                         CONCAT11((char)((uint)unaff_r31[2] * (uint)DAT_8034511e >> 8),0xff)));
LAB_802a7ed0:
  uStack0000000c = uStack0000001c;
  FUN_8024f8b4(4,&uStack0000000c);
  puVar4 = &DAT_80344de0;
  if (DAT_80344de0 != 0) {
    DAT_80344de0 = 0;
    puVar3 = &DAT_80344be0;
    iVar2 = 0;
    do {
      if (puVar4[3] != 0) {
        uStack00000008 = puVar4[0x12];
        FUN_8024f82c(puVar3,&uStack00000008);
        FUN_8024f74c((double)(float)puVar4[0xc],(double)(float)puVar4[0xd],
                     (double)(float)puVar4[0xe],puVar3);
        FUN_8024f67c((double)(float)puVar4[0x14],(double)(float)puVar4[0x16],puVar3,puVar4[0x17]);
        FUN_8024f4ec((double)(float)puVar4[0x18],puVar3,puVar4[0x19]);
        FUN_8024f838(puVar3,puVar4[3]);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
      puVar4 = puVar4 + 0x18;
    } while (iVar2 < 8);
  }
  return;
}

/* 802a7fa0 FUN_802a7fa0 - 532 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_802a7fa0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r30;

  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar2 = FUN_80288c68(), iVar2 == 0)) {
    puVar1 = (uint *)*param_1;
    if (puVar1 != (uint *)0x0) {
      while (uVar4 = *puVar1, (uVar4 & 0xff) != 0xff) {
        DAT_80346684 = puVar1 + 2;
        DAT_80346680 = puVar1[1] >> 0x10;
        DAT_80347ef4 = DAT_80347ef4 + DAT_80346680;
        DAT_80346688 = DAT_80347efc + (puVar1[1] & 0xffff) * 4;
        unaff_r30 = uVar4 & 0x7fff;
        puVar1 = DAT_80346684 + ((uVar4 >> 0x10) - 1);
      }
      DAT_80347f98 = unaff_r30;
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      FUN_8029ca58();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
        DAT_80347e20 = 4;
        FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_802a81b4(iVar2,DAT_80347f98,DAT_80346684);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* 802a81b4 FUN_802a81b4 - 1804 bytes, called from 8 places: FUN_802a7fa0, FUN_802a81b4 */
void FUN_802a81b4(ushort *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint uStack_2c;

  uVar9 = param_2 & 0xff;
  local_34 = 0xffffffff;
  local_38 = DAT_8034d4c0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            puVar10 = param_1;
            uVar3 = *puVar10;
            uVar5 = (uint)(short)uVar3;
            param_1 = puVar10 + 1;
            if (uVar5 == 0xff) {
              return;
            }
            uVar1 = uVar5 & 0xff;
            uVar2 = (ushort)uVar1;
            if (7 < uVar1) break;
            if (uVar2 == 4) {
              *(ushort **)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4) = param_1;
              DAT_80347f24 = DAT_80347f24 + 1;
              return;
            }
            if (uVar2 < 4) {
              if (uVar2 == 1) {
                FUN_8029d010();
              }
            }
            else if (uVar2 < 6) {
              FUN_802a81b4(*(undefined4 *)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4),param_2,param_3)
              ;
              DAT_80347f24 = DAT_80347f24 + -1;
            }
          }
          if (0xf < uVar2) break;
          FUN_8029d0f4(uVar5,(int)(short)*param_1);
          param_1 = puVar10 + 2;
          if ((puVar10[2] & 0x18) != 0) {
            param_1 = puVar10 + 10;
          }
        }
        if (0x3f < uVar2) break;
        uVar3 = *param_1;
        FUN_8029d698(uVar5,puVar10 + 2,&local_34,&local_38,0);
        param_1 = puVar10 + 2 + (short)uVar3;
      }
      iVar8 = (int)(short)puVar10[2];
      uVar5 = (uint)*param_1;
      puVar10 = puVar10 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar3 = uVar3 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4;
      }
      uVar3 = (short)uVar3 >> 8;
      if (DAT_80347edc != 0) {
        uVar3 = uVar3 | 8;
      }
      if ((uVar3 & 8) == 0) break;
      uVar7 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar10 + (uVar5 - 1);
      }
      else {
LAB_802a8388:
        uVar6 = 0;
        if ((uVar3 & 4) != 0) {
          uVar6 = 0x300;
        }
        FUN_802a8f40(1);
        FUN_8029d8b0(&DAT_80345350,uVar1,param_2,1);
        if (uVar9 == 0x2a) {
          FUN_802a88c0(uVar6 | 4,0,&local_38,0,0);
        }
        else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
          FUN_802a88c0(uVar6 | 1,0,&local_38,0,&local_34);
        }
        if (uVar2 == 0x40) {
          if ((uVar3 & 0x40) == 0) {
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(0);
                FUN_8029a1c8(uVar7);
                FUN_8029f86c(puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_80299fc8(uVar7);
                FUN_8029f680(puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(0);
              FUN_8029a1c8(uVar7);
              FUN_8029ee78(puVar10,param_3,iVar8,0);
            }
          }
          else {
            FUN_8029c9b0(0);
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(1);
                if ((uVar3 & 2) == 0) {
                  FUN_80299bd8(uVar7);
                }
                else {
                  FUN_8029aa14(uVar7);
                }
                FUN_802a0fd4(puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_8029a698(uVar7,1);
                FUN_802a0de8(puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(1);
              if ((uVar3 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              FUN_8029ee78(puVar10,param_3,iVar8,0);
            }
          }
        }
        else if ((0x3f < uVar2) && (uVar2 < 0x43)) {
          if ((uVar3 & 0x40) == 0) {
            FUN_8024da9c(0,1,4,0x3c,0,0x7d);
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(1);
                if ((uVar3 & 2) == 0) {
                  FUN_80299bd8(uVar7);
                }
                else {
                  FUN_8029aa14(uVar7);
                }
                uStack_2c = (int)(short)uVar2 ^ 0x80000000;
                local_30 = 0x43300000;
                FUN_8029e1b4((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                            4503601774854144.0),puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_8029a698(uVar7,0);
                uStack_2c = (int)(short)uVar2 ^ 0x80000000;
                local_30 = 0x43300000;
                FUN_8029dedc((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                            4503601774854144.0),puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(1);
              if ((uVar3 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              uStack_2c = (int)(short)uVar2 ^ 0x80000000;
              local_30 = 0x43300000;
              FUN_8029dcd0((double)(float)((double)CONCAT44(0x43300000,uStack_2c) -
                                          4503601774854144.0),puVar10,param_3,iVar8,0);
            }
          }
          else {
            FUN_8029c9b0(0);
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            if (uVar9 == 0x2a) {
              iVar4 = FUN_8029cff0();
              if (iVar4 == 0) {
                FUN_8024dd6c(1);
                if ((uVar3 & 2) == 0) {
                  FUN_80299bd8(uVar7);
                }
                else {
                  FUN_8029aa14(uVar7);
                }
                FUN_802a04d8(puVar10,param_3,iVar8,0);
              }
              else {
                FUN_802a88c0(uVar6 | 2,0,&local_38,0,&local_34);
                FUN_8029d8b0(&DAT_80345350,uVar1,0x29,1);
                FUN_8029cf04();
                FUN_8029a698(uVar7,1);
                FUN_802a02e8(puVar10,param_3,iVar8,0);
              }
            }
            else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
              FUN_8024dd6c(1);
              if ((uVar3 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              FUN_8029f9f8(puVar10,param_3,iVar8,0);
            }
          }
        }
        param_1 = puVar10 + (uVar5 - 1);
      }
    }
    uVar7 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_802a8388;
    param_1 = puVar10 + (uVar5 - 1);
  } while( true );
}

/* 802a88c0 FUN_802a88c0 - 56 bytes, called from 12 places: FUN_8028ad9c, FUN_802a81b4 */
void FUN_802a88c0(uint param_1,undefined4 param_2,byte *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar1 = param_1 & 0xf;
  if ((uVar1 != 3) && (uVar1 < 3)) {
    if (uVar1 == 1) {
      local_2c = *param_5;
      local_28 = local_2c;
      FUN_8024f9a8(4,&local_2c);
      FUN_802a8960();
      return;
    }
    if (uVar1 == 0) {
      FUN_802a8960();
      return;
    }
    local_28 = CONCAT22(0xffff,CONCAT11(0xff,*(undefined1 *)((int)param_5 + 3)));
    local_30 = local_28;
    FUN_8024f9a8(4,&local_30);
  }
  puVar4 = &DAT_80345350;
  if (DAT_80345350 != 0) {
    DAT_80345350 = 0;
    puVar3 = &DAT_80345150;
    iVar2 = 0;
    do {
      if (puVar4[3] != 0) {
        local_34 = puVar4[0x12];
        FUN_8024f82c(puVar3,&local_34);
        FUN_8024f74c((double)(float)puVar4[0xc],(double)(float)puVar4[0xd],
                     (double)(float)puVar4[0xe],puVar3);
        FUN_8024f67c((double)(float)puVar4[0x14],(double)(float)puVar4[0x16],puVar3,puVar4[0x17]);
        FUN_8024f4ec((double)(float)puVar4[0x18],puVar3,puVar4[0x19]);
        FUN_8024f838(puVar3,puVar4[3]);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
      puVar4 = puVar4 + 0x18;
    } while (iVar2 < 8);
  }
  param_1 = param_1 & 0xf00;
  if (param_1 != 0x200) {
    if (param_1 < 0x200) {
      if (param_1 == 0x100) {
        local_24 = *(undefined4 *)param_3;
        goto LAB_802a8ab4;
      }
    }
    else if (param_1 == 0x300) {
      local_24 = 0xff;
      goto LAB_802a8ab4;
    }
  }
  local_24 = CONCAT13((char)((uint)*param_3 * (uint)DAT_8034568c >> 8),
                      CONCAT12((char)((uint)param_3[1] * (uint)DAT_8034568d >> 8),
                               CONCAT11((char)((uint)param_3[2] * (uint)DAT_8034568e >> 8),0xff)));
LAB_802a8ab4:
  local_38 = local_24;
  FUN_8024f8b4(4,&local_38);
  return;
}

/* 802a88f8 thunk_FUN_802a8960 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_802a8960(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint unaff_r30;
  byte *unaff_r31;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_0000001c;

  puVar4 = &DAT_80345350;
  if (DAT_80345350 != 0) {
    DAT_80345350 = 0;
    puVar3 = &DAT_80345150;
    iVar2 = 0;
    do {
      if (puVar4[3] != 0) {
        uStack0000000c = puVar4[0x12];
        FUN_8024f82c(puVar3,&uStack0000000c);
        FUN_8024f74c((double)(float)puVar4[0xc],(double)(float)puVar4[0xd],
                     (double)(float)puVar4[0xe],puVar3);
        FUN_8024f67c((double)(float)puVar4[0x14],(double)(float)puVar4[0x16],puVar3,puVar4[0x17]);
        FUN_8024f4ec((double)(float)puVar4[0x18],puVar3,puVar4[0x19]);
        FUN_8024f838(puVar3,puVar4[3]);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
      puVar4 = puVar4 + 0x18;
    } while (iVar2 < 8);
  }
  uVar1 = unaff_r30 & 0xf00;
  if (uVar1 != 0x200) {
    if (uVar1 < 0x200) {
      if (uVar1 == 0x100) {
        in_stack_0000001c = *(undefined4 *)unaff_r31;
        goto LAB_802a8ab4;
      }
    }
    else if (uVar1 == 0x300) {
      in_stack_0000001c = 0xff;
      goto LAB_802a8ab4;
    }
  }
  in_stack_0000001c =
       CONCAT13((char)((uint)*unaff_r31 * (uint)DAT_8034568c >> 8),
                CONCAT12((char)((uint)unaff_r31[1] * (uint)DAT_8034568d >> 8),
                         CONCAT11((char)((uint)unaff_r31[2] * (uint)DAT_8034568e >> 8),0xff)));
LAB_802a8ab4:
  uStack00000008 = in_stack_0000001c;
  FUN_8024f8b4(4,&uStack00000008);
  return;
}

/* 802a8960 FUN_802a8960 - 380 bytes, called from 2 places: FUN_802a88c0 */
void FUN_802a8960(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint unaff_r30;
  byte *unaff_r31;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_0000001c;

  puVar4 = &DAT_80345350;
  if (DAT_80345350 != 0) {
    DAT_80345350 = 0;
    puVar3 = &DAT_80345150;
    iVar2 = 0;
    do {
      if (puVar4[3] != 0) {
        uStack0000000c = puVar4[0x12];
        FUN_8024f82c(puVar3,&uStack0000000c);
        FUN_8024f74c((double)(float)puVar4[0xc],(double)(float)puVar4[0xd],
                     (double)(float)puVar4[0xe],puVar3);
        FUN_8024f67c((double)(float)puVar4[0x14],(double)(float)puVar4[0x16],puVar3,puVar4[0x17]);
        FUN_8024f4ec((double)(float)puVar4[0x18],puVar3,puVar4[0x19]);
        FUN_8024f838(puVar3,puVar4[3]);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
      puVar4 = puVar4 + 0x18;
    } while (iVar2 < 8);
  }
  uVar1 = unaff_r30 & 0xf00;
  if (uVar1 != 0x200) {
    if (uVar1 < 0x200) {
      if (uVar1 == 0x100) {
        in_stack_0000001c = *(undefined4 *)unaff_r31;
        goto LAB_802a8ab4;
      }
    }
    else if (uVar1 == 0x300) {
      in_stack_0000001c = 0xff;
      goto LAB_802a8ab4;
    }
  }
  in_stack_0000001c =
       CONCAT13((char)((uint)*unaff_r31 * (uint)DAT_8034568c >> 8),
                CONCAT12((char)((uint)unaff_r31[1] * (uint)DAT_8034568d >> 8),
                         CONCAT11((char)((uint)unaff_r31[2] * (uint)DAT_8034568e >> 8),0xff)));
LAB_802a8ab4:
  uStack00000008 = in_stack_0000001c;
  FUN_8024f8b4(4,&uStack00000008);
  return;
}

/* 802a8adc FUN_802a8adc - 8 bytes, called from 1 place: FUN_80230fcc
 *   Getter: returns the global DAT_80346a50.
 */
undefined4 FUN_802a8adc(void)

{
  return DAT_80346a50;
}

/* 802a8ae4 FUN_802a8ae4 - 192 bytes, called from 11 places: FUN_801d0f80, FUN_801d1714 */
void FUN_802a8ae4(int *param_1)

{
  int *piVar1;

  if (*param_1 == 0x4e47444c) {
    FUN_8029ca58();
    if (param_1[2] != -1) {
      piVar1 = (int *)((int)param_1 + param_1[2]);
      if (*piVar1 != 0x4e474744) {
        return;
      }
      FUN_80251f1c(piVar1[4],piVar1[5]);
    }
    if (param_1[3] != -1) {
      param_1 = (int *)((int)param_1 + param_1[3]);
      if (*param_1 != 0x4e474744) {
        return;
      }
      FUN_80251f1c(param_1[4],param_1[5]);
    }
    DAT_80347f6c = 2;
    DAT_80347f70 = 5;
    DAT_803457f0 = 0xffffffff;
    DAT_803457f4 = 0xffffffff;
  }
  return;
}

/* 802a8ba4 FUN_802a8ba4 - 448 bytes, called from 5 places: FUN_801cf248, FUN_801d0bc0, FUN_801d184c */
int FUN_802a8ba4(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_80347fa0 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_80251e48();
    DAT_80347fac[1] = iVar1;
    if (DAT_80347fb4 == 0) {
      iVar1 = 0;
    }
    else {
      if (DAT_80346a50 < 3) {
        if (0 < DAT_80346a50) {
          *(int *)(DAT_80347fb0 + 8) = DAT_80347fa8 - DAT_80347fa0;
        }
      }
      else if (DAT_80346a50 < 7) {
        *(int *)(DAT_80347fb0 + 0xc) = DAT_80347fa8 - DAT_80347fa0;
      }
      uVar3 = 0;
      iVar1 = -(DAT_80347fac[1] & 0x3fU);
      uVar4 = iVar1 + 0x40;
      puVar2 = (undefined1 *)(*DAT_80347fac + DAT_80347fac[1]);
      if (uVar4 != 0) {
        if ((8 < uVar4) && (uVar5 = iVar1 + 0x3fU >> 3, iVar1 != -0x38)) {
          do {
            *puVar2 = 0;
            uVar3 = uVar3 + 8;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            puVar2[4] = 0;
            puVar2[5] = 0;
            puVar2[6] = 0;
            puVar2[7] = 0;
            puVar2 = puVar2 + 8;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        iVar1 = uVar4 - uVar3;
        if (uVar3 < uVar4) {
          do {
            *puVar2 = 0;
            puVar2 = puVar2 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
      FUN_80232e64(*DAT_80347fac,DAT_80347fac[1] + uVar4);
      DAT_80347f6c = 2;
      iVar1 = (*DAT_80347fac + DAT_80347fac[1] + uVar4) - DAT_80347fa0;
      DAT_80347f70 = 5;
      DAT_803457f0 = 0xffffffff;
      DAT_803457f4 = 0xffffffff;
    }
  }
  DAT_80346a50 = 1;
  return iVar1;
}

/* 802a8d64 FUN_802a8d64 - 236 bytes, called from 33 places: FUN_801cc6bc, FUN_801ccd90, FUN_801cd118, FUN_801cd73c, FUN_801cdc68, ... */
void FUN_802a8d64(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  DAT_80347f6c = 2;
  DAT_80347f70 = 5;
  DAT_803457f0 = 0xffffffff;
  DAT_80346a50 = param_3;
  DAT_80347fa0 = param_1;
  DAT_80347fa4 = param_2;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    DAT_80347fb0 = param_1;
    *param_1 = 0x4e47444c;
    param_1[2] = 0xffffffff;
    DAT_80347fac = param_1 + 8;
    puVar2 = param_1 + 0xc;
    param_1[3] = 0xffffffff;
    DAT_80347fa8 = param_1 + 4;
    param_1[4] = 0x4e474744;
    param_1[5] = 0;
    FUN_802ac730(puVar2,0,(uint)puVar2 & 0x1f);
    iVar1 = (int)puVar2 + ((uint)puVar2 & 0x1f);
    *DAT_80347fac = iVar1;
    FUN_80251d80(iVar1,(param_2 + ((int)(param_1 + 4) * 2 - (int)param_1)) - iVar1);
    DAT_80347fb4 = 0;
  }
  DAT_803457f0 = 0xffffffff;
  return;
}

/* 802a8e50 FUN_802a8e50 - 240 bytes, called from 66 places: FUN_801cc6bc, FUN_801ccd90, FUN_801cd118, FUN_801cd73c, FUN_801cdc68, ... */
void FUN_802a8e50(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  DAT_80347f6c = 2;
  DAT_80347f70 = 5;
  DAT_803457f0 = 0xffffffff;
  DAT_80346a50 = param_3;
  DAT_80347fa0 = param_1;
  DAT_80347fa4 = param_2;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    FUN_80232e38();
    DAT_80347fb0 = param_1;
    *param_1 = 0x4e47444c;
    DAT_80347fac = param_1 + 8;
    param_1[2] = 0xffffffff;
    puVar2 = param_1 + 0xc;
    param_1[3] = 0xffffffff;
    DAT_80347fa8 = param_1 + 4;
    param_1[4] = 0x4e474744;
    param_1[5] = 0;
    FUN_802ac730(puVar2,0,(uint)puVar2 & 0x1f);
    iVar1 = (int)puVar2 + ((uint)puVar2 & 0x1f);
    *DAT_80347fac = iVar1;
    FUN_80251d80(iVar1,(param_2 + ((int)(param_1 + 4) * 2 - (int)param_1)) - iVar1);
    DAT_80347fb4 = 0;
  }
  DAT_803457f0 = 0xffffffff;
  return;
}

/* 802a8f40 FUN_802a8f40 - 8 bytes, called from 51 places: FUN_80055f0c, FUN_801cc6bc, FUN_801ccd90, FUN_801cd118, FUN_801cd73c, ...
 *   Setter: stores its argument in the global DAT_80347fb4.
 */
void FUN_802a8f40(undefined4 param_1)

{
  DAT_80347fb4 = param_1;
  return;
}

/* 802a8f48 FUN_802a8f48 - 88 bytes, called from 4 places: FUN_802a907c */
void FUN_802a8f48(void)

{
  int iVar1;

  FUN_802a9714();
  iVar1 = *DAT_80347fbc + DAT_80347fbc[2];
  *DAT_80347fbc = iVar1;
  DAT_80347fbc[3] = iVar1;
  DAT_80347fbc[4] = iVar1 + DAT_80347fbc[1];
  DAT_80347fbc[7] = 0;
  return;
}

/* 802a8fa0 FUN_802a8fa0 - 8 bytes, called from 1 place: FUN_801dc62c
 *   Setter: stores its argument in the global DAT_80347fb8.
 */
void FUN_802a8fa0(undefined4 param_1)

{
  DAT_80347fb8 = param_1;
  return;
}

/* 802a8fa8 FUN_802a8fa8 - 24 bytes, called from 9 places: FUN_802a9338, FUN_802a9804, FUN_802a983c, FUN_802a9870, FUN_802aa110 */
void FUN_802a8fa8(int param_1)

{
  DAT_80347fbc = param_1 * 0x24 + -0x7fcb9970;
  return;
}

/* 802a8fc0 FUN_802a8fc0 - 128 bytes, called from 3 places: FUN_802a9338, FUN_802a9870 */
void FUN_802a8fc0(double param_1,int *param_2)

{
  uint uVar1;
  int iVar2;

  *DAT_80347fbc = *param_2;
  DAT_80347fbc[6] = param_2[1];
  DAT_80347fbc[5] = (int)(float)param_1;
  DAT_80347fbc[7] = 0;
  DAT_80347fbc[8] = (uint)*(ushort *)(param_2 + 2);
  uVar1 = *(ushort *)((int)param_2 + 10) & 0x3fffff3f;
  DAT_80347fbc[1] = uVar1 * 4;
  DAT_80347fbc[2] = uVar1 << 3;
  iVar2 = *DAT_80347fbc;
  DAT_80347fbc[3] = iVar2;
  DAT_80347fbc[4] = iVar2 + DAT_80347fbc[1];
  DAT_80347fbc[7] = 0;
  return;
}

/* 802a9040 FUN_802a9040 - 60 bytes, called from 8 places: FUN_802a907c, FUN_802a9804, FUN_802a983c */
void FUN_802a9040(void)

{
  int iVar1;

  iVar1 = *DAT_80347fbc + DAT_80347fbc[2];
  *DAT_80347fbc = iVar1;
  DAT_80347fbc[3] = iVar1;
  DAT_80347fbc[4] = iVar1 + DAT_80347fbc[1];
  DAT_80347fbc[7] = 0;
  return;
}

/* 802a907c FUN_802a907c - 700 bytes, called from 2 places: FUN_802a907c, FUN_802a9338
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_802a907c(uint *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar1 = PTR_DAT_80346a18;
  do {
    matrix_push();
    FUN_802954ec(param_1);
    uVar5 = *param_1;
    if ((uVar5 & 0x80) == 0) {
      puVar6 = (undefined4 *)param_1[1];
      if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
        FUN_802a9040();
      }
      else {
        FUN_802a8f48(puVar6,&local_2c);
        uVar7 = *puVar6;
        *puVar6 = local_2c;
        (**(code **)(puVar1 + 0xc))(puVar6);
        *puVar6 = uVar7;
      }
    }
    else if ((param_1[1] != 0) && ((uVar5 & 8) == 0)) {
      (**(code **)(puVar1 + 0xc))();
    }
    puVar2 = PTR_DAT_80346a18;
    for (puVar10 = (uint *)param_1[0xb]; puVar10 != (uint *)0x0; puVar10 = (uint *)puVar10[0xc]) {
      matrix_push();
      FUN_802954ec(puVar10);
      uVar5 = *puVar10;
      if ((uVar5 & 0x80) == 0) {
        puVar6 = (undefined4 *)puVar10[1];
        if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
          FUN_802a9040();
        }
        else {
          FUN_802a8f48(puVar6,&local_30);
          uVar7 = *puVar6;
          *puVar6 = local_30;
          (**(code **)(puVar2 + 0xc))(puVar6);
          *puVar6 = uVar7;
        }
      }
      else if ((puVar10[1] != 0) && ((uVar5 & 8) == 0)) {
        (**(code **)(puVar2 + 0xc))();
      }
      puVar3 = PTR_DAT_80346a18;
      for (puVar9 = (uint *)puVar10[0xb]; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[0xc]) {
        matrix_push();
        FUN_802954ec(puVar9);
        uVar5 = *puVar9;
        if ((uVar5 & 0x80) == 0) {
          puVar6 = (undefined4 *)puVar9[1];
          if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
            FUN_802a9040();
          }
          else {
            FUN_802a8f48(puVar6,&local_34);
            uVar7 = *puVar6;
            *puVar6 = local_34;
            (**(code **)(puVar3 + 0xc))(puVar6);
            *puVar6 = uVar7;
          }
        }
        else if ((puVar9[1] != 0) && ((uVar5 & 8) == 0)) {
          (**(code **)(puVar3 + 0xc))();
        }
        puVar4 = PTR_DAT_80346a18;
        for (puVar8 = (uint *)puVar9[0xb]; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[0xc]) {
          matrix_push();
          FUN_802954ec(puVar8);
          uVar5 = *puVar8;
          if ((uVar5 & 0x80) == 0) {
            puVar6 = (undefined4 *)puVar8[1];
            if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
              FUN_802a9040();
            }
            else {
              FUN_802a8f48(puVar6,&local_38);
              uVar7 = *puVar6;
              *puVar6 = local_38;
              (**(code **)(puVar4 + 0xc))(puVar6);
              *puVar6 = uVar7;
            }
          }
          else if ((puVar8[1] != 0) && ((uVar5 & 8) == 0)) {
            (**(code **)(puVar4 + 0xc))();
          }
          if (puVar8[0xb] != 0) {
            FUN_802a907c();
          }
          matrix_pop();
        }
        matrix_pop();
      }
      matrix_pop();
    }
    matrix_pop();
    param_1 = (uint *)param_1[0xc];
  } while (param_1 != (uint *)0x0);
  return;
}

/* 802a9338 FUN_802a9338 - 148 bytes, called from 4 places: FUN_800072a8, FUN_800072f8, FUN_80007348, FUN_80007398 */
void FUN_802a9338(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined *puVar1;

  puVar1 = PTR_DAT_80346a18;
  FUN_802956f0(param_3);
  *(undefined4 *)(puVar1 + 0xc) = param_5;
  if (param_4 == 0) {
    FUN_80295738(param_2);
  }
  else {
    FUN_802a8fa8(0);
    FUN_802a8fc0(param_1,param_4);
    FUN_802a907c(param_2);
  }
  return;
}

/* 802a93cc FUN_802a93cc - 840 bytes, called from 1 place: FUN_802a9714 */
void FUN_802a93cc(undefined8 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 float *param_6,undefined4 *param_7)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *unaff_r28;
  float *unaff_r29;
  float *unaff_r30;
  float *unaff_r31;
  uint uVar11;
  double unaff_f30;
  double unaff_f31;
  int local_78;
  int local_74;
  float local_70;
  int local_6c;
  int local_68;
  float local_64 [4];

  if (param_2 != 0) {
    FUN_802939c4(param_2,8,param_3,&local_68,&local_6c,local_64);
    unaff_f31 = (double)(1.0 - local_64[0]);
    unaff_r31 = *(float **)(local_68 + 4);
    unaff_r29 = *(float **)(local_6c + 4);
  }
  if (param_4 != 0) {
    FUN_802939c4(param_1,param_4,8,param_5,&local_74,&local_78,&local_70);
    unaff_f30 = (double)(1.0 - local_70);
    unaff_r30 = *(float **)(local_74 + 4);
    unaff_r28 = *(float **)(local_78 + 4);
  }
  pfVar9 = DAT_80347fb8;
  *param_7 = DAT_80347fb8;
  while( true ) {
    fVar8 = *param_6;
    if (((uint)fVar8 & 0xff) == 0xff) break;
    uVar11 = (uint)param_6[1] >> 0x10;
    switch((uint)fVar8 & 0xff) {
    case 0x22:
      bVar3 = true;
      bVar4 = false;
      bVar5 = false;
      bVar6 = false;
      break;
    case 0x23:
      bVar3 = true;
      bVar4 = false;
      bVar5 = true;
      bVar6 = false;
      break;
    case 0x24:
      bVar3 = true;
      bVar4 = false;
      bVar5 = false;
      bVar6 = true;
      break;
    default:
      bVar3 = false;
      bVar4 = false;
      bVar5 = false;
      bVar6 = false;
      break;
    case 0x29:
      bVar3 = true;
      bVar4 = true;
      bVar5 = false;
      bVar6 = false;
      break;
    case 0x2a:
      bVar3 = true;
      bVar4 = true;
      bVar5 = true;
      bVar6 = false;
      break;
    case 0x2b:
      bVar3 = true;
      bVar4 = true;
      bVar5 = false;
      bVar6 = true;
      break;
    case 0x2c:
      bVar3 = true;
      bVar4 = true;
      bVar5 = false;
      bVar6 = true;
    }
    *pfVar9 = fVar8;
    pfVar9[1] = param_6[1];
    pfVar10 = param_6 + 2;
    pfVar9 = pfVar9 + 2;
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      if (bVar3) {
        if (param_2 == 0) {
          *pfVar9 = *pfVar10;
          pfVar9[1] = pfVar10[1];
          pfVar9[2] = pfVar10[2];
        }
        else {
          *pfVar9 = (float)((double)*unaff_r31 * unaff_f31 + (double)(*unaff_r29 * local_64[0]));
          pfVar9[1] = (float)((double)unaff_r31[1] * unaff_f31 +
                             (double)(unaff_r29[1] * local_64[0]));
          pfVar1 = unaff_r29 + 2;
          unaff_r29 = unaff_r29 + 3;
          pfVar2 = unaff_r31 + 2;
          unaff_r31 = unaff_r31 + 3;
          pfVar9[2] = (float)((double)*pfVar2 * unaff_f31 + (double)(*pfVar1 * local_64[0]));
        }
        pfVar9 = pfVar9 + 3;
        pfVar10 = pfVar10 + 3;
      }
      if (bVar4) {
        if (param_4 == 0) {
          *pfVar9 = *pfVar10;
          pfVar9[1] = pfVar10[1];
          pfVar9[2] = pfVar10[2];
        }
        else {
          *pfVar9 = (float)((double)*unaff_r30 * unaff_f30 + (double)(*unaff_r28 * local_70));
          pfVar9[1] = (float)((double)unaff_r30[1] * unaff_f30 + (double)(unaff_r28[1] * local_70));
          pfVar1 = unaff_r28 + 2;
          unaff_r28 = unaff_r28 + 3;
          pfVar2 = unaff_r30 + 2;
          unaff_r30 = unaff_r30 + 3;
          pfVar9[2] = (float)((double)*pfVar2 * unaff_f30 + (double)(*pfVar1 * local_70));
        }
        pfVar9 = pfVar9 + 3;
        pfVar10 = pfVar10 + 3;
      }
      if (bVar5) {
        fVar7 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        *pfVar9 = fVar7;
        pfVar9 = pfVar9 + 1;
      }
      if (bVar6) {
        fVar7 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        *pfVar9 = fVar7;
        pfVar9 = pfVar9 + 1;
      }
    }
    param_6 = param_6 + ((uint)fVar8 >> 0x10) + 1;
  }
  *pfVar9 = fVar8;
  return;
}

/* 802a9714 FUN_802a9714 - 240 bytes, called from 1 place: FUN_802a8f48 */
void FUN_802a9714(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (*param_1 == 0) {
    *param_2 = 0;
  }
  else {
    piVar3 = param_2;
    if ((*(uint *)(DAT_80347fbc + 0x20) & 0x10) == 0) {
      iVar2 = 0;
    }
    else {
      iVar4 = *(int *)(DAT_80347fbc + 0x1c) * 4;
      iVar2 = *(int *)(*(int *)(DAT_80347fbc + 0xc) + iVar4);
      if (iVar2 != 0) {
        piVar3 = *(int **)(*(int *)(DAT_80347fbc + 0x10) + iVar4);
      }
      *(int *)(DAT_80347fbc + 0x1c) = *(int *)(DAT_80347fbc + 0x1c) + 1;
    }
    if ((*(uint *)(DAT_80347fbc + 0x20) & 0x20) == 0) {
      iVar4 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_80347fbc + 0x1c) * 4;
      iVar4 = *(int *)(*(int *)(DAT_80347fbc + 0xc) + iVar1);
      if (iVar4 != 0) {
        param_4 = *(undefined4 *)(*(int *)(DAT_80347fbc + 0x10) + iVar1);
      }
      *(int *)(DAT_80347fbc + 0x1c) = *(int *)(DAT_80347fbc + 0x1c) + 1;
    }
    if ((iVar2 == 0) && (iVar4 == 0)) {
      *param_2 = *param_1;
    }
    else {
      FUN_802a93cc((double)*(float *)(DAT_80347fbc + 0x14),iVar2,piVar3,iVar4,param_4,*param_1);
    }
  }
  return;
}

/* 802a9804 FUN_802a9804 - 56 bytes, called from 4 places: FUN_802a98d8 */
void FUN_802a9804(void)

{
  FUN_802aa110();
  FUN_802a8fa8(1);
  FUN_802a9040();
  FUN_802a8fa8(0);
  FUN_802a9040();
  return;
}

/* 802a983c FUN_802a983c - 52 bytes, called from 4 places: FUN_802a98d8 */
void FUN_802a983c(void)

{
  FUN_802a8fa8(1);
  FUN_802a9040();
  FUN_802a8fa8(0);
  FUN_802a9040();
  return;
}

/* 802a9870 FUN_802a9870 - 104 bytes, called from 1 place: FUN_802a9b94 */
void FUN_802a9870(double param_1,undefined4 *param_2)

{
  FUN_802a8fa8(1);
  FUN_802a8fc0((double)(float)param_2[3],param_2[1]);
  FUN_802a8fa8(0);
  FUN_802a8fc0((double)(float)param_2[2],*param_2);
  DAT_80347fc0 = (float)param_1;
  return;
}

/* 802a98d8 FUN_802a98d8 - 700 bytes, called from 2 places: FUN_802a98d8, FUN_802a9b94
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_802a98d8(uint *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar1 = PTR_DAT_80346a18;
  do {
    matrix_push();
    FUN_802947d4(param_1);
    uVar5 = *param_1;
    if ((uVar5 & 0x80) == 0) {
      puVar6 = (undefined4 *)param_1[1];
      if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
        FUN_802a983c();
      }
      else {
        FUN_802a9804(puVar6,&local_2c);
        uVar7 = *puVar6;
        *puVar6 = local_2c;
        (**(code **)(puVar1 + 0xc))(puVar6);
        *puVar6 = uVar7;
      }
    }
    else if ((param_1[1] != 0) && ((uVar5 & 8) == 0)) {
      (**(code **)(puVar1 + 0xc))();
    }
    puVar2 = PTR_DAT_80346a18;
    for (puVar10 = (uint *)param_1[0xb]; puVar10 != (uint *)0x0; puVar10 = (uint *)puVar10[0xc]) {
      matrix_push();
      FUN_802947d4(puVar10);
      uVar5 = *puVar10;
      if ((uVar5 & 0x80) == 0) {
        puVar6 = (undefined4 *)puVar10[1];
        if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
          FUN_802a983c();
        }
        else {
          FUN_802a9804(puVar6,&local_30);
          uVar7 = *puVar6;
          *puVar6 = local_30;
          (**(code **)(puVar2 + 0xc))(puVar6);
          *puVar6 = uVar7;
        }
      }
      else if ((puVar10[1] != 0) && ((uVar5 & 8) == 0)) {
        (**(code **)(puVar2 + 0xc))();
      }
      puVar3 = PTR_DAT_80346a18;
      for (puVar9 = (uint *)puVar10[0xb]; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[0xc]) {
        matrix_push();
        FUN_802947d4(puVar9);
        uVar5 = *puVar9;
        if ((uVar5 & 0x80) == 0) {
          puVar6 = (undefined4 *)puVar9[1];
          if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
            FUN_802a983c();
          }
          else {
            FUN_802a9804(puVar6,&local_34);
            uVar7 = *puVar6;
            *puVar6 = local_34;
            (**(code **)(puVar3 + 0xc))(puVar6);
            *puVar6 = uVar7;
          }
        }
        else if ((puVar9[1] != 0) && ((uVar5 & 8) == 0)) {
          (**(code **)(puVar3 + 0xc))();
        }
        puVar4 = PTR_DAT_80346a18;
        for (puVar8 = (uint *)puVar9[0xb]; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[0xc]) {
          matrix_push();
          FUN_802947d4(puVar8);
          uVar5 = *puVar8;
          if ((uVar5 & 0x80) == 0) {
            puVar6 = (undefined4 *)puVar8[1];
            if ((puVar6 == (undefined4 *)0x0) || ((uVar5 & 8) != 0)) {
              FUN_802a983c();
            }
            else {
              FUN_802a9804(puVar6,&local_38);
              uVar7 = *puVar6;
              *puVar6 = local_38;
              (**(code **)(puVar4 + 0xc))(puVar6);
              *puVar6 = uVar7;
            }
          }
          else if ((puVar8[1] != 0) && ((uVar5 & 8) == 0)) {
            (**(code **)(puVar4 + 0xc))();
          }
          if (puVar8[0xb] != 0) {
            FUN_802a98d8();
          }
          matrix_pop();
        }
        matrix_pop();
      }
      matrix_pop();
    }
    matrix_pop();
    param_1 = (uint *)param_1[0xc];
  } while (param_1 != (uint *)0x0);
  return;
}

/* 802a9b94 FUN_802a9b94 - 140 bytes, called from 4 places: FUN_80007280, FUN_800072d0, FUN_80007320, FUN_80007370 */
void FUN_802a9b94(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined *puVar1;

  puVar1 = PTR_DAT_80346a18;
  FUN_802949a4(param_3);
  *(undefined4 *)(puVar1 + 0xc) = param_5;
  if (param_4 == 0) {
    FUN_80294a0c(param_2);
  }
  else {
    FUN_802a9870(param_1,param_4);
    FUN_802a98d8(param_2);
  }
  return;
}

/* 802a9c20 FUN_802a9c20 - 1264 bytes, called from 1 place: FUN_802aa110 */
void FUN_802a9c20(undefined8 param_1,undefined8 param_2,double param_3,int param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 int param_10,undefined4 param_11,float *param_12,undefined4 *param_13)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float *unaff_r23;
  float *unaff_r24;
  float *unaff_r25;
  float *unaff_r26;
  float *unaff_r27;
  float *unaff_r28;
  float *unaff_r29;
  float *unaff_r30;
  uint uVar17;
  double unaff_f27;
  double unaff_f28;
  double unaff_f29;
  double unaff_f30;
  int local_f8;
  int local_f4;
  float local_f0;
  int local_ec;
  int local_e8;
  float local_e4;
  int local_e0;
  int local_dc;
  float local_d8;
  int local_d4;
  int local_d0;
  float local_cc [2];

  fVar8 = (float)(1.0 - param_3);
  if (param_4 != 0) {
    FUN_802939c4(param_4,8,param_5,&local_d0,&local_d4,local_cc);
    unaff_f30 = (double)(1.0 - local_cc[0]);
    unaff_r30 = *(float **)(local_d0 + 4);
    unaff_r28 = *(float **)(local_d4 + 4);
  }
  if (param_6 != 0) {
    FUN_802939c4(param_1,param_6,8,param_7,&local_dc,&local_e0,&local_d8);
    unaff_f29 = (double)(1.0 - local_d8);
    unaff_r29 = *(float **)(local_dc + 4);
    unaff_r27 = *(float **)(local_e0 + 4);
  }
  if (param_8 != 0) {
    FUN_802939c4(param_2,param_8,8,param_9,&local_e8,&local_ec,&local_e4);
    unaff_f28 = (double)(1.0 - local_e4);
    unaff_r26 = *(float **)(local_e8 + 4);
    unaff_r24 = *(float **)(local_ec + 4);
  }
  if (param_10 != 0) {
    FUN_802939c4(param_2,param_10,8,param_11,&local_f4,&local_f8,&local_f0);
    unaff_f27 = (double)(1.0 - local_f0);
    unaff_r25 = *(float **)(local_f4 + 4);
    unaff_r23 = *(float **)(local_f8 + 4);
  }
  pfVar15 = DAT_80347fb8;
  *param_13 = DAT_80347fb8;
  while( true ) {
    fVar14 = *param_12;
    if (((uint)fVar14 & 0xff) == 0xff) break;
    uVar17 = (uint)param_12[1] >> 0x10;
    switch((uint)fVar14 & 0xff) {
    case 0x22:
      bVar9 = true;
      bVar10 = false;
      bVar11 = false;
      bVar12 = false;
      break;
    case 0x23:
      bVar9 = true;
      bVar10 = false;
      bVar11 = true;
      bVar12 = false;
      break;
    case 0x24:
      bVar9 = true;
      bVar10 = false;
      bVar11 = false;
      bVar12 = true;
      break;
    default:
      bVar9 = false;
      bVar10 = false;
      bVar11 = false;
      bVar12 = false;
      break;
    case 0x29:
      bVar9 = true;
      bVar10 = true;
      bVar11 = false;
      bVar12 = false;
      break;
    case 0x2a:
      bVar9 = true;
      bVar10 = true;
      bVar11 = true;
      bVar12 = false;
      break;
    case 0x2b:
      bVar9 = true;
      bVar10 = true;
      bVar11 = false;
      bVar12 = true;
      break;
    case 0x2c:
      bVar9 = true;
      bVar10 = true;
      bVar11 = false;
      bVar12 = true;
    }
    *pfVar15 = fVar14;
    pfVar15[1] = param_12[1];
    pfVar16 = param_12 + 2;
    pfVar15 = pfVar15 + 2;
    for (; uVar17 != 0; uVar17 = uVar17 - 1) {
      if (bVar9) {
        if (param_4 == 0) {
          fVar13 = *pfVar16;
          fVar3 = pfVar16[1];
          fVar4 = pfVar16[2];
        }
        else {
          pfVar1 = unaff_r30 + 1;
          pfVar2 = unaff_r30 + 2;
          fVar13 = (float)((double)*unaff_r30 * unaff_f30 + (double)(*unaff_r28 * local_cc[0]));
          unaff_r30 = unaff_r30 + 3;
          fVar3 = (float)((double)*pfVar1 * unaff_f30 + (double)(unaff_r28[1] * local_cc[0]));
          fVar4 = (float)((double)*pfVar2 * unaff_f30 + (double)(unaff_r28[2] * local_cc[0]));
          unaff_r28 = unaff_r28 + 3;
        }
        if (param_8 == 0) {
          fVar5 = *pfVar16;
          fVar6 = pfVar16[1];
          fVar7 = pfVar16[2];
        }
        else {
          pfVar1 = unaff_r26 + 1;
          pfVar2 = unaff_r26 + 2;
          fVar5 = (float)((double)*unaff_r26 * unaff_f28 + (double)(*unaff_r24 * local_e4));
          unaff_r26 = unaff_r26 + 3;
          fVar6 = (float)((double)*pfVar1 * unaff_f28 + (double)(unaff_r24[1] * local_e4));
          fVar7 = (float)((double)*pfVar2 * unaff_f28 + (double)(unaff_r24[2] * local_e4));
          unaff_r24 = unaff_r24 + 3;
        }
        pfVar16 = pfVar16 + 3;
        *pfVar15 = fVar13 * fVar8 + (float)((double)fVar5 * param_3);
        pfVar15[1] = fVar3 * fVar8 + (float)((double)fVar6 * param_3);
        pfVar15[2] = fVar4 * fVar8 + (float)((double)fVar7 * param_3);
        pfVar15 = pfVar15 + 3;
      }
      if (bVar10) {
        if (param_6 == 0) {
          fVar13 = *pfVar16;
          fVar3 = pfVar16[1];
          fVar4 = pfVar16[2];
        }
        else {
          pfVar1 = unaff_r29 + 1;
          pfVar2 = unaff_r29 + 2;
          fVar13 = (float)((double)*unaff_r29 * unaff_f29 + (double)(*unaff_r27 * local_d8));
          unaff_r29 = unaff_r29 + 3;
          fVar3 = (float)((double)*pfVar1 * unaff_f29 + (double)(unaff_r27[1] * local_d8));
          fVar4 = (float)((double)*pfVar2 * unaff_f29 + (double)(unaff_r27[2] * local_d8));
          unaff_r27 = unaff_r27 + 3;
        }
        if (param_10 == 0) {
          fVar5 = *pfVar16;
          fVar6 = pfVar16[1];
          fVar7 = pfVar16[2];
        }
        else {
          pfVar1 = unaff_r25 + 1;
          pfVar2 = unaff_r25 + 2;
          fVar5 = (float)((double)*unaff_r25 * unaff_f27 + (double)(*unaff_r23 * local_f0));
          unaff_r25 = unaff_r25 + 3;
          fVar6 = (float)((double)*pfVar1 * unaff_f27 + (double)(unaff_r23[1] * local_f0));
          fVar7 = (float)((double)*pfVar2 * unaff_f27 + (double)(unaff_r23[2] * local_f0));
          unaff_r23 = unaff_r23 + 3;
        }
        pfVar16 = pfVar16 + 3;
        *pfVar15 = fVar13 * fVar8 + (float)((double)fVar5 * param_3);
        pfVar15[1] = fVar3 * fVar8 + (float)((double)fVar6 * param_3);
        pfVar15[2] = fVar4 * fVar8 + (float)((double)fVar7 * param_3);
        pfVar15 = pfVar15 + 3;
      }
      if (bVar11) {
        fVar13 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        *pfVar15 = fVar13;
        pfVar15 = pfVar15 + 1;
      }
      if (bVar12) {
        fVar13 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        *pfVar15 = fVar13;
        pfVar15 = pfVar15 + 1;
      }
    }
    param_12 = param_12 + ((uint)fVar14 >> 0x10) + 1;
  }
  *pfVar15 = fVar14;
  return;
}

/* 802aa110 FUN_802aa110 - 480 bytes, called from 1 place: FUN_802a9804 */
void FUN_802aa110(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  int iVar5;
  int iVar6;
  undefined4 unaff_r30;
  undefined4 unaff_r31;

  if (*param_1 == 0) {
    *param_2 = 0;
  }
  else {
    FUN_802a8fa8(1);
    if ((*(uint *)(DAT_80347fbc + 0x20) & 0x10) == 0) {
      iVar6 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_80347fbc + 0x1c) * 4;
      iVar6 = *(int *)(*(int *)(DAT_80347fbc + 0xc) + iVar5);
      if (iVar6 != 0) {
        unaff_r27 = *(undefined4 *)(*(int *)(DAT_80347fbc + 0x10) + iVar5);
      }
      *(int *)(DAT_80347fbc + 0x1c) = *(int *)(DAT_80347fbc + 0x1c) + 1;
    }
    if ((*(uint *)(DAT_80347fbc + 0x20) & 0x20) == 0) {
      iVar5 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_80347fbc + 0x1c) * 4;
      iVar5 = *(int *)(*(int *)(DAT_80347fbc + 0xc) + iVar3);
      if (iVar5 != 0) {
        unaff_r26 = *(undefined4 *)(*(int *)(DAT_80347fbc + 0x10) + iVar3);
      }
      *(int *)(DAT_80347fbc + 0x1c) = *(int *)(DAT_80347fbc + 0x1c) + 1;
    }
    fVar1 = *(float *)(DAT_80347fbc + 0x14);
    FUN_802a8fa8(0);
    if ((*(uint *)(DAT_80347fbc + 0x20) & 0x10) == 0) {
      iVar3 = 0;
    }
    else {
      iVar4 = *(int *)(DAT_80347fbc + 0x1c) * 4;
      iVar3 = *(int *)(*(int *)(DAT_80347fbc + 0xc) + iVar4);
      if (iVar3 != 0) {
        unaff_r31 = *(undefined4 *)(*(int *)(DAT_80347fbc + 0x10) + iVar4);
      }
      *(int *)(DAT_80347fbc + 0x1c) = *(int *)(DAT_80347fbc + 0x1c) + 1;
    }
    if ((*(uint *)(DAT_80347fbc + 0x20) & 0x20) == 0) {
      iVar4 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_80347fbc + 0x1c) * 4;
      iVar4 = *(int *)(*(int *)(DAT_80347fbc + 0xc) + iVar2);
      if (iVar4 != 0) {
        unaff_r30 = *(undefined4 *)(*(int *)(DAT_80347fbc + 0x10) + iVar2);
      }
      *(int *)(DAT_80347fbc + 0x1c) = *(int *)(DAT_80347fbc + 0x1c) + 1;
    }
    if ((((iVar3 == 0) && (iVar4 == 0)) && (iVar6 == 0)) && (iVar5 == 0)) {
      *param_2 = *param_1;
    }
    else {
      FUN_802a9c20((double)*(float *)(DAT_80347fbc + 0x14),(double)fVar1,(double)DAT_80347fc0,iVar3,
                   unaff_r31,iVar4,unaff_r30,iVar6,unaff_r27,iVar5,unaff_r26,*param_1,param_2);
    }
  }
  return;
}

/* 802aa2f0 FUN_802aa2f0 - 2924 bytes, called from 7 places: FUN_80032fc4, FUN_801cdc68, FUN_801ea974
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_802aa2f0(undefined4 *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  short *psVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;

  bVar1 = (param_3 & 0x40) != 0;
  puVar13 = (undefined4 *)*param_1;
  puVar10 = (uint *)param_1[1];
  FUN_8029cb1c();
  FUN_8024e5f0(7,0);
  uVar16 = (int)param_2 >> 1;
  if ((param_3 & 0x80000000) == 0) {
    FUN_8029b248(4,bVar1);
    if ((param_3 & 2) == 0) {
      if ((param_3 & 1) == 0) {
        GXBegin(0xa8,0,param_2 & 0xffff);
        if (0 < (int)uVar16) {
          uVar17 = uVar16 >> 1;
          if (uVar17 != 0) {
            do {
              DAT_cc008000 = *puVar13;
              DAT_cc008000 = puVar13[1];
              DAT_cc008000 = puVar13[2];
              DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
              DAT_cc008000 = puVar13[3];
              DAT_cc008000 = puVar13[4];
              DAT_cc008000 = puVar13[5];
              DAT_cc008000 = puVar10[1] << 8 | puVar10[1] >> 0x18;
              DAT_cc008000 = puVar13[6];
              DAT_cc008000 = puVar13[7];
              DAT_cc008000 = puVar13[8];
              DAT_cc008000 = puVar10[2] << 8 | puVar10[2] >> 0x18;
              puVar15 = puVar13 + 0xb;
              puVar14 = puVar13 + 10;
              puVar2 = puVar13 + 9;
              puVar13 = puVar13 + 0xc;
              DAT_cc008000 = *puVar2;
              DAT_cc008000 = *puVar14;
              DAT_cc008000 = *puVar15;
              puVar12 = puVar10 + 3;
              puVar10 = puVar10 + 4;
              DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
            uVar16 = uVar16 & 1;
            if (uVar16 == 0) {
              return;
            }
          }
          do {
            DAT_cc008000 = *puVar13;
            DAT_cc008000 = puVar13[1];
            DAT_cc008000 = puVar13[2];
            DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
            puVar15 = puVar13 + 5;
            puVar14 = puVar13 + 4;
            puVar2 = puVar13 + 3;
            puVar13 = puVar13 + 6;
            DAT_cc008000 = *puVar2;
            DAT_cc008000 = *puVar14;
            DAT_cc008000 = *puVar15;
            puVar12 = puVar10 + 1;
            puVar10 = puVar10 + 2;
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      else {
        puVar14 = puVar13 + 3;
        puVar11 = puVar10 + 1;
        GXBegin(0xa8,0,(param_2 - 1) * 4 & 0xfffc);
        iVar8 = param_2 - 2;
        puVar12 = puVar11;
        puVar15 = puVar14;
        if (0 < iVar8) {
          do {
            DAT_cc008000 = *puVar13;
            DAT_cc008000 = puVar13[1];
            DAT_cc008000 = puVar13[2];
            DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
            DAT_cc008000 = *puVar15;
            DAT_cc008000 = puVar15[1];
            DAT_cc008000 = puVar15[2];
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            DAT_cc008000 = *puVar15;
            DAT_cc008000 = puVar15[1];
            DAT_cc008000 = puVar15[2];
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            puVar2 = puVar15 + 5;
            puVar5 = puVar15 + 4;
            puVar15 = puVar15 + 3;
            DAT_cc008000 = *puVar15;
            DAT_cc008000 = *puVar5;
            DAT_cc008000 = *puVar2;
            puVar12 = puVar12 + 1;
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        DAT_cc008000 = *puVar13;
        DAT_cc008000 = puVar13[1];
        DAT_cc008000 = puVar13[2];
        DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
        DAT_cc008000 = *puVar15;
        DAT_cc008000 = puVar15[1];
        DAT_cc008000 = puVar15[2];
        DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
        DAT_cc008000 = *puVar15;
        DAT_cc008000 = puVar15[1];
        DAT_cc008000 = puVar15[2];
        DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
        DAT_cc008000 = *puVar14;
        DAT_cc008000 = puVar13[4];
        DAT_cc008000 = puVar13[5];
        DAT_cc008000 = *puVar11 << 8 | *puVar11 >> 0x18;
      }
    }
    else {
      GXBegin(0xb0,0,param_2 & 0xffff);
      if (0 < (int)param_2) {
        uVar16 = param_2 >> 2;
        if (uVar16 != 0) {
          do {
            DAT_cc008000 = *puVar13;
            DAT_cc008000 = puVar13[1];
            DAT_cc008000 = puVar13[2];
            DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
            DAT_cc008000 = puVar13[3];
            DAT_cc008000 = puVar13[4];
            DAT_cc008000 = puVar13[5];
            DAT_cc008000 = puVar10[1] << 8 | puVar10[1] >> 0x18;
            DAT_cc008000 = puVar13[6];
            DAT_cc008000 = puVar13[7];
            DAT_cc008000 = puVar13[8];
            DAT_cc008000 = puVar10[2] << 8 | puVar10[2] >> 0x18;
            puVar15 = puVar13 + 0xb;
            puVar14 = puVar13 + 10;
            puVar2 = puVar13 + 9;
            puVar13 = puVar13 + 0xc;
            DAT_cc008000 = *puVar2;
            DAT_cc008000 = *puVar14;
            DAT_cc008000 = *puVar15;
            puVar12 = puVar10 + 3;
            puVar10 = puVar10 + 4;
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
          param_2 = param_2 & 3;
          if (param_2 == 0) {
            return;
          }
        }
        do {
          puVar15 = puVar13 + 2;
          puVar14 = puVar13 + 1;
          uVar6 = *puVar13;
          puVar13 = puVar13 + 3;
          DAT_cc008000 = uVar6;
          DAT_cc008000 = *puVar14;
          DAT_cc008000 = *puVar15;
          uVar16 = *puVar10;
          puVar10 = puVar10 + 1;
          DAT_cc008000 = uVar16 << 8 | uVar16 >> 0x18;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
    }
  }
  else {
    psVar9 = (short *)param_1[2];
    FUN_8029b248(0,bVar1);
    if ((param_3 & 2) == 0) {
      if ((param_3 & 1) == 0) {
        GXBegin(0xa8,0,param_2 & 0xffff);
        if (0 < (int)uVar16) {
          do {
            DAT_cc008000 = *puVar13;
            DAT_cc008000 = puVar13[1];
            DAT_cc008000 = puVar13[2];
            DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar9 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[1] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            puVar15 = puVar13 + 5;
            puVar14 = puVar13 + 4;
            puVar2 = puVar13 + 3;
            puVar13 = puVar13 + 6;
            DAT_cc008000 = *puVar2;
            DAT_cc008000 = *puVar14;
            DAT_cc008000 = *puVar15;
            puVar12 = puVar10 + 1;
            puVar10 = puVar10 + 2;
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            psVar3 = psVar9 + 2;
            psVar4 = psVar9 + 3;
            psVar9 = psVar9 + 4;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar3 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar4 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      else {
        puVar14 = puVar13 + 3;
        puVar11 = puVar10 + 1;
        GXBegin(0xa8,0,(param_2 - 1) * 4 & 0xfffc);
        iVar8 = param_2 - 2;
        puVar12 = puVar11;
        puVar15 = puVar14;
        if (0 < iVar8) {
          do {
            DAT_cc008000 = *puVar13;
            DAT_cc008000 = puVar13[1];
            DAT_cc008000 = puVar13[2];
            DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar9 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[1] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = *puVar15;
            DAT_cc008000 = puVar15[1];
            DAT_cc008000 = puVar15[2];
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[2] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[3] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = *puVar15;
            DAT_cc008000 = puVar15[1];
            DAT_cc008000 = puVar15[2];
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[2] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[3] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            puVar2 = puVar15 + 5;
            puVar5 = puVar15 + 4;
            puVar15 = puVar15 + 3;
            DAT_cc008000 = *puVar15;
            DAT_cc008000 = *puVar5;
            DAT_cc008000 = *puVar2;
            puVar12 = puVar12 + 1;
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[2] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[3] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        DAT_cc008000 = *puVar13;
        DAT_cc008000 = puVar13[1];
        DAT_cc008000 = puVar13[2];
        DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar9 ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[1] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = *puVar15;
        DAT_cc008000 = puVar15[1];
        DAT_cc008000 = puVar15[2];
        DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[2] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[3] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = *puVar15;
        DAT_cc008000 = puVar15[1];
        DAT_cc008000 = puVar15[2];
        DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[2] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[3] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = *puVar14;
        DAT_cc008000 = puVar13[4];
        DAT_cc008000 = puVar13[5];
        DAT_cc008000 = *puVar11 << 8 | *puVar11 >> 0x18;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[2] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
        DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[3] ^ 0x80000000) -
                              4503601774854144.0) * 0.00390625;
      }
    }
    else {
      GXBegin(0xb0,0,param_2 & 0xffff);
      if (0 < (int)param_2) {
        uVar16 = param_2 >> 1;
        if (uVar16 != 0) {
          do {
            DAT_cc008000 = *puVar13;
            DAT_cc008000 = puVar13[1];
            DAT_cc008000 = puVar13[2];
            DAT_cc008000 = *puVar10 << 8 | *puVar10 >> 0x18;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar9 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[1] ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            puVar15 = puVar13 + 5;
            puVar14 = puVar13 + 4;
            puVar2 = puVar13 + 3;
            puVar13 = puVar13 + 6;
            DAT_cc008000 = *puVar2;
            DAT_cc008000 = *puVar14;
            DAT_cc008000 = *puVar15;
            puVar12 = puVar10 + 1;
            puVar10 = puVar10 + 2;
            DAT_cc008000 = *puVar12 << 8 | *puVar12 >> 0x18;
            psVar3 = psVar9 + 2;
            psVar4 = psVar9 + 3;
            psVar9 = psVar9 + 4;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar3 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar4 ^ 0x80000000) -
                                  4503601774854144.0) * 0.00390625;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
          param_2 = param_2 & 1;
          if (param_2 == 0) {
            return;
          }
        }
        do {
          puVar15 = puVar13 + 2;
          puVar14 = puVar13 + 1;
          uVar6 = *puVar13;
          puVar13 = puVar13 + 3;
          DAT_cc008000 = uVar6;
          DAT_cc008000 = *puVar14;
          DAT_cc008000 = *puVar15;
          uVar16 = *puVar10;
          puVar10 = puVar10 + 1;
          DAT_cc008000 = uVar16 << 8 | uVar16 >> 0x18;
          sVar7 = *psVar9;
          psVar3 = psVar9 + 1;
          psVar9 = psVar9 + 2;
          DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)sVar7 ^ 0x80000000) -
                                4503601774854144.0) * 0.00390625;
          DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar3 ^ 0x80000000) -
                                4503601774854144.0) * 0.00390625;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
    }
  }
  return;
}

/* 802aae5c FUN_802aae5c - 992 bytes, called from 5 places: FUN_801cc6bc
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
void FUN_802aae5c(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short *psVar3;
  undefined4 uVar4;
  short sVar5;
  short *psVar6;
  undefined4 *puVar7;
  uint uVar8;
  short *psVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar14;
  uint *puVar13;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;

  if ((param_3 & 0x80000000) == 0) {
    if ((param_3 & 0x20) == 0) {
      puVar16 = (undefined4 *)*param_1;
      puVar13 = (uint *)param_1[1];
      FUN_8029cb1c();
      FUN_8029b248(4,param_3 & 0x40);
      FUN_8024e5f0(7,0);
      GXBegin(0xb0,0,param_2 + 1 & 0xffff);
      puVar11 = puVar13;
      puVar7 = puVar16;
      do {
        puVar1 = puVar7 + 2;
        param_2 = param_2 - 1;
        puVar2 = puVar7 + 1;
        uVar4 = *puVar7;
        puVar7 = puVar7 + 3;
        DAT_cc008000 = uVar4;
        DAT_cc008000 = *puVar2;
        DAT_cc008000 = *puVar1;
        uVar10 = *puVar11;
        puVar11 = puVar11 + 1;
        DAT_cc008000 = uVar10 << 8 | uVar10 >> 0x18;
      } while (0 < (int)param_2);
      DAT_cc008000 = *puVar16;
      DAT_cc008000 = puVar16[1];
      DAT_cc008000 = puVar16[2];
      uVar10 = *puVar13;
      DAT_cc008000 = uVar10 << 8 | uVar10 >> 0x18;
    }
    else {
      uVar12 = 0;
      iVar17 = *param_1;
      iVar15 = param_1[1];
      uVar10 = 0;
      bVar14 = false;
      FUN_8029cb1c();
      FUN_8029b248(4,param_3 & 0x40);
      GXBegin(0x98,0,param_2 & 0xffff);
      uVar8 = param_2;
      do {
        bVar14 = (bool)(bVar14 ^ 1);
        puVar7 = (undefined4 *)(iVar17 + uVar10 * 0xc);
        DAT_cc008000 = *puVar7;
        DAT_cc008000 = puVar7[1];
        DAT_cc008000 = puVar7[2];
        uVar10 = *(uint *)(iVar15 + uVar10 * 4);
        DAT_cc008000 = uVar10 << 8 | uVar10 >> 0x18;
        if (bVar14) {
          param_2 = param_2 - 1;
          uVar10 = param_2;
        }
        else {
          uVar10 = uVar12 + 1;
          uVar12 = uVar10;
        }
        uVar8 = uVar8 - 1;
      } while (0 < (int)uVar8);
    }
  }
  else if ((param_3 & 0x20) == 0) {
    puVar16 = (undefined4 *)*param_1;
    puVar13 = (uint *)param_1[1];
    psVar9 = (short *)param_1[2];
    FUN_8029cb1c();
    FUN_8029b248(0,param_3 & 0x40);
    FUN_8024e5f0(7,0);
    GXBegin(0xb0,0,param_2 + 1 & 0xffff);
    psVar6 = psVar9;
    puVar11 = puVar13;
    puVar7 = puVar16;
    do {
      puVar1 = puVar7 + 2;
      param_2 = param_2 - 1;
      puVar2 = puVar7 + 1;
      uVar4 = *puVar7;
      puVar7 = puVar7 + 3;
      DAT_cc008000 = uVar4;
      DAT_cc008000 = *puVar2;
      DAT_cc008000 = *puVar1;
      uVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      DAT_cc008000 = uVar10 << 8 | uVar10 >> 0x18;
      sVar5 = *psVar6;
      psVar3 = psVar6 + 1;
      psVar6 = psVar6 + 2;
      DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)sVar5 ^ 0x80000000) -
                            4503601774854144.0) * 0.00390625;
      DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar3 ^ 0x80000000) -
                            4503601774854144.0) * 0.00390625;
    } while (0 < (int)param_2);
    DAT_cc008000 = *puVar16;
    DAT_cc008000 = puVar16[1];
    DAT_cc008000 = puVar16[2];
    uVar10 = *puVar13;
    DAT_cc008000 = uVar10 << 8 | uVar10 >> 0x18;
    DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar9 ^ 0x80000000) -
                          4503601774854144.0) * 0.00390625;
    DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar9[1] ^ 0x80000000) -
                          4503601774854144.0) * 0.00390625;
  }
  else {
    uVar8 = 0;
    iVar15 = *param_1;
    iVar17 = param_1[1];
    iVar18 = param_1[2];
    uVar12 = 0;
    bVar14 = false;
    FUN_8029cb1c();
    FUN_8029b248(0,param_3 & 0x40);
    GXBegin(0x98,0,param_2 & 0xffff);
    uVar10 = param_2;
    do {
      bVar14 = (bool)(bVar14 ^ 1);
      psVar6 = (short *)(iVar18 + uVar12 * 4);
      puVar7 = (undefined4 *)(iVar15 + uVar12 * 0xc);
      DAT_cc008000 = *puVar7;
      DAT_cc008000 = puVar7[1];
      DAT_cc008000 = puVar7[2];
      uVar12 = *(uint *)(iVar17 + uVar12 * 4);
      DAT_cc008000 = uVar12 << 8 | uVar12 >> 0x18;
      DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)*psVar6 ^ 0x80000000) -
                            4503601774854144.0) * 0.00390625;
      DAT_cc008000 = (float)((double)CONCAT44(0x43300000,(int)psVar6[1] ^ 0x80000000) -
                            4503601774854144.0) * 0.00390625;
      if (bVar14) {
        uVar10 = uVar10 - 1;
        uVar12 = uVar10;
      }
      else {
        uVar8 = uVar8 + 1;
        uVar12 = uVar8;
      }
      param_2 = param_2 - 1;
    } while (0 < (int)param_2);
  }
  return;
}

/* 802ab23c FUN_802ab23c - 136 bytes, called from 13 places: FUN_802872d4, FUN_80287b38, FUN_80288fc8, FUN_8028aa60, FUN_80292c74, ... */
void FUN_802ab23c(uint *param_1)

{
  if ((*param_1 & 0x10000) == 0) {
    DAT_80347fc8 = 0;
    DAT_80347fcc = 0;
    FUN_80288de4(param_1,FUN_802ab2c4);
    if (DAT_80347fc8 != 1) {
      *param_1 = *param_1 | 0x4000;
    }
    if (DAT_80347fcc != 1) {
      *param_1 = *param_1 | 0x8000;
    }
    *param_1 = *param_1 | 0x10000;
  }
  return;
}

/* 802ab2c4 FUN_802ab2c4 - 124 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_802ab2c4(int *param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    for (; uVar2 = *puVar1, (uVar2 & 0xff) != 0xff; puVar1 = puVar1 + (uVar2 >> 0x10) + 1) {
      if ((uVar2 & 0xff) == 0x2c) {
        DAT_80347fc8 = 1;
      }
    }
  }
  if (param_1[1] != 0) {
    FUN_802ab340();
  }
  return 0;
}

/* 802ab340 FUN_802ab340 - 288 bytes, called from 2 places: FUN_802ab2c4, FUN_802ab340 */
void FUN_802ab340(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;

  while( true ) {
    while( true ) {
      puVar4 = param_1;
      uVar1 = *puVar4;
      uVar3 = (uint)(short)uVar1;
      param_1 = puVar4 + 1;
      if (uVar3 == 0xff) {
        return;
      }
      uVar2 = (ushort)(uVar3 & 0xff);
      if ((uVar3 & 0xff) < 8) break;
      if (uVar2 < 0x10) {
        param_1 = puVar4 + 2;
        if ((puVar4[2] & 0x18) != 0) {
          param_1 = puVar4 + 10;
        }
      }
      else if (uVar2 < 0x40) {
        param_1 = puVar4 + (short)*param_1 + 2;
      }
      else {
        if ((uVar3 >> 8 & 8) != 0) {
          DAT_80347fcc = 1;
        }
        param_1 = puVar4 + *param_1 + 2;
      }
    }
    if (uVar2 == 4) break;
    if ((3 < uVar2) && (uVar2 < 6)) {
      FUN_802ab340(*(undefined4 *)(&DAT_803458a8 + (short)(uVar1 >> 8) * 4));
      DAT_80347f24 = DAT_80347f24 + -1;
    }
  }
  *(ushort **)(&DAT_803458a8 + (short)(uVar1 >> 8) * 4) = param_1;
  DAT_80347f24 = DAT_80347f24 + 1;
  return;
}

/* 802ab460 FUN_802ab460 - 424 bytes, called from 3 places: FUN_801d1714 */
void FUN_802ab460(double param_1,double param_2,double param_3)

{
  undefined4 local_48 [2];
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  longlong local_10;

  local_40 = (longlong)(int)(param_1 * 255.0);
  local_38 = (longlong)(int)(param_2 * 255.0);
  local_30 = (longlong)(int)(param_3 * 255.0);
  DAT_80347fdf = 0xff;
  local_28 = (longlong)(int)DAT_803458a0;
  local_20 = (longlong)(int)DAT_803458a4;
  DAT_80347fdc = (undefined1)(int)(param_1 * 255.0);
  DAT_80347fdd = (undefined1)(int)(param_2 * 255.0);
  DAT_80347fde = (undefined1)(int)(param_3 * 255.0);
  FUN_8024e938(0,0,(int)DAT_803458a0,(int)DAT_803458a4);
  local_18 = (longlong)(int)DAT_803458a0;
  local_10 = (longlong)(int)DAT_803458a4;
  FUN_8024ea04((int)DAT_803458a0,(int)DAT_803458a4,0x28,0);
  if (DAT_80347fe0 == 1) {
    FUN_8024f2f0(DAT_80347fe4,0);
  }
  else {
    FUN_8024f2f0(DAT_80347fe4,1);
  }
  FUN_80251b04(0,7,0);
  FUN_80251a58(1,1,0,0);
  FUN_8024e0a0();
  FUN_8024e0c4();
  FUN_80250850();
  FUN_802504a4(&DAT_803466d8,3);
  if (DAT_80347fe0 == 1) {
    FUN_802abb9c();
  }
  else {
    FUN_802ab8fc();
  }
  local_48[0] = DAT_80347f00;
  FUN_8024eee8(local_48,0xffffff);
  FUN_80251a58(DAT_803457ca,DAT_803457cc,DAT_803457ce,DAT_803457d0);
  FUN_80251b04(DAT_803457a8 & 0xff,DAT_803457aa,DAT_803457ac & 0xff);
  FUN_80296f28();
  return;
}

/* 802ab608 FUN_802ab608 - 756 bytes, called from 1 place: FUN_801d1714
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
void FUN_802ab608(void)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  longlong local_10;

  FUN_80251b38(1);
  FUN_802514c8(7,0,0,7,0);
  FUN_80251b04(0,0,0);
  local_1c = DAT_80346a60;
  FUN_8024eee8(&local_1c,0xffffff);
  local_18 = (longlong)(int)DAT_803458a0;
  local_10 = (longlong)(int)DAT_803458a4;
  FUN_8024e938(0,0,(int)DAT_803458a0,(int)DAT_803458a4);
  if (DAT_80347fe0 == 1) {
    local_10 = (longlong)(int)DAT_803458a0;
    local_18 = (longlong)(int)DAT_803458a4;
    FUN_8024ea04((int)DAT_803458a0,(int)DAT_803458a4,0x28,0);
    FUN_8025117c(0,6,7,7,7);
    FUN_8024f2f0(DAT_80347fe8,0);
    FUN_80251b04(1,7,0);
    FUN_80251a58(2,1,1,7);
    local_20 = DAT_80346a60;
    FUN_8029cb74();
    FUN_8024d25c();
    FUN_8024cd94(9,1);
    FUN_8024fae0(4,0,0,0,0,2,2);
    FUN_8024fae0(5,0,0,0,0,2,2);
    local_28 = local_20;
    FUN_8024f8b4(4,&local_28);
    local_24 = local_20;
    FUN_8024f9a8(4,&local_24);
    FUN_8024fa9c(1);
    FUN_8024dd6c(0);
    FUN_80251778(1);
    FUN_802515a0(0,0xff,0xff,4);
    FUN_80251138(0,0xf,0xf,0xf,10);
    FUN_802511c0(0,0,0,0,1,0);
    FUN_8025117c(0,7,7,7,5);
    FUN_80251228(0,0,0,0,1,0);
    GXSetCullMode(0);
    GXBegin(0x80,0,4);
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = DAT_803458a0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = DAT_803458a0;
    DAT_cc008000 = DAT_803458a4;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = DAT_803458a0;
    DAT_cc008000 = 0;
  }
  else {
    local_10 = (longlong)(int)DAT_803458a0;
    local_18 = (longlong)(int)DAT_803458a4;
    FUN_8024ea04((int)DAT_803458a0,(int)DAT_803458a4,DAT_80347fe0,0);
    FUN_8024f2f0(DAT_80347fe8,1);
  }
  FUN_80251b04(1,3,0);
  return;
}

/* 802ab8fc FUN_802ab8fc - 672 bytes, called from 1 place: FUN_802ab460
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXBegin.
 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ab8fc(void)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  FUN_8029cb74();
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(0xd,1);
  FUN_8024dd6c(1);
  FUN_8024da9c(0,1,4,0x3c,0,0x7d);
  FUN_802504a4(&DAT_803466f8,2);
  FUN_8024fa9c(0);
  FUN_8024fae0(4,0,0,0,0,2,2);
  FUN_8024fae0(5,0,0,0,0,2,2);
  FUN_80251778(2);
  FUN_802515a0(0,0,3,0xff);
  FUN_802515a0(1,0,2,0xff);
  local_14 = DAT_80346a64;
  FUN_80251290(1,&local_14);
  local_10._2_1_ = (char)((uint)_DAT_80347fdc >> 8);
  local_10._1_1_ = (char)((uint)_DAT_80347fdc >> 0x10);
  local_10._0_1_ = (char)((uint)_DAT_80347fdc >> 0x18);
  if (DAT_80346a5c == 0) {
    local_10 = _DAT_80347fdc;
  }
  else {
    local_10._2_1_ = -1 - local_10._2_1_;
    local_10._3_1_ = (undefined1)_DAT_80347fdc;
    local_10 = CONCAT22(CONCAT11(-1 - local_10._0_1_,-1 - local_10._1_1_),
                        CONCAT11(local_10._2_1_,(undefined1)local_10));
  }
  local_18 = local_10;
  FUN_80251290(2,&local_18);
  FUN_80251138(0,2,8,4,0xf);
  FUN_802511c0(0,8,0,0,1,0);
  if (DAT_80346a5c == 0) {
    FUN_80251138(1,8,0xf,0xf,0);
  }
  else {
    FUN_80251138(1,8,0xf,0,0xf);
  }
  FUN_802511c0(1,0,0,0,1,0);
  GXBegin(0x80,0,4);
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  return;
}

/* 802abb9c FUN_802abb9c - 1476 bytes, called from 1 place: FUN_802ab460
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXBegin.
 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802abb9c(void)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_80251a58(2,1,1,1);
  local_10 = DAT_80346a6c;
  FUN_8029cb74();
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024fae0(4,0,0,0,0,2,2);
  FUN_8024fae0(5,0,0,0,0,2,2);
  local_28 = local_10;
  FUN_8024f8b4(4,&local_28);
  local_24 = local_10;
  FUN_8024f9a8(4,&local_24);
  FUN_8024fa9c(1);
  FUN_8024dd6c(0);
  FUN_80251778(1);
  FUN_802515a0(0,0xff,0xff,4);
  FUN_80251138(0,0xf,0xf,0xf,10);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_8025117c(0,7,7,7,5);
  FUN_80251228(0,0,0,0,1,0);
  GXSetCullMode(0);
  GXBegin(0x80,0,4);
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = 0;
  FUN_8029cb74();
  FUN_802504a4(&DAT_803466f8,2);
  FUN_8024fa9c(1);
  FUN_8024fae0(4,0,0,0,0,2,2);
  FUN_8024fae0(5,0,0,0,0,2,2);
  local_14 = DAT_80346a68;
  FUN_8024f8b4(4,&local_14);
  local_18 = DAT_80346a68;
  FUN_8024f9a8(4,&local_18);
  FUN_8024dd6c(1);
  FUN_8024da9c(0,1,4,0x3c,0,0x7d);
  FUN_80251778(1);
  FUN_802515a0(0,0,2,4);
  FUN_80251138(0,0xf,8,10,0xf);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_8025117c(0,7,4,5,7);
  FUN_80251228(0,0,0,0,1,0);
  FUN_80251430(0,0,1,2,3);
  FUN_802513dc(0,0,0);
  FUN_80251b04(0,7,0);
  FUN_80251a58(2,1,1,7);
  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(0xd,1);
  GXSetCullMode(0);
  GXBegin(0x80,0,4);
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  FUN_8024fa9c(1);
  FUN_80251778(1);
  FUN_802515a0(0,0,3,4);
  local_1c = DAT_80346a64;
  FUN_80251290(1,&local_1c);
  local_c._2_1_ = (char)((uint)_DAT_80347fdc >> 8);
  local_c._1_1_ = (char)((uint)_DAT_80347fdc >> 0x10);
  local_c._0_1_ = (char)((uint)_DAT_80347fdc >> 0x18);
  if (DAT_80346a5c == 0) {
    local_c = _DAT_80347fdc;
  }
  else {
    local_c._2_1_ = -1 - local_c._2_1_;
    local_c._3_1_ = (undefined1)_DAT_80347fdc;
    local_c = CONCAT22(CONCAT11(-1 - local_c._0_1_,-1 - local_c._1_1_),
                       CONCAT11(local_c._2_1_,(undefined1)local_c));
  }
  local_20 = local_c;
  FUN_80251290(2,&local_20);
  FUN_80251138(0,2,8,4,0xf);
  FUN_802511c0(0,8,0,0,1,0);
  if (DAT_80346a5c == 0) {
    FUN_80251a58(1,1,1,0);
  }
  else {
    FUN_80251a58(1,0,3,0);
  }
  GXBegin(0x80,0,4);
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0x3f800000;
  DAT_cc008000 = 0;
  DAT_cc008000 = DAT_803458a4;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0x3f800000;
  return;
}

/* 802ac160 FUN_802ac160 - 396 bytes, called from 1 place: FUN_801d1714 */
void FUN_802ac160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_50;
  undefined1 local_4f [3];
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;

  local_30 = (longlong)(int)DAT_803458a0;
  local_28 = (longlong)(int)DAT_803458a4;
  DAT_80347fe0 = param_3;
  DAT_80347fe4 = param_2;
  DAT_80347fe8 = param_1;
  FUN_8024fdd0(&DAT_803466d8,param_2,(int)DAT_803458a0,(int)DAT_803458a4,1,0,0,0);
  FUN_80250228(&DAT_803466d8,local_40 + 2,local_40 + 1,local_40,&local_44,&local_48,local_4f,
               &local_50,&local_4c);
  local_40[2] = 0.0;
  local_40[1] = 0.0;
  FUN_8025008c((double)local_40[0],(double)local_44,(double)local_48,&DAT_803466d8,0,0,local_4f[0],
               local_50,local_4c);
  local_20 = (longlong)(int)DAT_803458a0;
  local_18 = (longlong)(int)DAT_803458a4;
  FUN_8024fdd0(&DAT_803466f8,DAT_80347fe8,(int)DAT_803458a0,(int)DAT_803458a4,DAT_80347fe0,0,0,0);
  FUN_80250228(&DAT_803466f8,local_40 + 2,local_40 + 1,local_40,&local_44,&local_48,local_4f,
               &local_50,&local_4c);
  local_40[2] = 0.0;
  local_40[1] = 0.0;
  FUN_8025008c((double)local_40[0],(double)local_44,(double)local_48,&DAT_803466f8,0,0,local_4f[0],
               local_50,local_4c);
  return;
}

/* 802ac2ec FUN_802ac2ec - 8 bytes, called from 3 places: FUN_801d1714
 *   Setter: stores its argument in the global DAT_80346a5c.
 */
void FUN_802ac2ec(undefined4 param_1)

{
  DAT_80346a5c = param_1;
  return;
}

/* 802ac2f4 FUN_802ac2f4 - 40 bytes, called from 1 place: FUN_801d184c
 *   Wrapper: just calls FUN_80288de4.
 */
void FUN_802ac2f4(undefined4 param_1)

{
  FUN_80288de4(param_1,FUN_802ac31c);
  return;
}

/* 802ac31c FUN_802ac31c - 716 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: GXSetCullMode.
 */
undefined4 FUN_802ac31c(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort *puVar7;
  uint unaff_r30;
  ushort uVar8;
  undefined4 local_28;
  undefined4 local_24 [2];

  DAT_80346a58 = 0x330000ff;
  if ((((DAT_80347eec & 0x100) == 0) || ((float)param_1[5] <= 0.0)) ||
     (iVar4 = FUN_80288c68(), iVar4 == 0)) {
    puVar3 = (uint *)*param_1;
    if (puVar3 != (uint *)0x0) {
      for (; uVar6 = *puVar3, (uVar6 & 0xff) != 0xff; puVar3 = puVar3 + 2 + ((uVar6 >> 0x10) - 1)) {
        DAT_80347ef4 = DAT_80347ef4 + (puVar3[1] >> 0x10);
        unaff_r30 = uVar6 & 0x7fff;
        DAT_80347ef8 = DAT_80347ef8 + (puVar3[1] >> 0x10);
        if ((uVar6 & 0xff) == 0x22) {
          DAT_80347fec = puVar3 + 2;
        }
      }
      DAT_80347fd8 = unaff_r30;
    }
    FUN_80251a58(3,1,1,0);
    GXSetCullMode(1);
    puVar7 = (ushort *)param_1[1];
    if (puVar7 != (ushort *)0x0) {
      FUN_8029ca58();
      puVar3 = DAT_80347fec;
      uVar6 = DAT_80347fd8;
      while (*puVar7 != 0xff) {
        uVar8 = *puVar7 & 0xff;
        if (uVar8 < 0x10) {
          puVar7 = puVar7 + 2;
        }
        else if (uVar8 < 0x38) {
          puVar7 = puVar7 + (short)puVar7[1] + 2;
        }
        else {
          uVar1 = puVar7[2];
          uVar2 = puVar7[1];
          FUN_802a8f40(1);
          if (uVar8 == 0x38) {
            FUN_8024dd6c(0);
            FUN_8029da24(0x38,uVar6,0);
            FUN_8029a41c(0);
            local_24[0] = DAT_80346a58;
            FUN_8024f9a8(4,local_24);
            FUN_802ac5e8(puVar7 + 3,puVar3,(int)(short)uVar1);
          }
          puVar7 = puVar7 + 3 + (uVar2 - 1);
        }
      }
    }
    FUN_80251a58(1,1,1,0);
    GXSetCullMode(2);
    puVar7 = (ushort *)param_1[1];
    if (puVar7 != (ushort *)0x0) {
      FUN_8029ca58();
      puVar3 = DAT_80347fec;
      uVar6 = DAT_80347fd8;
      while (*puVar7 != 0xff) {
        uVar8 = *puVar7 & 0xff;
        if (uVar8 < 0x10) {
          puVar7 = puVar7 + 2;
        }
        else if (uVar8 < 0x38) {
          puVar7 = puVar7 + (short)puVar7[1] + 2;
        }
        else {
          uVar1 = puVar7[2];
          uVar2 = puVar7[1];
          FUN_802a8f40(1);
          if (uVar8 == 0x38) {
            FUN_8024dd6c(0);
            FUN_8029da24(0x38,uVar6,0);
            FUN_8029a41c(0);
            local_28 = DAT_80346a58;
            FUN_8024f9a8(4,&local_28);
            FUN_802ac5e8(puVar7 + 3,puVar3,(int)(short)uVar1);
          }
          puVar7 = puVar7 + 3 + (uVar2 - 1);
        }
      }
    }
    GXSetCullMode(0);
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

/* 802ac5e8 FUN_802ac5e8 - 172 bytes, called from 2 places: FUN_802ac31c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetArray, GXBegin.
 */
void FUN_802ac5e8(undefined2 *param_1,undefined4 param_2,uint param_3)

{
  undefined2 *puVar1;
  int iVar2;

  FUN_8029af68(3);
  GXSetArray(9,param_2,0xc);
  param_3 = param_3 & 0x3fff;
  iVar2 = param_3 * 3;
  GXBegin(0x90,0,iVar2);
  do {
    param_3 = param_3 - 1;
    DAT_cc008000._0_2_ = *param_1;
    DAT_cc008000._0_2_ = param_1[1];
    puVar1 = param_1 + 2;
    param_1 = param_1 + 3;
    DAT_cc008000._0_2_ = *puVar1;
  } while (param_3 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar2;
  return;
}

/* 802ac694 FUN_802ac694 - 88 bytes, called from 1 place: FUN_801e1138 */
void FUN_802ac694(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;

  if (param_3 < 1) {
    return;
  }
  if (param_1 == param_2) {
    return;
  }
  puVar2 = (undefined8 *)(param_2 + -8);
  puVar3 = (undefined8 *)(param_1 + -8);
  do {
    dataCacheBlockClearToZero(puVar3 + 1);
    dataCacheBlockTouch(puVar2 + 5);
    puVar1 = puVar2 + 1;
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    puVar2 = puVar2 + 4;
    uVar6 = *puVar2;
    puVar3[1] = *puVar1;
    puVar3[2] = uVar4;
    puVar3[3] = uVar5;
    puVar3 = puVar3 + 4;
    *puVar3 = uVar6;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}

/* 802ac6ec FUN_802ac6ec - 36 bytes, called from 16 places: FUN_800b1108, FUN_800ca3c0, FUN_8019d168, FUN_801cabe4, draw_state_pop, ...
 *   Wrapper: just calls FUN_8025c768.
 */
void FUN_802ac6ec(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_8025c768(param_1,param_2,param_3 << 2);
  return;
}

/* 802ac710 FUN_802ac710 - 32 bytes, called from 15 places: FUN_80007bfc, FUN_80077428, FUN_800840bc, FUN_800a13d8, FUN_800a1690, ...
 *   Wrapper: just calls FUN_8025c768.
 */
void FUN_802ac710(void)

{
  FUN_8025c768();
  return;
}

/* 802ac730 FUN_802ac730 - 44 bytes, called from 4 places: FUN_8006c860, FUN_80077428, FUN_802a8d64, FUN_802a8e50
 *   Uses: memset_.
 */
void FUN_802ac730(undefined4 param_1,undefined1 param_2,int param_3)

{
  if (0 < param_3) {
    memset_(param_1,param_2);
  }
  return;
}

/* 802ac75c FUN_802ac75c - 128 bytes, called from 112 places: FUN_80005600, FUN_80005918, FUN_801d1c04, FUN_801d1d2c, FUN_801d1de0, ... */
void FUN_802ac75c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  byte in_cr1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_c;
  undefined1 *local_8;
  undefined4 *local_4;

  if ((bool)(in_cr1 >> 1 & 1)) {
    local_50 = param_1;
    local_48 = param_2;
    local_40 = param_3;
    local_38 = param_4;
    local_30 = param_5;
    local_28 = param_6;
    local_20 = param_7;
    local_18 = param_8;
  }
  local_c = 0x1000000;
  local_8 = (undefined1 *)&param_17;
  local_4 = &local_70;
  local_70 = param_9;
  local_6c = param_10;
  local_68 = param_11;
  local_64 = param_12;
  local_60 = param_13;
  local_5c = param_14;
  local_58 = param_15;
  local_54 = param_16;
  FUN_8025cc7c(param_9,&local_c);
  return;
}
