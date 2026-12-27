#include "types.h"

/* 800e4644 FUN_800e4644 - 7952 bytes, called from 1 place: FUN_800e3594 */
void FUN_800e4644(void)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  ushort *puVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  piVar3 = DAT_80346dcc;
  switch(DAT_80346dcc[1]) {
  case 0:
    if ((DAT_80346dcc[7] < 1) && (DAT_80346dcc[0x11] == 0)) {
      DAT_80346dcc[0x10] = DAT_80346dcc[0x10] + 0x41;
      DAT_80346dcc[0x11] = 1;
    }
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      DAT_80346dcc[0x10] = 0x55;
    }
    if (0x54 < DAT_80346dcc[0x10]) {
      iVar5 = 0;
      iVar10 = 0;
      for (sVar2 = 0; sVar2 < 0x16; sVar2 = sVar2 + 1) {
        *(ushort *)((int)DAT_80346dcc + iVar5 + 0x370) =
             *(ushort *)((int)DAT_80346dcc + iVar5 + 0x370) | 8;
        FUN_801c30e0((int)DAT_80346dcc + iVar10 + 0x580);
        iVar5 = iVar5 + 0x18;
        iVar10 = iVar10 + 0x6c;
      }
      DAT_80346dcc[1] = 1;
      DAT_80346dcc[0x13] = 0x3f800000;
    }
    if ((float)DAT_80346dcc[0x13] < 1.0) {
      DAT_80346dcc[0x13] = (int)((float)DAT_80346dcc[0x13] + 0.1);
    }
    DAT_80346dcc[0x10] = DAT_80346dcc[0x10] + 1;
    break;
  case 1:
    if (DAT_80346dcc[6] < 1) {
      DAT_80346dcc[1] = 3;
      *(undefined2 *)((int)DAT_80346dcc + 0x14f2) = 0;
    }
    else {
      bVar1 = true;
      iVar5 = 0;
      for (sVar2 = 0; (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
        iVar10 = FUN_801c3624((int)DAT_80346dcc + iVar5 + 0x580);
        if (iVar10 == 1) {
          bVar1 = false;
        }
        iVar5 = iVar5 + 0x6c;
      }
      if (bVar1) {
        DAT_80346dcc[1] = 2;
        *(undefined2 *)((int)DAT_80346dcc + 0x14f2) = 1;
        piVar3 = DAT_80346dcc;
        *(undefined2 *)(DAT_80346dcc + 0x57c) = 0x19;
        *(undefined2 *)((int)piVar3 + 0x15f2) = 0;
        *(undefined2 *)(piVar3 + 0x57d) = 2;
        *(undefined2 *)((int)piVar3 + 0x15f6) = 1;
        piVar3 = DAT_80346dcc;
        *(undefined2 *)(DAT_80346dcc + 0x158) = 0xf;
        *(undefined2 *)((int)piVar3 + 0x566) = 0;
        *(undefined2 *)((int)piVar3 + 0x562) = 0;
        *(undefined2 *)(piVar3 + 0x159) = 0;
        piVar3[0x156] = -0xe9f800;
        piVar3[0x155] = -0xe9f800;
        piVar3[0x157] = -0xe90100;
        *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) | 2;
        *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) & 0xffc7;
        piVar3 = DAT_80346dcc;
        *(ushort *)(DAT_80346dcc + 0x154) = *(ushort *)(DAT_80346dcc + 0x154) | 0x30;
        *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) & 0x7fff;
      }
    }
    break;
  case 2:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      if (DAT_80346dcc[6] - DAT_80346dcc[9] < 0xe) {
        DAT_80346dcc[9] = DAT_80346dcc[6];
        bVar1 = false;
      }
      else {
        DAT_80346dcc[9] = DAT_80346dcc[9] + 0xe;
        bVar1 = true;
      }
    }
    else {
      iVar5 = DAT_80346dcc[6];
      if (iVar5 - DAT_80346dcc[9] < iVar5) {
        DAT_80346dcc[9] = iVar5;
        bVar1 = false;
      }
      else {
        DAT_80346dcc[9] = DAT_80346dcc[9] + iVar5;
        bVar1 = true;
      }
    }
    if (!bVar1) {
      iVar10 = 0;
      iVar5 = 0;
      for (uVar12 = 0; (int)uVar12 < DAT_80346dcc[3]; uVar12 = uVar12 + 1) {
        sVar2 = (short)uVar12;
        if (*(char *)((int)DAT_80346dcc + iVar10 + 0x1c0) == '\0') {
          piVar3 = DAT_80346dcc +
                   *(short *)((int)DAT_80346dcc +
                             *(short *)(DAT_80346dcc + sVar2 * 5 + 0xb2) * 2 + 0x2d0 + sVar2 * 0x14)
                   * 0x1b + 0x160;
          piVar3[1] = 0x43a00000;
          piVar3[2] = 0;
          FUN_801c368c(piVar3,1,0xffffffff);
          FUN_801c3618(piVar3,0xf,0);
        }
        else {
          iVar11 = (int)sVar2;
          piVar3 = DAT_80346dcc +
                   *(short *)((int)DAT_80346dcc +
                             *(short *)(DAT_80346dcc + iVar11 * 5 + 0xb2) * 2 + 0x2d0 +
                             iVar11 * 0x14) * 0x1b + 0x160;
          piVar3[1] = 0x43a00000;
          piVar3[2] = 0;
          FUN_801c368c(0,0,piVar3,6,0xffffffff);
          FUN_801c3618(piVar3,0xf,uVar12 & 0xffff);
          *(undefined1 *)
           ((int)DAT_80346dcc + iVar5 + *(short *)(DAT_80346dcc + iVar11 * 5 + 0xb2) + 0x2ca) = 1;
          iVar11 = (int)*(short *)(DAT_80346dcc + 0x53c);
          if (iVar11 < 0xe) {
            *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
          }
          piVar3 = DAT_80346dcc;
          *(undefined2 *)(DAT_80346dcc + iVar11 * 3 + 0x54f) = 6;
          *(short *)((int)piVar3 + iVar11 * 0xc + 0x153e) = sVar2 + 6;
          *(undefined2 *)(piVar3 + iVar11 * 3 + 0x550) = 0;
          *(ushort *)(piVar3 + iVar11 * 3 + 0x550) = *(ushort *)(piVar3 + iVar11 * 3 + 0x550) | 1;
          *(undefined2 *)((int)piVar3 + iVar11 * 0xc + 0x1542) = 0;
        }
        iVar10 = iVar10 + 0x42;
        iVar5 = iVar5 + 0x14;
      }
      DAT_80346dcc[1] = 3;
      if (*(short *)((int)DAT_80346dcc + 0x14f2) == 1) {
        iVar5 = 0;
        for (sVar2 = 0; sVar2 < 0x10; sVar2 = sVar2 + 1) {
          if (*(short *)((int)DAT_80346dcc + iVar5 + 0x153c) == 0x19) {
            *(ushort *)((int)DAT_80346dcc + iVar5 + 0x1540) =
                 *(ushort *)((int)DAT_80346dcc + iVar5 + 0x1540) | 8;
          }
          iVar5 = iVar5 + 0xc;
        }
        *(undefined2 *)((int)DAT_80346dcc + 0x14f2) = 0;
        iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
        if (iVar5 < 0xe) {
          *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
        }
        else {
          *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
        }
        piVar3 = DAT_80346dcc;
        *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 0x18;
        *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0;
        *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
        *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
        *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
      }
    }
    break;
  case 3:
    sVar2 = 0;
    iVar5 = 0;
    for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
      iVar10 = FUN_801c3624(DAT_80346dcc +
                            *(short *)((int)DAT_80346dcc +
                                      *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 +
                                      iVar5) * 0x1b + 0x160);
      if (iVar10 == 1) {
        sVar2 = sVar2 + 1;
      }
      iVar5 = iVar5 + 0x14;
    }
    if (sVar2 == 0) {
      iVar5 = 0;
      for (sVar2 = 0; piVar3 = DAT_80346dcc, (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
        puVar8 = (ushort *)
                 (DAT_80346dcc +
                 *(short *)((int)DAT_80346dcc +
                           *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 + iVar5) * 6 +
                 0xdc);
        puVar8[8] = 0xf;
        puVar8[0xb] = 0;
        puVar8[9] = 0;
        puVar8[10] = 0;
        puVar8[4] = 0xff16;
        puVar8[5] = 0x800;
        puVar8[2] = 0xff16;
        puVar8[3] = 0x800;
        puVar8[6] = 0xff16;
        puVar8[7] = 0xff00;
        *puVar8 = *puVar8 | 2;
        *puVar8 = *puVar8 & 0xffc7;
        piVar3 = DAT_80346dcc;
        iVar10 = (int)*(short *)((int)DAT_80346dcc +
                                *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 + iVar5);
        *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) =
             *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) | 0x30;
        *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) = *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) & 0x7fff;
        iVar5 = iVar5 + 0x14;
      }
      *(undefined2 *)(DAT_80346dcc + 0x158) = 0xf;
      *(undefined2 *)((int)piVar3 + 0x566) = 0;
      *(undefined2 *)((int)piVar3 + 0x562) = 0;
      *(undefined2 *)(piVar3 + 0x159) = 0;
      piVar3[0x156] = -0xe9f800;
      piVar3[0x155] = -0xe9f800;
      piVar3[0x157] = -0xe90100;
      *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) | 2;
      *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) & 0xffc7;
      piVar3 = DAT_80346dcc;
      *(ushort *)(DAT_80346dcc + 0x154) = *(ushort *)(DAT_80346dcc + 0x154) | 0x30;
      *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) & 0x7fff;
      DAT_80346dcc[0x10] = 0;
      DAT_80346dcc[0x13] = 0x3f800000;
      DAT_80346dcc[1] = 4;
      DAT_80346dcc[0x10] = 0;
      if (DAT_80346dcc[7] < 1) {
        if (DAT_80346dcc[8] < 1) {
          DAT_80346dcc[1] = 0xd;
        }
        DAT_80346dcc[0x11] = 0;
      }
    }
    break;
  case 4:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      if (DAT_80346dcc[0x10] < 0x1e) {
        DAT_80346dcc[0x10] = DAT_80346dcc[0x10] + 1;
      }
      else {
        sVar2 = FUN_800e6c2c(0xe);
        if (sVar2 == 0) {
          DAT_80346dcc[1] = 5;
          DAT_80346dcc[0x10] = 0;
          iVar5 = 0;
          for (sVar2 = 0; piVar3 = DAT_80346dcc, (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
            iVar10 = (int)*(short *)((int)DAT_80346dcc +
                                    *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 +
                                    iVar5);
            *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) =
                 *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) & 0xffef;
            *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) =
                 *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) & 0x7fff;
            iVar5 = iVar5 + 0x14;
          }
        }
      }
    }
    else {
      FUN_800e6a48();
      iVar5 = 0;
      for (sVar2 = 0; piVar3 = DAT_80346dcc, (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
        iVar10 = (int)*(short *)((int)DAT_80346dcc +
                                *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 + iVar5);
        *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) =
             *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) & 0xffef;
        *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) = *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) & 0x7fff;
        iVar5 = iVar5 + 0x14;
      }
    }
    break;
  case 5:
    sVar2 = 0;
    piVar6 = DAT_80346dcc;
    for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
      if ((((*(char *)(piVar3 + 0xd) != '\0') || (*(char *)(piVar3 + 0xe) != '\0')) ||
          (*(short *)(piVar6 + 0x3b2) != 0)) || (*(short *)((int)piVar6 + 0xeca) != 0)) {
        sVar2 = sVar2 + 1;
      }
      piVar3 = (int *)((int)piVar3 + 1);
      piVar6 = (int *)((int)piVar6 + 0x6e);
    }
    if (sVar2 == 0) {
      sVar2 = 0;
      piVar3 = DAT_80346dcc;
      for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
        if (*(char *)((int)piVar3 + 0x1c2) != '\0') {
          sVar2 = sVar2 + 1;
        }
        piVar3 = (int *)((int)piVar3 + 0x42);
      }
      if (sVar2 != 0) {
        FUN_800e6e58(2,8,0x3c);
      }
      DAT_80346dcc[1] = 6;
    }
    break;
  case 6:
  case 7:
  case 8:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      iVar5 = 0;
      iVar10 = 0;
      for (sVar2 = 0; sVar2 < 0x16; sVar2 = sVar2 + 1) {
        if ((sVar2 < 0xc) || (0x13 < sVar2)) {
          *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x5c4) = 0;
          *(undefined2 *)((int)DAT_80346dcc + iVar10 + 0x386) = 0;
        }
        iVar5 = iVar5 + 0x6c;
        iVar10 = iVar10 + 0x18;
      }
      iVar5 = 0;
      for (sVar2 = 0; sVar2 < 0x10; sVar2 = sVar2 + 8) {
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x153e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x154a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1556) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1562) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x156e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x157a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1586) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1592) = 0;
        iVar5 = iVar5 + 0x60;
      }
    }
    sVar2 = 0;
    iVar5 = 0;
    for (sVar9 = 0; piVar3 = DAT_80346dcc, (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
      iVar10 = FUN_801c3624(DAT_80346dcc +
                            *(short *)((int)DAT_80346dcc +
                                      *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 +
                                      iVar5) * 0x1b + 0x160);
      if (iVar10 == 1) {
        sVar2 = sVar2 + 1;
      }
      iVar5 = iVar5 + 0x14;
    }
    if (sVar2 == 0) {
      sVar2 = 0;
      piVar6 = DAT_80346dcc;
      for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
        if (*(char *)((int)piVar6 + 0x1c2) != '\0') {
          sVar2 = sVar2 + 1;
        }
        piVar6 = (int *)((int)piVar6 + 0x42);
      }
      if (sVar2 == 0) {
        if ((*DAT_80346dcc == 0) && (DAT_80346dcc[5] != 0)) {
          FUN_800e6e58(5,8,0x3c);
          DAT_80346dcc[0x10] = 0;
          DAT_80346dcc[1] = 9;
          *(undefined1 *)(DAT_80346dcc + 0xe) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x39) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x3a) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x3b) = 3;
        }
        else {
          piVar6 = DAT_80346dcc;
          for (sVar2 = 0; sVar2 < 3; sVar2 = sVar2 + 1) {
            if (-1 < *(short *)(piVar6 + 10)) {
              bVar1 = true;
              goto LAB_800e5184;
            }
            piVar6 = piVar6 + 1;
          }
          bVar1 = false;
LAB_800e5184:
          if (bVar1) {
            piVar6 = DAT_80346dcc + 0x397;
            DAT_80346dcc[0x398] = 0;
            piVar3[0x399] = 0x42f00000;
            FUN_801c368c(0,0,piVar6,8,0xffffffff);
            FUN_801c3618(piVar6,0xf,0x3c);
            iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
            if (iVar5 < 0xe) {
              *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
            }
            else {
              *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
            }
            piVar3 = DAT_80346dcc;
            *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 6;
            *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x3f;
            *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
            *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
            *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
            iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
            if (iVar5 < 0xe) {
              *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
            }
            else {
              *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
            }
            piVar3 = DAT_80346dcc;
            *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 0xb;
            *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x44;
            *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
            *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
            *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
            DAT_80346dcc[1] = 0xc;
            *(undefined1 *)(DAT_80346dcc + 0xe) = 3;
            *(undefined1 *)((int)DAT_80346dcc + 0x39) = 3;
            *(undefined1 *)((int)DAT_80346dcc + 0x3a) = 3;
            *(undefined1 *)((int)DAT_80346dcc + 0x3b) = 3;
          }
          else {
            DAT_80346dcc[1] = 0xd;
            DAT_80346dcc[0x10] = 0;
          }
        }
        DAT_80346dcc[2] = 0;
      }
      else {
        DAT_80346dcc[1] = 6;
        FUN_800e6e58(2,8,0x3c);
      }
    }
    break;
  case 9:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      iVar5 = 0;
      iVar10 = 0;
      for (sVar2 = 0; sVar2 < 0x16; sVar2 = sVar2 + 1) {
        if ((sVar2 < 0xc) || (0x13 < sVar2)) {
          *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x5c4) = 0;
          *(undefined2 *)((int)DAT_80346dcc + iVar10 + 0x386) = 0;
        }
        iVar5 = iVar5 + 0x6c;
        iVar10 = iVar10 + 0x18;
      }
      *(undefined2 *)(DAT_80346dcc + 0x2b5) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4a6) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x2d0) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4be) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x2eb) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4d6) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x306) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4ee) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x321) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x506) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x33c) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x51e) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x357) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x536) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x372) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x54e) = 0;
      iVar5 = 0;
      for (sVar2 = 0; sVar2 < 0x10; sVar2 = sVar2 + 8) {
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x153e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x154a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1556) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1562) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x156e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x157a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1586) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1592) = 0;
        iVar5 = iVar5 + 0x60;
      }
    }
    if (DAT_80346dcc[2] == 0) {
      sVar2 = 0;
      iVar5 = 0;
      for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
        iVar10 = FUN_801c3624(DAT_80346dcc +
                              *(short *)((int)DAT_80346dcc +
                                        *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 +
                                        iVar5) * 0x1b + 0x160);
        if (iVar10 == 1) {
          sVar2 = sVar2 + 1;
        }
        iVar5 = iVar5 + 0x14;
      }
      if (sVar2 == 0) {
        DAT_80346dcc[2] = 1;
        iVar5 = 0;
        for (sVar2 = 0; piVar3 = DAT_80346dcc, (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
          puVar8 = (ushort *)
                   (DAT_80346dcc +
                   *(short *)((int)DAT_80346dcc +
                             *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 + iVar5) * 6
                   + 0xdc);
          puVar8[8] = 0xf;
          puVar8[0xb] = 0;
          puVar8[9] = 0;
          puVar8[10] = 0;
          puVar8[4] = 0xff16;
          puVar8[5] = 0x800;
          puVar8[2] = 0xff16;
          puVar8[3] = 0x800;
          puVar8[6] = 0xff16;
          puVar8[7] = 0xff00;
          *puVar8 = *puVar8 | 2;
          *puVar8 = *puVar8 & 0xffc7;
          piVar3 = DAT_80346dcc;
          iVar10 = (int)*(short *)((int)DAT_80346dcc +
                                  *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 + iVar5)
          ;
          *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) =
               *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) | 0x30;
          *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) = *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) & 0x7fff
          ;
          iVar5 = iVar5 + 0x14;
        }
        *(undefined2 *)(DAT_80346dcc + 0x158) = 0xf;
        *(undefined2 *)((int)piVar3 + 0x566) = 0;
        iVar10 = 0;
        *(undefined2 *)((int)piVar3 + 0x562) = 0;
        *(undefined2 *)(piVar3 + 0x159) = 0;
        piVar3[0x156] = -0xe9f800;
        piVar3[0x155] = -0xe9f800;
        piVar3[0x157] = -0xe90100;
        *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) | 2;
        *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) & 0xffc7;
        piVar3 = DAT_80346dcc;
        *(ushort *)(DAT_80346dcc + 0x154) = *(ushort *)(DAT_80346dcc + 0x154) | 0x30;
        *(ushort *)(piVar3 + 0x154) = *(ushort *)(piVar3 + 0x154) & 0x7fff;
        for (iVar5 = 0; iVar5 < DAT_80346dcc[3]; iVar5 = iVar5 + 1) {
          *(undefined1 *)((int)DAT_80346dcc + iVar10 + 0xed0) = 1;
          iVar13 = 0xc;
          iVar11 = 0;
          do {
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed1) = 0;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed2) = 0;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed3) = 0;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed4) = 0;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed5) = 0;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed6) = 0;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed7) = 0;
            iVar4 = iVar11 + 8;
            *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar11 + 0xed8) = 0;
            iVar13 = iVar13 + -1;
            iVar11 = iVar4;
          } while (iVar13 != 0);
          iVar11 = 99 - iVar4;
          if (iVar4 < 99) {
            do {
              *(undefined1 *)((int)DAT_80346dcc + iVar10 + iVar4 + 0xed1) = 0;
              iVar11 = iVar11 + -1;
              iVar4 = iVar4 + 1;
            } while (iVar11 != 0);
          }
          iVar11 = iVar10 + 0xf35;
          *(undefined1 *)((int)DAT_80346dcc + iVar10 + 0xf34) = 0;
          iVar10 = iVar10 + 0x6e;
          *(undefined1 *)((int)DAT_80346dcc + iVar11) = 0;
        }
      }
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      if (DAT_80346dcc[0x10] < 0x1e) {
        DAT_80346dcc[0x10] = DAT_80346dcc[0x10] + 1;
      }
      else {
        sVar2 = FUN_800e67c0(1);
        piVar3 = DAT_80346dcc;
        if (sVar2 == 0) {
          sVar2 = 0;
          piVar6 = DAT_80346dcc;
          for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
            if (*(char *)((int)piVar6 + 0x1d7) != '\0') {
              sVar2 = sVar2 + 1;
            }
            piVar6 = (int *)((int)piVar6 + 0x42);
          }
          if (sVar2 == 0) {
            piVar6 = DAT_80346dcc;
            for (sVar2 = 0; sVar2 < 3; sVar2 = sVar2 + 1) {
              if (-1 < *(short *)(piVar6 + 10)) {
                bVar1 = true;
                goto LAB_800e55ec;
              }
              piVar6 = piVar6 + 1;
            }
            bVar1 = false;
LAB_800e55ec:
            if (bVar1) {
              piVar6 = DAT_80346dcc + 0x397;
              DAT_80346dcc[0x398] = 0;
              piVar3[0x399] = 0x42f00000;
              FUN_801c368c(0,0,piVar6,8,0xffffffff);
              FUN_801c3618(piVar6,0xf,0x3c);
              iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
              if (iVar5 < 0xe) {
                *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
              }
              else {
                *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
              }
              piVar3 = DAT_80346dcc;
              *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 6;
              *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x3f;
              *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
              *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
              *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
              iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
              if (iVar5 < 0xe) {
                *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
              }
              else {
                *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
              }
              piVar3 = DAT_80346dcc;
              *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 0xb;
              *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x44;
              *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
              *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
              *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
              DAT_80346dcc[1] = 0xc;
              *(undefined1 *)(DAT_80346dcc + 0xe) = 3;
              *(undefined1 *)((int)DAT_80346dcc + 0x39) = 3;
              *(undefined1 *)((int)DAT_80346dcc + 0x3a) = 3;
              *(undefined1 *)((int)DAT_80346dcc + 0x3b) = 3;
            }
            else {
              DAT_80346dcc[1] = 0xd;
              DAT_80346dcc[0x10] = 0;
            }
          }
          else {
            DAT_80346dcc[1] = 10;
            iVar5 = 0;
            for (sVar2 = 0; piVar3 = DAT_80346dcc, (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1)
            {
              iVar10 = (int)*(short *)((int)DAT_80346dcc +
                                      *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 +
                                      iVar5);
              *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) =
                   *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) & 0xffef;
              *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) =
                   *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) & 0x7fff;
              iVar5 = iVar5 + 0x14;
            }
          }
        }
      }
    }
    else {
      FUN_800e67c0(DAT_80346dcc[5]);
      DAT_80346dcc[1] = 10;
      iVar5 = 0;
      for (sVar2 = 0; piVar3 = DAT_80346dcc, (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
        iVar10 = (int)*(short *)((int)DAT_80346dcc +
                                *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 + iVar5);
        *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) =
             *(ushort *)(DAT_80346dcc + iVar10 * 6 + 0xdc) & 0xffef;
        *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) = *(ushort *)(piVar3 + iVar10 * 6 + 0xdc) & 0x7fff;
        iVar5 = iVar5 + 0x14;
      }
    }
    break;
  case 10:
    sVar2 = 0;
    piVar6 = DAT_80346dcc;
    piVar7 = DAT_80346dcc;
    for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
      if ((((*(char *)(piVar6 + 0xd) != '\0') || (*(char *)(piVar6 + 0xe) != '\0')) ||
          (*(short *)(piVar7 + 0x3b2) != 0)) || (*(short *)((int)piVar7 + 0xeca) != 0)) {
        sVar2 = sVar2 + 1;
      }
      piVar6 = (int *)((int)piVar6 + 1);
      piVar7 = (int *)((int)piVar7 + 0x6e);
    }
    if (sVar2 == 0) {
      sVar2 = 0;
      piVar6 = DAT_80346dcc;
      for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
        if (*(char *)((int)piVar6 + 0x1d7) != '\0') {
          sVar2 = sVar2 + 1;
        }
        piVar6 = (int *)((int)piVar6 + 0x42);
      }
      if (sVar2 == 0) {
        piVar6 = DAT_80346dcc;
        for (sVar2 = 0; sVar2 < 3; sVar2 = sVar2 + 1) {
          if (-1 < *(short *)(piVar6 + 10)) {
            bVar1 = true;
            goto LAB_800e5af4;
          }
          piVar6 = piVar6 + 1;
        }
        bVar1 = false;
LAB_800e5af4:
        if (bVar1) {
          piVar6 = DAT_80346dcc + 0x397;
          DAT_80346dcc[0x398] = 0;
          piVar3[0x399] = 0x42f00000;
          FUN_801c368c(0,0,piVar6,8,0xffffffff);
          FUN_801c3618(piVar6,0xf,0x3c);
          iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
          if (iVar5 < 0xe) {
            *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
          }
          piVar3 = DAT_80346dcc;
          *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 6;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x3f;
          *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
          *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
          iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
          if (iVar5 < 0xe) {
            *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
          }
          piVar3 = DAT_80346dcc;
          *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 0xb;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x44;
          *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
          *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
          DAT_80346dcc[1] = 0xc;
          *(undefined1 *)(DAT_80346dcc + 0xe) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x39) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x3a) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x3b) = 3;
        }
        else {
          DAT_80346dcc[1] = 0xd;
          DAT_80346dcc[0x10] = 0;
        }
      }
      else {
        FUN_800e6e58(6,8,0x3c);
        DAT_80346dcc[1] = 0xb;
      }
    }
    break;
  case 0xb:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      iVar5 = 0;
      iVar10 = 0;
      for (sVar2 = 0; sVar2 < 0x16; sVar2 = sVar2 + 1) {
        if ((sVar2 < 0xc) || (0x13 < sVar2)) {
          *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x5c4) = 0;
          *(undefined2 *)((int)DAT_80346dcc + iVar10 + 0x386) = 0;
        }
        iVar5 = iVar5 + 0x6c;
        iVar10 = iVar10 + 0x18;
      }
      iVar5 = 0;
      for (sVar2 = 0; sVar2 < 0x10; sVar2 = sVar2 + 8) {
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x153e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x154a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1556) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1562) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x156e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x157a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1586) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1592) = 0;
        iVar5 = iVar5 + 0x60;
      }
    }
    sVar2 = 0;
    iVar5 = 0;
    for (sVar9 = 0; piVar3 = DAT_80346dcc, (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
      iVar10 = FUN_801c3624(DAT_80346dcc +
                            *(short *)((int)DAT_80346dcc +
                                      *(short *)((int)DAT_80346dcc + iVar5 + 0x2c8) * 2 + 0x2d0 +
                                      iVar5) * 0x1b + 0x160);
      if (iVar10 == 1) {
        sVar2 = sVar2 + 1;
      }
      iVar5 = iVar5 + 0x14;
    }
    if (sVar2 == 0) {
      sVar2 = 0;
      piVar6 = DAT_80346dcc;
      for (sVar9 = 0; (int)sVar9 < DAT_80346dcc[3]; sVar9 = sVar9 + 1) {
        if (*(char *)((int)piVar6 + 0x1d7) != '\0') {
          sVar2 = sVar2 + 1;
        }
        piVar6 = (int *)((int)piVar6 + 0x42);
      }
      if (sVar2 == 0) {
        piVar6 = DAT_80346dcc;
        for (sVar2 = 0; sVar2 < 3; sVar2 = sVar2 + 1) {
          if (-1 < *(short *)(piVar6 + 10)) {
            bVar1 = true;
            goto LAB_800e5e2c;
          }
          piVar6 = piVar6 + 1;
        }
        bVar1 = false;
LAB_800e5e2c:
        if (bVar1) {
          piVar6 = DAT_80346dcc + 0x397;
          DAT_80346dcc[0x398] = 0;
          piVar3[0x399] = 0x42f00000;
          FUN_801c368c(0,0,piVar6,8,0xffffffff);
          FUN_801c3618(piVar6,0xf,0x3c);
          iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
          if (iVar5 < 0xe) {
            *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
          }
          piVar3 = DAT_80346dcc;
          *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 6;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x3f;
          *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
          *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
          iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
          if (iVar5 < 0xe) {
            *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
          }
          piVar3 = DAT_80346dcc;
          *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 0xb;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0x44;
          *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
          *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
          DAT_80346dcc[1] = 0xc;
          *(undefined1 *)(DAT_80346dcc + 0xe) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x39) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x3a) = 3;
          *(undefined1 *)((int)DAT_80346dcc + 0x3b) = 3;
        }
        else {
          DAT_80346dcc[1] = 0xd;
          DAT_80346dcc[0x10] = 0;
        }
        DAT_80346dcc[2] = 0;
      }
      else {
        DAT_80346dcc[1] = 0xb;
        FUN_800e6e58(6,8,0x3c);
      }
    }
    break;
  case 0xc:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      iVar5 = 0;
      iVar10 = 0;
      for (sVar2 = 0; sVar2 < 0x16; sVar2 = sVar2 + 1) {
        if ((sVar2 < 0xc) || (0x13 < sVar2)) {
          *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x5c4) = 0;
          *(undefined2 *)((int)DAT_80346dcc + iVar10 + 0x386) = 0;
        }
        iVar5 = iVar5 + 0x6c;
        iVar10 = iVar10 + 0x18;
      }
      *(undefined2 *)(DAT_80346dcc + 0x2b5) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4a6) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x2d0) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4be) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x2eb) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4d6) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x306) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x4ee) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x321) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x506) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x33c) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x51e) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x357) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x536) = 0;
      *(undefined2 *)(DAT_80346dcc + 0x372) = 0;
      *(undefined2 *)((int)DAT_80346dcc + 0x54e) = 0;
      iVar5 = 0;
      for (sVar2 = 0; sVar2 < 0x10; sVar2 = sVar2 + 8) {
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x153e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x154a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1556) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1562) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x156e) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x157a) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1586) = 0;
        *(undefined2 *)((int)DAT_80346dcc + iVar5 + 0x1592) = 0;
        iVar5 = iVar5 + 0x60;
      }
    }
    iVar5 = FUN_801c3624(DAT_80346dcc + 0x397);
    if (iVar5 == 0) {
      DAT_80346dcc[1] = 0xd;
      DAT_80346dcc[0x10] = 0;
    }
    break;
  case 0xd:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      DAT_80346dcc[0x10] = DAT_80346dcc[0x10] + 1;
    }
    else {
      piVar6 = DAT_80346dcc;
      for (sVar2 = 0; sVar2 < 3; sVar2 = sVar2 + 1) {
        if (-1 < *(short *)(piVar6 + 10)) {
          bVar1 = true;
          goto LAB_800e6170;
        }
        piVar6 = piVar6 + 1;
      }
      bVar1 = false;
LAB_800e6170:
      if (bVar1) {
        piVar6 = DAT_80346dcc + 0x397;
        DAT_80346dcc[0x398] = 0;
        piVar3[0x399] = 0;
        FUN_801c368c(0,0x405e000000000000,piVar6,8,0xffffffff);
        FUN_801c3618(piVar6,0xf,0);
        iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
        if (iVar5 < 0xe) {
          *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
        }
        else {
          *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
        }
        piVar3 = DAT_80346dcc;
        *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 4;
        *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0;
        *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
        *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
        *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
      }
      piVar3 = DAT_80346dcc;
      piVar6 = DAT_80346dcc + 0x37c;
      DAT_80346dcc[0x37d] = 0;
      piVar3[0x37e] = 0;
      FUN_801c368c(0,0xc05e000000000000,piVar6,8,0xffffffff);
      FUN_801c3618(piVar6,0xf,0);
      iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
      if (iVar5 < 0xe) {
        *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
      }
      else {
        *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
      }
      piVar3 = DAT_80346dcc;
      iVar10 = 0;
      iVar11 = 0;
      *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 6;
      *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x153e) = 0;
      *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
      *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
      *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
      for (sVar2 = 0; (int)sVar2 < DAT_80346dcc[3]; sVar2 = sVar2 + 1) {
        iVar5 = (int)DAT_80346dcc + iVar10 + 0x580;
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        FUN_801c368c(0xc074000000000000,0,iVar5,6,0xffffffff);
        uVar12 = (int)sVar2 + 1U & 0xffff;
        FUN_801c3618(iVar5,0xf,uVar12);
        iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
        if (iVar5 < 0xe) {
          *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
        }
        else {
          *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
        }
        piVar3 = DAT_80346dcc;
        *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 4;
        *(short *)((int)piVar3 + iVar5 * 0xc + 0x153e) = sVar2 + 7;
        *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
        *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
        *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
        iVar5 = (int)*(short *)((int)DAT_80346dcc + iVar11 + 0x2c8);
        if (*(char *)((int)DAT_80346dcc + iVar5 + 0x2ca + iVar11) != '\0') {
          piVar3 = DAT_80346dcc +
                   *(short *)((int)DAT_80346dcc + iVar5 * 2 + 0x2d0 + iVar11) * 0x1b + 0x160;
          piVar3[1] = 0;
          piVar3[2] = 0;
          FUN_801c368c(0x4074000000000000,piVar3,6,0xffffffff);
          FUN_801c3618(piVar3,0xf,uVar12);
          iVar5 = (int)*(short *)(DAT_80346dcc + 0x53c);
          if (iVar5 < 0xe) {
            *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
          }
          piVar3 = DAT_80346dcc;
          *(undefined2 *)(DAT_80346dcc + iVar5 * 3 + 0x54f) = 4;
          *(short *)((int)piVar3 + iVar5 * 0xc + 0x153e) = sVar2 + 7;
          *(undefined2 *)(piVar3 + iVar5 * 3 + 0x550) = 0;
          *(ushort *)(piVar3 + iVar5 * 3 + 0x550) = *(ushort *)(piVar3 + iVar5 * 3 + 0x550) | 1;
          *(undefined2 *)((int)piVar3 + iVar5 * 0xc + 0x1542) = 0;
        }
        iVar10 = iVar10 + 0x6c;
        iVar11 = iVar11 + 0x14;
      }
      *(undefined1 *)(DAT_80346dcc + 0xe) = 2;
      *(undefined1 *)((int)DAT_80346dcc + 0x39) = 2;
      *(undefined1 *)((int)DAT_80346dcc + 0x3a) = 2;
      *(undefined1 *)((int)DAT_80346dcc + 0x3b) = 2;
      DAT_80346dcc[1] = 0xe;
      DAT_80346dcc[0x10] = 0;
    }
    break;
  case 0xe:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      DAT_80346dcc[0x10] = 0x28;
    }
    if (0x11 < DAT_80346dcc[0x10]) {
      DAT_80346dd0 = 2;
      DAT_80346dcc[0x13] = 0;
    }
    if ((7 < DAT_80346dcc[0x10]) && (0.0 < (float)DAT_80346dcc[0x13])) {
      DAT_80346dcc[0x13] = (int)((float)DAT_80346dcc[0x13] - 0.1);
    }
    DAT_80346dcc[0x10] = DAT_80346dcc[0x10] + 1;
  }
  if (1.0 < (float)DAT_80346dcc[0x13]) {
    DAT_80346dcc[0x13] = 0x3f800000;
  }
  FUN_800ea244((int)(short)DAT_80346dcc[0x12]);
  FUN_800e9f28(DAT_80346dcc[4],DAT_80346dcc[5],DAT_80346dcc[9]);
  FUN_800e9b04();
  FUN_800e96c0();
  FUN_800e7240();
  FUN_800e6554();
  FUN_800e9b04();
  FUN_800ea79c();
  return;
}

/* 800e6554 FUN_800e6554 - 620 bytes, called from 1 place: FUN_800e4644 */
void FUN_800e6554(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 local_38;

  iVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
  for (iVar5 = 0; (int)(short)iVar5 < *(int *)(DAT_80346dcc + 0xc); iVar5 = iVar5 + 1) {
    iVar1 = DAT_80346dcc + iVar10 + 0x2c8;
    iVar4 = DAT_80346dcc + iVar9 + 0x1c0;
    iVar11 = iVar1;
    for (sVar6 = 0; sVar6 < 2; sVar6 = sVar6 + 1) {
      iVar3 = (int)*(short *)(iVar11 + 8);
      sVar2 = (short)(int)*(float *)(iVar1 + 0xc);
      switch(*(undefined2 *)(iVar11 + 4)) {
      case 1:
        FUN_800e9424(iVar5,*(undefined4 *)(iVar8 + DAT_80346dcc + 0x54),
                     *(undefined4 *)(iVar8 + DAT_80346dcc + 0x58));
        break;
      case 2:
        local_38 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
        FUN_800e9044((double)(float)(local_38 - 4503601774854144.0),2,iVar5,
                     *(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6),
                     *(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 0x14),iVar3);
        break;
      case 3:
        local_38 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
        FUN_800e9044((double)(float)(local_38 - 4503601774854144.0),3,iVar5,
                     *(undefined2 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0xc),
                     *(undefined2 *)(iVar4 + 0xe),0xffffffff,iVar3);
        break;
      case 4:
        local_38 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
        FUN_800e9044((double)(float)(local_38 - 4503601774854144.0),4,iVar5,
                     *(undefined2 *)(iVar4 + 0x10),0xffffffff,*(undefined2 *)(iVar4 + 0x12),
                     0xffffffff,iVar3);
        break;
      case 5:
        local_38 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
        FUN_800e8c6c((double)(float)(local_38 - 4503601774854144.0),iVar5,
                     DAT_80346dcc + iVar7 + 0x80,iVar3);
        break;
      case 6:
        local_38 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
        FUN_800e88fc((double)(float)(local_38 - 4503601774854144.0),iVar5,
                     (int)*(char *)(iVar4 + 0x1a),(int)*(char *)(iVar4 + 0x1b));
        break;
      case 7:
        local_38 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
        FUN_800e88fc((double)(float)(local_38 - 4503601774854144.0),iVar5,
                     (int)*(char *)(iVar4 + 0x1c),(int)*(char *)(iVar4 + 0x1d));
      }
      iVar11 = iVar11 + 2;
      iVar1 = iVar1 + 4;
    }
    iVar10 = iVar10 + 0x14;
    iVar9 = iVar9 + 0x42;
    iVar8 = iVar8 + 0xc;
    iVar7 = iVar7 + 0x38;
  }
  return;
}

/* 800e67c0 FUN_800e67c0 - 648 bytes, called from 2 places: FUN_800e4644 */
undefined4 FUN_800e67c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  short *psVar13;
  char *pcVar14;

  for (; 0 < param_1; param_1 = param_1 + -1) {
    if (0 < *(int *)(DAT_80346dcc + 0x14)) {
      *(int *)(DAT_80346dcc + 0x14) = *(int *)(DAT_80346dcc + 0x14) + -1;
      iVar2 = DAT_80346dcc;
      if (*(short *)(DAT_80346dcc + 0x14f2) == 0) {
        *(undefined2 *)(DAT_80346dcc + 0x15f0) = 0x19;
        *(undefined2 *)(iVar2 + 0x15f2) = 0;
        *(undefined2 *)(iVar2 + 0x15f4) = 2;
        *(undefined2 *)(iVar2 + 0x15f6) = 1;
        *(undefined2 *)(DAT_80346dcc + 0x14f2) = 1;
      }
      iVar2 = 0;
      iVar5 = 0;
      iVar6 = 0;
      for (iVar7 = 0; iVar7 < *(int *)(DAT_80346dcc + 0xc); iVar7 = iVar7 + 1) {
        if (*(char *)(DAT_80346dcc + iVar2 + 0x1c0) != '\0') {
          iVar8 = DAT_80346dcc + iVar5;
          piVar10 = (int *)(iVar8 + 0x80);
          psVar11 = (short *)(iVar8 + 0x98);
          pcVar14 = (char *)(iVar8 + 0xa4);
          psVar13 = (short *)(iVar8 + 0xaa);
          cVar9 = '\0';
          iVar8 = 6;
          do {
            if (*psVar11 != 0) {
              if (0 < *piVar10) {
                *psVar13 = *psVar13 + *psVar11;
                if ((int)*psVar11 < *piVar10) {
                  *piVar10 = *piVar10 - (int)*psVar11;
                }
                else {
                  *pcVar14 = *pcVar14 + '\x01';
                  cVar1 = *pcVar14;
                  if ((cVar1 == 6) || (cVar1 == '\0')) {
                    iVar12 = -1;
                  }
                  else {
                    iVar12 = DAT_80308314 +
                             *(char *)((short)iVar7 * 0xc + DAT_80346dcc + 0x50) * 0x48 +
                             cVar9 * 0xc;
                    iVar12 = (int)*(short *)(iVar12 + cVar1 * 2 + 0x948) -
                             (int)*(short *)(iVar12 + (char)(cVar1 + -1) * 2 + 0x948);
                  }
                  *piVar10 = iVar12 - ((int)*psVar11 - *piVar10);
                  *(undefined1 *)(iVar6 + DAT_80346dcc + 0xed0) = 1;
                  *(char *)(iVar6 + DAT_80346dcc + *(char *)(iVar7 + DAT_80346dcc + 0x34) + 0xed1) =
                       cVar9;
                  *(char *)(iVar7 + DAT_80346dcc + 0x34) =
                       *(char *)(iVar7 + DAT_80346dcc + 0x34) + '\x01';
                }
              }
            }
            cVar9 = cVar9 + '\x01';
            piVar10 = piVar10 + 1;
            psVar11 = psVar11 + 1;
            pcVar14 = pcVar14 + 1;
            psVar13 = psVar13 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar2 = iVar2 + 0x42;
        iVar5 = iVar5 + 0x38;
        iVar6 = iVar6 + 0x6e;
      }
    }
  }
  if (*(int *)(DAT_80346dcc + 0x14) < 1) {
    sVar4 = 0;
    *(undefined4 *)(DAT_80346dcc + 0x14) = 0;
    if (*(short *)(DAT_80346dcc + 0x14f2) == 1) {
      iVar2 = 0;
      for (; sVar4 < 0x10; sVar4 = sVar4 + 1) {
        iVar5 = DAT_80346dcc + iVar2;
        if (*(short *)(iVar5 + 0x153c) == 0x19) {
          *(ushort *)(iVar5 + 0x1540) = *(ushort *)(iVar5 + 0x1540) | 8;
        }
        iVar2 = iVar2 + 0xc;
      }
      *(undefined2 *)(DAT_80346dcc + 0x14f2) = 0;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

/* 800e6a48 FUN_800e6a48 - 484 bytes, called from 1 place: FUN_800e4644 */
void FUN_800e6a48(void)

{
  char cVar1;
  char in_r0;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  iVar2 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar5 = 0;
  do {
    if (*(int *)(DAT_80346dcc + 0xc) <= iVar6) {
      sVar3 = 0;
      *(undefined4 *)(DAT_80346dcc + 0x10) = 0;
      *(undefined4 *)(DAT_80346dcc + 4) = 5;
      if (*(short *)(DAT_80346dcc + 0x14f2) == 1) {
        iVar2 = 0;
        for (; sVar3 < 0x10; sVar3 = sVar3 + 1) {
          iVar4 = DAT_80346dcc + iVar2;
          if (*(short *)(iVar4 + 0x153c) == 0x19) {
            *(ushort *)(iVar4 + 0x1540) = *(ushort *)(iVar4 + 0x1540) | 8;
          }
          iVar2 = iVar2 + 0xc;
        }
        *(undefined2 *)(DAT_80346dcc + 0x14f2) = 0;
      }
      return;
    }
    if (*(char *)(DAT_80346dcc + iVar2 + 0x1c0) != '\0') {
      iVar9 = iVar4 + 0x54;
      *(int *)(DAT_80346dcc + iVar9) =
           *(int *)(DAT_80346dcc + iVar9) + *(int *)(DAT_80346dcc + 0x10);
      if (99999999 < *(int *)(DAT_80346dcc + iVar9)) {
        *(undefined4 *)(DAT_80346dcc + iVar9) = 99999999;
      }
      iVar11 = 0;
      iVar9 = DAT_80346dcc + iVar4;
      piVar10 = (int *)(DAT_80308314 + *(char *)(iVar9 + 0x50) * 0x18c);
      iVar12 = 99;
      piVar8 = piVar10;
      do {
        if (*(int *)(iVar9 + 0x54) < *piVar8) {
          in_r0 = (char)iVar11;
          *(int *)(iVar9 + 0x58) = piVar10[iVar11] - *(int *)(iVar9 + 0x54);
          break;
        }
        piVar8 = piVar8 + 1;
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      if (0x62 < iVar11) {
        in_r0 = 'c';
        *(undefined4 *)(DAT_80346dcc + iVar4 + 0x58) = 0xffffffff;
      }
      iVar9 = iVar6 + 0x34;
      cVar1 = *(char *)(DAT_80346dcc + iVar9);
      cVar7 = *(char *)(DAT_80346dcc + iVar4 + 0x51);
      *(undefined1 *)(DAT_80346dcc + iVar5 + 0xed0) = 0;
      cVar7 = cVar7 + cVar1;
      *(char *)(DAT_80346dcc + iVar9) =
           *(char *)(DAT_80346dcc + iVar9) +
           (in_r0 - cVar7 & ~-!CARRY4((int)cVar7 - (int)in_r0,(int)in_r0 ^ 0x80000000));
    }
    iVar2 = iVar2 + 0x42;
    iVar4 = iVar4 + 0xc;
    iVar5 = iVar5 + 0x6e;
    iVar6 = iVar6 + 1;
  } while( true );
}

/* 800e6c2c FUN_800e6c2c - 556 bytes, called from 1 place: FUN_800e4644 */
undefined4 FUN_800e6c2c(int param_1)

{
  char cVar2;
  char cVar3;
  int iVar1;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (0 < param_1) {
    do {
      if (0 < *(int *)(DAT_80346dcc + 0x10)) {
        *(int *)(DAT_80346dcc + 0x10) = *(int *)(DAT_80346dcc + 0x10) + -1;
        iVar4 = DAT_80346dcc;
        if (*(short *)(DAT_80346dcc + 0x14f2) == 0) {
          *(undefined2 *)(DAT_80346dcc + 0x15f0) = 0x19;
          *(undefined2 *)(iVar4 + 0x15f2) = 0;
          *(undefined2 *)(iVar4 + 0x15f4) = 2;
          *(undefined2 *)(iVar4 + 0x15f6) = 1;
          *(undefined2 *)(DAT_80346dcc + 0x14f2) = 1;
        }
        iVar4 = 0;
        iVar7 = 0;
        iVar8 = 0;
        for (iVar9 = 0; iVar9 < *(int *)(DAT_80346dcc + 0xc); iVar9 = iVar9 + 1) {
          if (*(char *)(DAT_80346dcc + iVar4 + 0x1c0) != '\0') {
            iVar10 = iVar7 + 0x54;
            *(int *)(DAT_80346dcc + iVar10) = *(int *)(DAT_80346dcc + iVar10) + 1;
            if (99999999 < *(int *)(DAT_80346dcc + iVar10)) {
              *(undefined4 *)(DAT_80346dcc + iVar10) = 99999999;
            }
            iVar10 = DAT_80346dcc + iVar7;
            cVar2 = *(char *)(iVar10 + 0x51) + *(char *)(DAT_80346dcc + iVar9 + 0x34);
            if (cVar2 < 99) {
              if (*(int *)(iVar10 + 0x58) < 2) {
                cVar3 = cVar2 + '\x01';
                if ((cVar3 == 99) || (cVar3 == '\0')) {
                  iVar1 = -1;
                }
                else {
                  iVar1 = DAT_80308314 + *(char *)(DAT_80346dcc + (short)iVar9 * 0xc + 0x50) * 0x18c
                  ;
                  iVar1 = *(int *)(iVar1 + cVar3 * 4) - *(int *)(iVar1 + cVar2 * 4);
                }
                *(int *)(iVar10 + 0x58) = iVar1;
                *(char *)(DAT_80346dcc + iVar9 + 0x34) =
                     *(char *)(DAT_80346dcc + iVar9 + 0x34) + '\x01';
              }
              else {
                *(undefined1 *)(DAT_80346dcc + iVar8 + 0xed0) = 0;
                *(int *)(DAT_80346dcc + iVar7 + 0x58) = *(int *)(DAT_80346dcc + iVar7 + 0x58) + -1;
              }
            }
          }
          iVar4 = iVar4 + 0x42;
          iVar7 = iVar7 + 0xc;
          iVar8 = iVar8 + 0x6e;
        }
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (*(int *)(DAT_80346dcc + 0x10) < 1) {
    sVar6 = 0;
    *(undefined4 *)(DAT_80346dcc + 0x10) = 0;
    if (*(short *)(DAT_80346dcc + 0x14f2) == 1) {
      iVar4 = 0;
      for (; sVar6 < 0x10; sVar6 = sVar6 + 1) {
        iVar7 = DAT_80346dcc + iVar4;
        if (*(short *)(iVar7 + 0x153c) == 0x19) {
          *(ushort *)(iVar7 + 0x1540) = *(ushort *)(iVar7 + 0x1540) | 8;
        }
        iVar4 = iVar4 + 0xc;
      }
      *(undefined2 *)(DAT_80346dcc + 0x14f2) = 0;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

/* 800e6e58 FUN_800e6e58 - 1000 bytes, called from 5 places: FUN_800e4644 */
int FUN_800e6e58(int param_1,short param_2,short param_3)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  ushort *puVar6;
  ushort uVar7;
  int iVar8;
  int unaff_r21;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar13 = 0;
  iVar12 = 0;
  iVar11 = 0;
  iVar10 = 0;
  for (sVar9 = 0; (int)sVar9 < *(int *)(DAT_80346dcc + 0xc); sVar9 = sVar9 + 1) {
    iVar8 = DAT_80346dcc + iVar13 + 0x2c8;
    bVar1 = true;
    bVar4 = true;
    if (param_1 == 5) {
      bVar1 = *(char *)(DAT_80346dcc + iVar12 + 0x1c0) != '\0';
      unaff_r21 = param_1;
    }
    else if (param_1 < 5) {
      if (param_1 == 1) {
        unaff_r21 = param_1;
      }
      else if (0 < param_1) {
        iVar5 = iVar12 + 0x1c2;
        bVar2 = *(byte *)(DAT_80346dcc + iVar5);
        if ((bVar2 & 1) == 0) {
          if ((bVar2 & 2) == 0) {
            if ((bVar2 & 4) == 0) {
              bVar1 = false;
            }
            else {
              *(byte *)(DAT_80346dcc + iVar5) = bVar2 & 0xfb;
              unaff_r21 = 4;
            }
          }
          else {
            *(byte *)(DAT_80346dcc + iVar5) = bVar2 & 0xfd;
            unaff_r21 = 3;
          }
        }
        else {
          *(byte *)(DAT_80346dcc + iVar5) = bVar2 & 0xfe;
          unaff_r21 = param_1;
        }
      }
    }
    else if (param_1 < 8) {
      iVar5 = DAT_80346dcc + iVar12 + 0x1c0;
      if (*(byte *)(iVar5 + 0x17) == 0) {
        bVar1 = false;
        if (*(short *)(iVar8 + *(short *)(DAT_80346dcc + iVar13 + 0x2c8) * 2 + 4) != 5) {
          bVar4 = false;
        }
      }
      else {
        if (*(byte *)(iVar5 + 0x17) < 2) {
          *(undefined1 *)(iVar5 + (uint)*(byte *)(iVar5 + 0x19) * 2 + 0x1a) =
               *(undefined1 *)(iVar5 + *(byte *)(iVar5 + 0x18) + 0x1e);
          *(undefined1 *)(iVar5 + (uint)*(byte *)(iVar5 + 0x19) * 2 + 0x1b) = 0xff;
          *(char *)(iVar5 + 0x17) = *(char *)(iVar5 + 0x17) + -1;
          *(char *)(iVar5 + 0x18) = *(char *)(iVar5 + 0x18) + '\x01';
        }
        else {
          *(undefined1 *)(iVar5 + (uint)*(byte *)(iVar5 + 0x19) * 2 + 0x1a) =
               *(undefined1 *)(iVar5 + *(byte *)(iVar5 + 0x18) + 0x1e);
          *(undefined1 *)(iVar5 + (uint)*(byte *)(iVar5 + 0x19) * 2 + 0x1b) =
               *(undefined1 *)(iVar5 + *(byte *)(iVar5 + 0x18) + 0x1f);
          *(char *)(iVar5 + 0x17) = *(char *)(iVar5 + 0x17) + -2;
          *(char *)(iVar5 + 0x18) = *(char *)(iVar5 + 0x18) + '\x02';
        }
        bVar2 = *(byte *)(iVar5 + 0x19);
        *(byte *)(iVar5 + 0x19) = bVar2 ^ 1;
        unaff_r21 = param_1 + (uint)bVar2;
      }
    }
    if (bVar4) {
      iVar5 = (int)*(short *)(DAT_80346dcc + iVar13 + 0x2c8);
      if (*(char *)(iVar8 + iVar5 + 2) != '\0') {
        iVar5 = DAT_80346dcc + *(short *)(DAT_80346dcc + iVar13 + iVar5 * 2 + 0x2d0) * 0x6c + 0x580;
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        FUN_801c368c(0x4074000000000000,iVar5,param_2,0xffffffff);
        FUN_801c3618(iVar5,0xf,param_3);
        *(undefined1 *)(iVar8 + *(short *)(DAT_80346dcc + iVar13 + 0x2c8) + 2) = 0;
      }
    }
    if (bVar1) {
      uVar7 = sVar9 + 8;
      puVar6 = (ushort *)(DAT_80346dcc + iVar13 + 0x2c8);
      *(undefined4 *)(puVar6 + (short)*puVar6 * 2 + 6) =
           *(undefined4 *)(DAT_80346dcc + iVar11 + 0x338);
      *puVar6 = *puVar6 ^ 1;
      if (*puVar6 == 0) {
        uVar7 = sVar9 + 4;
      }
      puVar6[(short)*puVar6 + 4] = uVar7;
      puVar6[(short)*puVar6 + 2] = (ushort)unaff_r21;
      *(undefined4 *)(puVar6 + (short)*puVar6 * 2 + 6) =
           *(undefined4 *)(DAT_80346dcc + iVar11 + 0x328);
      iVar5 = DAT_80346dcc +
              *(short *)(DAT_80346dcc + iVar13 +
                        *(short *)(DAT_80346dcc + iVar13 + 0x2c8) * 2 + 0x2d0) * 0x6c + 0x580;
      *(undefined4 *)(iVar5 + 4) = 0x43a00000;
      *(undefined4 *)(iVar5 + 8) = 0;
      FUN_801c368c(0,0,iVar5,param_2,0xffffffff);
      FUN_801c3618(iVar5,0xf,param_3);
      iVar10 = iVar10 + 1;
      *(undefined1 *)(iVar8 + *(short *)(DAT_80346dcc + iVar13 + 0x2c8) + 2) = 1;
      sVar3 = *(short *)(DAT_80346dcc + 0x14f0);
      if (sVar3 < 0xe) {
        *(short *)(DAT_80346dcc + 0x14f0) = sVar3 + 1;
      }
      else {
        *(undefined2 *)(DAT_80346dcc + 0x14f0) = 0;
      }
      iVar8 = DAT_80346dcc + sVar3 * 0xc + 0x1538;
      *(undefined2 *)(iVar8 + 4) = 4;
      *(short *)(iVar8 + 6) = param_2 + param_3;
      *(undefined2 *)(iVar8 + 8) = 0;
      *(ushort *)(iVar8 + 8) = *(ushort *)(iVar8 + 8) | 1;
      *(undefined2 *)(iVar8 + 10) = 0;
    }
    iVar13 = iVar13 + 0x14;
    iVar12 = iVar12 + 0x42;
    iVar11 = iVar11 + 4;
  }
  return iVar10;
}

/* 800e7240 FUN_800e7240 - 1780 bytes, called from 1 place: FUN_800e4644 */
void FUN_800e7240(void)

{
  char cVar1;
  byte bVar2;
  ushort *puVar3;
  int iVar4;
  ushort uVar6;
  int iVar5;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  iVar15 = 0;
  uVar7 = 0;
  iVar14 = 0;
  iVar13 = 0;
  iVar12 = 0;
  iVar11 = 0;
  while( true ) {
    uVar8 = (ushort)uVar7;
    iVar10 = (int)(short)uVar8;
    if (*(int *)(DAT_80346dcc + 0xc) <= iVar10) break;
    if (3 < *(uint *)(DAT_80346dcc + 4)) {
      FUN_800e7934(uVar7);
    }
    iVar4 = DAT_80346dcc + iVar14;
    if (*(short *)(DAT_80346dcc + iVar15 + *(short *)(iVar4 + 0x1080) * 2 + 0xec8) == 0) {
      iVar9 = (int)(short)uVar8;
      if (*(char *)(DAT_80346dcc + iVar9 + 0x34) < '\x01') {
        cVar1 = *(char *)(DAT_80346dcc + iVar9 + 0x38);
        if ('\0' < cVar1) {
          if (cVar1 == '\x02') {
            if (*(char *)(iVar4 + 0x1082) != '\0') {
              iVar4 = DAT_80346dcc + (iVar10 + 0xc) * 0x6c + 0x580;
              *(undefined4 *)(iVar4 + 4) = 0;
              *(undefined4 *)(iVar4 + 8) = 0;
              FUN_801c368c(0xc074000000000000,iVar4,6,0xffffffff);
              FUN_801c3618(iVar4,0xf,uVar7 & 0xffff);
              iVar10 = DAT_80346dcc + (iVar10 + 0x10) * 0x6c + 0x580;
              *(undefined4 *)(iVar10 + 4) = 0;
              *(undefined4 *)(iVar10 + 8) = 0;
              FUN_801c368c(0xc074000000000000,iVar10,6,0xffffffff);
              FUN_801c3618(iVar10,0xf,uVar7 & 0xffff);
            }
            puVar3 = (ushort *)(DAT_80346dcc + iVar11 + 0x370);
            puVar3[8] = 1;
            puVar3[0xb] = 0;
            puVar3[9] = 0;
            puVar3[10] = 0;
            puVar3[4] = 0x16;
            puVar3[5] = 0x800;
            puVar3[2] = 0x16;
            puVar3[3] = 0x800;
            puVar3[6] = 0x16;
            puVar3[7] = 0x800;
            *puVar3 = *puVar3 | 2;
            *puVar3 = *puVar3 & 0xffc7;
            *(undefined1 *)(DAT_80346dcc + iVar14 + 0x1082) = 0;
          }
          else if (cVar1 < '\x02') {
            if ('\0' < cVar1) {
              if (*(char *)(iVar4 + 0x1082) != '\0') {
                iVar4 = DAT_80346dcc + (iVar10 + 0xc) * 0x6c + 0x580;
                *(undefined4 *)(iVar4 + 4) = 0;
                *(undefined4 *)(iVar4 + 8) = 0;
                FUN_801c368c(0x4080400000000000,iVar4,8,0xffffffff);
                FUN_801c3618(iVar4,0xf,0);
                iVar10 = DAT_80346dcc + (iVar10 + 0x10) * 0x6c + 0x580;
                *(undefined4 *)(iVar10 + 4) = 0;
                *(undefined4 *)(iVar10 + 8) = 0;
                FUN_801c368c(0x4080400000000000,iVar10,8,0xffffffff);
                FUN_801c3618(iVar10,0xf,0);
              }
              puVar3 = (ushort *)(DAT_80346dcc + iVar11 + 0x370);
              puVar3[8] = 1;
              puVar3[0xb] = 0;
              puVar3[9] = 0;
              puVar3[10] = 0;
              puVar3[4] = 0x16;
              puVar3[5] = 0x800;
              puVar3[2] = 0x16;
              puVar3[3] = 0x800;
              puVar3[6] = 0x16;
              puVar3[7] = 0x800;
              *puVar3 = *puVar3 | 2;
              *puVar3 = *puVar3 & 0xffc7;
              *(undefined1 *)(DAT_80346dcc + iVar14 + 0x1082) = 0;
            }
          }
          else if (cVar1 < '\x04') {
            if (*(char *)(iVar4 + 0x1082) != '\0') {
              iVar4 = DAT_80346dcc + (iVar10 + 0xc) * 0x6c + 0x580;
              *(undefined4 *)(iVar4 + 4) = 0;
              *(undefined4 *)(iVar4 + 8) = 0;
              FUN_801c368c(0x4080400000000000,iVar4,8,0xffffffff);
              FUN_801c3618(iVar4,0xf,0x3c);
              iVar10 = DAT_80346dcc + (iVar10 + 0x10) * 0x6c + 0x580;
              *(undefined4 *)(iVar10 + 4) = 0;
              *(undefined4 *)(iVar10 + 8) = 0;
              FUN_801c368c(0x4080400000000000,iVar10,8,0xffffffff);
              FUN_801c3618(iVar10,0xf,0x3c);
            }
            puVar3 = (ushort *)(DAT_80346dcc + iVar11 + 0x370);
            puVar3[8] = 1;
            puVar3[0xb] = 0;
            puVar3[9] = 0;
            puVar3[10] = 0;
            puVar3[4] = 0x16;
            puVar3[5] = 0x800;
            puVar3[2] = 0x16;
            puVar3[3] = 0x800;
            puVar3[6] = 0x16;
            puVar3[7] = 0x800;
            *puVar3 = *puVar3 | 2;
            *puVar3 = *puVar3 & 0xffc7;
            *(undefined1 *)(DAT_80346dcc + iVar14 + 0x1082) = 0;
          }
          *(undefined1 *)(DAT_80346dcc + iVar9 + 0x38) = 0;
        }
      }
      else {
        puVar3 = (ushort *)(iVar4 + 0x1080);
        uVar6 = uVar8 + 0x10;
        *(undefined4 *)(puVar3 + (short)*puVar3 * 2 + 6) =
             *(undefined4 *)(DAT_80346dcc + iVar13 + 0x358);
        *puVar3 = *puVar3 ^ 1;
        if (*puVar3 == 0) {
          uVar6 = uVar8 + 0xc;
        }
        puVar3[(short)*puVar3 + 4] = uVar6;
        uVar6 = uVar8 + 4;
        if (*puVar3 == 0) {
          uVar6 = uVar8;
        }
        puVar3[(short)*puVar3 + 2] = uVar6;
        iVar10 = 0;
        *(undefined4 *)(puVar3 + (short)*puVar3 * 2 + 6) =
             *(undefined4 *)(DAT_80346dcc + iVar13 + 0x348);
        *(undefined1 *)(iVar4 + 0x1082) = 1;
        puVar3 = (ushort *)(DAT_80346dcc + (short)puVar3[(short)*puVar3 + 4] * 0x18 + 0x370);
        puVar3[8] = 1;
        puVar3[0xb] = 0;
        puVar3[9] = 0;
        puVar3[10] = 0;
        puVar3[4] = 0xff16;
        puVar3[5] = 0xc800;
        puVar3[2] = 0xff16;
        puVar3[3] = 0xc800;
        puVar3[6] = 0xff16;
        puVar3[7] = 0x800;
        *puVar3 = *puVar3 | 2;
        *puVar3 = *puVar3 & 0xffc7;
        *(undefined1 *)(DAT_80346dcc + iVar15 + *(short *)(DAT_80346dcc + iVar14 + 0x1080) + 0xf34)
             = *(undefined1 *)(DAT_80346dcc + iVar15 + 0xed1);
        iVar4 = DAT_80346dcc + iVar15;
        if (*(char *)(iVar4 + 0xed0) == '\0') {
          *(char *)(iVar4 + 0xed1) = *(char *)(iVar4 + 0xed1) + '\x01';
        }
        else {
          iVar4 = 0xc;
          do {
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed1) = *(undefined1 *)(iVar5 + 0xed2);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed2) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed2) = *(undefined1 *)(iVar5 + 0xed3);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed3) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed3) = *(undefined1 *)(iVar5 + 0xed4);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed4) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed4) = *(undefined1 *)(iVar5 + 0xed5);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed5) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed5) = *(undefined1 *)(iVar5 + 0xed6);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed6) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed6) = *(undefined1 *)(iVar5 + 0xed7);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed7) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed7) = *(undefined1 *)(iVar5 + 0xed8);
            *(undefined1 *)(iVar15 + DAT_80346dcc + iVar10 + 0xed8) = 0;
            iVar5 = iVar15 + DAT_80346dcc + iVar10;
            *(undefined1 *)(iVar5 + 0xed8) = *(undefined1 *)(iVar5 + 0xed9);
            iVar5 = DAT_80346dcc + iVar10;
            iVar10 = iVar10 + 8;
            *(undefined1 *)(iVar15 + iVar5 + 0xed9) = 0;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar4 = 0x62 - iVar10;
          if (iVar10 < 0x62) {
            do {
              iVar5 = iVar15 + DAT_80346dcc + iVar10;
              *(undefined1 *)(iVar5 + 0xed1) = *(undefined1 *)(iVar5 + 0xed2);
              iVar5 = DAT_80346dcc + iVar10;
              iVar10 = iVar10 + 1;
              *(undefined1 *)(iVar15 + iVar5 + 0xed2) = 0;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
        }
        iVar9 = iVar9 + 0x34;
        *(undefined2 *)
         (DAT_80346dcc + iVar15 + *(short *)(DAT_80346dcc + iVar14 + 0x1080) * 2 + 0xec8) = 1;
        *(char *)(DAT_80346dcc + iVar9) = *(char *)(DAT_80346dcc + iVar9) + -1;
        if (*(uint *)(DAT_80346dcc + 4) < 9) {
          bVar2 = *(byte *)(DAT_80346dcc + iVar12 + 0x51);
          if (bVar2 < 99) {
            *(byte *)(DAT_80346dcc + iVar12 + 0x51) = bVar2 + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + iVar15 + 0xec8) = 0;
            *(undefined2 *)(DAT_80346dcc + iVar15 + 0xeca) = 0;
            *(undefined1 *)(DAT_80346dcc + iVar9) = 0;
          }
        }
      }
    }
    iVar15 = iVar15 + 0x6e;
    iVar14 = iVar14 + 0x14;
    iVar13 = iVar13 + 4;
    iVar12 = iVar12 + 0xc;
    iVar11 = iVar11 + 0x18;
    uVar7 = uVar7 + 1;
  }
  return;
}

/* 800e7934 FUN_800e7934 - 984 bytes, called from 1 place: FUN_800e7240
 *   Uses: offset_table_get.
 */
void FUN_800e7934(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x14);
  iVar2 = (int)(short)param_1;
  iVar13 = 0;
  iVar12 = iVar2 * 0x6e;
  iVar11 = iVar2 * 0x18;
  for (iVar10 = 0; (short)iVar10 < 2; iVar10 = iVar10 + 1) {
    iVar6 = iVar12 + DAT_80346dcc + iVar13;
    iVar5 = iVar2 * 0x14 + DAT_80346dcc + iVar13;
    iVar8 = (int)*(short *)(iVar5 + 0x1088);
    iVar5 = (int)*(short *)(iVar5 + 0x1084);
    if (*(short *)(iVar6 + 0xec8) != 0) {
      switch(*(undefined2 *)(iVar6 + 0xecc)) {
      case 0:
        iVar5 = DAT_80346dcc + iVar8 * 0x6c + 0x580;
        *(undefined4 *)(iVar5 + 4) = 0xc3700000;
        *(undefined4 *)(iVar5 + 8) = 0;
        FUN_801c368c(0,0,iVar5,3,0xffffffff);
        FUN_801c3618(iVar5,0xf,0);
        if (*(uint *)(DAT_80346dcc + 4) < 9) {
          sVar1 = *(short *)(DAT_80346dcc + 0x14f0);
          if (sVar1 < 0xe) {
            *(short *)(DAT_80346dcc + 0x14f0) = sVar1 + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x14f0) = 0;
          }
          iVar5 = DAT_80346dcc + sVar1 * 0xc + 0x1538;
          *(undefined2 *)(iVar5 + 4) = 0x10;
          *(undefined2 *)(iVar5 + 6) = 0;
          *(undefined2 *)(iVar5 + 8) = 0;
          *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 1;
          *(undefined2 *)(iVar5 + 10) = 0;
          if ((*(ushort *)(iVar11 + DAT_80346dcc + 0x370) & 0x30) == 0) {
            puVar7 = (ushort *)(DAT_80346dcc + iVar11 + 0x370);
            puVar7[8] = 0xf;
            iVar6 = iVar11 + 0x370;
            puVar7[0xb] = 0;
            puVar7[9] = 0;
            puVar7[10] = 0;
            puVar7[4] = 0xff16;
            puVar7[5] = 0xff00;
            puVar7[2] = 0xff16;
            puVar7[3] = 0xff00;
            puVar7[6] = 0x16;
            puVar7[7] = 0xff00;
            *puVar7 = *puVar7 | 2;
            *puVar7 = *puVar7 & 0xffc7;
            iVar5 = DAT_80346dcc;
            *(ushort *)(DAT_80346dcc + iVar6) = *(ushort *)(DAT_80346dcc + iVar6) | 0x30;
            *(ushort *)(iVar5 + iVar6) = *(ushort *)(iVar5 + iVar6) & 0x7fff;
          }
        }
        else {
          sVar1 = *(short *)(DAT_80346dcc + 0x14f0);
          if (sVar1 < 0xe) {
            *(short *)(DAT_80346dcc + 0x14f0) = sVar1 + 1;
          }
          else {
            *(undefined2 *)(DAT_80346dcc + 0x14f0) = 0;
          }
          iVar5 = DAT_80346dcc + sVar1 * 0xc + 0x1538;
          *(undefined2 *)(iVar5 + 4) = 0x1a;
          *(undefined2 *)(iVar5 + 6) = 0;
          *(undefined2 *)(iVar5 + 8) = 0;
          *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 1;
          *(undefined2 *)(iVar5 + 10) = 0;
        }
        break;
      case 3:
        puVar7 = (ushort *)(DAT_80346dcc + iVar8 * 0x18 + 0x370);
        puVar7[8] = 7;
        puVar7[0xb] = 0;
        puVar7[9] = 0;
        puVar7[10] = 0;
        puVar7[4] = 0xff16;
        puVar7[5] = 0x800;
        puVar7[2] = 0xff16;
        puVar7[3] = 0x800;
        puVar7[6] = 0xff16;
        puVar7[7] = 0xc800;
        *puVar7 = *puVar7 | 2;
        *puVar7 = *puVar7 & 0xffc7;
        iVar5 = DAT_80346dcc + iVar5 * 0x6c + 0x1190;
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        FUN_801c368c(0,0xc030000000000000,iVar5,0xf,0xffffffff);
        FUN_801c3618(iVar5,0xf,0);
        break;
      case 5:
        uVar3 = *(uint *)(*(int *)(iVar4 + 4) + 0x14);
        puVar7 = (ushort *)(DAT_80346dcc + iVar5 * 0x18 + 0x10d0);
        puVar7[8] = 2;
        puVar7[0xb] = 0;
        puVar7[9] = 0;
        puVar7[10] = 0;
        *(uint *)(puVar7 + 4) = uVar3;
        *(uint *)(puVar7 + 2) = uVar3;
        *(uint *)(puVar7 + 6) = uVar3 | 0xff000000;
        *puVar7 = *puVar7 | 2;
        *puVar7 = *puVar7 & 0xffc7;
        break;
      case 0x12:
        uVar9 = *(uint *)(*(int *)(iVar4 + 4) + 0x14);
        puVar7 = (ushort *)(DAT_80346dcc + iVar5 * 0x18 + 0x10d0);
        uVar3 = uVar9 | 0xff000000;
        puVar7[8] = 2;
        puVar7[0xb] = 0;
        puVar7[9] = 0;
        puVar7[10] = 0;
        *(uint *)(puVar7 + 4) = uVar3;
        *(uint *)(puVar7 + 2) = uVar3;
        *(uint *)(puVar7 + 6) = uVar9 & 0xffffff;
        *puVar7 = *puVar7 | 2;
        *puVar7 = *puVar7 & 0xffc7;
        break;
      case 0x16:
        *(undefined2 *)(iVar6 + 0xec8) = 0;
        *(undefined2 *)(iVar12 + DAT_80346dcc + iVar13 + 0xecc) = 0xffff;
      }
      iVar5 = DAT_80346dcc + iVar13 + 0xecc;
      *(short *)(iVar12 + iVar5) = *(short *)(iVar12 + iVar5) + 1;
    }
    FUN_800e7d0c(param_1,DAT_80346dcc + iVar2 * 0x14 + 0x1080,iVar10);
    iVar13 = iVar13 + 2;
  }
  return;
}

/* 800e7d0c FUN_800e7d0c - 3056 bytes, called from 1 place: FUN_800e7934
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text,
 *   text_pop_color.
 */
void FUN_800e7d0c(short param_1,int param_2,short param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar6;
  undefined4 uVar5;
  int iVar7;
  undefined4 uVar8;
  short sVar10;
  int iVar9;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined *local_148 [7];
  undefined *local_12c;
  undefined *local_128;
  undefined *local_124;
  undefined *local_120;
  undefined *local_11c;
  undefined *local_118;
  undefined *local_114;
  undefined *local_110;
  undefined *local_10c;
  undefined *local_108;
  undefined *local_104;
  undefined *local_100;
  undefined *local_fc;
  undefined *local_f8;
  undefined *local_f4;
  undefined *local_f0;
  undefined *local_ec;
  undefined *local_e8;
  undefined *local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  uint uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;

  iVar12 = (int)param_3;
  iVar4 = param_2 + iVar12 * 2;
  iVar7 = (int)*(short *)(iVar4 + 8);
  iVar14 = (int)*(short *)(iVar4 + 4);
  local_148[0] = (undefined *)0x20;
  iVar16 = DAT_80346dcc + iVar7 * 0x18 + 0x370;
  local_148[1] = (undefined *)0x21;
  local_148[2] = (undefined *)0x23;
  iVar15 = DAT_80346dcc + iVar14 * 0x18 + 0x10d0;
  local_148[3] = (undefined *)0x22;
  local_148[4] = (undefined *)0x24;
  local_148[5] = (undefined *)0x25;
  FUN_800ea4a8(iVar16);
  FUN_800ea4a8(iVar15);
  iVar4 = DAT_80346dcc + iVar7 * 0x6c + 0x580;
  iVar14 = DAT_80346dcc + iVar14 * 0x6c + 0x1190;
  FUN_801c3274(iVar4);
  FUN_801c3274(iVar14);
  iVar7 = param_1 * 0x6e;
  local_e0 = (double)(longlong)(int)*(float *)(iVar4 + 4);
  local_d8 = (double)(longlong)(int)*(float *)(iVar4 + 8);
  cVar1 = *(char *)(DAT_80346dcc + iVar7 + 0xed0);
  dVar20 = (double)*(float *)(param_2 + iVar12 * 4 + 0xc);
  sVar6 = (short)(int)*(float *)(iVar4 + 4);
  sVar10 = (short)(int)*(float *)(iVar4 + 8);
  if ((cVar1 == '\0') && (*(char *)(DAT_80346dcc + iVar7 + iVar12 + 0xf34) == '\0')) {
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x12);
    uVar11 = (int)sVar6 + 0xac;
    local_d8 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
    uVar13 = param_1 * 0x40 + (int)sVar10 + 0x78;
    local_e0 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    *(float *)(iVar4 + 0x14) = (float)(local_d8 - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) = (float)(local_e0 - 4503601774854144.0);
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    uStack_cc = *(undefined4 *)(iVar4 + 8);
    local_d0 = 0x43300000;
    uVar5 = *(undefined4 *)(iVar16 + 8);
    dVar20 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_cc) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar20);
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x13);
    uStack_c4 = uVar11 ^ 0x80000000;
    local_c8 = 0x43300000;
    local_c0 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    uVar8 = *(undefined4 *)(*(int *)(iVar4 + 4) + 0x14);
    *(float *)(iVar4 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_c4) - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) = (float)(local_c0 - 4503601774854144.0);
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0x14) = uVar5;
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    local_b8 = 0x43300000;
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0x14) = uVar8;
    local_b0 = (double)(longlong)(int)*(float *)(iVar14 + 8);
    uStack_b4 = *(undefined4 *)(iVar4 + 8);
    local_a0 = (double)(longlong)(int)*(float *)(iVar14 + 4);
    dVar18 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar20);
    uVar5 = *(undefined4 *)(iVar15 + 8);
    local_a8 = (double)CONCAT44(0x43300000,
                                param_1 * 0x40 + (int)sVar10 +
                                (int)(short)(int)*(float *)(iVar14 + 8) + 0x8bU ^ 0x80000000);
    local_98 = (double)CONCAT44(0x43300000,
                                (int)sVar6 + (int)(short)(int)*(float *)(iVar14 + 4) + 0xaeU ^
                                0x80000000);
    dVar20 = local_a8 - 4503601774854144.0;
    dVar19 = local_98 - 4503601774854144.0;
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x14);
    uVar8 = *(undefined4 *)(*(int *)(iVar4 + 4) + 0x14);
    *(float *)(iVar4 + 0x14) = (float)dVar19;
    *(float *)(iVar4 + 0x18) = (float)dVar20;
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0x14) = uVar5;
    FUN_801d4f0c(dVar18,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,1,1);
    local_90 = 0x43300000;
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0x14) = uVar8;
    uStack_8c = *(undefined4 *)(iVar4 + 8);
    dVar20 = (double)CONCAT44(0x43300000,uStack_8c);
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x15);
    uStack_84 = uVar11 ^ 0x80000000;
    uStack_7c = uVar13 ^ 0x80000000;
    local_88 = 0x43300000;
    local_80 = 0x43300000;
    *(float *)(iVar4 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
    FUN_801d4f0c((double)(float)((double)(float)(dVar20 - 4503599627370496.0) * 0.05000000074505806
                                + dVar18),0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    return;
  }
  if (cVar1 == '\0') {
    iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0x37);
    uVar11 = (int)sVar6 + 0x92;
    iVar4 = param_1 * 0x40;
    uStack_64 = uVar11 ^ 0x80000000;
    local_68 = 0x43300000;
    uVar13 = iVar4 + sVar10 + 0x78;
    uStack_6c = uVar13 ^ 0x80000000;
    local_70 = 0x43300000;
    *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0);
    *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
    uStack_74 = *(undefined4 *)(iVar3 + 8);
    local_78 = 0x43300000;
    uVar5 = *(undefined4 *)(iVar16 + 8);
    dVar20 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_74) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar20);
    iVar16 = offset_table_get(DAT_80346dcc + 0x15f8,0x38);
    uStack_7c = uVar11 ^ 0x80000000;
    uStack_84 = uVar13 ^ 0x80000000;
    local_80 = 0x43300000;
    local_88 = 0x43300000;
    uVar8 = *(undefined4 *)(*(int *)(iVar16 + 4) + 0x14);
    *(float *)(iVar16 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0)
    ;
    *(float *)(iVar16 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0)
    ;
    *(undefined4 *)(*(int *)(iVar16 + 4) + 0x14) = uVar5;
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar16,0,0,1);
    local_90 = 0x43300000;
    *(undefined4 *)(*(int *)(iVar16 + 4) + 0x14) = uVar8;
    local_98 = (double)(longlong)(int)*(float *)(iVar14 + 8);
    uStack_8c = *(undefined4 *)(iVar16 + 8);
    local_a8 = (double)(longlong)(int)*(float *)(iVar14 + 4);
    dVar18 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar20);
    uVar8 = *(undefined4 *)(iVar15 + 8);
    local_a0 = (double)CONCAT44(0x43300000,
                                iVar4 + sVar10 + (int)(short)(int)*(float *)(iVar14 + 8) + 0x8bU ^
                                0x80000000);
    local_b0 = (double)CONCAT44(0x43300000,
                                uVar11 + (int)(short)(int)*(float *)(iVar14 + 4) ^ 0x80000000);
    dVar20 = local_a0 - 4503601774854144.0;
    dVar19 = local_b0 - 4503601774854144.0;
    iVar14 = offset_table_get(DAT_80346dcc + 0x15f8,0x39);
    uVar5 = *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14);
    *(float *)(iVar14 + 0x14) = (float)dVar19;
    *(float *)(iVar14 + 0x18) = (float)dVar20;
    *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14) = uVar8;
    FUN_801d4f0c(dVar18,0,0x3ff0000000000000,0x3ff0000000000000,iVar14,0,1,1);
    local_b8 = 0x43300000;
    *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14) = uVar5;
    uStack_b4 = *(undefined4 *)(iVar14 + 8);
    dVar19 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar18);
    iVar14 = offset_table_get(DAT_80346dcc + 0x15f8,0x3a);
    uStack_c4 = uVar13 ^ 0x80000000;
    local_c0 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
    local_c8 = 0x43300000;
    *(float *)(iVar14 + 0x14) = (float)(local_c0 - 4503601774854144.0);
    *(float *)(iVar14 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_c4) - 4503601774854144.0)
    ;
    FUN_801d4f0c(dVar19,0,0x3ff0000000000000,0x3ff0000000000000,iVar14,0,0,1);
    uStack_cc = *(undefined4 *)(iVar14 + 8);
    local_d0 = 0x43300000;
    dVar20 = (double)CONCAT44(0x43300000,uStack_cc);
    uVar17 = text_get_depth();
    dVar20 = (double)((float)((double)(float)(dVar20 - 4503599627370496.0) * 0.05000000074505806 +
                             dVar19) + 1.25);
    text_set_depth(dVar20);
    text_push_color();
    text_set_color(0xff160800);
    iVar14 = (int)*(char *)(DAT_80346dcc + iVar7 + iVar12 + 0xf34);
    iVar15 = iVar14 + 1;
    local_108 = &DAT_80349750;
    local_104 = &DAT_80349754;
    local_100 = &DAT_80349758;
    local_fc = &DAT_8034975c;
    local_f8 = &DAT_80349760;
    local_f4 = &DAT_80349764;
    local_f0 = &DAT_80349768;
    local_ec = &DAT_8034976c;
    local_e8 = &DAT_80349770;
    local_e4 = &DAT_80349774;
    sVar2 = (short)iVar4;
    if (iVar15 < 10) {
      draw_text((int)(short)(sVar6 + 0x98),(int)(short)(sVar2 + sVar10 + 0x76),
                   local_148[iVar14 + 0x11]);
    }
    else {
      FUN_801e2b4c((int)(short)(sVar6 + 0x98),(int)(short)(sVar2 + sVar10 + 0x76),iVar15,0xc002);
    }
    text_set_depth((double)(float)(dVar20 + 1.25));
    text_set_color(0xff16ff00);
    iVar4 = (int)*(char *)(DAT_80346dcc + iVar7 + iVar12 + 0xf34);
    iVar7 = iVar4 + 1;
    local_148[6] = &DAT_80349750;
    local_12c = &DAT_80349754;
    local_128 = &DAT_80349758;
    local_124 = &DAT_8034975c;
    local_120 = &DAT_80349760;
    local_11c = &DAT_80349764;
    local_118 = &DAT_80349768;
    local_114 = &DAT_8034976c;
    local_110 = &DAT_80349770;
    local_10c = &DAT_80349774;
    if (iVar7 < 10) {
      draw_text((int)(short)(sVar6 + 0x97),(int)(short)(sVar2 + sVar10 + 0x75),
                   local_148[iVar4 + 7]);
    }
    else {
      FUN_801e2b4c((int)(short)(sVar6 + 0x97),(int)(short)(sVar2 + sVar10 + 0x75),iVar7,0xc002);
    }
    text_pop_color(1);
    text_set_depth(uVar17);
  }
  else {
    iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0x3b);
    uVar11 = (int)sVar6 + 0x92;
    iVar9 = (int)sVar10;
    iVar4 = param_1 * 0x40;
    uStack_7c = uVar11 ^ 0x80000000;
    local_80 = 0x43300000;
    uVar13 = iVar4 + iVar9 + 0x78;
    uStack_84 = uVar13 ^ 0x80000000;
    local_88 = 0x43300000;
    *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
    *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0);
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
    uStack_8c = *(undefined4 *)(iVar3 + 8);
    local_90 = 0x43300000;
    uVar5 = *(undefined4 *)(iVar16 + 8);
    dVar20 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar20);
    iVar16 = offset_table_get(DAT_80346dcc + 0x15f8,0x3c);
    local_98 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
    local_a0 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    uVar8 = *(undefined4 *)(*(int *)(iVar16 + 4) + 0x14);
    *(float *)(iVar16 + 0x14) = (float)(local_98 - 4503601774854144.0);
    *(float *)(iVar16 + 0x18) = (float)(local_a0 - 4503601774854144.0);
    *(undefined4 *)(*(int *)(iVar16 + 4) + 0x14) = uVar5;
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar16,0,0,1);
    *(undefined4 *)(*(int *)(iVar16 + 4) + 0x14) = uVar8;
    local_b0 = (double)(longlong)(int)*(float *)(iVar14 + 8);
    local_c0 = (double)(longlong)(int)*(float *)(iVar14 + 4);
    local_a8 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar16 + 8));
    local_b8 = 0x43300000;
    local_c8 = 0x43300000;
    dVar18 = (double)(float)((double)(float)(local_a8 - 4503599627370496.0) * 0.05000000074505806 +
                            dVar20);
    uStack_b4 = iVar4 + iVar9 + (int)(short)(int)*(float *)(iVar14 + 8) + 0x8bU ^ 0x80000000;
    uVar5 = *(undefined4 *)(iVar15 + 8);
    uStack_c4 = uVar11 + (int)(short)(int)*(float *)(iVar14 + 4) ^ 0x80000000;
    dVar19 = (double)CONCAT44(0x43300000,uStack_b4);
    dVar20 = (double)CONCAT44(0x43300000,uStack_c4);
    iVar14 = offset_table_get(DAT_80346dcc + 0x15f8,0x3d);
    uVar8 = *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14);
    *(float *)(iVar14 + 0x14) = (float)(dVar20 - 4503601774854144.0);
    *(float *)(iVar14 + 0x18) = (float)(dVar19 - 4503601774854144.0);
    *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14) = uVar5;
    FUN_801d4f0c(dVar18,0,0x3ff0000000000000,0x3ff0000000000000,iVar14,0,1,1);
    local_d0 = 0x43300000;
    *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14) = uVar8;
    uStack_cc = *(undefined4 *)(iVar14 + 8);
    dVar20 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_cc) -
                                            4503599627370496.0) * 0.05000000074505806 + dVar18);
    iVar14 = offset_table_get(DAT_80346dcc + 0x15f8,0x3e);
    local_d8 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
    local_e0 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    *(float *)(iVar14 + 0x14) = (float)(local_d8 - 4503601774854144.0);
    *(float *)(iVar14 + 0x18) = (float)(local_e0 - 4503601774854144.0);
    FUN_801d4f0c(dVar20,0,0x3ff0000000000000,0x3ff0000000000000,iVar14,0,0,1);
    uVar5 = *(undefined4 *)(iVar14 + 8);
    uStack_74 = uVar5;
    local_78 = 0x43300000;
    iVar7 = offset_table_get(DAT_80346dcc + 0x15f8,
                         local_148[*(char *)(DAT_80346dcc + iVar7 + iVar12 + 0xf34)]);
    uStack_6c = (int)sVar6 + 0x98U ^ 0x80000000;
    uStack_64 = iVar4 + iVar9 + 0x76U ^ 0x80000000;
    local_70 = 0x43300000;
    local_68 = 0x43300000;
    *(float *)(iVar7 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
    *(float *)(iVar7 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0);
    FUN_801d4f0c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar5) -
                                                4503599627370496.0) * 0.05000000074505806 + dVar20),
                 0,0x3ff0000000000000,0x3ff0000000000000,iVar7,0,0,1);
  }
  return;
}

/* 800e88fc FUN_800e88fc - 880 bytes, called from 2 places: FUN_800e6554
 *   Text it uses: " was learned!"
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, strcpy_, draw_text,
 *   text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c1b1598.
 */
void FUN_800e88fc(double param_1,short param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  double dVar12;
  undefined4 local_b8 [6];
  undefined1 auStack_a0 [24];
  longlong local_88;
  longlong local_80;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;

  local_b8[0] = 0x20;
  local_b8[1] = 0x21;
  local_b8[2] = 0x23;
  local_b8[3] = 0x22;
  local_b8[4] = 0x24;
  local_b8[5] = 0x25;
  uVar11 = text_get_depth();
  text_push_color();
  text_set_color(0xff160800);
  FUN_800ea4a8(DAT_80346dcc + param_5 * 0x18 + 0x370);
  iVar5 = DAT_80346dcc + param_5 * 0x6c + 0x580;
  FUN_801c3274(iVar5);
  fVar1 = *(float *)(iVar5 + 4);
  fVar2 = *(float *)(iVar5 + 8);
  local_88 = (longlong)(int)fVar1;
  local_80 = (longlong)(int)fVar2;
  iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,9);
  sVar6 = (short)(int)fVar1;
  uVar7 = (int)sVar6 + 0x148;
  iVar10 = (int)(short)(int)fVar2;
  iVar5 = param_2 * 0x40;
  uStack_74 = uVar7 ^ 0x80000000;
  local_78 = 0x43300000;
  uVar9 = iVar5 + iVar10 + 0x58;
  uStack_6c = uVar9 ^ 0x80000000;
  local_70 = 0x43300000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
  FUN_801d4f0c(param_1,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
  uStack_64 = *(undefined4 *)(iVar3 + 8);
  local_68 = 0x43300000;
  dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                          4503599627370496.0) * 0.05000000074505806 + param_1);
  iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0x16);
  uStack_5c = uVar7 ^ 0x80000000;
  uStack_54 = uVar9 ^ 0x80000000;
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
  FUN_801d4f0c(dVar12,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
  local_50 = 0x43300000;
  uStack_4c = *(uint *)(iVar3 + 8);
  sVar8 = 0;
  dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8)) -
                                          4503599627370496.0) * 0.05000000074505806 + dVar12);
  while( true ) {
    if (1 < sVar8) break;
    iVar3 = param_3;
    if (sVar8 != 0) {
      iVar3 = param_4;
    }
    if (-1 < iVar3) {
      iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,local_b8[(char)(&DAT_802c4c01)[iVar3 * 0x30]]);
      uStack_4c = (int)sVar6 + 0x158U ^ 0x80000000;
      uVar7 = iVar5 + iVar10 + 0x5e;
      local_50 = 0x43300000;
      uStack_54 = uVar7 ^ 0x80000000;
      local_58 = 0x43300000;
      *(float *)(iVar4 + 0x14) =
           (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
      *(float *)(iVar4 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
      FUN_801d4f0c(dVar12,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
      uStack_5c = *(uint *)(iVar4 + 8);
      local_60 = 0x43300000;
      dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_5c) -
                                              4503599627370496.0) * 0.05000000074505806 + dVar12);
      text_set_depth(dVar12);
      strcpy_(auStack_a0,"PIncrem" + iVar3 * 0x30 + 1);
      FUN_8025f0b0(auStack_a0," was learned!");
      draw_text((int)(short)(sVar6 + 0x170),(int)(short)uVar7,auStack_a0);
      dVar12 = (double)(float)(dVar12 + 1.25);
    }
    iVar5 = iVar5 + 0x18;
    sVar8 = sVar8 + 1;
  }
  text_set_depth(uVar11);
  text_pop_color(1);
  return;
}

/* 800e8c6c FUN_800e8c6c - 984 bytes, called from 1 place: FUN_800e6554
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, draw_text,
 *   text_pop_color.
 */
void FUN_800e8c6c(double param_1,short param_2,int *param_3,short param_4)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  short sVar9;
  uint uVar8;
  uint uVar10;
  short sVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined4 local_d8 [12];
  longlong local_a8;
  longlong local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;

  local_d8[0] = 0x17d;
  local_d8[1] = 0x5e;
  local_d8[2] = 0x1dd;
  local_d8[3] = 0x5e;
  local_d8[4] = 0x23d;
  local_d8[5] = 0x5e;
  local_d8[6] = 0x17d;
  local_d8[7] = 0x76;
  local_d8[8] = 0x1dd;
  local_d8[9] = 0x76;
  local_d8[10] = 0x23d;
  local_d8[0xb] = 0x76;
  uVar13 = text_get_depth();
  text_push_color();
  text_set_color(0xff160800);
  FUN_800ea4a8(DAT_80346dcc + param_4 * 0x18 + 0x370);
  iVar6 = DAT_80346dcc + param_4 * 0x6c + 0x580;
  FUN_801c3274(iVar6);
  fVar1 = *(float *)(iVar6 + 4);
  fVar2 = *(float *)(iVar6 + 8);
  local_a8 = (longlong)(int)fVar1;
  local_a0 = (longlong)(int)fVar2;
  iVar6 = offset_table_get(DAT_80346dcc + 0x15f8,9);
  sVar7 = (short)(int)fVar1;
  sVar9 = (short)(int)fVar2;
  uVar8 = (int)sVar7 + 0x148;
  local_98 = 0x43300000;
  uStack_94 = uVar8 ^ 0x80000000;
  local_90 = 0x43300000;
  uVar10 = (int)(short)(param_2 * 0x40) + (int)sVar9 + 0x58;
  uStack_8c = uVar10 ^ 0x80000000;
  *(float *)(iVar6 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0);
  *(float *)(iVar6 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0);
  FUN_801d4f0c(param_1,0,0x3ff0000000000000,0x3ff0000000000000,iVar6,0,0,1);
  uStack_84 = *(undefined4 *)(iVar6 + 8);
  local_88 = 0x43300000;
  dVar15 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_84) -
                                          4503599627370496.0) * 0.05000000074505806 + param_1);
  iVar6 = offset_table_get(DAT_80346dcc + 0x15f8,0x17);
  uStack_7c = uVar8 ^ 0x80000000;
  uStack_74 = uVar10 ^ 0x80000000;
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  *(float *)(iVar6 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
  *(float *)(iVar6 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
  FUN_801d4f0c(dVar15,0,0x3ff0000000000000,0x3ff0000000000000,iVar6,0,0,1);
  uStack_6c = *(undefined4 *)(iVar6 + 8);
  local_70 = 0x43300000;
  dVar15 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_6c) -
                                          4503599627370496.0) * 0.05000000074505806 + dVar15);
  dVar14 = (double)(float)(dVar15 + 1.25);
  text_set_depth(dVar15);
  piVar5 = param_3 + 6;
  puVar12 = local_d8;
  for (sVar11 = 0; sVar11 < 6; sVar11 = sVar11 + 1) {
    sVar4 = sVar7 + (short)*puVar12;
    sVar3 = param_2 * 0x40 + (short)puVar12[1] + sVar9;
    text_set_color(0xff160800);
    if (*param_3 < 1) {
      text_set_depth(dVar15);
      draw_text((int)sVar4,(int)sVar3,&DAT_803497c0);
      dVar15 = (double)(float)(dVar15 + 0.10000000149011612);
    }
    else if (-1 < *(short *)piVar5) {
      text_set_depth(dVar15);
      FUN_801e2b4c((int)sVar4,(int)sVar3,*param_3,0xc004);
      dVar15 = (double)(float)(dVar15 + 0.10000000149011612);
      if (0 < *(short *)piVar5) {
        if (*(int *)(DAT_80346dcc + 4) == 9) {
          iVar6 = param_2 * 0x14 + DAT_80346dcc;
          text_set_color(*(undefined4 *)
                        (DAT_80346dcc +
                        *(short *)(iVar6 + *(short *)(iVar6 + 0x2c8) * 2 + 0x2d0) * 0x18 + 0x378));
        }
        else {
          text_set_color(0xff16ff00);
        }
        text_set_depth(dVar14);
        FUN_801e2b4c((int)(short)(sVar4 + -1),(int)(short)(sVar3 + -1),*param_3,0xc004);
        dVar14 = (double)(float)(dVar14 + 0.10000000149011612);
      }
    }
    puVar12 = puVar12 + 2;
    param_3 = param_3 + 1;
    piVar5 = (int *)((int)piVar5 + 2);
  }
  text_pop_color(1);
  text_set_depth(uVar13);
  return;
}

/* 800e9044 FUN_800e9044 - 992 bytes, called from 3 places: FUN_800e6554
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, draw_text,
 *   text_pop_color.
 */
void FUN_800e9044(double param_1,short param_2,short param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  short sVar5;
  int *piVar4;
  short *psVar6;
  short sVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  short sVar12;
  undefined8 uVar13;
  double dVar14;
  short local_88 [8];
  int local_78 [4];
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  local_88[0] = 0x1a0;
  local_88[1] = 0x5e;
  local_88[2] = 0x224;
  local_88[3] = 0x5e;
  local_88[4] = 0x1a0;
  local_88[5] = 0x76;
  local_88[6] = 0x224;
  local_88[7] = 0x76;
  local_78[0] = param_4;
  local_78[1] = param_5;
  local_78[2] = param_6;
  local_78[3] = param_7;
  uVar13 = text_get_depth();
  text_push_color();
  text_set_color(0xff160800);
  FUN_800ea4a8(DAT_80346dcc + param_8 * 0x18 + 0x370);
  iVar3 = DAT_80346dcc + param_8 * 0x6c + 0x580;
  FUN_801c3274(iVar3);
  fVar1 = *(float *)(iVar3 + 4);
  fVar2 = *(float *)(iVar3 + 8);
  local_68 = (longlong)(int)fVar1;
  local_60 = (longlong)(int)fVar2;
  iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,9);
  sVar7 = (short)(int)fVar1;
  sVar5 = (short)(int)fVar2;
  uVar10 = (int)sVar7 + 0x148;
  local_58 = 0x43300000;
  uStack_54 = uVar10 ^ 0x80000000;
  local_50 = 0x43300000;
  uVar8 = (int)(short)(param_3 * 0x40) + (int)sVar5 + 0x58;
  uStack_4c = uVar8 ^ 0x80000000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
  FUN_801d4f0c(param_1,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
  uStack_44 = *(undefined4 *)(iVar3 + 8);
  local_48 = 0x43300000;
  dVar14 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                          4503599627370496.0) * 0.05000000074505806 + param_1);
  if (param_2 == 3) {
    iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0xe);
  }
  else {
    if (param_2 < 3) {
      if (1 < param_2) {
        iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0xd);
        goto LAB_800e9244;
      }
    }
    else if (param_2 < 5) {
      iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0xc);
      goto LAB_800e9244;
    }
    iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0xc);
  }
LAB_800e9244:
  uStack_44 = uVar10 ^ 0x80000000;
  uStack_4c = uVar8 ^ 0x80000000;
  local_48 = 0x43300000;
  local_50 = 0x43300000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
  FUN_801d4f0c(dVar14,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
  uStack_54 = *(undefined4 *)(iVar3 + 8);
  local_58 = 0x43300000;
  dVar14 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_54) -
                                          4503599627370496.0) * 0.05000000074505806 + dVar14);
  text_set_depth(dVar14);
  piVar9 = local_78;
  psVar11 = local_88;
  piVar4 = piVar9;
  psVar6 = psVar11;
  for (sVar12 = 0; sVar12 < 4; sVar12 = sVar12 + 1) {
    iVar3 = *piVar4;
    if (-1 < iVar3) {
      *psVar6 = *psVar6 + sVar7;
      psVar6[1] = psVar6[1] + param_3 * 0x40 + sVar5;
      if (iVar3 < 1000) {
        draw_text((int)*psVar6,(int)psVar6[1],&DAT_803497c8);
      }
      FUN_801e2b4c((int)(short)(*psVar6 + 2),(int)psVar6[1],*piVar4,0xc004);
    }
    piVar4 = piVar4 + 1;
    psVar6 = psVar6 + 2;
  }
  text_set_depth((double)(float)(dVar14 + 10.0));
  text_set_color(0xff16ff00);
  for (sVar5 = 0; sVar5 < 4; sVar5 = sVar5 + 1) {
    iVar3 = *piVar9;
    if (0 < iVar3) {
      *psVar11 = *psVar11 + -1;
      psVar11[1] = psVar11[1] + -1;
      if (iVar3 < 1000) {
        draw_text((int)*psVar11,(int)psVar11[1],&DAT_803497c8);
      }
      FUN_801e2b4c((int)(short)(*psVar11 + 2),(int)psVar11[1],*piVar9,0xc004);
    }
    piVar9 = piVar9 + 1;
    psVar11 = psVar11 + 2;
  }
  text_set_depth(uVar13);
  text_pop_color(1);
  return;
}

/* 800e9424 FUN_800e9424 - 668 bytes, called from 1 place: FUN_800e6554
 *   Text it uses: "Total Exp.", "Next"
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, draw_text,
 *   text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c1b0ad4.
 */
void FUN_800e9424(double param_1,short param_2,undefined4 param_3,int param_4,short param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  short sVar5;
  uint uVar4;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  double dVar10;

  uVar9 = text_get_depth();
  text_push_color();
  text_set_color(0xff160800);
  FUN_800ea4a8(DAT_80346dcc + param_5 * 0x18 + 0x370);
  iVar3 = DAT_80346dcc + param_5 * 0x6c + 0x580;
  FUN_801c3274(iVar3);
  fVar1 = *(float *)(iVar3 + 4);
  fVar2 = *(float *)(iVar3 + 8);
  iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,9);
  sVar5 = (short)(int)fVar1;
  sVar7 = (short)(int)fVar2;
  uVar4 = param_2 * 0x40 + (int)sVar7 + 0x58;
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,(int)sVar5 + 0x148U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d4f0c(param_1,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
  dVar10 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar3 + 8)) -
                                          4503599627370496.0) * 0.05000000074505806 + param_1);
  iVar3 = offset_table_get(DAT_80346dcc + 0x15f8,0x16);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,(int)sVar5 + 0x148U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d4f0c(dVar10,0,0x3ff0000000000000,0x3ff0000000000000,iVar3,0,0,1);
  text_set_depth((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                *(undefined4 *)(iVar3 + 8)) -
                                              4503599627370496.0) * 0.05000000074505806 + dVar10));
  sVar8 = (short)(param_2 * 0x40);
  sVar6 = sVar8 + sVar7 + 0x5e;
  draw_text((int)(short)(sVar5 + 0x160),(int)sVar6,"Total Exp.");
  sVar7 = sVar8 + sVar7 + 0x76;
  draw_text((int)(short)(sVar5 + 0x160),(int)sVar7,&DAT_803497d0);
  FUN_801e2b4c((int)(short)(sVar5 + 0x1f8),(int)sVar6,param_3,0xc008);
  if (param_4 < 0) {
    draw_text((int)(short)(sVar5 + 0x204),(int)sVar7,"-------");
  }
  else {
    FUN_801e2b4c((int)(short)(sVar5 + 0x204),(int)sVar7,param_4,0xc007);
  }
  text_pop_color(1);
  text_set_depth(uVar9);
  return;
}

/* 800e96c0 FUN_800e96c0 - 1092 bytes, called from 1 place: FUN_800e4644
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, item_category, text_set_depth,
 *   item_record, draw_text.
 *   Same function in the Dreamcast version: FUN_8c1b06cc.
 */
void FUN_800e96c0(void)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar7;
  int iVar6;
  char *pcVar8;
  undefined4 *puVar9;
  short sVar10;
  uint uVar11;
  short *psVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  double dVar18;
  undefined4 uStack_dc;
  undefined4 local_d8 [18];
  longlong local_90;
  longlong local_88;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;

  puVar9 = &uStack_dc;
  pcVar8 = "";
  iVar16 = 9;
  do {
    pcVar1 = pcVar8 + 4;
    pcVar8 = pcVar8 + 8;
    uVar4 = *(undefined4 *)pcVar8;
    puVar9[1] = *(undefined4 *)pcVar1;
    puVar9 = puVar9 + 2;
    *puVar9 = uVar4;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  uVar17 = text_get_depth();
  FUN_800ea4a8(DAT_80346dcc + 0x568);
  iVar15 = DAT_80346dcc;
  FUN_801c3274(DAT_80346dcc + 0xe5c);
  iVar16 = (int)*(float *)(iVar15 + 0xe60);
  local_90 = (longlong)iVar16;
  iVar15 = (int)*(float *)(iVar15 + 0xe64);
  local_88 = (longlong)iVar15;
  text_push_color();
  text_set_color(0xff160800);
  fVar3 = *(float *)(DAT_80346dcc + 0x36c);
  iVar5 = offset_table_get(DAT_80346dcc + 0x15f8,8);
  sVar10 = (short)iVar16;
  uVar11 = (int)sVar10 + 0x9e;
  iVar15 = (int)(short)iVar15;
  uStack_7c = uVar11 ^ 0x80000000;
  uVar13 = iVar15 + 0x168;
  uStack_74 = uVar13 ^ 0x80000000;
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  *(float *)(iVar5 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
  *(float *)(iVar5 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
  FUN_801d4f0c((double)fVar3,0,0x3ff0000000000000,0x3ff0000000000000,iVar5,0,0,1);
  uStack_6c = *(undefined4 *)(iVar5 + 8);
  local_70 = 0x43300000;
  dVar18 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_6c) -
                                          4503599627370496.0) * 0.05000000074505806 + (double)fVar3)
  ;
  iVar16 = offset_table_get(DAT_80346dcc + 0x15f8,10);
  uStack_64 = uVar11 ^ 0x80000000;
  uStack_5c = uVar13 ^ 0x80000000;
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  *(float *)(iVar16 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0);
  *(float *)(iVar16 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
  FUN_801d4f0c(dVar18,0,0x3ff0000000000000,0x3ff0000000000000,iVar16,0,0,1);
  uStack_54 = *(uint *)(iVar16 + 8);
  local_58 = 0x43300000;
  sVar14 = 0;
  iVar5 = 0;
  iVar16 = 0x173;
  dVar18 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_54) -
                                          4503599627370496.0) * 0.05000000074505806 + dVar18);
  do {
    if (2 < sVar14) {
      text_pop_color(1);
      text_set_depth(uVar17);
      return;
    }
    psVar12 = (short *)(DAT_80346dcc + iVar5 + 0x28);
    if (-1 < *psVar12) {
      sVar7 = item_category();
      if (sVar7 == 0) {
        sVar7 = *psVar12;
        if ((sVar7 == 0x47) || (sVar7 == 0x49)) {
          sVar7 = 8;
        }
        else if (sVar7 == 0x48) {
          sVar7 = 9;
        }
        else if (sVar7 < 0x10) {
          sVar7 = 8;
        }
        else if (sVar7 < 0x20) {
          sVar7 = 9;
        }
        else if (sVar7 < 0x30) {
          sVar7 = 10;
        }
        else if (sVar7 < 0x3a) {
          sVar7 = 0xb;
        }
        else if (sVar7 < 0x40) {
          sVar7 = 0xc;
        }
        else {
          sVar7 = 0xd;
        }
      }
      else if (sVar7 == 5) {
        cVar2 = *(char *)((int)&DAT_802d461c + *psVar12 * 0x24 + 2);
        if (cVar2 == '\x02') {
          sVar7 = 0x10;
        }
        else if (cVar2 < '\x02') {
          if ((cVar2 == '\0') || (cVar2 < '\0')) {
LAB_800e99c0:
            sVar7 = 0xe;
          }
          else {
            sVar7 = 0xf;
          }
        }
        else {
          if ('\x03' < cVar2) goto LAB_800e99c0;
          sVar7 = 0x11;
        }
      }
      iVar6 = offset_table_get(DAT_80346dcc + 0x15f8,local_d8[sVar7]);
      uStack_54 = (int)sVar10 + 0xd8U ^ 0x80000000;
      uVar11 = iVar15 + iVar16;
      uStack_5c = uVar11 ^ 0x80000000;
      local_58 = 0x43300000;
      local_60 = 0x43300000;
      *(float *)(iVar6 + 0x14) =
           (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
      *(float *)(iVar6 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
      FUN_801d4f0c(dVar18,0,0x3ff0000000000000,0x3ff0000000000000,iVar6,0,0,1);
      uStack_64 = *(uint *)(iVar6 + 8);
      local_68 = 0x43300000;
      dVar18 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                              4503599627370496.0) * 0.05000000074505806 + dVar18);
      text_set_depth(dVar18);
      uVar4 = item_record((int)*psVar12);
      sVar7 = (short)uVar11;
      draw_text((int)(short)(sVar10 + 0xf0),(int)sVar7,uVar4);
      draw_text((int)(short)(sVar10 + 0x1b0),(int)sVar7,&DAT_803497e0);
      FUN_801e2b4c((int)(short)(sVar10 + 0x1c6),(int)sVar7,(int)*(char *)(psVar12 + 1),0xc002);
      dVar18 = (double)(float)(dVar18 + 0.800000011920929);
    }
    iVar5 = iVar5 + 4;
    iVar16 = iVar16 + 0x19;
    sVar14 = sVar14 + 1;
  } while( true );
}

/* 800e9b04 FUN_800e9b04 - 1060 bytes, called from 2 places: FUN_800e4644
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, draw_text,
 *   text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c1b02de.
 */
void FUN_800e9b04(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  double dVar21;

  uVar20 = text_get_depth();
  iVar19 = 0;
  iVar18 = 0;
  iVar17 = 0;
  iVar16 = 0;
  sVar8 = 0;
  iVar15 = 0x58;
  iVar14 = 0x56;
  sVar13 = 0x5e;
  sVar12 = 0x5d;
  while( true ) {
    if (*(int *)(DAT_80346dcc + 0xc) <= (int)sVar8) break;
    bVar1 = *(byte *)(DAT_80346dcc + iVar19 + 0x50);
    text_push_color();
    text_set_color(0xff160800);
    iVar7 = DAT_80346dcc + iVar18 + 0x370;
    FUN_800ea4a8(iVar7);
    iVar4 = DAT_80346dcc + iVar17 + 0x580;
    FUN_801c3274(iVar4);
    fVar2 = *(float *)(iVar4 + 4);
    fVar3 = *(float *)(iVar4 + 8);
    dVar21 = (double)*(float *)(DAT_80346dcc + iVar16 + 0x318);
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0xf);
    sVar5 = (short)(int)fVar2;
    sVar9 = (short)(int)fVar3;
    uVar11 = (int)sVar5 - 8;
    uVar10 = sVar9 + iVar15;
    *(float *)(iVar4 + 0x14) =
         (float)((double)CONCAT44(0x43300000,uVar11 ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) =
         (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d4f0c(dVar21,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    dVar21 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 8))
                                            - 4503599627370496.0) * 0.05000000074505806 + dVar21);
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x10);
    *(float *)(iVar4 + 0x14) =
         (float)((double)CONCAT44(0x43300000,uVar11 ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) =
         (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d4f0c(dVar21,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    dVar21 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 8))
                                            - 4503599627370496.0) * 0.05000000074505806 + dVar21);
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,0x11);
    *(float *)(iVar4 + 0x14) =
         (float)((double)CONCAT44(0x43300000,uVar11 ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) =
         (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d4f0c(dVar21,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    dVar21 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 8))
                                            - 4503599627370496.0) * 0.05000000074505806 + dVar21);
    iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,bVar1 + 0x18);
    *(float *)(iVar4 + 0x14) =
         (float)((double)CONCAT44(0x43300000,(int)sVar5 + 0x10U ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar4 + 0x18) =
         (float)((double)CONCAT44(0x43300000,sVar9 + iVar14 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d4f0c(dVar21,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
    dVar21 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 8))
                                            - 4503599627370496.0) * 0.05000000074505806 + dVar21);
    text_set_depth(dVar21);
    sVar6 = sVar9 + sVar13;
    draw_text((int)(short)(sVar5 + 0x4e),(int)sVar6,&DAT_8030b7f4 + (uint)bVar1 * 0x5c);
    draw_text((int)(short)(sVar5 + 0xd8),(int)sVar6,&DAT_803497e8);
    FUN_801e2b4c((int)(short)(sVar5 + 0xf0),(int)sVar6,*(undefined1 *)(DAT_80346dcc + iVar19 + 0x51)
                 ,0xc002);
    text_set_depth((double)(float)(dVar21 + 1.25));
    text_set_color(*(undefined4 *)(iVar7 + 8));
    FUN_801e2b4c((int)(short)(sVar5 + 0xef),(int)(short)(sVar9 + sVar12),
                 *(undefined1 *)(DAT_80346dcc + iVar19 + 0x51),0xc002);
    text_pop_color(1);
    iVar19 = iVar19 + 0xc;
    iVar18 = iVar18 + 0x18;
    iVar17 = iVar17 + 0x6c;
    iVar16 = iVar16 + 4;
    iVar15 = iVar15 + 0x40;
    iVar14 = iVar14 + 0x40;
    sVar13 = sVar13 + 0x40;
    sVar12 = sVar12 + 0x40;
    sVar8 = sVar8 + 1;
  }
  text_set_depth(uVar20);
  return;
}

/* 800e9f28 FUN_800e9f28 - 796 bytes, called from 1 place: FUN_800e4644
 *   Uses: offset_table_get, text_get_depth, text_push_color, text_set_depth, text_set_color, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c1b0008.
 */
void FUN_800e9f28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  double dVar9;

  FUN_800ea4a8(DAT_80346dcc + 0x550);
  iVar4 = DAT_80346dcc;
  FUN_801c3274(DAT_80346dcc + 0xdf0);
  fVar1 = *(float *)(iVar4 + 0xdf4);
  fVar2 = *(float *)(iVar4 + 0xdf8);
  fVar3 = *(float *)(DAT_80346dcc + 0x368);
  iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,6);
  sVar5 = (short)(int)fVar1;
  sVar7 = (short)(int)fVar2;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,(int)sVar5 + 0x47U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,(int)sVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d4f0c((double)fVar3,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
  dVar9 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 8)) -
                                         4503599627370496.0) * 0.05000000074505806 + (double)fVar3);
  iVar4 = offset_table_get(DAT_80346dcc + 0x15f8,7);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,(int)sVar5 + 0x47U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,(int)sVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d4f0c(dVar9,0,0x3ff0000000000000,0x3ff0000000000000,iVar4,0,0,1);
  dVar9 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 8)) -
                                         4503599627370496.0) * 0.05000000074505806 + dVar9);
  uVar8 = text_get_depth();
  text_push_color();
  text_set_depth(dVar9);
  text_set_color(0xff160800);
  sVar6 = sVar7 + 0x24;
  FUN_801e2b4c((int)(short)(sVar5 + 0x97),(int)sVar6,param_1,0xc008);
  FUN_801e2b4c((int)(short)(sVar5 + 0x176),(int)sVar6,param_2,0xc004);
  FUN_801e2b4c((int)(short)(sVar5 + 0x1af),(int)sVar6,param_3,0xc008);
  text_set_depth((double)(float)(dVar9 + 1.25));
  if ((0 < *(int *)(DAT_80346dcc + 0x10)) && (2 < *(uint *)(DAT_80346dcc + 4))) {
    text_set_color(*(undefined4 *)(DAT_80346dcc + 0x558));
    FUN_801e2b4c((int)(short)(sVar5 + 0x96),(int)(short)(sVar7 + 0x23),param_1,0xc008);
  }
  if (((*(int *)(DAT_80346dcc + 4) == 9) && (0 < *(int *)(DAT_80346dcc + 0x14))) &&
     (*(int *)(DAT_80346dcc + 8) != 0)) {
    text_set_color(*(undefined4 *)(DAT_80346dcc + 0x558));
    FUN_801e2b4c((int)(short)(sVar5 + 0x175),(int)(short)(sVar7 + 0x23),param_2,0xc004);
  }
  if (*(int *)(DAT_80346dcc + 4) == 2) {
    text_set_color(*(undefined4 *)(DAT_80346dcc + 0x558));
    FUN_801e2b4c((int)(short)(sVar5 + 0x1ae),(int)(short)(sVar7 + 0x23),param_3,0xc008);
  }
  text_pop_color(1);
  text_set_depth(uVar8);
  return;
}

/* 800ea244 FUN_800ea244 - 612 bytes, called from 1 place: FUN_800e4644
 *   Uses: offset_table_get.
 */
void FUN_800ea244(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;

  dVar4 = (double)*(float *)(DAT_80346dcc + 0x4c);
  iVar1 = offset_table_get(DAT_80346dcc + 0x15f8,0);
  FUN_801d4f0c(0xc0c3880000000000,0,dVar4,0x3ff0000000000000,iVar1,0,0,0);
  dVar5 = (double)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar1 + 8)) -
                          4503599627370496.0) * 0.05 + -10000.0);
  if (param_1 == 0) {
    iVar1 = offset_table_get(DAT_80346dcc + 0x15f8,1);
  }
  else {
    iVar1 = offset_table_get(DAT_80346dcc + 0x15f8,2);
  }
  FUN_801d4f0c(dVar5,0,dVar4,0x3ff0000000000000,iVar1,0,0,0);
  dVar5 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar1 + 8)) -
                                         4503599627370496.0) * 0.05000000074505806 + dVar5);
  iVar1 = offset_table_get(DAT_80346dcc + 0x15f8,3);
  FUN_801d4f0c(dVar5,0,dVar4,0x3ff0000000000000,iVar1,0,1,1);
  dVar5 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar1 + 8)) -
                                         4503599627370496.0) * 0.05000000074505806 + dVar5);
  iVar1 = offset_table_get(DAT_80346dcc + 0x15f8,4);
  FUN_801d4f0c(dVar5,0,dVar4,0x3ff0000000000000,iVar1,0,0,0);
  dVar5 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar1 + 8)) -
                                         4503599627370496.0) * 0.05000000074505806 + dVar5);
  iVar1 = offset_table_get(DAT_80346dcc + 0x15f8,5);
  FUN_801d4f0c(dVar5,0,dVar4,0x3ff0000000000000,iVar1,0,0,1);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar2 = offset_table_get(DAT_80346dcc + 0x15f8,0xb);
  FUN_801d4f0c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar3) -
                                              4503599627370496.0) * 0.05000000074505806 + dVar5),0,
               0x3ff0000000000000,0x3ff0000000000000,uVar2,0,0,1);
  return;
}

/* 800ea4a8 FUN_800ea4a8 - 756 bytes, called from 9 places: FUN_800e7d0c, FUN_800e88fc, FUN_800e8c6c, FUN_800e9044, FUN_800e9424, ...
 *   Same function in the Dreamcast version: FUN_8c1af928.
 */
void FUN_800ea4a8(ushort *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;

  uVar5 = (uint)(short)*param_1;
  if ((uVar5 & 0x80) != 0) {
    return;
  }
  if ((uVar5 & 2) == 0) {
    return;
  }
  if ((uVar5 & 8) != 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 6);
    param_1[8] = 0;
    *param_1 = *param_1 & 0xffc5;
    return;
  }
  if (param_1[0xb] != 0) {
    param_1[0xb] = param_1[0xb] - 1;
    return;
  }
  uVar9 = *(uint *)(param_1 + 2);
  uVar8 = *(uint *)(param_1 + 6);
  uVar7 = (uint)(short)param_1[8];
  uVar6 = uVar7 ^ 0x80000000;
  fVar1 = (float)((double)CONCAT44(0x43300000,uVar9 & 0xff ^ 0x80000000) - 4503601774854144.0);
  fVar2 = (float)((double)CONCAT44(0x43300000,uVar9 >> 8 & 0xff ^ 0x80000000) - 4503601774854144.0);
  fVar3 = (float)((double)CONCAT44(0x43300000,uVar9 >> 0x10 & 0xff ^ 0x80000000) -
                 4503601774854144.0);
  fVar4 = (float)((double)CONCAT44(0x43300000,uVar9 >> 0x18 ^ 0x80000000) - 4503601774854144.0);
  local_58 = (double)CONCAT44(0x43300000,uVar8 & 0xff ^ 0x80000000);
  local_48 = (double)CONCAT44(0x43300000,uVar8 >> 8 & 0xff ^ 0x80000000);
  local_38 = (double)CONCAT44(0x43300000,uVar8 >> 0x10 & 0xff ^ 0x80000000);
  local_28 = (double)CONCAT44(0x43300000,uVar8 >> 0x18 ^ 0x80000000);
  if ((int)(short)param_1[9] <= (int)(uVar7 - 1)) {
    uVar8 = (int)(short)param_1[10] ^ 0x80000000;
    if ((((int)uVar7 < (int)(short)param_1[9]) || ((uVar5 & 0x20) == 0)) || ((uVar5 & 0x8000) == 0))
    {
      param_1[10] = param_1[10] + 1;
    }
    else {
      param_1[10] = param_1[10] - 1;
    }
    *(uint *)(param_1 + 4) =
         (int)-(((fVar1 - (float)(local_58 - 4503601774854144.0)) /
                (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0)) *
                (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0) - fVar1) & 0xffU |
         ((int)-(((fVar2 - (float)(local_48 - 4503601774854144.0)) /
                 (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0)) *
                 (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0) - fVar2) & 0xffU)
         << 8 | (int)-(((fVar4 - (float)(local_28 - 4503601774854144.0)) /
                       (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0)) *
                       (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0) - fVar4) <<
                0x18 | ((int)-(((fVar3 - (float)(local_38 - 4503601774854144.0)) /
                               (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0)) *
                               (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0) -
                              fVar3) & 0xffU) << 0x10;
    param_1[9] = param_1[9] + 1;
    return;
  }
  if ((uVar5 & 0x10) == 0) {
    *(uint *)(param_1 + 4) = uVar8;
    param_1[8] = 0;
    *param_1 = *param_1 & 0xfffd;
    return;
  }
  if ((uVar5 & 0x20) == 0) {
    *(uint *)(param_1 + 4) = uVar9;
    param_1[10] = 0;
  }
  else {
    *param_1 = *param_1 ^ 0x8000;
  }
  param_1[9] = 0;
  return;
}

/* 800ea79c FUN_800ea79c - 784 bytes, called from 1 place: FUN_800e4644
 *   Uses: sound_list_remove.
 */
void FUN_800ea79c(void)

{
  short sVar1;
  bool bVar2;
  short sVar4;
  int iVar3;
  int iVar5;
  short sVar6;
  int *piVar7;
  undefined4 uVar8;

  iVar5 = 0;
  *(undefined2 *)(DAT_80346dcc + 0x14f4) = 0;
  for (sVar6 = 0; sVar6 < 0x10; sVar6 = sVar6 + 1) {
    iVar3 = DAT_80346dcc + iVar5;
    if (*(short *)(iVar3 + 0x14f6) != -1) {
      if (*(short *)(iVar3 + 0x14f8) < 2) {
        *(short *)(iVar3 + 0x14f8) = *(short *)(iVar3 + 0x14f8) + 1;
      }
      else {
        *(undefined2 *)(iVar3 + 0x14f6) = 0xffff;
        *(undefined2 *)(DAT_80346dcc + iVar5 + 0x14f8) = 0;
      }
    }
    iVar5 = iVar5 + 4;
  }
  sVar6 = 0;
  iVar5 = 0;
  do {
    if (0xf < sVar6) {
      return;
    }
    bVar2 = false;
    piVar7 = (int *)(DAT_80346dcc + iVar5 + 0x1538);
    sVar1 = *(short *)(piVar7 + 1);
    if (-1 < sVar1) {
      if (*(short *)((int)piVar7 + 6) < 1) {
        switch((int)sVar1) {
        default:
          uVar8 = 8;
          break;
        case 0x19:
          uVar8 = 1;
        }
        bVar2 = false;
        if ((*(ushort *)(piVar7 + 2) & 1) != 0) {
          iVar3 = DAT_80346dcc;
          for (sVar4 = 0; sVar4 < 0x10; sVar4 = sVar4 + 1) {
            if ((int)*(short *)(iVar3 + 0x14f6) == (int)sVar1) {
              iVar3 = 0;
              goto LAB_800ea8ec;
            }
            iVar3 = iVar3 + 4;
          }
          *(short *)(DAT_80346dcc + *(short *)(DAT_80346dcc + 0x14f4) * 4 + 0x14f6) = sVar1;
          *(short *)(DAT_80346dcc + 0x14f4) = *(short *)(DAT_80346dcc + 0x14f4) + 1;
          iVar3 = FUN_80217ff4(uVar8,1,(int)(char)sVar1);
LAB_800ea8ec:
          *piVar7 = iVar3;
          bVar2 = true;
          *(ushort *)(piVar7 + 2) = *(ushort *)(piVar7 + 2) & 0xfffe;
          *(undefined2 *)(piVar7 + 1) = 0xffff;
        }
        if ((*(ushort *)(piVar7 + 2) & 2) != 0) {
          sVar1 = *(short *)(piVar7 + 1);
          iVar3 = DAT_80346dcc;
          for (sVar4 = 0; sVar4 < 0x10; sVar4 = sVar4 + 1) {
            if (*(short *)(iVar3 + 0x14f6) == sVar1) {
              iVar3 = 0;
              goto LAB_800ea980;
            }
            iVar3 = iVar3 + 4;
          }
          *(short *)(DAT_80346dcc + *(short *)(DAT_80346dcc + 0x14f4) * 4 + 0x14f6) = sVar1;
          *(short *)(DAT_80346dcc + 0x14f4) = *(short *)(DAT_80346dcc + 0x14f4) + 1;
          iVar3 = FUN_80217ff4(uVar8,1,(int)(char)sVar1);
LAB_800ea980:
          *piVar7 = iVar3;
          bVar2 = true;
          *(ushort *)(piVar7 + 2) = *(ushort *)(piVar7 + 2) & 0xfffd;
        }
        if ((*(ushort *)(piVar7 + 2) & 4) != 0) {
          sVar1 = *(short *)(piVar7 + 1);
          iVar3 = DAT_80346dcc;
          for (sVar4 = 0; sVar4 < 0x10; sVar4 = sVar4 + 1) {
            if (*(short *)(iVar3 + 0x14f6) == sVar1) {
              iVar3 = 0;
              goto LAB_800eaa0c;
            }
            iVar3 = iVar3 + 4;
          }
          *(short *)(DAT_80346dcc + *(short *)(DAT_80346dcc + 0x14f4) * 4 + 0x14f6) = sVar1;
          *(short *)(DAT_80346dcc + 0x14f4) = *(short *)(DAT_80346dcc + 0x14f4) + 1;
          iVar3 = FUN_80217ff4(uVar8,1,(int)(char)sVar1);
LAB_800eaa0c:
          *piVar7 = iVar3;
          *(undefined2 *)((int)piVar7 + 6) = *(undefined2 *)((int)piVar7 + 10);
        }
        if (*piVar7 == 0) {
          *(undefined2 *)(piVar7 + 1) = 0xffff;
          *(undefined2 *)(piVar7 + 2) = 0;
          *(undefined2 *)((int)piVar7 + 6) = 0;
          *(undefined2 *)((int)piVar7 + 10) = 0;
        }
      }
      else {
        *(short *)((int)piVar7 + 6) = *(short *)((int)piVar7 + 6) + -1;
      }
    }
    if ((!bVar2) && (*(short *)(piVar7 + 2) == 8)) {
      sound_list_remove(*(undefined4 *)(DAT_80346dcc + iVar5 + 0x1538));
      *(ushort *)(piVar7 + 2) = *(ushort *)(piVar7 + 2) & 0xfff4;
      *(undefined2 *)(piVar7 + 1) = 0xffff;
    }
    iVar5 = iVar5 + 0xc;
    sVar6 = sVar6 + 1;
  } while( true );
}

/* 800eaaac FUN_800eaaac - 896 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800eaaac(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  short local_24 [6];
  short local_18 [8];

  bVar1 = *(byte *)(param_1 + 0x19);
  local_18[0] = 1;
  local_18[1] = 2;
  iVar7 = *(int *)(param_1 + 0x24);
  local_18[2] = 3;
  local_18[3] = 3;
  local_18[4] = 0;
  local_24[0] = 10;
  local_24[1] = 0x1e;
  local_24[2] = 0x28;
  local_24[3] = 0x28;
  local_24[4] = 0;
  local_30 = 0x50003;
  local_2c = 0x20001;
  local_28 = 0;
  if (bVar1 == 2) {
LAB_800eadf4:
    DAT_8030c341 = 0;
    FUN_8015ebf4(iVar7);
    FUN_80100b74(param_1);
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 != 0) goto LAB_800eab98;
  }
  else {
    if (bVar1 == 0xff) goto LAB_800eadf4;
    if (0xfe < bVar1) {
      return;
    }
    if (bVar1 < 0xfe) {
      return;
    }
  }
  FUN_8015ed90(param_1);
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined2 *)(iVar7 + 0x1fc) = 0;
  *(undefined2 *)(iVar7 + 0x1fe) = 0;
  *(undefined2 *)(iVar7 + 0x200) = 0;
  *(undefined2 *)(iVar7 + 0x202) = 0;
  *(undefined1 *)(iVar7 + 0x1ed) = 0;
  *(undefined2 *)(iVar7 + 0x204) = 0;
  *(undefined2 *)(iVar7 + 0x206) = 0;
  *(undefined2 *)(iVar7 + 0x208) = 0;
  if (*(int *)(*(int *)(iVar7 + 0x1c8) + 0x20) != 0) {
    FUN_80227810();
  }
LAB_800eab98:
  if (DAT_80347450 != 0) {
    FUN_8015e600(iVar7);
    FUN_800eae2c(DAT_80347450,iVar7);
    sVar5 = *(short *)(iVar7 + 0x208);
    *(short *)(iVar7 + 0x208) = sVar5 + 1;
    if (0x2c < sVar5) {
      if ((((DAT_80310bc4 & 0x10) != 0) && (DAT_80347408 == 0)) &&
         (uVar6 = *(int *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0x24) + 0xa00,
         uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
         -1 < (int)(-uVar6 | uVar6))) {
        if (*(short *)(iVar7 + 0x204) == 0) {
          fVar2 = *(float *)(iVar7 + 0x250);
          fVar3 = *(float *)(iVar7 + 0x24c);
          if (fVar3 < fVar2 * 10.0) {
            sVar5 = 0;
            local_38 = 0;
            local_37 = 1;
            if (fVar2 * 2.0 <= fVar3) {
              if (fVar2 * 4.0 <= fVar3) {
                if (fVar2 * 7.0 <= fVar3) {
                  if (fVar2 * 10.0 <= fVar3) {
                    sVar5 = 4;
                  }
                  else {
                    sVar5 = 3;
                  }
                }
                else {
                  sVar5 = 2;
                }
              }
              else {
                sVar5 = 1;
              }
            }
            local_36 = (undefined1)local_24[sVar5 + -6];
            fVar2 = *(float *)(iVar7 + 0x250);
            fVar3 = *(float *)(iVar7 + 0x24c);
            if (fVar2 * 2.0 <= fVar3) {
              if (fVar2 * 4.0 <= fVar3) {
                if (fVar2 * 7.0 <= fVar3) {
                  if (fVar2 * 10.0 <= fVar3) {
                    sVar5 = 4;
                  }
                  else {
                    sVar5 = 3;
                  }
                }
                else {
                  sVar5 = 2;
                }
              }
              else {
                sVar5 = 1;
              }
            }
            else {
              sVar5 = 0;
            }
            FUN_801d6de8(0,(int)local_18[sVar5]);
            FUN_801d6cbc(0,&local_38);
          }
        }
        fVar2 = *(float *)(iVar7 + 0x250);
        fVar3 = *(float *)(iVar7 + 0x24c);
        if (fVar2 * 2.0 <= fVar3) {
          if (fVar2 * 4.0 <= fVar3) {
            if (fVar2 * 7.0 <= fVar3) {
              if (fVar2 * 10.0 <= fVar3) {
                sVar5 = 4;
              }
              else {
                sVar5 = 3;
              }
            }
            else {
              sVar5 = 2;
            }
          }
          else {
            sVar5 = 1;
          }
        }
        else {
          sVar5 = 0;
        }
        sVar4 = *(short *)(iVar7 + 0x204);
        sVar5 = local_24[sVar5];
        *(short *)(iVar7 + 0x204) = sVar4 + 1;
        if (sVar5 <= sVar4) {
          *(undefined2 *)(iVar7 + 0x204) = 0;
        }
      }
      *(undefined2 *)(iVar7 + 0x208) = 0x2d;
    }
  }
  return;
}

/* 800eae2c FUN_800eae2c - 1588 bytes, called from 1 place: FUN_800eaaac
 *   Uses: rand_.
 */
undefined4 FUN_800eae2c(int param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 ***pppuVar3;
  undefined4 **ppuVar4;
  undefined4 uVar5;
  short sVar7;
  int iVar6;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 ***pppuVar10;
  int iVar11;
  double dVar12;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  short local_1a0 [16];
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 **local_164;
  undefined4 **local_160 [76];
  undefined4 local_30;
  uint uStack_2c;

  local_1a0[0] = 6;
  local_1a0[1] = 6;
  local_1a0[2] = 6;
  local_1a0[3] = 6;
  local_1a0[4] = 1;
  local_1a0[5] = 1;
  local_1a0[6] = 1;
  local_1a0[7] = 1;
  local_1a0[8] = 1;
  local_1a0[9] = 3;
  local_1a0[10] = 3;
  local_1a0[0xb] = 3;
  local_1a0[0xc] = 3;
  local_1a0[0xd] = 3;
  local_1a0[0xe] = 3;
  iVar11 = 0x25;
  puVar2 = (undefined4 *)&DAT_802b1b6c;
  pppuVar3 = &local_164;
  do {
    pppuVar10 = pppuVar3;
    puVar8 = puVar2;
    ppuVar4 = (undefined4 **)puVar8[2];
    pppuVar10[1] = (undefined4 **)puVar8[1];
    pppuVar10[2] = ppuVar4;
    iVar11 = iVar11 + -1;
    puVar2 = puVar8 + 2;
    pppuVar3 = pppuVar10 + 2;
  } while (iVar11 != 0);
  pppuVar10[3] = (undefined4 **)puVar8[3];
  if (DAT_80347648 == 0) {
    DAT_80347648 = 1;
    DAT_80310bc4 = DAT_80310bc4 & 0xffffff7f;
    DAT_8030c341 = 0;
  }
  iVar11 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x10);
  uVar9 = *(int *)(iVar11 + 0x24) + 0xa00;
  uVar9 = 1 << (uVar9 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar9 >> 3 & 0x1ffffffc));
  if ((int)(-uVar9 | uVar9) < 0) {
    uVar5 = 0;
  }
  else {
    local_1ac = *(undefined4 *)(param_1 + 0x38);
    local_1a8 = *(undefined4 *)(param_1 + 0x3c);
    uStack_2c = *(uint *)(iVar11 + 0x28) / 10;
    local_1a4 = *(undefined4 *)(param_1 + 0x40);
    local_1b8 = *(undefined4 *)(param_2 + 0x38);
    local_30 = 0x43300000;
    local_1b4 = *(undefined4 *)(param_2 + 0x3c);
    fVar1 = (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0);
    local_1b0 = *(undefined4 *)(param_2 + 0x40);
    dVar12 = (double)FUN_80290008(&local_1ac,&local_1b8);
    *(float *)(param_2 + 0x24c) = (float)dVar12;
    *(float *)(param_2 + 0x250) = fVar1;
    if ((double)(fVar1 * 2.0) <= dVar12) {
      if ((double)(fVar1 * 4.0) <= dVar12) {
        if ((double)(fVar1 * 7.0) <= dVar12) {
          if ((double)(fVar1 * 10.0) <= dVar12) {
            return 0;
          }
          DAT_8030c341 = 4;
          if (((0x5a - *(short *)(param_2 + 0x206) < (int)*(short *)(param_2 + 0x202)) &&
              (DAT_8030e468 == 0)) && (DAT_80347408 == 0)) {
            uVar5 = FUN_80217ff4(0,1,0x26);
            *(undefined4 *)(param_2 + 0x23c) = uVar5;
            *(undefined2 *)(param_2 + 0x202) = 0;
            sVar7 = rand_();
            iVar11 = (int)sVar7 / 0x2d + ((int)sVar7 >> 0x1f);
            *(short *)(param_2 + 0x206) = sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x2d;
            iVar6 = rand_();
            iVar11 = iVar6 / 5 + (iVar6 >> 0x1f);
            if (iVar6 == (iVar11 - (iVar11 >> 0x1f)) * 5) {
              sVar7 = rand_();
              iVar11 = (int)sVar7 / 0x14 + ((int)sVar7 >> 0x1f);
              *(short *)(param_2 + 0x206) =
                   sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x14 + 0x3c;
            }
          }
        }
        else {
          DAT_8030c341 = 3;
          if (((0x46 - *(short *)(param_2 + 0x206) < (int)*(short *)(param_2 + 0x202)) &&
              (DAT_8030e468 == 0)) && (DAT_80347408 == 0)) {
            uVar5 = FUN_80217ff4(0,1,0x26);
            *(undefined4 *)(param_2 + 0x23c) = uVar5;
            *(undefined2 *)(param_2 + 0x202) = 0;
            sVar7 = rand_();
            iVar11 = (int)sVar7 / 0x23 + ((int)sVar7 >> 0x1f);
            *(short *)(param_2 + 0x206) = sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x23;
            iVar6 = rand_();
            iVar11 = iVar6 / 5 + (iVar6 >> 0x1f);
            if (iVar6 == (iVar11 - (iVar11 >> 0x1f)) * 5) {
              sVar7 = rand_();
              iVar11 = (int)sVar7 / 0x14 + ((int)sVar7 >> 0x1f);
              *(short *)(param_2 + 0x206) =
                   sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x14 + 0x28;
            }
          }
        }
      }
      else {
        DAT_8030c341 = 2;
        if (((0x32 - *(short *)(param_2 + 0x206) < (int)*(short *)(param_2 + 0x202)) &&
            (DAT_8030e468 == 0)) && (DAT_80347408 == 0)) {
          uVar5 = FUN_80217ff4(0,1,0x26);
          *(undefined4 *)(param_2 + 0x23c) = uVar5;
          *(undefined2 *)(param_2 + 0x202) = 0;
          sVar7 = rand_();
          iVar11 = (int)sVar7 / 0x19 + ((int)sVar7 >> 0x1f);
          *(short *)(param_2 + 0x206) = sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x19;
          iVar6 = rand_();
          iVar11 = iVar6 / 5 + (iVar6 >> 0x1f);
          if (iVar6 == (iVar11 - (iVar11 >> 0x1f)) * 5) {
            sVar7 = rand_();
            iVar11 = (int)sVar7 / 0x14 + ((int)sVar7 >> 0x1f);
            *(short *)(param_2 + 0x206) =
                 sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x14 + 0x14;
          }
        }
      }
    }
    else {
      local_16c = 0;
      DAT_80310bc4 = DAT_80310bc4 | 0x80;
      DAT_8030c341 = 1;
      local_168 = *(undefined4 *)(*(int *)(param_2 + 0x1c8) + 0x20);
      local_174 = 0x3f000000;
      local_170 = 0x3f000000;
      local_180 = 0x42400000;
      local_17c = 0x42400000;
      local_164 = local_160 + *(short *)(param_2 + 0x1fc) * 5;
      sVar7 = *(short *)(param_2 + 0x200);
      *(short *)(param_2 + 0x200) = sVar7 + 1;
      if (local_1a0[*(short *)(param_2 + 0x1fc)] <= sVar7) {
        *(undefined2 *)(param_2 + 0x200) = 0;
        sVar7 = *(short *)(param_2 + 0x1fc);
        *(short *)(param_2 + 0x1fc) = sVar7 + 1;
        if (0xd < sVar7) {
          *(undefined2 *)(param_2 + 0x1fc) = 0;
        }
      }
      if (DAT_80347408 == 0) {
        FUN_801dbd9c(0xbff8000000000000);
        FUN_80005d98(&local_180,0,0x21);
      }
      if (((0x1e - *(short *)(param_2 + 0x206) < (int)*(short *)(param_2 + 0x202)) &&
          (DAT_8030e468 == 0)) && (DAT_80347408 == 0)) {
        uVar5 = FUN_80217ff4(0,1,0x26);
        *(undefined4 *)(param_2 + 0x23c) = uVar5;
        *(undefined2 *)(param_2 + 0x202) = 0;
        sVar7 = rand_();
        iVar11 = (int)sVar7 / 0x14 + ((int)sVar7 >> 0x1f);
        *(short *)(param_2 + 0x206) = sVar7 + ((short)iVar11 - (short)(iVar11 >> 0x1f)) * -0x14;
      }
    }
    if (DAT_8030e468 == 0) {
      *(short *)(param_2 + 0x202) = *(short *)(param_2 + 0x202) + 1;
    }
    else {
      *(undefined2 *)(param_2 + 0x202) = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}

/* 800eb460 FUN_800eb460 - 300 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800eb460(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = *(byte *)(param_1 + 0x19);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  if (bVar1 == 3) {
LAB_800eb564:
    FUN_8015ebf4(uVar3);
    FUN_80100b74(param_1);
    return;
  }
  if (bVar1 < 3) {
    if (bVar1 == 1) goto LAB_800eb4d4;
    if (bVar1 != 0) {
      if (DAT_80346dd8 < 0xd) {
        DAT_80346dd8 = DAT_80346dd8 + 1;
        return;
      }
      FUN_80217cb0();
      DAT_80347450 = 0;
      FUN_800ff9fc();
      return;
    }
  }
  else {
    if (bVar1 == 0xff) goto LAB_800eb564;
    if (0xfe < bVar1) {
      return;
    }
    if (bVar1 < 0xfe) {
      return;
    }
  }
  FUN_8015ed90(param_1);
  DAT_80346dd8 = 0;
  *(undefined1 *)(param_1 + 0x19) = 1;
LAB_800eb4d4:
  iVar2 = FUN_8015e600(uVar3);
  if (iVar2 == 0) {
    FUN_801d77b8();
    if ((((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) ||
        ((*(uint *)(DAT_80311a60 + 8) & 0x1000) != 0)) || (iVar2 = FUN_801d1504(), iVar2 != 0)) {
      FUN_801cbbac(0x4024000000000000);
      FUN_80216d14(10);
      *(undefined1 *)(param_1 + 0x19) = 2;
      DAT_80346eb4 = 0;
    }
  }
  return;
}

/* 800eb58c FUN_800eb58c - 456 bytes, called from 6 places: FUN_800ce2b4, script_cmd_d9
 *   Uses: task_create, mem_alloc, memset_.
 *   Same function in the Dreamcast version: FUN_8c1b7a52.
 */
undefined4 FUN_800eb58c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 3) {
    if ((DAT_80346df4 != (undefined4 *)0x0) && (DAT_80305c78 != 0)) {
      DAT_80305cec = *(undefined2 *)((int)DAT_80346df4 + 10);
      *(undefined1 *)(DAT_80346df8 + 0x19) = 3;
      DAT_80305c78 = 0;
    }
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      DAT_80346df8 = task_create(DAT_803475a8,FUN_800eb754);
      uVar1 = mem_alloc(0x4d58);
      *(undefined4 *)(DAT_80346df8 + 0x24) = uVar1;
      memset_(*(undefined4 *)(DAT_80346df8 + 0x24),0,0x4d58);
      *(undefined1 *)(DAT_80346df8 + 0x19) = 0;
      DAT_80346df4 = *(undefined4 **)(DAT_80346df8 + 0x24);
      DAT_80346df0 = DAT_80346df4 + 4;
      *DAT_80346df4 = 0;
      DAT_80346de8 = 1;
    }
    else if (0 < param_1) {
      DAT_80346df8 = task_create(DAT_803475a8,FUN_800eb754);
      uVar1 = mem_alloc(0x4d58);
      *(undefined4 *)(DAT_80346df8 + 0x24) = uVar1;
      memset_(*(undefined4 *)(DAT_80346df8 + 0x24),0,0x4d58);
      *(undefined1 *)(DAT_80346df8 + 0x19) = 0;
      DAT_80346df4 = *(undefined4 **)(DAT_80346df8 + 0x24);
      DAT_80346df0 = DAT_80346df4 + 4;
      *DAT_80346df4 = 1;
      DAT_80346de8 = 1;
    }
  }
  else if (param_1 == 5) {
    FUN_801d89d4((double)(float)DAT_80346df4[0x733],(double)(float)DAT_80346df4[0x734],0,0,
                 0x4069000000000000,0xc06c000000000000,0,0,DAT_80346df4 + 0x726,10,0);
  }
  else if (param_1 < 5) {
    FUN_801d89d4((double)(float)DAT_80346df4[0x733],(double)(float)DAT_80346df4[0x734],0,0,0,
                 0xc06c000000000000,0,0,DAT_80346df4 + 0x726,10,0);
  }
  return 0;
}

/* 800eb754 FUN_800eb754 - 440 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFree.
 */
void FUN_800eb754(void)

{
  byte bVar1;
  short sVar3;
  int iVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;

  sVar3 = 0;
  DAT_80346de8 = 0;
  bVar1 = *(byte *)(DAT_80346df8 + 0x19);
  if (bVar1 == 4) {
LAB_800eb8ec:
    *(byte *)(DAT_80346df8 + 0x18) = *(byte *)(DAT_80346df8 + 0x18) | 0x40;
  }
  else {
    if (bVar1 < 4) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          FUN_800ed360();
          sVar3 = FUN_800eb90c();
          if ((sVar3 != 2) && (sVar3 == 4)) {
            *(undefined1 *)(DAT_80346df8 + 0x19) = 3;
          }
          DAT_80346de8 = 1;
          return;
        }
        iVar5 = 0;
        iVar4 = 0;
        *(undefined2 *)(DAT_80346df4 + 10) = 0;
        for (; sVar3 < 8; sVar3 = sVar3 + 1) {
          iVar7 = 0;
          iVar6 = 0;
          for (sVar8 = 0; sVar8 < 9; sVar8 = sVar8 + 1) {
            iVar2 = DAT_80346df4 + iVar7 + 0x4c38;
            if (*(char *)(iVar5 + iVar2) != '\0') {
              *(undefined1 *)(iVar5 + iVar2) = 0;
              *(undefined2 *)(iVar5 + DAT_80346df4 + iVar7 + 0x4c3a) = 0;
              FUN_801d8ab4(0x3fe99999a0000000,0x3fe99999a0000000,
                           DAT_80346df4 + iVar4 + iVar6 + 0x2058,1,0);
            }
            iVar7 = iVar7 + 4;
            iVar6 = iVar6 + 0x50;
          }
          iVar5 = iVar5 + 0x24;
          iVar4 = iVar4 + 0x2d0;
        }
        if (DAT_80346dec != 0) {
          FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),1);
          memFree(DAT_80346dec);
          DAT_80346dec = 0;
        }
        DAT_80346de8 = 1;
        *(undefined1 *)(DAT_80346df8 + 0x19) = 4;
        return;
      }
    }
    else {
      if (bVar1 == 0xff) goto LAB_800eb8ec;
      if (0xfe < bVar1) {
        DAT_80346de8 = 0;
        return;
      }
      if (bVar1 < 0xfe) {
        DAT_80346de8 = 0;
        return;
      }
    }
    FUN_800ebd20();
    FUN_800ecc5c();
    *(undefined1 *)(DAT_80346df8 + 0x19) = 1;
    DAT_80346de8 = 1;
  }
  return;
}

/* 800eb90c FUN_800eb90c - 1044 bytes, called from 1 place: FUN_800eb754
 *   Text it uses: "Effect", "Crane"
 *   Same function in the Dreamcast version: FUN_8c1b5e78.
 */
undefined2 FUN_800eb90c(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;

  if (DAT_803475d8 == 1) {
    uVar6 = 4;
  }
  else {
    uVar6 = 2;
    DAT_80305c7a = FUN_800ec3ec(DAT_80347450);
    if (*(char *)(DAT_80346df8 + 0x19) != '\x02') {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
        if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
          if ((*(uint *)(DAT_80346df4 + 0x1c98) & 1) == 0) {
            if (*(short *)(DAT_80346df4 + 10) == 1) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) {
            sVar3 = FUN_800ec040();
            if (sVar3 == -1) {
              uVar6 = 3;
              *(undefined2 *)(DAT_80346df4 + 10) = 1;
              *(undefined1 *)(DAT_80346df8 + 0x19) = 2;
              FUN_80210450("Crane");
              *(undefined2 *)(DAT_80346df4 + 0xc) = 3;
            }
            else if (sVar3 != -2) {
              *(undefined2 *)(DAT_80346df4 + 10) = 1;
              *(undefined1 *)(DAT_80346df8 + 0x19) = 2;
              FUN_80210450("Crane");
              if (sVar3 == -1) {
                *(undefined2 *)(DAT_80346df4 + 0xc) = 3;
              }
              else {
                *(short *)(DAT_80346df4 + 0xc) = sVar3;
              }
            }
          }
        }
      }
      else if (DAT_80305c8c != 0) {
        iVar7 = DAT_80346df4;
        for (sVar3 = 0; sVar3 < 8; sVar3 = sVar3 + 1) {
          iVar4 = iVar7;
          for (sVar2 = 0; sVar2 < 9; sVar2 = sVar2 + 1) {
            if ((*(uint *)(iVar4 + 0x2058) & 1) != 0) {
              bVar1 = true;
              goto LAB_800eb9ec;
            }
            iVar4 = iVar4 + 0x50;
          }
          iVar7 = iVar7 + 0x2d0;
        }
        if (*(short *)(DAT_80346df4 + 0x1c94) < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
LAB_800eb9ec:
        if (!bVar1) {
          DAT_80346de0 = FUN_80217ff4(0xe,5,2);
          iVar7 = DAT_80346df4;
          (&DAT_80305c90)[DAT_80305c8e] = DAT_80305c7a;
          DAT_80305c8c = DAT_80305c8c - 1;
          DAT_80305c8e = DAT_80305c8e + 1;
          DAT_80310a46 = (undefined1)DAT_80305c8c;
          FUN_801d8ab4(0x3ff0000000000000,0,iVar7 + (uint)DAT_80305c8c * 0x50 + 0x1d38,0xf,0);
          FUN_800ec210();
          FUN_80210450("Effect");
        }
      }
    }
    FUN_801d8840(DAT_80346df4 + 0x1c98);
    FUN_801d8840(DAT_80346df4 + 0x1ce8);
    iVar7 = 0;
    for (sVar3 = 0; sVar3 < 10; sVar3 = sVar3 + 1) {
      FUN_801d8840(DAT_80346df4 + iVar7 + 0x1d38);
      iVar7 = iVar7 + 0x50;
    }
    iVar7 = 0;
    for (sVar3 = 0; sVar3 < 8; sVar3 = sVar3 + 1) {
      iVar4 = 0;
      for (sVar2 = 0; sVar2 < 9; sVar2 = sVar2 + 1) {
        FUN_801d8840(DAT_80346df4 + iVar7 + iVar4 + 0x2058);
        iVar4 = iVar4 + 0x50;
      }
      iVar7 = iVar7 + 0x2d0;
    }
    iVar7 = 0;
    for (sVar3 = 0; sVar3 < 8; sVar3 = sVar3 + 1) {
      iVar4 = 0;
      for (sVar2 = 0; sVar2 < 9; sVar2 = sVar2 + 1) {
        iVar5 = iVar7 + DAT_80346df4 + iVar4;
        if (*(short *)(iVar5 + 0x4c3a) == 0) {
          *(undefined1 *)(iVar5 + 0x4c38) = 0;
          *(undefined2 *)(iVar7 + DAT_80346df4 + iVar4 + 0x4c3a) = 0;
        }
        else {
          *(short *)(iVar5 + 0x4c3a) = *(short *)(iVar5 + 0x4c3a) + -1;
        }
        iVar4 = iVar4 + 4;
      }
      iVar7 = iVar7 + 0x24;
    }
    DAT_80305c80 = *(undefined4 *)(DAT_80347450 + 0x40);
    FUN_800ec488();
    if (0 < *(short *)(DAT_80346df4 + 0x1c94)) {
      *(short *)(DAT_80346df4 + 0x1c94) = *(short *)(DAT_80346df4 + 0x1c94) + -1;
    }
    sVar3 = *(short *)(DAT_80346df4 + 0x1c96);
    if (-1 < sVar3) {
      if (sVar3 == 0) {
        *(undefined2 *)(DAT_80346df4 + 0x1c96) = 0xffff;
        DAT_80346de4 = FUN_80217ff4(0xe,5,3);
      }
      else {
        *(short *)(DAT_80346df4 + 0x1c96) = sVar3 + -1;
      }
    }
  }
  return uVar6;
}

/* 800ebd20 FUN_800ebd20 - 800 bytes, called from 1 place: FUN_800eb754
 *   Text it uses: "/field/sonar.mld"
 *   Uses: memset_.
 */
void FUN_800ebd20(void)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  undefined2 *puVar4;
  short *psVar5;
  undefined2 *puVar6;
  short sVar7;
  short sVar8;

  DAT_80346dec = FUN_801db244("/field/sonar.mld");
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20));
  if (*DAT_80346df4 == 0) {
    memset_(&DAT_80305c78,0,0x78);
    psVar5 = &DAT_802e3db0;
    sVar7 = 0;
    puVar6 = &DAT_80305c78;
    while( true ) {
      uVar2 = DAT_80310c08;
      if (7 < sVar7) break;
      psVar3 = psVar5;
      puVar4 = puVar6;
      for (sVar8 = 0; sVar8 < 9; sVar8 = sVar8 + 1) {
        uVar2 = (uint)*psVar3;
        if ((uVar2 != 0xffffffff) &&
           (uVar2 = 1 << (uVar2 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar2 >> 3 & 0x1ffffffc)),
           (int)(-uVar2 | uVar2) < 0)) {
          *(byte *)(puVar4 + 0x16) = *(byte *)(puVar4 + 0x16) | 1;
        }
        psVar3 = psVar3 + 1;
        puVar4 = (undefined2 *)((int)puVar4 + 1);
      }
      psVar5 = psVar5 + 9;
      puVar6 = (undefined2 *)((int)puVar6 + 9);
      sVar7 = sVar7 + 1;
    }
    DAT_80305c8c = (short)DAT_80310a46;
    if ((DAT_80310c08 >> 0x19 & 1) == 0) {
      DAT_802e3d44 = 0;
    }
    else {
      DAT_802e3d44 = 1;
      iVar1 = DAT_802e3d4c + DAT_802e3d48 * 9;
      *(byte *)((int)&DAT_80305c78 + iVar1 + 0x2c) =
           *(byte *)((int)&DAT_80305c78 + iVar1 + 0x2c) | 0x41;
    }
    if ((uVar2 & 0x4000000) == 0) {
      DAT_802e3d50 = 0;
    }
    else {
      DAT_802e3d50 = 1;
      iVar1 = DAT_802e3d58 + DAT_802e3d54 * 9;
      *(byte *)((int)&DAT_80305c78 + iVar1 + 0x2c) =
           *(byte *)((int)&DAT_80305c78 + iVar1 + 0x2c) | 0x41;
    }
    if ((uVar2 & 0x8000000) == 0) {
      DAT_802e3d5c = 0;
    }
    else {
      DAT_802e3d5c = 1;
      iVar1 = DAT_802e3d64 + DAT_802e3d60 * 9;
      *(byte *)((int)&DAT_80305c78 + iVar1 + 0x2c) =
           *(byte *)((int)&DAT_80305c78 + iVar1 + 0x2c) | 0x41;
    }
    FUN_801d89d4(0x4069000000000000,0xc06c000000000000,0,0,0,0xc06c000000000000,0,0,
                 DAT_80346df4 + 0x726,0xf,0);
  }
  else if (*DAT_80346df4 == 1) {
    FUN_801d89d4(0x4069000000000000,0xc06c000000000000,0,0,0,0xc06c000000000000,0,0,
                 DAT_80346df4 + 0x726,0xf,0);
  }
  *DAT_80346df4 = 2;
  *(undefined2 *)(DAT_80346df4 + 2) = 0;
  *(undefined2 *)((int)DAT_80346df4 + 10) = DAT_80305cec;
  *(undefined2 *)(DAT_80346df4 + 3) = 0xffff;
  *(undefined2 *)((int)DAT_80346df4 + 0x1c96) = 0xffff;
  FUN_801d8ab4(0x3ff0000000000000,0x3fd0000000000000,DAT_80346df4 + 0x73a,0xf,0);
  DAT_80346df4[0x73a] = DAT_80346df4[0x73a] | 2;
  DAT_80346df4[0x73a] = DAT_80346df4[0x73a] | 4;
  memset_(DAT_80346df4 + 0x130e,0,0x120);
  DAT_80305c78 = 1;
  return;
}

/* 800ec040 FUN_800ec040 - 464 bytes, called from 1 place: FUN_800eb90c */
int FUN_800ec040(void)

{
  uint uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;

  psVar2 = &DAT_802e3d44;
  iVar8 = -1;
  iVar3 = (int)DAT_80305c7c;
  iVar5 = (int)DAT_80305c7e;
  for (iVar6 = 0; sVar7 = (short)iVar6, sVar7 < 3; iVar6 = iVar6 + 1) {
    if (((iVar3 == *(int *)(psVar2 + 2)) && (iVar5 == *(int *)(psVar2 + 4))) && (*psVar2 == 0)) {
      *psVar2 = 1;
      iVar8 = iVar6;
      if (sVar7 == 1) {
        DAT_80310c08 = DAT_80310c08 | 0x4000000;
      }
      else if (sVar7 < 1) {
        if (-1 < sVar7) {
          DAT_80310c08 = DAT_80310c08 | 0x2000000;
        }
      }
      else if (sVar7 < 3) {
        DAT_80310c08 = DAT_80310c08 | 0x8000000;
      }
    }
    psVar2 = psVar2 + 6;
  }
  iVar3 = (int)DAT_80305c7c;
  iVar5 = (int)DAT_80305c7e;
  if ((short)((ushort)(0x80 - (uint)(byte)(&DAT_802e3d68)[iVar3 * 9 + iVar5] >> 0x10) |
             (ushort)((byte)(&DAT_802e3d68)[iVar3 * 9 + iVar5] - 0x80 >> 0x10)) < 0) {
    if ((&DAT_80305ca4)[iVar3 * 9 + iVar5] == 0) {
      FUN_800ed530(iVar3,iVar5,1,1);
    }
    else if (((&DAT_80305ca4)[iVar3 * 9 + iVar5] & 1) == 0) {
      FUN_800ed530(iVar3,iVar5,2,1);
    }
  }
  else {
    iVar8 = -2;
  }
  uVar1 = (uint)(short)(&DAT_802e3db0)[(int)DAT_80305c7e + DAT_80305c7c * 9];
  if (((uVar1 != 0xffffffff) && (0x685 < (int)uVar1)) && ((int)uVar1 < 0x6bc)) {
    uVar4 = uVar1 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar4) =
         *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar1 & 0x1f);
  }
  return iVar8;
}

/* 800ec210 FUN_800ec210 - 476 bytes, called from 1 place: FUN_800eb90c */
void FUN_800ec210(void)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;

  bVar2 = false;
  for (sVar5 = 0; sVar5 < 3; sVar5 = sVar5 + 1) {
    iVar8 = (int)(short)(DAT_80305c7c + sVar5 + -1);
    if ((-1 < iVar8) && (iVar8 < 8)) {
      for (sVar6 = 0; sVar6 < 3; sVar6 = sVar6 + 1) {
        psVar4 = &DAT_802e3d44;
        sVar1 = DAT_80305c7e + sVar6;
        for (sVar7 = 0; sVar7 < 3; sVar7 = sVar7 + 1) {
          if (((iVar8 == *(int *)(psVar4 + 2)) && ((int)(short)(sVar1 + -1) == *(int *)(psVar4 + 4))
              ) && (*psVar4 == 0)) {
            bVar2 = true;
            *(undefined2 *)(DAT_80346df4 + 0x1c96) = 0x5b;
          }
          psVar4 = psVar4 + 6;
        }
      }
    }
  }
  for (sVar5 = 0; sVar5 < 3; sVar5 = sVar5 + 1) {
    iVar8 = (int)(short)(DAT_80305c7c + sVar5 + -1);
    if ((-1 < iVar8) && (iVar8 < 8)) {
      for (sVar6 = 0; sVar6 < 3; sVar6 = sVar6 + 1) {
        iVar3 = (int)(short)(DAT_80305c7e + sVar6 + -1);
        if (-1 < iVar3) {
          if (iVar3 < 9) {
            if (((&DAT_80305ca4)[iVar8 * 9 + iVar3] & 3) == 0) {
              if (((&DAT_80305ca4)[iVar8 * 9 + iVar3] & 4) == 0) {
                if (bVar2) {
                  FUN_800ed530(iVar8,iVar3,8,0x5b);
                }
                else {
                  FUN_800ed530(iVar8,iVar3,4,0x5b);
                }
              }
              else {
                FUN_800ed530(iVar8,iVar3,4,0x5b);
              }
            }
            else {
              FUN_800ed530(iVar8,iVar3,2,0x5b);
            }
          }
        }
      }
    }
  }
  *(undefined2 *)(DAT_80346df4 + 0x1c94) = 0x5b;
  return;
}

/* 800ec3ec FUN_800ec3ec - 156 bytes, called from 1 place: FUN_800eb90c */
int FUN_800ec3ec(int param_1)

{
  float *pfVar1;
  short sVar2;

  DAT_80305c7e = 0;
  DAT_80305c7c = 0;
  sVar2 = 0;
  for (pfVar1 = (float *)&DAT_802e3cb0; (sVar2 < 7 && (*(float *)(param_1 + 0x38) <= *pfVar1));
      pfVar1 = pfVar1 + 1) {
    DAT_80305c7c = DAT_80305c7c + 1;
    sVar2 = sVar2 + 1;
  }
  sVar2 = 0;
  for (pfVar1 = (float *)&DAT_802e3cd0; (sVar2 < 8 && (*(float *)(param_1 + 0x40) <= *pfVar1));
      pfVar1 = pfVar1 + 1) {
    DAT_80305c7e = DAT_80305c7e + 1;
    sVar2 = sVar2 + 1;
  }
  return (int)(short)(DAT_80305c7c + DAT_80305c7e * 8);
}

/* 800ec488 FUN_800ec488 - 2004 bytes, called from 1 place: FUN_800eb90c */
void FUN_800ec488(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  short sVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;

  iVar3 = DAT_80346df0;
  FUN_801d7a08((double)(*(float *)(DAT_80346df4 + 0x1ccc) + 448.0),
               (double)(*(float *)(DAT_80346df4 + 0x1cd0) + 256.0),DAT_80346df0);
  FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar3);
  if (DAT_80305c8c == 0) {
    *(undefined4 *)(DAT_80346df0 + 0x400) = 0xffff0000;
  }
  iVar3 = DAT_80346df0 + 0x3dc;
  FUN_801d7a08((double)(*(float *)(DAT_80346df4 + 0x1ccc) + 485.0),
               (double)(*(float *)(DAT_80346df4 + 0x1cd0) + 434.0),iVar3);
  FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar3);
  iVar3 = 0;
  iVar7 = 0;
  uVar9 = 0x20b;
  for (sVar10 = 0; sVar10 < 10; sVar10 = sVar10 + 1) {
    *(undefined4 *)(DAT_80346df0 + iVar7 + 0x444) = *(undefined4 *)(DAT_80346df4 + iVar3 + 0x1d6c);
    iVar11 = DAT_80346df0 + iVar7 + 0x428;
    FUN_801d7a08((double)((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) -
                                 4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1ccc)),
                 (double)(*(float *)(DAT_80346df4 + 0x1cd0) + 437.0),iVar11);
    FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar11);
    iVar3 = iVar3 + 0x50;
    iVar7 = iVar7 + 0x4c;
    uVar9 = uVar9 + 8;
  }
  puVar8 = &DAT_80305c78;
  iVar3 = 0;
  puVar5 = &DAT_80305c78;
  for (sVar10 = 0; sVar10 < 10; sVar10 = sVar10 + 1) {
    if ((int)sVar10 < (int)(uint)DAT_80305c8e) {
      *(undefined2 *)(DAT_80346df0 + iVar3 + 0xe4) = 1;
      *(float *)(DAT_80346df0 + iVar3 + 0x128) =
           (float)((double)CONCAT44(0x43300000,((ushort)puVar5[0xc] & 7) * 0x12 + 0x1c8 ^ 0x80000000
                                   ) - 4503601774854144.0);
      *(float *)(DAT_80346df0 + iVar3 + 300) =
           (float)((double)CONCAT44(0x43300000,
                                    (uint)((ushort)puVar5[0xc] >> 3) * 0x12 + 0xfa ^ 0x80000000) -
                  4503601774854144.0);
    }
    iVar7 = DAT_80346df0 + iVar3 + 0xe4;
    *(float *)(iVar7 + 0x44) = *(float *)(iVar7 + 0x44) + *(float *)(DAT_80346df4 + 0x1ccc);
    *(float *)(iVar7 + 0x48) = *(float *)(iVar7 + 0x48) + *(float *)(DAT_80346df4 + 0x1cd0);
    FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20));
    iVar3 = iVar3 + 0x4c;
    puVar5 = puVar5 + 1;
  }
  pcVar4 = &DAT_802e3d68;
  uVar9 = 0x1dc;
  iVar11 = 0;
  iVar7 = 0;
  iVar3 = 0;
  for (sVar10 = 0; sVar10 < 8; sVar10 = sVar10 + 1) {
    iVar15 = 0;
    iVar14 = 0;
    iVar12 = 0;
    uVar13 = 0x10e;
    puVar5 = puVar8;
    pcVar16 = pcVar4;
    for (sVar6 = 0; sVar6 < 9; sVar6 = sVar6 + 1) {
      if (*pcVar16 != -0x80) {
        bVar1 = *(byte *)(puVar5 + 0x16);
        iVar17 = DAT_80346df0 + iVar11 + iVar15 + 0x720;
        if (bVar1 == 0) {
          bVar2 = false;
        }
        else {
          if ((bVar1 & 2) == 0) {
            if ((bVar1 & 1) == 0) {
              if ((bVar1 & 4) == 0) {
                FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d04 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d06 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d08 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d0a ^ 0x80000000) -
                                            4503601774854144.0),iVar17);
              }
              else {
                FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d0c ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d0e ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d10 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d12 ^ 0x80000000) -
                                            4503601774854144.0),iVar17);
              }
            }
            else {
              FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d24 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d26 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d28 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d2a ^ 0x80000000) -
                                          4503601774854144.0),iVar17);
            }
          }
          else {
            FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d1c ^ 0x80000000)
                                        - 4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d1e ^ 0x80000000)
                                        - 4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d20 ^ 0x80000000)
                                        - 4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d22 ^ 0x80000000)
                                        - 4503601774854144.0),iVar17);
          }
          if ((bVar1 & 0x40) != 0) {
            *(undefined4 *)(iVar17 + 0x24) = 0xffff0000;
          }
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined4 *)(iVar11 + DAT_80346df0 + iVar15 + 0x73c) =
               *(undefined4 *)(iVar7 + DAT_80346df4 + iVar14 + 0x208c);
          iVar17 = DAT_80346df0 + iVar11 + iVar15 + 0x720;
          FUN_801d7a08((double)((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) -
                                       4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1ccc)),
                       (double)((float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) -
                                       4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1cd0)),
                       iVar17);
          FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar17);
        }
        if (*(char *)(iVar3 + DAT_80346df4 + iVar12 + 0x4c38) != '\0') {
          iVar17 = DAT_80346df4 + iVar11 + iVar15 + 0x36d8;
          FUN_801d7a08((double)((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) -
                                       4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1ccc)),
                       (double)((float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) -
                                       4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1cd0)),
                       iVar17);
          FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar17);
        }
      }
      pcVar16 = pcVar16 + 1;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      iVar15 = iVar15 + 0x4c;
      iVar14 = iVar14 + 0x50;
      uVar13 = uVar13 + 0x12;
      iVar12 = iVar12 + 4;
    }
    pcVar4 = pcVar4 + 9;
    puVar8 = (undefined2 *)((int)puVar8 + 9);
    iVar11 = iVar11 + 0x2ac;
    iVar7 = iVar7 + 0x2d0;
    uVar9 = uVar9 + 0x12;
    iVar3 = iVar3 + 0x24;
  }
  iVar7 = *(int *)(DAT_80347450 + 0x48);
  iVar3 = iVar7 / 0xffff + (iVar7 >> 0x1f);
  *(float *)(DAT_80346df0 + 0x58) =
       (float)((double)CONCAT44(0x43300000,
                                0xffffU - (iVar7 + (iVar3 - (iVar3 >> 0x1f)) * -0xffff) ^ 0x80000000
                               ) - 4503601774854144.0);
  iVar3 = DAT_80346df0 + 0x4c;
  FUN_801d7a08((double)((float)((double)CONCAT44(0x43300000,
                                                 DAT_80305c7c * 0x12 + 0x1dcU ^ 0x80000000) -
                               4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1ccc)),
               (double)((float)((double)CONCAT44(0x43300000,
                                                 DAT_80305c7e * 0x12 + 0x10eU ^ 0x80000000) -
                               4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1cd0)),iVar3);
  FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar3);
  *(undefined4 *)(DAT_80346df0 + 0xb4) = *(undefined4 *)(DAT_80346df4 + 0x1d1c);
  iVar3 = DAT_80346df0 + 0x98;
  FUN_801d7a08((double)((float)((double)CONCAT44(0x43300000,
                                                 DAT_80305c7c * 0x12 + 0x1c8U ^ 0x80000000) -
                               4503601774854144.0) + *(float *)(DAT_80346df4 + 0x1ccc)),
               (double)((float)((double)CONCAT44(0x43300000,DAT_80305c7e * 0x12 + 0xfaU ^ 0x80000000
                                                ) - 4503601774854144.0) +
                       *(float *)(DAT_80346df4 + 0x1cd0)),iVar3);
  FUN_801d7a90(*(undefined4 *)(*(int *)(DAT_80346dec + 4) + 0x20),iVar3);
  return;
}

/* 800ecc5c FUN_800ecc5c - 1796 bytes, called from 1 place: FUN_800eb754 */
void FUN_800ecc5c(void)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;

  dVar9 = -8.0;
  FUN_801d7a28(0xc020000000000000,
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d34 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d36 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d38 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d3a ^ 0x80000000) -
                              4503601774854144.0),0x407c000000000000,0x4070000000000000,DAT_80346df0
              );
  *(undefined4 *)(DAT_80346df0 + 0x1c) = 0x3f4ccccd;
  iVar7 = 0;
  for (sVar1 = 0; sVar1 < 8; sVar1 = sVar1 + 1) {
    iVar5 = 0;
    for (sVar2 = 0; sVar2 < 9; sVar2 = sVar2 + 1) {
      dVar9 = (double)(float)(dVar9 + 0.019999999552965164);
      FUN_801d7a28(dVar9,(double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d0c ^ 0x80000000)
                                        - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d0e ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d10 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d12 ^ 0x80000000) -
                                  4503601774854144.0),0x407dc00000000000,0x4070e00000000000,
                   DAT_80346df4 + iVar7 + iVar5 + 0x36d8);
      iVar6 = DAT_80346df4 + iVar5;
      iVar5 = iVar5 + 0x4c;
      *(undefined4 *)(iVar7 + iVar6 + 0x36f4) = 0;
    }
    iVar7 = iVar7 + 0x2ac;
  }
  iVar5 = 0;
  iVar7 = 0;
  for (sVar1 = 0; sVar1 < 8; sVar1 = sVar1 + 1) {
    iVar6 = 0;
    iVar8 = 0;
    for (sVar2 = 0; sVar2 < 9; sVar2 = sVar2 + 1) {
      dVar9 = (double)(float)(dVar9 + 0.019999999552965164);
      FUN_801d7a28(dVar9,(double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d0c ^ 0x80000000)
                                        - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d0e ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d10 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d12 ^ 0x80000000) -
                                  4503601774854144.0),0x407dc00000000000,0x4070e00000000000,
                   DAT_80346df0 + iVar5 + iVar6 + 0x720);
      FUN_801d8ab4(0x3fe99999a0000000,0x3fe99999a0000000,DAT_80346df4 + iVar7 + iVar8 + 0x2058,1,0);
      iVar6 = iVar6 + 0x4c;
      iVar8 = iVar8 + 0x50;
    }
    iVar5 = iVar5 + 0x2ac;
    iVar7 = iVar7 + 0x2d0;
  }
  sVar1 = 0;
  iVar7 = 0;
  while( true ) {
    if (9 < sVar1) break;
    dVar9 = (double)(float)(dVar9 + 0.019999999552965164);
    FUN_801d7a28(dVar9,(double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3cfc ^ 0x80000000) -
                                      4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3cfe ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d00 ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d02 ^ 0x80000000) -
                                4503601774854144.0),0x407da00000000000,0x4070c00000000000,
                 DAT_80346df0 + iVar7 + 0xe4);
    iVar5 = iVar7 + 0x100;
    *(undefined2 *)(DAT_80346df0 + iVar7 + 0xe4) = 0;
    iVar7 = iVar7 + 0x4c;
    sVar1 = sVar1 + 1;
    *(undefined4 *)(DAT_80346df0 + iVar5) = 0x3f4ccccd;
  }
  FUN_801d7a28((double)(float)(dVar9 + 0.019999999552965164),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3cf4 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3cf6 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3cf8 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3cfa ^ 0x80000000) -
                              4503601774854144.0),0x407da00000000000,0x4070c00000000000,
               DAT_80346df0 + 0x98);
  *(undefined4 *)(DAT_80346df0 + 0xb4) = 0x3f4ccccd;
  dVar9 = (double)(float)((double)(float)(dVar9 + 0.019999999552965164) + 0.019999999552965164);
  FUN_801d7a28(dVar9,(double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d3c ^ 0x80000000) -
                                    4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d3e ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d40 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d42 ^ 0x80000000) -
                              4503601774854144.0),0x407e500000000000,0x407b200000000000,
               DAT_80346df0 + 0x3dc);
  sVar1 = 0;
  puVar3 = &DAT_802e3e40;
  iVar6 = 0;
  iVar7 = 0;
  uVar4 = 0x253;
  iVar5 = 0x2ac;
  for (sVar2 = 9; -1 < sVar2; sVar2 = sVar2 + -1) {
    dVar9 = (double)(float)(dVar9 + 0.019999999552965164);
    FUN_801d7a28(dVar9,(double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d2c ^ 0x80000000) -
                                      4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d2e ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d30 ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d32 ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                4503601774854144.0),0x407b500000000000,DAT_80346df0 + iVar6 + 0x428)
    ;
    *(undefined2 *)(DAT_80346df0 + iVar5 + 0xe4) = 0;
    *(undefined4 *)(DAT_80346df0 + iVar5 + 0x100) = 0x3f4ccccd;
    *(undefined4 *)(DAT_80346df0 + iVar6 + 0x44c) = *puVar3;
    if ((int)sVar1 < (int)(uint)DAT_80305c8c) {
      FUN_801d8ab4(0x3ff0000000000000,0x3ff0000000000000,DAT_80346df4 + iVar7 + 0x1d38,1,0);
    }
    else {
      FUN_801d8ab4(0,0,DAT_80346df4 + iVar7 + 0x1d38,1,0);
    }
    uVar4 = uVar4 - 8;
    iVar5 = iVar5 + -0x4c;
    iVar6 = iVar6 + 0x4c;
    puVar3 = puVar3 + 1;
    iVar7 = iVar7 + 0x50;
    sVar1 = sVar1 + 1;
  }
  FUN_801d7a28(0xc008000000000000,
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d14 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d16 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d18 ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d1a ^ 0x80000000) -
                              4503601774854144.0),0x407dc00000000000,0x4070e00000000000,
               DAT_80346df0 + 0x4c);
  *(undefined4 *)(DAT_80346df0 + 0x68) = 0x3f4ccccd;
  return;
}

/* 800ed360 FUN_800ed360 - 464 bytes, called from 1 place: FUN_800eb754
 *   Text it uses: "Fship", "Item1", "Item2", "Hazure"
 *   Same function in the Dreamcast version: FUN_8c1b5f08.
 */
void FUN_800ed360(void)

{
  short sVar1;
  int iVar2;

  if ((*(short *)(DAT_80346df4 + 10) != 0) && ((DAT_80310c08 & 0x80000000) == 0)) {
    sVar1 = *(short *)(DAT_80346df4 + 0xc);
    if (sVar1 == 2) {
      FUN_80210450("Item2");
      *(undefined2 *)(DAT_80346df4 + 0xc) = 0xffff;
      iVar2 = (int)DAT_80305c7e + DAT_80305c7c * 9;
      *(byte *)((int)&DAT_80305c78 + iVar2 + 0x2c) =
           *(byte *)((int)&DAT_80305c78 + iVar2 + 0x2c) | 0x40;
    }
    else {
      if (sVar1 < 2) {
        if (sVar1 == 0) {
          FUN_80210450("Fship");
          if ((DAT_80346df4 != 0) && (DAT_80305c78 != 0)) {
            DAT_80305cec = *(undefined2 *)(DAT_80346df4 + 10);
            *(undefined1 *)(DAT_80346df8 + 0x19) = 3;
            DAT_80305c78 = 0;
          }
          *(undefined2 *)(DAT_80346df4 + 0xc) = 0xffff;
          iVar2 = (int)DAT_80305c7e + DAT_80305c7c * 9;
          *(byte *)((int)&DAT_80305c78 + iVar2 + 0x2c) =
               *(byte *)((int)&DAT_80305c78 + iVar2 + 0x2c) | 0x40;
          return;
        }
        if (-1 < sVar1) {
          FUN_80210450("Item1");
          *(undefined2 *)(DAT_80346df4 + 0xc) = 0xffff;
          iVar2 = (int)DAT_80305c7e + DAT_80305c7c * 9;
          *(byte *)((int)&DAT_80305c78 + iVar2 + 0x2c) =
               *(byte *)((int)&DAT_80305c78 + iVar2 + 0x2c) | 0x40;
          return;
        }
      }
      else if (sVar1 < 4) {
        FUN_80210450("Hazure");
        if ((DAT_80346df4 != 0) && (DAT_80305c78 != 0)) {
          DAT_80305cec = *(undefined2 *)(DAT_80346df4 + 10);
          *(undefined1 *)(DAT_80346df8 + 0x19) = 3;
          DAT_80305c78 = 0;
        }
        *(undefined2 *)(DAT_80346df4 + 0xc) = 0xffff;
        return;
      }
      *(undefined2 *)(DAT_80346df4 + 10) = 0;
      *(undefined1 *)(DAT_80346df8 + 0x19) = 1;
    }
  }
  return;
}

/* 800ed530 FUN_800ed530 - 916 bytes, called from 6 places: FUN_800ec040, FUN_800ec210 */
void FUN_800ed530(short param_1,short param_2,byte param_3,short param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (((param_3 & 4) == 0) || (((&DAT_80305ca4)[param_1 * 9 + (int)param_2] & 4) == 0)) {
    if (((param_3 & 8) == 0) || (((&DAT_80305ca4)[param_1 * 9 + (int)param_2] & 8) == 0)) {
      if (((param_3 & 2) == 0) || (((&DAT_80305ca4)[param_1 * 9 + (int)param_2] & 2) == 0)) {
        iVar5 = (int)param_1;
        iVar6 = (int)param_2;
        iVar3 = iVar6 * 4;
        iVar4 = iVar5 * 0x24;
        pbVar1 = &DAT_80305ca4 + iVar5 * 9 + iVar6;
        *(byte *)(DAT_80346df4 + iVar4 + iVar3 + 0x4c38) = *pbVar1;
        *(short *)(DAT_80346df4 + iVar4 + iVar3 + 0x4c3a) = param_4 + 0x10;
        iVar7 = DAT_80346df4 + iVar5 * 0x2ac + iVar6 * 0x4c + 0x36d8;
        bVar2 = *(byte *)(DAT_80346df4 + iVar4 + iVar3 + 0x4c38);
        if (bVar2 != 0) {
          if ((bVar2 & 2) == 0) {
            if ((bVar2 & 1) == 0) {
              if ((bVar2 & 4) == 0) {
                FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d04 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d06 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d08 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d0a ^ 0x80000000) -
                                            4503601774854144.0),iVar7);
              }
              else {
                FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d0c ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d0e ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d10 ^ 0x80000000) -
                                            4503601774854144.0),
                             (double)(float)((double)CONCAT44(0x43300000,
                                                              (int)DAT_802e3d12 ^ 0x80000000) -
                                            4503601774854144.0),iVar7);
              }
            }
            else {
              FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d24 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d26 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d28 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,
                                                            (int)DAT_802e3d2a ^ 0x80000000) -
                                          4503601774854144.0),iVar7);
            }
          }
          else {
            FUN_801d7a14((double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d1c ^ 0x80000000)
                                        - 4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d1e ^ 0x80000000)
                                        - 4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d20 ^ 0x80000000)
                                        - 4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)DAT_802e3d22 ^ 0x80000000)
                                        - 4503601774854144.0),iVar7);
          }
          if ((bVar2 & 0x40) != 0) {
            *(undefined4 *)(iVar7 + 0x24) = 0xffff0000;
          }
        }
        *(undefined4 *)(DAT_80346df4 + iVar5 * 0x2ac + iVar6 * 0x4c + 0x36f4) = 0x3f4ccccd;
        iVar3 = DAT_80346df4;
        *pbVar1 = *pbVar1 | param_3;
        FUN_801d8ab4(0,iVar3 + iVar5 * 0x2d0 + iVar6 * 0x50 + 0x2058,0x10,param_4);
      }
    }
  }
  return;
}

/* 800ed8c4 FUN_800ed8c4 - 480 bytes, called from 1 place: FUN_801a686c
 *   Text it uses: "<=>?@ABCDEFGJIH", "@ABCDEFGJIH", "DEFGJIH"
 *   Same function in the Dreamcast version: FUN_8c1bb31c.
 */
int FUN_800ed8c4(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char local_28 [16];
  undefined8 local_18;
  undefined8 local_10;

  builtin_strncpy(local_28,"<=>?@ABCDEFGJIH",0xf);
  if (DAT_80310a4c == '\x01') {
    fVar2 = 28.0;
    fVar3 = 292.0;
    fVar4 = 308.0;
LAB_800ed96c:
    fVar1 = *(float *)(DAT_80347450 + 0x40);
    if (((DAT_80310a4c == '\x02') && (fVar1 < -4800.0)) && (-7200.0 < fVar1)) {
      fVar1 = fVar1 + 7200.0 + 7200.0;
    }
    uVar5 = (uint)((fVar3 - (*(float *)(DAT_80347450 + 0x38) / fVar2 - 16.0)) - 8.0);
    uVar7 = (uint)((fVar4 - (fVar1 / fVar2 - 16.0)) - 16.0);
    if (DAT_80310a4c == '\x02') {
      if ((int)uVar5 < 0x24) {
        uVar5 = 0x24;
      }
      else if (0x1e4 < (int)uVar5) {
        uVar5 = 0x1e4;
      }
      if ((int)uVar7 < 0x34) {
        uVar7 = 0x34;
      }
      else if (0x1b4 < (int)uVar7) {
        uVar7 = 0x1b4;
      }
    }
    local_10 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
    local_18 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
    iVar6 = FUN_800edaa4((double)(float)(local_10 - 4503601774854144.0),
                         (double)(float)(local_18 - 4503601774854144.0));
    if ((iVar6 < 0) || (0xf < iVar6)) {
      iVar6 = -1;
    }
    else if (iVar6 == 0xf) {
      iVar6 = (int)local_28[0xc];
    }
    else {
      iVar6 = (int)local_28[iVar6];
    }
  }
  else {
    if (DAT_80310a4c < '\x01') {
      if (-1 < DAT_80310a4c) {
        fVar2 = 18.0;
        fVar3 = 228.0;
        fVar4 = 372.0;
        goto LAB_800ed96c;
      }
    }
    else if (DAT_80310a4c < '\x03') {
      fVar2 = 37.0;
      fVar3 = 260.0;
      fVar4 = 308.0;
      goto LAB_800ed96c;
    }
    iVar6 = -1;
  }
  return iVar6;
}

/* 800edaa4 FUN_800edaa4 - 204 bytes, called from 1 place: FUN_800ed8c4 */
char FUN_800edaa4(double param_1,double param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if (param_1 <= 0.0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)((float)(param_1 - 36.0) * 0.0625);
  }
  if (param_2 <= 0.0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)((float)(param_2 - 53.0) * 0.0625);
  }
  if (0x1b < iVar2) {
    iVar2 = 0x1b;
  }
  if (0x17 < iVar3) {
    iVar3 = 0x17;
  }
  cVar1 = *(char *)(param_3 + param_4 * 0x2a0 + iVar3 * 0x1c + iVar2);
  if (DAT_80310a22 < '\x0e') {
    if (cVar1 == '\a') {
      cVar1 = '\0';
    }
  }
  else if (cVar1 == '\v') {
    cVar1 = '\a';
  }
  return cVar1;
}

/* 800edb70 FUN_800edb70 - 968 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/field/hrs_wmap.mll"
 *   Uses: mem_alloc, memFree.
 */
void FUN_800edb70(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;

  bVar2 = false;
  bVar1 = *(byte *)(DAT_80346e18 + 0x19);
  if (bVar1 == 4) {
    bVar2 = true;
    if (DAT_80347508 != 1) {
      *(undefined1 *)(DAT_80346e18 + 0x19) = 5;
    }
    goto LAB_800edf08;
  }
  if (bVar1 < 4) {
    if (bVar1 == 1) {
      bVar2 = true;
      if (DAT_80347508 != 1) {
        *(undefined1 *)(DAT_80346e18 + 0x19) = 2;
      }
      goto LAB_800edf08;
    }
    if (bVar1 != 0) {
      if (bVar1 < 3) {
        bVar2 = true;
        iVar4 = FUN_800ee450();
        if (iVar4 != -1) {
          *(undefined1 *)(DAT_80346e18 + 0x19) = 3;
        }
      }
      else {
        bVar2 = true;
        FUN_801cbbac(0x4034000000000000);
        *(undefined1 *)(DAT_80346e18 + 0x19) = 4;
      }
      goto LAB_800edf08;
    }
  }
  else if (bVar1 != 0xfe) {
    if ((0xfd < bVar1) || (bVar1 < 6)) {
      if (*(int *)(DAT_80346e14 + 0xdf0) != 0) {
        memFree();
        *(undefined4 *)(DAT_80346e14 + 0xdf0) = 0;
      }
      if (*(int *)(DAT_80346e14 + 0xdf4) != 0) {
        memFree();
        *(undefined4 *)(DAT_80346e14 + 0xdf4) = 0;
      }
      if (*(int *)(DAT_80346e14 + 0xdf8) != 0) {
        memFree();
        *(undefined4 *)(DAT_80346e14 + 0xdf8) = 0;
      }
      if (*(int *)(DAT_80346e14 + 0xdec) != 0) {
        memFree();
        *(undefined4 *)(DAT_80346e14 + 0xdec) = 0;
      }
      if (DAT_80346e10 != 0) {
        FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80346e10 + 4) + 0x20),1);
        memFree(DAT_80346e10);
        DAT_80346e10 = 0;
      }
      if (DAT_80346e0c != 0) {
        DAT_80346e0c = 0;
      }
      FUN_800eeca8(1);
      FUN_801d668c();
      DAT_80346e04 = 0;
      *(byte *)(DAT_80346e18 + 0x18) = *(byte *)(DAT_80346e18 + 0x18) | 0x40;
      DAT_80346e18 = 0;
    }
    goto LAB_800edf08;
  }
  FUN_800ee51c();
  FUN_801d8ab4(0x3ff0000000000000,0x3fe0000000000000,DAT_80346e14 + 0xc5c,0x2d,0);
  *(uint *)(DAT_80346e14 + 0xc5c) = *(uint *)(DAT_80346e14 + 0xc5c) | 2;
  *(uint *)(DAT_80346e14 + 0xc5c) = *(uint *)(DAT_80346e14 + 0xc5c) | 4;
  FUN_801d89d4(0x3ff0000000000000,0xc000000000000000,0xc000000000000000,0xc000000000000000,
               0x3fe8000000000000,0x4000000000000000,0x4000000000000000,0x4000000000000000,
               DAT_80346e14 + 0xcac,0x1e,0);
  *(uint *)(DAT_80346e14 + 0xcac) = *(uint *)(DAT_80346e14 + 0xcac) | 2;
  *(uint *)(DAT_80346e14 + 0xcac) = *(uint *)(DAT_80346e14 + 0xcac) | 4;
  FUN_801d8ab4(0,0,DAT_80346e14 + 0xcfc,1,0);
  FUN_801d8ab4(0,0,DAT_80346e14 + 0xd4c,1,0);
  FUN_801d8ab4(0,0,DAT_80346e14 + 0xd9c,1,0);
  DAT_80346e10 = FUN_801db244(*(undefined4 *)(DAT_80346e14 + 0x48));
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80346e10 + 4) + 0x20));
  uVar3 = FUN_801e49d8("/field/hrs_wmap.mll");
  *(undefined4 *)(DAT_80346e14 + 0xdec) = uVar3;
  uVar3 = mem_alloc(0x14);
  *(undefined4 *)(DAT_80346e14 + 0xdf0) = uVar3;
  uVar3 = FUN_801e4984(*(undefined4 *)(DAT_80346e14 + 0xdec),0);
  FUN_801d6998(*(undefined4 *)(DAT_80346e14 + 0xdf0),uVar3);
  uVar3 = mem_alloc(0x14);
  *(undefined4 *)(DAT_80346e14 + 0xdf4) = uVar3;
  uVar3 = FUN_801e4984(*(undefined4 *)(DAT_80346e14 + 0xdec),1);
  FUN_801d6998(*(undefined4 *)(DAT_80346e14 + 0xdf4),uVar3);
  uVar3 = mem_alloc(0x14);
  *(undefined4 *)(DAT_80346e14 + 0xdf8) = uVar3;
  uVar3 = FUN_801e4984(*(undefined4 *)(DAT_80346e14 + 0xdec),2);
  FUN_801d6998(*(undefined4 *)(DAT_80346e14 + 0xdf8),uVar3);
  FUN_801d66d4();
  FUN_801cbbd8();
  FUN_801cbb9c(0x4034000000000000);
  DAT_80346e04 = 1;
  *(undefined1 *)(DAT_80346e18 + 0x19) = 1;
LAB_800edf08:
  if ((DAT_803475d8 != 1) && (bVar2)) {
    FUN_800edfa8();
  }
  return;
}

/* 800edf38 FUN_800edf38 - 112 bytes, called from 1 place: FUN_800d8214
 *   Uses: mem_alloc, memset_.
 */
void FUN_800edf38(void)

{
  undefined4 uVar1;

  DAT_80346e18 = FUN_802267ac(DAT_803475a0,FUN_800edb70);
  uVar1 = mem_alloc(0xdfc);
  *(undefined4 *)(DAT_80346e18 + 0x24) = uVar1;
  memset_(*(undefined4 *)(DAT_80346e18 + 0x24),0,0xdfc);
  *(undefined1 *)(DAT_80346e18 + 0x19) = 0;
  DAT_80346e14 = *(undefined4 *)(DAT_80346e18 + 0x24);
  DAT_80346e10 = 0;
  return;
}

/* 800edfa8 FUN_800edfa8 - 1192 bytes, called from 1 place: FUN_800edb70
 *   Uses: offset_table_get.
 */
void FUN_800edfa8(void)

{
  float fVar1;
  undefined4 uVar2;
  short sVar4;
  uint uVar3;
  uint uVar5;
  int iVar6;
  short sVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;

  uVar2 = FUN_800eedd4((double)(float)((double)CONCAT44(0x43300000,DAT_80346e14[3] ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,DAT_80346e14[4] ^ 0x80000000) -
                                      4503601774854144.0),*DAT_80346e14);
  iVar6 = 0;
  DAT_80346e14[7] = uVar2;
  for (sVar4 = 0; sVar4 < 5; sVar4 = sVar4 + 1) {
    FUN_801d8840((int)DAT_80346e14 + iVar6 + 0xc5c);
    iVar6 = iVar6 + 0x50;
  }
  uVar8 = 0xc0c3880000000000;
  uVar3 = 0;
  for (sVar4 = 0; sVar4 < 8; sVar4 = sVar4 + 1) {
    uVar5 = 0;
    for (sVar7 = 0; sVar7 < 10; sVar7 = sVar7 + 1) {
      uVar2 = offset_table_get(DAT_80346e14[0x37c],0);
      uVar8 = FUN_800f0860((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                          4503601774854144.0),
                           (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                          4503601774854144.0),uVar8,0x3ff0000000000000,
                           0x3ff0000000000000,0xa000,uVar2,0,0xffffffff);
      uVar5 = uVar5 + 0x40;
    }
    uVar3 = uVar3 + 0x40;
  }
  uVar2 = offset_table_get(DAT_80346e14[0x37e],0);
  FUN_800f0860(0,0,0xc0bf400000000000,0x3ff0000000000000,0x3ff0000000000000,0x2003,uVar2,0,
               0xffffffff);
  iVar6 = FUN_800f04c8();
  if (iVar6 != 0) {
    uVar2 = offset_table_get(DAT_80346e14[0x37d],0);
    uVar8 = FUN_800f0860(0,0,0xc0af400000000000,0x3ff0000000000000,0x3ff0000000000000,1,uVar2,0,
                         0xffffffff);
    uVar2 = offset_table_get(DAT_80346e14[0x37e],1);
    FUN_800f0860(0,0,uVar8,0x3ff0000000000000,0x3ff0000000000000,2,uVar2,0,0xffffffff);
    FUN_800f0200();
    uVar2 = offset_table_get(DAT_80346e14[0x37e],0x22);
    uVar8 = FUN_800f0860(0,0,0xc09f400000000000,0x3ff0000000000000,0x3ff0000000000000,3,uVar2,2,
                         0xffffffff);
    uVar2 = offset_table_get(DAT_80346e14[0x37d],1);
    FUN_800f0860(0,0,uVar8,0x3ff0000000000000,0x3ff0000000000000,1,uVar2,0,0xffffffff);
    FUN_800efaf4();
    iVar6 = FUN_800eeeec((double)(float)((double)CONCAT44(0x43300000,DAT_80346e14[3] ^ 0x80000000) -
                                        4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,DAT_80346e14[4] ^ 0x80000000) -
                                        4503601774854144.0));
    if (iVar6 == -1) {
      if (0 < (int)DAT_80346e14[0x350]) {
        FUN_800ef734(DAT_80346e14[0xc]);
      }
    }
    else {
      FUN_800ef734();
      DAT_80346e14[0xc] = iVar6;
    }
    dVar10 = (double)(float)((double)CONCAT44(0x43300000,DAT_80346e14[3] - 0x23 ^ 0x80000000) -
                            4503601774854144.0);
    dVar9 = (double)(float)((double)CONCAT44(0x43300000,DAT_80346e14[4] - 0x1d ^ 0x80000000) -
                           4503601774854144.0);
    uVar2 = offset_table_get(DAT_80346e14[0x37e],0x26);
    uVar8 = FUN_800f0860(dVar10,dVar9,0xc059000000000000,0x3ff0000000000000,0x3ff0000000000000,
                         0x8002,uVar2,0,0xffffffff);
    fVar1 = (float)DAT_80346e14[0x324];
    uVar2 = offset_table_get(DAT_80346e14[0x37e],0x25);
    FUN_800f0860((double)(float)(dVar10 + 15.0),(double)(float)(dVar9 + 9.0),uVar8,
                 0x3ff0000000000000,(double)fVar1,0x8002,uVar2,0,0xffffffff);
    sVar4 = *(short *)(DAT_80346e14 + 0xb);
    fVar1 = (float)DAT_80346e14[0x360];
    if (sVar4 == 2) {
      FUN_801d8ab4((double)(float)DAT_80346e14[0x34c],0,DAT_80346e14 + 0x33f,6,0);
      FUN_801d8ab4((double)fVar1,0,DAT_80346e14 + 0x353,6,0);
      *(undefined2 *)(DAT_80346e14 + 0xb) = 0;
    }
    else if ((sVar4 < 2) && (0 < sVar4)) {
      FUN_801d8ab4((double)(float)DAT_80346e14[0x34c],0x3fe6666660000000,DAT_80346e14 + 0x33f,6,0);
      FUN_801d8ab4((double)fVar1,0x3ff0000000000000,DAT_80346e14 + 0x353,6,0);
      *(undefined2 *)(DAT_80346e14 + 0xb) = 0;
    }
  }
  return;
}

/* 800ee450 FUN_800ee450 - 204 bytes, called from 1 place: FUN_800edb70 */
undefined4 FUN_800ee450(void)

{
  uint uVar1;

  uVar1 = *(uint *)(DAT_80311a60 + 8);
  if ((uVar1 & 0x1000) == 0) {
    if (((uVar1 & 0x200) == 0) && ((uVar1 & 0x800) == 0)) {
      uVar1 = (uint)*(short *)(DAT_80311a60 + 0x14);
      *(uint *)(DAT_80346e14 + 0xc) =
           *(int *)(DAT_80346e14 + 0xc) +
           ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0);
      uVar1 = (uint)*(short *)(DAT_80311a60 + 0x16);
      *(uint *)(DAT_80346e14 + 0x10) =
           *(int *)(DAT_80346e14 + 0x10) +
           ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0);
      if (*(int *)(DAT_80346e14 + 0x10) < 0x34) {
        *(undefined4 *)(DAT_80346e14 + 0x10) = 0x34;
      }
      else if (0x1b4 < *(int *)(DAT_80346e14 + 0x10)) {
        *(undefined4 *)(DAT_80346e14 + 0x10) = 0x1b4;
      }
      if (*(int *)(DAT_80346e14 + 0xc) < 0x24) {
        *(undefined4 *)(DAT_80346e14 + 0xc) = 0x24;
      }
      else if (0x1e4 < *(int *)(DAT_80346e14 + 0xc)) {
        *(undefined4 *)(DAT_80346e14 + 0xc) = 0x1e4;
      }
      return 0xffffffff;
    }
  }
  return 0;
}

/* 800ee51c FUN_800ee51c - 1932 bytes, called from 1 place: FUN_800edb70
 *   Text it uses: "/field/wmaparea.bin"
 *   Uses: memcpy_, memFree.
 */
void FUN_800ee51c(void)

{
  float *pfVar1;
  uint *puVar2;
  float *pfVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  short sVar11;
  int iVar10;
  short sVar13;
  int iVar12;
  short sVar15;
  int iVar14;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;
  byte local_78 [24];
  undefined8 local_60;
  undefined8 local_58;

  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  *(short *)(DAT_80346e14 + 0xe) = (short)DAT_80310a22;
  puVar2 = DAT_80346e14;
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[6] = 1;
  local_78[7] = 0;
  local_78[8] = 1;
  local_78[9] = 1;
  local_78[10] = 1;
  local_78[0xb] = 1;
  local_78[0xc] = 0;
  local_78[0xd] = 1;
  local_78[0xe] = 1;
  local_78[0xf] = 1;
  puVar5 = (&PTR_s__field_sekai200_mld_802e3e6c)[*(short *)(DAT_80346e14 + 0xe) * 2];
  local_78[0x10] = 1;
  DAT_80346e14[0x11] = *(uint *)(&DAT_802e3e68 + *(short *)(DAT_80346e14 + 0xe) * 8);
  puVar2[0x12] = (uint)puVar5;
  *(ushort *)((int)DAT_80346e14 + 0x3a) = (ushort)local_78[*(short *)(DAT_80346e14 + 0xe)];
  DAT_80346e14[6] = 0;
  if (DAT_80310a4c == '\x01') {
    *DAT_80346e14 = 2;
  }
  else if ((DAT_80310a4c < '\x01') || ('\x02' < DAT_80310a4c)) {
    *DAT_80346e14 = 1;
  }
  else {
    *DAT_80346e14 = 3;
  }
  DAT_80346e08 = FUN_801cc3c4("/field/wmaparea.bin");
  memcpy_(DAT_80346e14 + 0x11f,DAT_80346e08,0x7e0);
  memFree(DAT_80346e08);
  sVar15 = 0;
  puVar5 = &DAT_802e44fa;
  for (sVar11 = 0xb; -1 < sVar11; sVar11 = sVar11 + -1) {
    pbVar8 = puVar5 + 0xd;
    for (sVar13 = 0xd; -1 < sVar13; sVar13 = sVar13 + -1) {
      iVar7 = (int)sVar15;
      sVar15 = sVar15 + 1;
      uVar6 = 1 << (iVar7 + 0x520U & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (iVar7 + 0x520U >> 3 & 0x1ffffffc));
      *pbVar8 = (byte)((byte)(-uVar6 >> 0x18) | (byte)(uVar6 >> 0x18)) >> 7;
      pbVar8 = pbVar8 + -1;
    }
    puVar5 = puVar5 + -0xe;
  }
  FUN_800ef0d8(*DAT_80346e14 & 0xffff);
  DAT_80346e0c = 0;
  if (*(short *)((int)DAT_80346e14 + 0x3a) == 0) {
    if (DAT_80347090 == 0) {
      if (DAT_80347094 != 0) {
        DAT_80346e0c = DAT_80347094;
      }
    }
    else {
      DAT_80346e0c = DAT_80347090;
    }
    if (DAT_80346e0c == 0) {
      if (DAT_80347098 == 0) {
        if (DAT_8034709c != 0) {
          DAT_80346e0c = DAT_8034709c;
        }
      }
      else {
        DAT_80346e0c = DAT_80347098;
      }
    }
  }
  else {
    if (DAT_80347098 == 0) {
      if (DAT_8034709c != 0) {
        DAT_80346e0c = DAT_8034709c;
      }
    }
    else {
      DAT_80346e0c = DAT_80347098;
    }
    if (DAT_80346e0c == 0) {
      if (DAT_80347090 == 0) {
        if (DAT_80347094 != 0) {
          DAT_80346e0c = DAT_80347094;
        }
      }
      else {
        DAT_80346e0c = DAT_80347090;
      }
    }
  }
  uVar6 = *DAT_80346e14;
  if (uVar6 == 2) {
    unaff_f29 = 28.0;
    unaff_f31 = 292.0;
    unaff_f30 = 308.0;
  }
  else if ((int)uVar6 < 2) {
    if (0 < (int)uVar6) {
      unaff_f29 = 18.0;
      unaff_f31 = 228.0;
      unaff_f30 = 372.0;
    }
  }
  else if ((int)uVar6 < 4) {
    unaff_f29 = 37.0;
    unaff_f31 = 260.0;
    unaff_f30 = 308.0;
  }
  iVar7 = 0;
  pfVar3 = (float *)(&DAT_802e3ef0 +
                    (short)((short)uVar6 - 1U &
                           ~((short)((ushort)(uVar6 >> 0x10) | ~(ushort)(-uVar6 >> 0x10)) >> 0xf)) *
                    0xe8);
  for (sVar11 = 0; iVar9 = (int)sVar11, iVar9 < 0x16; sVar11 = sVar11 + 7) {
    iVar18 = iVar7 + 0x338;
    iVar19 = iVar7 + 0x33c;
    iVar20 = iVar7 + 0x340;
    iVar21 = iVar7 + 0x344;
    iVar22 = iVar7 + 0x348;
    iVar23 = iVar7 + 0x34c;
    *(float *)((int)DAT_80346e14 + iVar7 + 0x334) = *pfVar3 + 36.0;
    iVar17 = iVar7 + 0x350;
    iVar16 = iVar7 + 0x354;
    iVar14 = iVar7 + 0x358;
    iVar12 = iVar7 + 0x35c;
    iVar4 = iVar7 + 0x364;
    iVar10 = iVar7 + 0x360;
    iVar9 = iVar7 + 0x368;
    iVar7 = iVar7 + 0x38;
    *(float *)((int)DAT_80346e14 + iVar18) = pfVar3[1] + 52.0;
    *(float *)((int)DAT_80346e14 + iVar19) = pfVar3[2] + 36.0;
    *(float *)((int)DAT_80346e14 + iVar20) = pfVar3[3] + 52.0;
    *(float *)((int)DAT_80346e14 + iVar21) = pfVar3[4] + 36.0;
    *(float *)((int)DAT_80346e14 + iVar22) = pfVar3[5] + 52.0;
    *(float *)((int)DAT_80346e14 + iVar23) = pfVar3[6] + 36.0;
    *(float *)((int)DAT_80346e14 + iVar17) = pfVar3[7] + 52.0;
    *(float *)((int)DAT_80346e14 + iVar16) = pfVar3[8] + 36.0;
    *(float *)((int)DAT_80346e14 + iVar14) = pfVar3[9] + 52.0;
    *(float *)((int)DAT_80346e14 + iVar12) = pfVar3[10] + 36.0;
    *(float *)((int)DAT_80346e14 + iVar10) = pfVar3[0xb] + 52.0;
    *(float *)((int)DAT_80346e14 + iVar4) = pfVar3[0xc] + 36.0;
    pfVar1 = pfVar3 + 0xd;
    pfVar3 = pfVar3 + 0xe;
    *(float *)((int)DAT_80346e14 + iVar9) = *pfVar1 + 52.0;
  }
  iVar7 = iVar9 * 8;
  pfVar3 = (float *)((int)(&DAT_802e3ef0 +
                          (short)((short)uVar6 - 1U &
                                 ~((short)((ushort)(uVar6 >> 0x10) | ~(ushort)(-uVar6 >> 0x10)) >>
                                  0xf)) * 0xe8) + iVar9 * 2 * 4);
  for (; sVar11 < 0x1d; sVar11 = sVar11 + 1) {
    iVar4 = iVar7 + 0x334;
    iVar9 = iVar7 + 0x338;
    iVar7 = iVar7 + 8;
    *(float *)((int)DAT_80346e14 + iVar4) = *pfVar3 + 36.0;
    pfVar1 = pfVar3 + 1;
    pfVar3 = pfVar3 + 2;
    *(float *)((int)DAT_80346e14 + iVar9) = *pfVar1 + 52.0;
  }
  FUN_800eefb0();
  dVar24 = (double)*(float *)(DAT_80347450 + 0x40);
  if (((*DAT_80346e14 == 3) && (dVar24 < -4800.0)) && (-7200.0 < dVar24)) {
    dVar24 = (double)((float)(dVar24 + 7200.0) + 7200.0);
  }
  uVar6 = (uint)((float)(unaff_f31 -
                        (double)((float)((double)*(float *)(DAT_80347450 + 0x38) / unaff_f29) - 16.0
                                )) - 8.0);
  local_60 = (double)(longlong)(int)uVar6;
  DAT_80346e14[0xf] = uVar6;
  DAT_80346e14[0x10] =
       (int)((float)(unaff_f30 - (double)((float)(dVar24 / unaff_f29) - 16.0)) - 16.0);
  if (*DAT_80346e14 == 3) {
    if ((int)DAT_80346e14[0xf] < 0x24) {
      DAT_80346e14[0xf] = 0x24;
    }
    else if (0x1e4 < (int)DAT_80346e14[0xf]) {
      DAT_80346e14[0xf] = 0x1e4;
    }
    if ((int)DAT_80346e14[0x10] < 0x34) {
      DAT_80346e14[0x10] = 0x34;
    }
    else if (0x1b4 < (int)DAT_80346e14[0x10]) {
      DAT_80346e14[0x10] = 0x1b4;
    }
  }
  DAT_80346e14[8] = 0;
  DAT_80346e14[9] = DAT_80346e14[0xf];
  DAT_80346e14[10] = DAT_80346e14[0x10];
  if ((int)DAT_80346e14[0xf] < 0x24) {
    DAT_80346e14[9] = 0x1c;
    DAT_80346e14[8] = DAT_80346e14[8] | 1;
  }
  else if (0x1e4 < (int)DAT_80346e14[0xf]) {
    DAT_80346e14[9] = 0x1dc;
    DAT_80346e14[8] = DAT_80346e14[8] | 2;
  }
  if ((int)DAT_80346e14[0x10] < 0x34) {
    DAT_80346e14[10] = 0x2c;
    DAT_80346e14[8] = DAT_80346e14[8] | 4;
  }
  else if (0x1b4 < (int)DAT_80346e14[0x10]) {
    DAT_80346e14[10] = 0x1ac;
    DAT_80346e14[8] = DAT_80346e14[8] | 8;
  }
  uVar6 = (uint)(((*(float *)(DAT_80347450 + 0x3c) + 150.0) - 0.1) / 30.0 + 1.0);
  local_58 = (double)(longlong)(int)uVar6;
  DAT_80346e14[5] = uVar6;
  if (9 < (int)DAT_80346e14[5]) {
    DAT_80346e14[5] = 10;
  }
  if (DAT_80346e14[8] == 0) {
    DAT_80346e14[3] = DAT_80346e14[0xf];
    DAT_80346e14[4] = DAT_80346e14[0x10];
  }
  else {
    DAT_80346e14[3] = 0x110;
    DAT_80346e14[4] = 0xe4;
  }
  FUN_800eeca8(0);
  *(undefined2 *)(DAT_80346e14 + 0xb) = 0;
  *(undefined2 *)((int)DAT_80346e14 + 0x2e) = 0;
  local_58 = (double)CONCAT44(0x43300000,DAT_80346e14[3] ^ 0x80000000);
  local_60 = (double)CONCAT44(0x43300000,DAT_80346e14[4] ^ 0x80000000);
  uVar6 = FUN_800eedd4((double)(float)(local_58 - 4503601774854144.0),
                       (double)(float)(local_60 - 4503601774854144.0),*DAT_80346e14);
  DAT_80346e14[7] = uVar6;
  *(short *)((int)DAT_80346e14 + 0x36) = (short)DAT_80346e14[7];
  DAT_80346e00 = 0;
  return;
}

/* 800eeca8 FUN_800eeca8 - 300 bytes, called from 2 places: FUN_800edb70, FUN_800ee51c */
void FUN_800eeca8(short param_1)

{
  if (param_1 == 0) {
    *(undefined4 *)(DAT_80346e14 + 0x4c) = DAT_802e7270;
    *(undefined4 *)(DAT_80346e14 + 0x60) = DAT_802e7274;
    *(undefined4 *)(DAT_80346e14 + 0x50) = DAT_802e72c0;
    *(undefined4 *)(DAT_80346e14 + 100) = DAT_802e72c4;
    *(undefined4 *)(DAT_80346e14 + 0x54) = DAT_802e7310;
    *(undefined4 *)(DAT_80346e14 + 0x68) = DAT_802e7314;
    *(undefined4 *)(DAT_80346e14 + 0x58) = DAT_802e7360;
    *(undefined4 *)(DAT_80346e14 + 0x6c) = DAT_802e7364;
    *(undefined4 *)(DAT_80346e14 + 0x5c) = DAT_802e73b0;
    *(undefined4 *)(DAT_80346e14 + 0x70) = DAT_802e73b4;
    return;
  }
  DAT_802e7270 = *(undefined4 *)(DAT_80346e14 + 0x4c);
  DAT_802e7274 = *(undefined4 *)(DAT_80346e14 + 0x60);
  DAT_802e72c0 = *(undefined4 *)(DAT_80346e14 + 0x50);
  DAT_802e72c4 = *(undefined4 *)(DAT_80346e14 + 100);
  DAT_802e7310 = *(undefined4 *)(DAT_80346e14 + 0x54);
  DAT_802e7314 = *(undefined4 *)(DAT_80346e14 + 0x68);
  DAT_802e7360 = *(undefined4 *)(DAT_80346e14 + 0x58);
  DAT_802e7364 = *(undefined4 *)(DAT_80346e14 + 0x6c);
  DAT_802e73b0 = *(undefined4 *)(DAT_80346e14 + 0x5c);
  DAT_802e73b4 = *(undefined4 *)(DAT_80346e14 + 0x70);
  return;
}

/* 800eedd4 FUN_800eedd4 - 280 bytes, called from 2 places: FUN_800edfa8, FUN_800ee51c */
char FUN_800eedd4(double param_1,double param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if (param_1 <= 0.0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)((float)(param_1 - 36.0) * 0.0625);
  }
  if (param_2 <= 0.0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)((float)(param_2 - 53.0) * 0.0625);
  }
  if (0x1b < iVar2) {
    iVar2 = 0x1b;
  }
  if (0x17 < iVar3) {
    iVar3 = 0x17;
  }
  if ((&DAT_802e4460)[iVar2 / 2 + (iVar3 / 2) * 0xe] == '\0') {
    cVar1 = '\f';
  }
  else {
    cVar1 = *(char *)(DAT_80346e14 + (param_3 - 1 & ~((int)(param_3 | ~-param_3) >> 0x1f)) * 0x2a0 +
                      iVar3 * 0x1c + iVar2 + 0x47c);
    if (*(short *)(DAT_80346e14 + 0x38) < 0xe) {
      if (cVar1 == '\a') {
        cVar1 = '\0';
      }
    }
    else if (cVar1 == '\v') {
      cVar1 = '\a';
    }
  }
  return cVar1;
}

/* 800eeeec FUN_800eeeec - 196 bytes, called from 1 place: FUN_800edfa8 */
int FUN_800eeeec(double param_1,double param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = 0;
  iVar5 = 0x1d;
  iVar3 = DAT_80346e14;
  iVar4 = DAT_80346e14;
  while( true ) {
    fVar1 = *(float *)(iVar3 + 0x338) - 8.0;
    if (((((float)(param_1 - 16.0) < *(float *)(iVar3 + 0x334)) &&
         (*(float *)(iVar3 + 0x334) < (float)(param_1 - 16.0) + 32.0)) &&
        ((float)(param_2 - 16.0) < fVar1)) &&
       ((fVar1 < (float)(param_2 - 16.0) + 32.0 && (*(char *)(iVar4 + 0x314) == '\x01')))) break;
    iVar3 = iVar3 + 8;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      if (*(short *)(DAT_80346e14 + 0x2e) == 1) {
        *(undefined2 *)(DAT_80346e14 + 0x2e) = 0;
        *(undefined2 *)(DAT_80346e14 + 0x2c) = 2;
      }
      return -1;
    }
  }
  if (*(short *)(DAT_80346e14 + 0x2e) == 0) {
    *(undefined2 *)(DAT_80346e14 + 0x2e) = 1;
    *(undefined2 *)(DAT_80346e14 + 0x2c) = 1;
    return iVar2;
  }
  return iVar2;
}

/* 800eefb0 FUN_800eefb0 - 296 bytes, called from 1 place: FUN_800ee51c */
void FUN_800eefb0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;

  iVar3 = *DAT_80346e14;
  iVar1 = 0;
  pfVar4 = (float *)(&DAT_802e3ef0 +
                    (short)((short)iVar3 - 1U &
                           ~((short)((ushort)((uint)iVar3 >> 0x10) | ~(ushort)((uint)-iVar3 >> 0x10)
                                    ) >> 0xf)) * 0xe8);
  iVar3 = 0x1d;
  do {
    *(undefined1 *)((int)DAT_80346e14 + iVar1 + 0x314) = 0;
    uVar2 = 1 << (iVar1 + 0x500U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar1 + 0x500U >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      if (0.0 <= *pfVar4) {
        if (0.0 <= pfVar4[1]) {
          *(undefined1 *)((int)DAT_80346e14 + iVar1 + 0x314) = 1;
          if (*(short *)(DAT_80346e14 + 0xe) < 0xf) {
            if (iVar1 == 0x1a) {
              *(undefined1 *)((int)DAT_80346e14 + 0x32e) = 0;
            }
          }
          else {
            if (iVar1 == 4) {
              *(undefined1 *)(DAT_80346e14 + 0xc6) = 0;
            }
            if (iVar1 == 3) {
              *(undefined1 *)((int)DAT_80346e14 + 0x317) = 0;
            }
          }
          if ((iVar1 == 5) && ((DAT_80310b6c & 0x8000000) != 0)) {
            *(undefined1 *)((int)DAT_80346e14 + 0x319) = 0;
          }
        }
      }
    }
    pfVar4 = pfVar4 + 2;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

/* 800ef0d8 FUN_800ef0d8 - 1628 bytes, called from 1 place: FUN_800ee51c */
void FUN_800ef0d8(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  char *pcVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  iVar13 = 0;
  iVar11 = 0;
  pcVar9 = &DAT_802e4460;
  do {
    iVar15 = 0;
    iVar7 = 0;
    iVar17 = 0xe;
    pcVar6 = pcVar9;
    do {
      if (*pcVar6 != '\0') {
        *(undefined1 *)(iVar11 + DAT_80346e14 + iVar7 + 0x74) = 0xff;
        *(undefined1 *)(iVar11 + DAT_80346e14 + iVar7 + 0x75) = 0xff;
        *(undefined1 *)(iVar11 + DAT_80346e14 + iVar7 + 0x76) = 0xff;
        *(undefined1 *)(iVar11 + DAT_80346e14 + iVar7 + 0x77) = 0xff;
        if (0 < iVar15) {
          iVar16 = DAT_80346e14 + iVar7 + 0x71;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x20;
          iVar16 = DAT_80346e14 + iVar7 + 0x73;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x20;
          if (pcVar6[-1] == '\0') {
            if (0 < iVar13) {
              if (pcVar6[-0xe] == '\0') {
                iVar16 = DAT_80346e14 + iVar7 + 0x3b;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x22;
              }
              else {
                iVar16 = DAT_80346e14 + iVar7 + 0x3b;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x20;
              }
            }
            if (iVar13 < 0xb) {
              if (pcVar6[0xe] == '\0') {
                iVar16 = DAT_80346e14 + iVar7 + 0xa9;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x21;
              }
              else {
                iVar16 = DAT_80346e14 + iVar7 + 0xa9;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x20;
              }
            }
          }
        }
        if (iVar15 < 0xd) {
          iVar16 = DAT_80346e14 + iVar7 + 0x78;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x10;
          iVar16 = DAT_80346e14 + iVar7 + 0x7a;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x10;
          if (pcVar6[1] == '\0') {
            if (0 < iVar13) {
              if (pcVar6[-0xe] == '\0') {
                iVar16 = DAT_80346e14 + iVar7 + 0x42;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x12;
              }
              else {
                iVar16 = DAT_80346e14 + iVar7 + 0x42;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x10;
              }
            }
            if (iVar13 < 0xb) {
              if (pcVar6[0xe] == '\0') {
                iVar16 = DAT_80346e14 + iVar7 + 0xb0;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x11;
              }
              else {
                iVar16 = DAT_80346e14 + iVar7 + 0xb0;
                *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 0x10;
              }
            }
          }
        }
        if (0 < iVar13) {
          iVar16 = DAT_80346e14 + iVar7 + 0x3e;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 2;
          iVar16 = DAT_80346e14 + iVar7 + 0x3f;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 2;
        }
        if (iVar13 < 0xb) {
          iVar16 = DAT_80346e14 + iVar7 + 0xac;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 1;
          iVar16 = DAT_80346e14 + iVar7 + 0xad;
          *(byte *)(iVar11 + iVar16) = *(byte *)(iVar11 + iVar16) | 1;
        }
      }
      pcVar6 = pcVar6 + 1;
      iVar7 = iVar7 + 4;
      iVar15 = iVar15 + 1;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
    iVar13 = iVar13 + 1;
    iVar11 = iVar11 + 0x38;
    pcVar9 = pcVar9 + 0xe;
  } while (iVar13 < 0xc);
  iVar11 = 0;
  iVar13 = 0;
  do {
    iVar7 = 0;
    iVar15 = 0xe;
    do {
      iVar17 = iVar13 + DAT_80346e14 + iVar7;
      bVar1 = *(byte *)(iVar17 + 0x74);
      if (bVar1 == 0x11) {
        cVar2 = *(char *)(iVar17 + 0x75);
        if ((cVar2 == '\x01') && (*(char *)(iVar17 + 0x76) == '\x10')) {
          uVar8 = 2;
        }
        else if (cVar2 == '\x01') {
          if (*(char *)(iVar17 + 0x76) == '\x12') {
            uVar8 = 2;
          }
          else {
            uVar8 = 3;
          }
        }
        else if (*(char *)(iVar17 + 0x76) == '\x10') {
          if (cVar2 == '!') {
            uVar8 = 2;
          }
          else {
            uVar8 = 4;
          }
        }
        else {
          uVar8 = 5;
        }
      }
      else if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          uVar8 = 3;
        }
        else {
          if ((bVar1 == 0) || (bVar1 < 0x10)) goto LAB_800ef46c;
          uVar8 = 4;
        }
      }
      else if (bVar1 == 0xff) {
        uVar8 = 0;
      }
      else {
LAB_800ef46c:
        uVar8 = 1;
      }
      bVar3 = *(byte *)(iVar17 + 0x75);
      if (bVar3 == 0x21) {
        if ((bVar1 == 1) && (*(char *)(iVar17 + 0x77) == ' ')) {
          uVar10 = 7;
        }
        else if (bVar1 == 1) {
          if (*(char *)(iVar17 + 0x77) == '\"') {
            uVar10 = 7;
          }
          else {
            uVar10 = 8;
          }
        }
        else if (*(char *)(iVar17 + 0x77) == ' ') {
          if (bVar1 == 0x11) {
            uVar10 = 7;
          }
          else {
            uVar10 = 9;
          }
        }
        else {
          uVar10 = 10;
        }
      }
      else if (bVar3 < 0x21) {
        if (bVar3 == 1) {
          uVar10 = 8;
        }
        else {
          if ((bVar3 == 0) || (bVar3 < 0x20)) goto LAB_800ef528;
          uVar10 = 9;
        }
      }
      else if (bVar3 == 0xff) {
        uVar10 = 0;
      }
      else {
LAB_800ef528:
        uVar10 = 6;
      }
      bVar4 = *(byte *)(iVar17 + 0x76);
      if (bVar4 == 0x11) {
LAB_800ef5ec:
        uVar12 = 0xb;
      }
      else if (bVar4 < 0x11) {
        if (bVar4 == 2) {
          uVar12 = 0xd;
        }
        else {
          if ((bVar4 < 2) || (bVar4 < 0x10)) goto LAB_800ef5ec;
          uVar12 = 0xe;
        }
      }
      else if (bVar4 == 0xff) {
        uVar12 = 0;
      }
      else {
        if ((0xfe < bVar4) || (0x12 < bVar4)) goto LAB_800ef5ec;
        if ((bVar1 == 0x10) && (*(char *)(iVar17 + 0x77) == '\x02')) {
          uVar12 = 0xc;
        }
        else if (*(char *)(iVar17 + 0x77) == '\x02') {
          if (bVar1 == 0x11) {
            uVar12 = 0xc;
          }
          else {
            uVar12 = 0xd;
          }
        }
        else if (bVar1 == 0x10) {
          if (*(char *)(iVar17 + 0x77) == '\"') {
            uVar12 = 0xc;
          }
          else {
            uVar12 = 0xe;
          }
        }
        else {
          uVar12 = 0xf;
        }
      }
      bVar5 = *(byte *)(iVar17 + 0x77);
      if (bVar5 == 0x21) {
LAB_800ef6a8:
        uVar14 = 0x10;
      }
      else if (bVar5 < 0x21) {
        if (bVar5 == 2) {
          uVar14 = 0x12;
        }
        else {
          if ((bVar5 < 2) || (bVar5 < 0x20)) goto LAB_800ef6a8;
          uVar14 = 0x13;
        }
      }
      else if (bVar5 == 0xff) {
        uVar14 = 0;
      }
      else {
        if ((0xfe < bVar5) || (0x22 < bVar5)) goto LAB_800ef6a8;
        if ((bVar4 == 2) && (bVar3 == 0x20)) {
          uVar14 = 0x11;
        }
        else if (bVar4 == 2) {
          if (bVar3 == 0x21) {
            uVar14 = 0x11;
          }
          else {
            uVar14 = 0x12;
          }
        }
        else if (bVar3 == 0x20) {
          if (bVar4 == 0x12) {
            uVar14 = 0x11;
          }
          else {
            uVar14 = 0x13;
          }
        }
        else {
          uVar14 = 0x14;
        }
      }
      if ((((bVar1 == 0x11) && (bVar3 == 0x21)) && (bVar4 == 0x12)) && (bVar5 == 0x22)) {
        uVar8 = 2;
        uVar10 = 7;
        uVar12 = 0xc;
        uVar14 = 0x11;
      }
      *(undefined1 *)(iVar17 + 0x74) = uVar8;
      *(undefined1 *)(iVar13 + DAT_80346e14 + iVar7 + 0x75) = uVar10;
      *(undefined1 *)(iVar13 + DAT_80346e14 + iVar7 + 0x76) = uVar12;
      iVar17 = DAT_80346e14 + iVar7;
      iVar7 = iVar7 + 4;
      *(undefined1 *)(iVar13 + iVar17 + 0x77) = uVar14;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    iVar11 = iVar11 + 1;
    iVar13 = iVar13 + 0x38;
    if (0xb < iVar11) {
      return;
    }
  } while( true );
}

/* 800ef734 FUN_800ef734 - 960 bytes, called from 2 places: FUN_800edfa8
 *   Text it uses: "Pirate Isle", "Shrine Island"
 *   Uses: __cvt_fp2unsigned, text_get_depth, text_push_color, text_set_depth, text_set_color, draw_text,
 *   text_pop_color.
 */
void FUN_800ef734(int param_1)

{
  char *pcVar1;
  float fVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  short sVar10;
  undefined4 *puVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int iVar16;
  undefined8 uVar17;
  undefined4 uStack_15c;
  short local_158 [2];
  undefined4 local_154 [57];
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;

  iVar8 = DAT_80346e14;
  puVar11 = &uStack_15c;
  pcVar9 = "and";
  iVar16 = 0x1d;
  do {
    pcVar1 = pcVar9 + 4;
    pcVar9 = pcVar9 + 8;
    uVar4 = *(undefined4 *)pcVar9;
    puVar11[1] = *(undefined4 *)pcVar1;
    puVar11 = puVar11 + 2;
    *puVar11 = uVar4;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  if (param_1 < 0x1d) {
    iVar7 = __cvt_fp2unsigned((double)(*(float *)(DAT_80346e14 + 0xd30) * 255.0));
    iVar16 = param_1 * 8;
    fVar2 = *(float *)(iVar8 + iVar16 + 0x334);
    uVar13 = iVar7 << 0x18 | 0xffffff;
    bVar15 = fVar2 <= 256.0;
    if (bVar15) {
      local_70 = (double)(longlong)(int)(fVar2 + 48.0);
      sVar5 = (short)(int)(fVar2 + 48.0);
    }
    else {
      iVar7 = (int)((fVar2 - 128.0) - 48.0);
      local_70 = (double)(longlong)iVar7;
      sVar5 = (short)iVar7;
    }
    fVar2 = *(float *)(iVar8 + iVar16 + 0x338);
    if (fVar2 <= 128.0) {
      local_68 = (double)(longlong)(int)(fVar2 + 32.0);
      sVar12 = (short)(int)(fVar2 + 32.0);
    }
    else {
      iVar7 = (int)((fVar2 - 28.0) - 32.0);
      local_70 = (double)(longlong)iVar7;
      sVar12 = (short)iVar7;
    }
    sVar3 = local_158[param_1 * 4];
    if (sVar3 < 6) {
      sVar6 = 0x80;
      sVar10 = sVar5 + (5 - sVar3) * 0xc + 2;
    }
    else {
      if (!bVar15) {
        sVar5 = sVar5 + (sVar3 + -5) * -0x18;
      }
      sVar10 = sVar5 + 2;
      sVar6 = (sVar3 + -5) * 0x18 + 0x80;
    }
    uVar14 = (uint)sVar12;
    uStack_5c = (int)sVar6 ^ 0x80000000;
    local_68 = (double)CONCAT44(0x43300000,(int)sVar5 ^ 0x80000000);
    local_70 = (double)CONCAT44(0x43300000,uVar14 ^ 0x80000000);
    local_60 = 0x43300000;
    FUN_801d78a8(0xc07f400000000000,(double)(float)(local_68 - 4503601774854144.0),
                 (double)(float)(local_70 - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0),
                 0x403c000000000000,iVar8 + 0x41c,uVar13);
    if (bVar15) {
      uStack_5c = uVar14 ^ 0x80000000;
      uStack_54 = (int)sVar5 ^ 0x80000000;
      local_60 = 0x43300000;
      local_68 = (double)CONCAT44(0x43300000,uStack_54);
      local_58 = 0x43300000;
      local_70 = (double)CONCAT44(0x43300000,uVar14 + 0x1c ^ 0x80000000);
      FUN_801d7868(0xc07f380000000000,(double)(*(float *)(DAT_80346e14 + iVar16 + 0x334) + 4.0),
                   (double)*(float *)(DAT_80346e14 + iVar16 + 0x338),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0),
                   (double)(float)(local_68 - 4503601774854144.0),
                   (double)(float)(local_70 - 4503601774854144.0),DAT_80346e14 + 0x44c,uVar13);
    }
    else {
      uStack_5c = (int)sVar5 + (int)sVar6 ^ 0x80000000;
      uStack_54 = uVar14 + 0x1c ^ 0x80000000;
      local_68 = (double)CONCAT44(0x43300000,uVar14 ^ 0x80000000);
      local_70 = (double)CONCAT44(0x43300000,uStack_5c);
      local_60 = 0x43300000;
      local_58 = 0x43300000;
      FUN_801d7868(0xc07f380000000000,(double)(*(float *)(DAT_80346e14 + iVar16 + 0x334) + 4.0),
                   (double)*(float *)(DAT_80346e14 + iVar16 + 0x338),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0),
                   (double)(float)(local_68 - 4503601774854144.0),
                   (double)(float)(local_70 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0),
                   DAT_80346e14 + 0x44c,uVar13);
    }
    FUN_801d78ec(DAT_80346e14 + 0x41c);
    FUN_801d78ec(DAT_80346e14 + 0x44c);
    iVar8 = __cvt_fp2unsigned((double)(*(float *)(DAT_80346e14 + 0xd80) * 255.0));
    uVar17 = text_get_depth();
    text_push_color();
    text_set_depth(0xc07e980000000000);
    text_set_color(iVar8 << 0x18 | 0x100800);
    draw_text((int)sVar10,(int)(short)(sVar12 + 2),local_154[param_1 * 2]);
    text_pop_color(1);
    text_set_depth(uVar17);
  }
  return;
}

/* 800efaf4 FUN_800efaf4 - 1804 bytes, called from 1 place: FUN_800edfa8
 *   Uses: offset_table_get.
 */
void FUN_800efaf4(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  double dVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double unaff_f27;
  double unaff_f28;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  short local_e8 [8];
  undefined4 local_d8;
  short local_d4 [2];
  undefined4 local_d0 [20];
  undefined8 local_80;
  undefined4 local_78;
  uint uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  uint uStack_64;

  puVar9 = &local_d8;
  puVar8 = (undefined4 *)&DAT_802b1e9c;
  iVar13 = 10;
  do {
    puVar1 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    uVar7 = *puVar8;
    puVar9[1] = *puVar1;
    puVar9 = puVar9 + 2;
    *puVar9 = uVar7;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  uVar16 = 0xc08f400000000000;
  dVar18 = -900.0;
  psVar11 = local_d4;
  iVar13 = 0;
  iVar12 = 0;
  local_e8[0] = 0x2a;
  local_e8[1] = 0x2b;
  local_e8[2] = 0x2c;
  local_e8[3] = 0x2d;
  local_e8[4] = 0x2e;
  local_e8[5] = 0x2f;
  local_e8[6] = 0x30;
  local_e8[7] = 0x31;
  local_d8 = 0x320033;
  do {
    if (*(char *)((int)DAT_80346e14 + iVar13 + 0x314) == '\x01') {
      iVar10 = *DAT_80346e14 * 0xe8 + -0x7fd1be58 + iVar12;
      fVar2 = *(float *)(iVar10 + -0xe8);
      fVar3 = *(float *)(iVar10 + -0xe4);
      uVar7 = offset_table_get(DAT_80346e14[0x37e],(int)*psVar11);
      uVar16 = FUN_800f0860((double)fVar2,(double)fVar3,uVar16,0x3ff0000000000000,0x3ff0000000000000
                            ,0x8002,uVar7,0,0xffffffff);
      unaff_f28 = (double)*(float *)((int)DAT_80346e14 + iVar12 + 0x334);
      unaff_f27 = (double)(*(float *)((int)DAT_80346e14 + iVar12 + 0x338) - 16.0);
      uVar7 = offset_table_get(DAT_80346e14[0x37e],0x27);
      dVar18 = (double)FUN_800f0860(unaff_f28,unaff_f27,dVar18,0x3ff0000000000000,0x3ff0000000000000
                                    ,0x8002,uVar7,0,0xffffffff);
    }
    iVar13 = iVar13 + 1;
    psVar11 = psVar11 + 1;
    iVar12 = iVar12 + 8;
  } while (iVar13 < 0x1d);
  psVar11 = local_e8;
  for (iVar13 = 0; iVar13 < DAT_80346e14[5]; iVar13 = iVar13 + 1) {
    uVar7 = offset_table_get(DAT_80346e14[0x37e],(int)*psVar11);
    dVar18 = (double)FUN_800f0860(unaff_f28,unaff_f27,dVar18,0x3ff0000000000000,0x3ff0000000000000,2
                                  ,uVar7,0,0xffffffff);
    psVar11 = psVar11 + 1;
  }
  uStack_74 = DAT_80346e14[0x10] - 0x10U ^ 0x80000000;
  local_78 = 0x43300000;
  local_80 = (double)CONCAT44(0x43300000,DAT_80346e14[0xf] - 0x10U ^ 0x80000000);
  dVar17 = (double)((float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0) +
                   (float)DAT_80346e14[0x33a]);
  dVar19 = (double)(float)(local_80 - 4503601774854144.0);
  if (DAT_80346e14[8] == 0) {
    iVar12 = offset_table_get(DAT_80346e14[0x37e],0x34);
    local_78 = 0x43300000;
    uStack_74 = 0xffff - *(uint *)(DAT_80347450 + 0x48) % 0xffff;
    DAT_80346e00 = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503599627370496.0);
    *(float *)(iVar12 + 0x14) = (float)(dVar19 - 12.0);
    *(float *)(iVar12 + 0x18) = (float)(dVar17 - 32.0);
    local_70 = (double)(longlong)(int)*(float *)(iVar12 + 0x10);
    iVar13 = (int)(*(float *)(iVar12 + 0xc) * 0.5);
    local_80 = (double)(longlong)iVar13;
    FUN_801d8118(dVar18,(double)DAT_80346e00,0x3ff0000000000000,(double)(float)DAT_80346e14[0x338],
                 iVar12,iVar13,(int)*(float *)(iVar12 + 0x10),0,0,
                 *(undefined4 *)(*(int *)(DAT_80346e10 + 4) + 0x20));
    uStack_64 = *(uint *)(iVar12 + 8);
    local_68 = 0x43300000;
    dVar5 = (double)CONCAT44(0x43300000,uStack_64);
    uVar7 = offset_table_get(DAT_80346e14[0x37e],0x43);
    uVar16 = FUN_800f0860(dVar19,dVar17,
                          (double)(float)((double)(float)(dVar5 - 4503599627370496.0) *
                                          0.05000000074505806 + dVar18),0x3ff0000000000000,
                          0x3ff0000000000000,0x8002,uVar7,0,0xffffffff);
  }
  else {
    uVar7 = offset_table_get(DAT_80346e14[0x37e],0x43);
    uVar16 = FUN_800f0860(0x4080080000000000,0x4071f00000000000,dVar18,0x3ff0000000000000,
                          0x3ff0000000000000,0x8002,uVar7,0,0xffffffff);
    uVar7 = offset_table_get(DAT_80346e14[0x37e],0x28);
    uVar16 = FUN_800f0860(dVar19,dVar17,uVar16,0x3ff0000000000000,0x3ff0000000000000,2,uVar7,0,
                          0xffffffff);
  }
  piVar6 = DAT_80346e14;
  bVar4 = true;
  switch(DAT_80346e14[8]) {
  default:
    bVar4 = false;
    break;
  case 1:
    DAT_80346e00 = 16384.0;
    break;
  case 2:
    DAT_80346e00 = 49152.0;
    break;
  case 4:
    DAT_80346e00 = 32768.0;
    break;
  case 5:
    DAT_80346e00 = 24576.0;
    break;
  case 6:
    DAT_80346e00 = 40960.0;
    break;
  case 8:
    DAT_80346e00 = 0.0;
    break;
  case 9:
    DAT_80346e00 = 8192.0;
    break;
  case 10:
    DAT_80346e00 = 57344.0;
  }
  if (bVar4) {
    uVar7 = offset_table_get(DAT_80346e14[0x37e],0x23);
    uStack_64 = piVar6[9] ^ 0x80000000;
    local_68 = 0x43300000;
    local_70 = (double)CONCAT44(0x43300000,piVar6[10] ^ 0x80000000);
    uVar16 = FUN_800f0860((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                         4503601774854144.0),
                          (double)(float)(local_70 - 4503601774854144.0),uVar16,0x3ff0000000000000,
                          0x3ff0000000000000,0xc002,uVar7,0,0xffffffff);
  }
  uVar14 = 0x407f400000000000;
  uVar15 = 0x4074c00000000000;
  if (*(short *)((int)DAT_80346e14 + 0x3a) != 0) {
    uVar14 = 0x407fc00000000000;
    uVar15 = 0x4075400000000000;
  }
  uVar16 = FUN_800f0860(uVar14,uVar15,uVar16,0x3ff0000000000000,0x3ff0000000000000,0x8004,
                        &PTR_DAT_802e725c,0,0xffffffff);
  uVar15 = 0x407ec00000000000;
  uVar14 = 0x4074400000000000;
  if (*(short *)((int)DAT_80346e14 + 0x3a) != 0) {
    uVar15 = 0x407f400000000000;
    uVar14 = 0x4074c00000000000;
  }
  uVar16 = FUN_800f0860(uVar15,uVar14,uVar16,0x3ff0000000000000,0x3ff0000000000000,0x8004,
                        &PTR_DAT_802e72ac,0,0xffffffff);
  iVar12 = *(int *)(DAT_80347450 + 0x48);
  local_68 = 0x43300000;
  uVar14 = 0x4081200000000000;
  iVar13 = iVar12 / 0xffff + (iVar12 >> 0x1f);
  uVar15 = 0x4075a00000000000;
  uStack_64 = 0xffffU - (iVar12 + (iVar13 - (iVar13 >> 0x1f)) * -0xffff) ^ 0x80000000;
  DAT_80346e00 = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0);
  if (*(short *)((int)DAT_80346e14 + 0x3a) != 0) {
    uVar14 = 0x4081600000000000;
    uVar15 = 0x4076200000000000;
  }
  uVar16 = FUN_800f0860(uVar14,uVar15,uVar16,0x3ff0000000000000,0x3ff0000000000000,0xc004,
                        &PTR_DAT_802e72fc,0,0xffffffff);
  uVar15 = 0x4080f80000000000;
  uVar14 = 0x4075400000000000;
  if (*(short *)((int)DAT_80346e14 + 0x3a) != 0) {
    uVar15 = 0x4081380000000000;
    uVar14 = 0x4075c00000000000;
  }
  uVar16 = FUN_800f0860(uVar15,uVar14,uVar16,0x3ff0000000000000,0x3ff0000000000000,0xc004,
                        &PTR_DAT_802e734c,0,0xffffffff);
  uVar15 = 0x4081180000000000;
  uVar14 = 0x4077b00000000000;
  if (*(short *)((int)DAT_80346e14 + 0x3a) != 0) {
    uVar15 = 0x4081580000000000;
    uVar14 = 0x4078300000000000;
  }
  FUN_800f0860(uVar15,uVar14,uVar16,0x3ff0000000000000,0x3ff0000000000000,0x8004,&PTR_DAT_802e739c,0
               ,0xffffffff);
  return;
}

/* 800f0200 FUN_800f0200 - 712 bytes, called from 1 place: FUN_800edfa8
 *   Uses: offset_table_get.
 */
undefined4 FUN_800f0200(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  short local_88 [18];
  short local_64 [22];

  local_64[0] = 0x12;
  local_64[1] = 0x13;
  local_64[2] = 0x14;
  local_64[3] = 0x15;
  local_64[4] = 0x16;
  local_64[5] = 0x17;
  local_64[6] = 0x18;
  local_64[7] = 0x19;
  local_64[8] = 0x1a;
  local_64[9] = 0x1b;
  local_64[10] = 0x1c;
  local_64[0xb] = 0x1d;
  local_64[0xc] = 0x21;
  local_64[0xd] = 0x1f;
  local_64[0xe] = 0x1e;
  local_64[0xf] = 0x20;
  local_64[0x10] = 0x21;
  local_88[0] = 0x35;
  local_88[1] = 0x36;
  local_88[2] = 0x37;
  local_88[3] = 0x38;
  local_88[4] = 0x39;
  local_88[5] = 0x3a;
  local_88[6] = 0x3b;
  local_88[7] = 0x3c;
  local_88[8] = 0x3d;
  local_88[9] = 0x3e;
  local_88[10] = 0x3f;
  local_88[0xb] = 0x40;
  local_88[0xc] = 0x41;
  local_88[0xd] = 0x6b;
  local_88[0xe] = 0x42;
  local_88[0xf] = 0x6a;
  local_88[0x10] = 0x6a;
  uVar2 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),2);
  uVar3 = FUN_800f0860(0,0,0xc0a7700000000000,0x3ff0000000000000,0x3ff0000000000000,2,uVar2,0,
                       0xffffffff);
  uVar2 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),0x10);
  uVar3 = FUN_800f0860(0,0,uVar3,0x3ff0000000000000,0x3ff0000000000000,2,uVar2,0,0xffffffff);
  uVar2 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),0x11);
  uVar3 = FUN_800f0860(0,0,uVar3,0x3ff0000000000000,0x3ff0000000000000,2,uVar2,0,0xffffffff);
  if (*(int *)(DAT_80346e14 + 0x1c) < 0x10) {
    uVar2 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),
                         (int)local_64[*(int *)(DAT_80346e14 + 0x1c)]);
    uVar3 = FUN_800f0860(0,0,uVar3,0x3ff0000000000000,0x3ff0000000000000,2,uVar2,0,0xffffffff);
    if (*(int *)(DAT_80346e14 + 0x1c) != (int)*(short *)(DAT_80346e14 + 0x36)) {
      *(short *)(DAT_80346e14 + 0x34) = *(short *)(DAT_80346e14 + 0x36);
      *(short *)(DAT_80346e14 + 0x36) = (short)*(undefined4 *)(DAT_80346e14 + 0x1c);
      FUN_801d8ab4(0x3ff0000000000000,0,DAT_80346e14 + 0xd9c,10,0);
    }
    if (0 < *(int *)(DAT_80346e14 + 0xde0)) {
      uVar2 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),
                           (int)local_64[*(short *)(DAT_80346e14 + 0x34)]);
      uVar3 = FUN_800f0860(0,0,uVar3,0x3ff0000000000000,(double)*(float *)(DAT_80346e14 + 0xdd0),2,
                           uVar2,0,0xffffffff);
    }
  }
  iVar1 = *(int *)(DAT_80346e14 + 0x1c);
  if ((iVar1 < 0x10) && (iVar1 != 0xf)) {
    uVar2 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),(int)local_88[iVar1]);
    FUN_800f0860(0,0,uVar3,0x3ff0000000000000,0x3ff0000000000000,2,uVar2,0,0xffffffff);
  }
  return 0xffffffff;
}

/* 800f04c8 FUN_800f04c8 - 920 bytes, called from 1 place: FUN_800edfa8
 *   Uses: draw_state_push, offset_table_get, draw_state_pop.
 */
int FUN_800f04c8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  short local_a8 [22];
  undefined1 auStack_7c [44];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  dVar12 = -6000.0;
  local_a8[0] = 3;
  local_a8[1] = 3;
  local_a8[2] = 8;
  local_a8[3] = 0x6c;
  local_a8[4] = 0x70;
  local_a8[5] = 0xc;
  local_a8[6] = 4;
  local_a8[7] = 9;
  local_a8[8] = 0x6d;
  local_a8[9] = 0x71;
  local_a8[10] = 0xd;
  local_a8[0xb] = 5;
  local_a8[0xc] = 10;
  local_a8[0xd] = 0x6e;
  local_a8[0xe] = 0x72;
  local_a8[0xf] = 0xe;
  local_a8[0x10] = 6;
  local_a8[0x11] = 0xb;
  local_a8[0x12] = 0x6f;
  local_a8[0x13] = 0x73;
  local_a8[0x14] = 0xf;
  FUN_801cad14(auStack_7c);
  draw_state_push(auStack_7c);
  iVar2 = FUN_801d80a0(*(undefined4 *)(*(int *)(DAT_80346e10 + 4) + 0x20),1);
  if (iVar2 != 0) {
    iVar5 = 0;
    iVar8 = 0;
    uVar7 = 0x35;
    uVar6 = 0x45;
    do {
      iVar4 = 0;
      iVar11 = 0;
      uVar10 = 0x24;
      uVar9 = 0x34;
      do {
        uVar1 = (uint)*(byte *)(iVar8 + DAT_80346e14 + iVar11 + 0x74);
        if (uVar1 != 0) {
          iVar3 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),(int)local_a8[uVar1]);
          uStack_4c = uVar10 ^ 0x80000000;
          uStack_44 = uVar7 ^ 0x80000000;
          local_50 = 0x43300000;
          local_48 = 0x43300000;
          *(float *)(iVar3 + 0x14) =
               (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
          *(float *)(iVar3 + 0x18) =
               (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
          FUN_801d7ed4(dVar12,0x3ff0000000000000,0x3ff0000000000000);
          local_40 = 0x43300000;
          uStack_3c = *(uint *)(iVar3 + 8);
          dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8))
                                                  - 4503599627370496.0) * 0.05000000074505806 +
                                  dVar12);
        }
        uVar1 = (uint)*(byte *)(iVar8 + DAT_80346e14 + iVar11 + 0x75);
        if (uVar1 != 0) {
          iVar3 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),(int)local_a8[uVar1]);
          uStack_3c = uVar9 ^ 0x80000000;
          uStack_44 = uVar7 ^ 0x80000000;
          local_40 = 0x43300000;
          local_48 = 0x43300000;
          *(float *)(iVar3 + 0x14) =
               (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
          *(float *)(iVar3 + 0x18) =
               (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
          FUN_801d7ed4(dVar12,0x3ff0000000000000,0x3ff0000000000000);
          local_50 = 0x43300000;
          uStack_4c = *(uint *)(iVar3 + 8);
          dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8))
                                                  - 4503599627370496.0) * 0.05000000074505806 +
                                  dVar12);
        }
        uVar1 = (uint)*(byte *)(iVar8 + DAT_80346e14 + iVar11 + 0x76);
        if (uVar1 != 0) {
          iVar3 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),(int)local_a8[uVar1]);
          uStack_3c = uVar10 ^ 0x80000000;
          uStack_44 = uVar6 ^ 0x80000000;
          local_40 = 0x43300000;
          local_48 = 0x43300000;
          *(float *)(iVar3 + 0x14) =
               (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
          *(float *)(iVar3 + 0x18) =
               (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
          FUN_801d7ed4(dVar12,0x3ff0000000000000,0x3ff0000000000000);
          local_50 = 0x43300000;
          uStack_4c = *(uint *)(iVar3 + 8);
          dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8))
                                                  - 4503599627370496.0) * 0.05000000074505806 +
                                  dVar12);
        }
        uVar1 = (uint)*(byte *)(iVar8 + DAT_80346e14 + iVar11 + 0x77);
        if (uVar1 != 0) {
          iVar3 = offset_table_get(*(undefined4 *)(DAT_80346e14 + 0xdf8),(int)local_a8[uVar1]);
          uStack_3c = uVar9 ^ 0x80000000;
          uStack_44 = uVar6 ^ 0x80000000;
          local_40 = 0x43300000;
          local_48 = 0x43300000;
          *(float *)(iVar3 + 0x14) =
               (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
          *(float *)(iVar3 + 0x18) =
               (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
          FUN_801d7ed4(dVar12,0x3ff0000000000000,0x3ff0000000000000);
          local_50 = 0x43300000;
          uStack_4c = *(uint *)(iVar3 + 8);
          dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8))
                                                  - 4503599627370496.0) * 0.05000000074505806 +
                                  dVar12);
        }
        iVar4 = iVar4 + 1;
        uVar10 = uVar10 + 0x20;
        uVar9 = uVar9 + 0x20;
        iVar11 = iVar11 + 4;
      } while (iVar4 < 0xe);
      iVar5 = iVar5 + 1;
      uVar7 = uVar7 + 0x20;
      uVar6 = uVar6 + 0x20;
      iVar8 = iVar8 + 0x38;
    } while (iVar5 < 0xc);
    FUN_801d8080();
  }
  draw_state_pop(0);
  FUN_801caa2c();
  return iVar2;
}

/* 800f0860 FUN_800f0860 - 440 bytes, called from 26 places: FUN_800edfa8, FUN_800efaf4, FUN_800f0200 */
double FUN_800f0860(double param_1,double param_2,double param_3,undefined8 param_4,
                   undefined8 param_5,uint param_6,int param_7,undefined4 param_8,int param_9)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;

  uVar3 = *(undefined4 *)(*(int *)(param_7 + 4) + 0x14);
  if ((param_6 & 0x8000) != 0) {
    *(float *)(param_7 + 0x14) = (float)param_1;
    *(float *)(param_7 + 0x18) = (float)param_2;
  }
  if (param_9 != -1) {
    *(int *)(*(int *)(param_7 + 4) + 0x14) = param_9;
  }
  if ((param_6 & 0x4000) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = DAT_80346e00;
  }
  dVar4 = (double)fVar1;
  uVar2 = param_6 & 0xff;
  if (uVar2 != 2) {
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_801d4f0c(param_3,dVar4,param_4,param_5,param_7,0);
      }
      else {
        FUN_801d52a8(param_3,dVar4,param_4,param_5,param_7,0);
      }
      goto LAB_800f09cc;
    }
    if (uVar2 == 4) {
      if (DAT_80346e0c != 0) {
        FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,param_3,dVar4,param_4,param_7,0,param_8,
                     *(undefined4 *)(*(int *)(DAT_80346e0c + 4) + 0x20));
      }
      goto LAB_800f09cc;
    }
    if (uVar2 < 4) {
      FUN_801d8818(param_3,dVar4,param_4,param_5,param_7,0,param_8,(param_6 & 0xffff) >> 0xd & 1 ^ 1
                   ,*(undefined4 *)(*(int *)(DAT_80346e10 + 4) + 0x20));
      goto LAB_800f09cc;
    }
  }
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,param_3,dVar4,param_4,param_7,0,param_8,
               *(undefined4 *)(*(int *)(DAT_80346e10 + 4) + 0x20));
LAB_800f09cc:
  *(undefined4 *)(*(int *)(param_7 + 4) + 0x14) = uVar3;
  return (double)(float)((double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_7 + 8)) -
                                        4503599627370496.0) * 0.05000000074505806 + param_3);
}

/* 800f0a18 FUN_800f0a18 - 592 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800f0a18(int param_1)

{
  float *pfVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_78 [8];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  longlong local_48;
  longlong local_40;

  pfVar6 = (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c8) + 0x10) + 4);
  if ((DAT_80347450 != 0) &&
     (((cVar2 = *(char *)(param_1 + 0x19), cVar2 == -1 || (DAT_803473a8 != 0)) && (cVar2 != '\x01'))
     )) {
    if (cVar2 == '\0') {
      dVar8 = 0.0;
      fVar3 = *(float *)(DAT_80347450 + 0x38);
      fVar4 = *(float *)(DAT_80347450 + 0x40);
      FUN_80090518(auStack_78,0x2c);
      iVar5 = 0;
      do {
        local_48 = (longlong)(int)*pfVar6;
        local_40 = (longlong)(int)pfVar6[1];
        dVar7 = (double)FUN_80090598((double)fVar3,(double)fVar4,(int)*pfVar6,(int)pfVar6[1]);
        iVar5 = iVar5 + 1;
        dVar8 = (double)(float)(dVar8 + dVar7);
        local_70 = (float)(dVar7 * (double)pfVar6[2] + (double)local_70);
        local_6c = (float)(dVar7 * (double)pfVar6[3] + (double)local_6c);
        local_68 = (float)(dVar7 * (double)pfVar6[4] + (double)local_68);
        local_64 = (float)(dVar7 * (double)pfVar6[5] + (double)local_64);
        local_60 = (float)(dVar7 * (double)pfVar6[6] + (double)local_60);
        local_5c = (float)(dVar7 * (double)pfVar6[7] + (double)local_5c);
        local_58 = (float)(dVar7 * (double)pfVar6[8] + (double)local_58);
        local_54 = (float)(dVar7 * (double)pfVar6[9] + (double)local_54);
        pfVar1 = pfVar6 + 10;
        pfVar6 = pfVar6 + 0xb;
        local_50 = (float)(dVar7 * (double)*pfVar1 + (double)local_50);
      } while (iVar5 < 7);
      local_70 = (float)((double)local_70 / dVar8);
      local_68 = (float)((double)local_68 / dVar8);
      local_64 = (float)((double)local_64 / dVar8);
      local_6c = (float)((double)local_6c / dVar8);
      local_5c = (float)((double)local_5c / dVar8);
      local_60 = (float)((double)local_60 / dVar8);
      local_58 = (float)((double)local_58 / dVar8);
      local_54 = (float)((double)local_54 / dVar8);
      local_50 = (float)((double)local_50 / dVar8);
      FUN_801d995c((double)local_70,(double)local_6c,(double)local_68,0x7fffffff);
      FUN_801d9864((double)local_58,(double)local_54,(double)local_50,(double)local_64,
                   (double)local_60,(double)local_5c,0x7fffffff);
    }
    else if (cVar2 == -1) {
      FUN_80100b74();
    }
  }
  return;
}

/* 800f0c68 FUN_800f0c68 - 244 bytes, called from 3 places: FUN_800f0ef4, FUN_800f113c, FUN_800f1264 */
undefined4 FUN_800f0c68(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;

  uVar8 = 0;
  uVar6 = *(uint *)(param_1 + 0x20c);
  if (0 < (int)uVar6) {
    piVar5 = *(int **)(param_1 + 0x260);
    pfVar7 = (float *)(piVar5 + 1);
    pfVar4 = (float *)(*(int *)(param_1 + 0x264) + 4);
    *(uint *)(param_1 + 0x20c) = uVar6 - 1;
    fVar2 = (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
    if ((int)(uVar6 - 1) < 1) {
      iVar3 = *piVar5;
      do {
        iVar3 = iVar3 + -1;
        *pfVar7 = *pfVar4;
        pfVar1 = pfVar4 + 1;
        pfVar4 = pfVar4 + 2;
        pfVar7[1] = *pfVar1;
        pfVar7 = pfVar7 + 2;
      } while (0 < iVar3);
    }
    else {
      iVar3 = *piVar5;
      uVar8 = 1;
      do {
        iVar3 = iVar3 + -1;
        *pfVar7 = *pfVar7 + (*pfVar4 - *pfVar7) / fVar2;
        pfVar1 = pfVar4 + 1;
        pfVar4 = pfVar4 + 2;
        pfVar7[1] = pfVar7[1] + (*pfVar1 - pfVar7[1]) / fVar2;
        pfVar7 = pfVar7 + 2;
      } while (0 < iVar3);
    }
    FUN_801dedc0(*(undefined4 *)(param_1 + 0x25c),piVar5 + 1,*piVar5);
  }
  return uVar8;
}

/* 800f0d5c FUN_800f0d5c - 408 bytes, called from 2 places: FUN_800f1ad8
 *   Uses: rand_.
 */
void FUN_800f0d5c(undefined4 param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 local_38;
  undefined8 local_20;

  if ((*(uint *)(param_2 + 0x188) & 0x10) != 0) {
    *(int *)(param_2 + 0x180) = *(int *)(param_2 + 0x180) + -1;
    if (*(int *)(param_2 + 0x180) < 1) {
      sVar2 = *(short *)(param_2 + 0x200);
      uVar3 = rand_();
      local_38 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      iVar6 = (int)*(short *)(param_2 + 0x206) - (int)*(short *)(param_2 + 0x204);
      iVar5 = (int)((float)((double)CONCAT44(0x43300000,
                                             (int)*(short *)(param_2 + 0x202) ^ 0x80000000) -
                           4503601774854144.0) *
                    (float)(local_38 - 4503601774854144.0) * 3.0517578e-05 +
                   (float)((double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000) - 4503601774854144.0
                          ));
      while ((bVar1 = 0 < iVar5, iVar5 = iVar5 + -1, bVar1 &&
             (bVar1 = 0 < iVar6, iVar6 = iVar6 + -1, bVar1))) {
        iVar4 = FUN_801c6180(param_1,FUN_800f1780);
        if (iVar4 != 0) {
          FUN_801e0e4c(*(undefined4 *)(iVar4 + 0x24),param_2,0x270);
          *(short *)(param_2 + 0x204) = *(short *)(param_2 + 0x204) + 1;
        }
      }
      *(int *)(param_2 + 0x180) = (int)*(short *)(param_2 + 0x1fc);
      if (*(short *)(param_2 + 0x1fe) != 0) {
        uVar3 = rand_();
        local_20 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
        *(int *)(param_2 + 0x180) =
             (int)((float)((double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x1fe) ^ 0x80000000
                                           ) - 4503601774854144.0) *
                   (float)(local_20 - 4503601774854144.0) * 3.0517578e-05 +
                  (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x180) ^ 0x80000000) -
                         4503601774854144.0));
      }
    }
  }
  return;
}

/* 800f0ef4 FUN_800f0ef4 - 284 bytes, called from 2 places: FUN_800f1ad8 */
void FUN_800f0ef4(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;

  uVar3 = *(uint *)(param_1 + 0x188);
  if ((uVar3 & 1) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x25c);
    if ((uVar3 & 4) != 0) {
      FUN_801de9bc((double)*(float *)(param_1 + 0x24c),uVar4);
      *(float *)(param_1 + 0x24c) = *(float *)(param_1 + 0x24c) + *(float *)(param_1 + 0x250);
      fVar1 = *(float *)(param_1 + 0x250);
      if (0.0 <= fVar1) {
        if (1.0 <= *(float *)(param_1 + 0x24c)) {
          *(float *)(param_1 + 0x24c) = fVar1 + -1.0;
        }
      }
      else if (*(float *)(param_1 + 0x24c) <= -1.0) {
        *(float *)(param_1 + 0x24c) = fVar1 + 1.0;
      }
    }
    if ((uVar3 & 8) != 0) {
      iVar2 = FUN_800f0c68(param_1);
      if (iVar2 == 0) {
        *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) ^ 8;
      }
    }
    if ((uVar3 & 2) != 0) {
      iVar2 = *(int *)(param_1 + 0x100);
      *(undefined4 **)(param_1 + 0x100) = &local_18;
      local_14 = *(undefined4 *)(iVar2 + 4);
      local_18 = **(undefined4 **)(param_1 + 0x268);
      FUN_801de8c0(param_1,uVar4);
      *(int *)(param_1 + 0x100) = iVar2;
    }
  }
  return;
}

/* 800f1010 FUN_800f1010 - 300 bytes, called from 1 place: FUN_800f13f0 */
undefined4 FUN_800f1010(int param_1,byte *param_2,short param_3)

{
  short sVar1;
  undefined4 uVar2;
  uint local_18;
  uint local_14;
  undefined4 local_10;

  *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) & 0xffffffee;
  if (param_3 == 7) {
    *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) | 0x10;
    if ((char)param_2[3] < '\0') {
      *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) | 1;
    }
    *(ushort *)(param_1 + 0x208) = param_2[3] & 0x7f;
    if ((*(short *)(param_1 + 0x208) != 0) &&
       (*(int *)(*(int *)(param_1 + 0x268) + 4) <
        (int)*(short *)(param_1 + 0x208) + *(int *)(*(int *)(param_1 + 0x100) + 4))) {
      *(undefined2 *)(param_1 + 0x208) = 0;
    }
    *(ushort *)(param_1 + 0x200) = (ushort)param_2[2];
    *(ushort *)(param_1 + 0x202) = (ushort)param_2[1];
    *(ushort *)(param_1 + 0x206) = (ushort)*param_2;
    sVar1 = *(short *)(param_2 + 6);
    *(short *)(param_1 + 0x1fc) = sVar1;
    *(int *)(param_1 + 0x180) = (int)sVar1;
    *(undefined2 *)(param_1 + 0x1fe) = *(undefined2 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_2 + 0xc);
    local_18 = (uint)*(ushort *)(param_2 + 0x12);
    local_14 = (uint)*(ushort *)(param_2 + 0x10);
    local_10 = 0;
    FUN_801dd460(param_1 + 0x158,&local_18);
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 800f113c FUN_800f113c - 296 bytes, called from 3 places: FUN_800f1ad8 */
void FUN_800f113c(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  short *psVar4;
  int *piVar5;

  psVar4 = (short *)0x0;
  bVar3 = false;
  if ((*(int *)(param_2 + 0x1c8) != 0) &&
     (piVar5 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10), 8 < *piVar5)) {
    psVar4 = (short *)FUN_800d51c0(piVar5 + 9,3);
  }
  if (psVar4 != (short *)0x0) {
    sVar1 = psVar4[2];
    bVar3 = false;
    sVar2 = *psVar4;
    *(undefined4 *)(param_2 + 0x20c) = 0;
    *(undefined4 *)(param_2 + 0x264) = 0;
    if ((((int)sVar2 == sVar1 * 8 + 4U >> 2) && (*(int **)(param_2 + 0x260) != (int *)0x0)) &&
       (**(int **)(param_2 + 0x260) == (int)psVar4[2])) {
      bVar3 = true;
      *(int *)(param_2 + 0x20c) = (int)psVar4[3];
      *(short **)(param_2 + 0x264) = psVar4 + 2;
    }
  }
  if (bVar3) {
    if (*(char *)(param_1 + 0x19) == '\0') {
      *(undefined4 *)(param_2 + 0x20c) = 1;
      FUN_800f0c68(param_2);
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
    else {
      *(uint *)(param_2 + 0x188) = *(uint *)(param_2 + 0x188) | 8;
      *(undefined2 *)(param_2 + 0x20a) = 2;
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 2;
  }
  return;
}

/* 800f1264 FUN_800f1264 - 396 bytes, called from 3 places: FUN_800f1ad8 */
void FUN_800f1264(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;

  psVar4 = (short *)0x0;
  bVar3 = false;
  if ((*(int *)(param_2 + 0x1c8) != 0) &&
     (piVar5 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10), 8 < *piVar5)) {
    psVar4 = (short *)FUN_800d51c0(piVar5 + 9,2);
  }
  if (psVar4 != (short *)0x0) {
    sVar1 = psVar4[2];
    bVar3 = false;
    sVar2 = *psVar4;
    *(undefined4 *)(param_2 + 0x20c) = 0;
    *(undefined4 *)(param_2 + 0x264) = 0;
    if ((((int)sVar2 == sVar1 * 8 + 4U >> 2) && (*(int **)(param_2 + 0x260) != (int *)0x0)) &&
       (**(int **)(param_2 + 0x260) == (int)psVar4[2])) {
      bVar3 = true;
      *(int *)(param_2 + 0x20c) = (int)psVar4[3];
      *(short **)(param_2 + 0x264) = psVar4 + 2;
    }
  }
  iVar6 = 0;
  if ((*(int *)(param_2 + 0x1c8) != 0) &&
     (piVar5 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10), 8 < *piVar5)) {
    iVar6 = FUN_800d51c0(piVar5 + 9,5);
  }
  if ((bVar3) && (iVar6 != 0)) {
    FUN_801e0e4c(*(int **)(param_2 + 0x260) + 1,*(int *)(param_2 + 0x264) + 4,
                 **(int **)(param_2 + 0x260) << 3);
    *(int *)(param_2 + 0x264) = iVar6 + 4;
    if (*(char *)(param_1 + 0x19) == '\0') {
      *(undefined4 *)(param_2 + 0x20c) = 1;
      FUN_800f0c68(param_2);
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    else {
      *(uint *)(param_2 + 0x188) = *(uint *)(param_2 + 0x188) | 8;
      *(undefined2 *)(param_2 + 0x20a) = 1;
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  return;
}

/* 800f13f0 FUN_800f13f0 - 424 bytes, called from 1 place: FUN_800f1598
 *   Uses: memFree, mem_alloc.
 */
int FUN_800f13f0(int param_1,undefined2 param_2,short param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = param_1;
  switch(param_2) {
  default:
    iVar3 = 0;
    break;
  case 1:
    break;
  case 4:
    if ((*(short *)param_4 + -1) * 0x14 + 0x18 >> 2 == (int)param_3) {
      if (*(int *)(param_1 + 0x25c) != 0) {
        memFree();
        *(undefined4 *)(param_1 + 0x25c) = 0;
      }
      uVar1 = FUN_801df450(param_4,1);
      *(undefined4 *)(param_1 + 0x25c) = uVar1;
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    break;
  case 5:
    iVar3 = 0;
    uVar4 = *param_4 * 8 + 4;
    if (((int)param_3 == uVar4 >> 2) && (*(int *)(param_1 + 0x25c) != 0)) {
      FUN_801dedc0(*(int *)(param_1 + 0x25c),param_4 + 1,*param_4);
      iVar3 = 1;
      iVar2 = mem_alloc(uVar4);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x260) != 0) {
          memFree();
        }
        *(int *)(param_1 + 0x260) = iVar2;
        FUN_801e0e4c(iVar2,param_4,uVar4);
      }
    }
    break;
  case 6:
    if ((*param_4 * 8 + 4 >> 2 == (int)param_3) && (*(int *)(param_1 + 0x25c) != 0)) {
      FUN_801debe4(*(int *)(param_1 + 0x25c),param_4 + 1,*param_4);
    }
    iVar3 = 0;
    break;
  case 7:
    if (param_3 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
      *(int *)(param_1 + 0x250) = *param_4;
      *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) | 4;
    }
    break;
  case 8:
    iVar3 = FUN_800f1010(param_1,param_4);
  }
  return iVar3;
}

/* 800f1598 FUN_800f1598 - 172 bytes, called from 1 place: FUN_800f1ad8 */
int FUN_800f1598(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  if (*(int *)(param_1 + 0x1c8) != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
    iVar2 = *piVar3;
    if (8 < iVar2) {
      iVar2 = iVar2 + -8;
      piVar3 = piVar3 + 9;
      while (iVar4 = (int)(short)*piVar3, (short)*piVar3 != 0) {
        sVar1 = *(short *)piVar3;
        if ((iVar4 != 2) && (iVar4 != 3)) {
          iVar5 = FUN_800f13f0(param_1,iVar4,(int)sVar1,piVar3 + 1);
        }
        piVar3 = (int *)FUN_800d5184(piVar3,(int)(short)iVar2);
        iVar2 = iVar2 - (sVar1 + 1);
        if (iVar2 < 1) {
          return iVar5;
        }
        if (iVar5 == 0) {
          return 0;
        }
      }
    }
  }
  return iVar5;
}

/* 800f1644 FUN_800f1644 - 316 bytes, called from 1 place: FUN_800f1ad8
 *   Uses: memFree.
 */
void FUN_800f1644(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;

  psVar1 = (short *)FUN_801e1a74(1,0x40);
  if (psVar1 != (short *)0x0) {
    FUN_801dceb0(0x4024000000000000,&local_38,param_1 + 0x44);
    psVar1[1] = 5;
    pfVar3 = (float *)(psVar1 + 2);
    uVar4 = 0;
    *psVar1 = 3;
    do {
      uStack_24 = uVar4 ^ 0x80000000;
      uVar4 = uVar4 + 1;
      local_28 = 0x43300000;
      local_20 = 0x43300000;
      *pfVar3 = local_38 * (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      local_18 = 0x43300000;
      pfVar3[1] = local_34 * (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      pfVar3[2] = local_30 * (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      pfVar3[3] = 1.0;
      pfVar3[4] = 0.0;
      pfVar3 = pfVar3 + 5;
    } while ((int)uVar4 < 3);
    uStack_1c = uStack_24;
    uStack_14 = uStack_24;
    if ((*psVar1 + -1) * 0x14 + 0x18 >> 2 == 0x10) {
      if (*(int *)(param_1 + 0x25c) != 0) {
        memFree();
        *(undefined4 *)(param_1 + 0x25c) = 0;
      }
      uVar2 = FUN_801df450(psVar1,1);
      *(undefined4 *)(param_1 + 0x25c) = uVar2;
    }
    memFree(psVar1);
  }
  return;
}

/* 800f1780 FUN_800f1780 - 856 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: rand_.
 */
void FUN_800f1780(int param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int unaff_r30;
  int iVar5;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;

  iVar5 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    param_2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
    unaff_r30 = *(int *)(param_2 + 0x25c);
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(short *)(param_2 + 0x204) = *(short *)(param_2 + 0x204) + -1;
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        if (*(float *)(iVar5 + 0x254) != 0.0) {
          uStack_1c = rand_();
          uStack_1c = uStack_1c ^ 0x80000000;
          local_20 = 0x43300000;
          *(float *)(iVar5 + 0x5c) =
               *(float *)(iVar5 + 0x254) *
               (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) * 3.0517578e-05
               + *(float *)(iVar5 + 0x5c);
        }
        fVar2 = *(float *)(iVar5 + 0x5c);
        if (ABS(fVar2) < 0.001) {
          fVar2 = 0.1;
        }
        *(float *)(iVar5 + 0x250) = fVar2;
        fVar2 = 0.0;
        if (*(float *)(iVar5 + 0x250) < 0.0) {
          local_20 = 0x43300000;
          uStack_1c = *(uint *)(unaff_r30 + 4) ^ 0x80000000;
          fVar2 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) - 1.0;
        }
        *(float *)(iVar5 + 0x24c) = fVar2;
        if ((*(float *)(iVar5 + 0x164) == 0.0) && (*(float *)(iVar5 + 600) == 0.0)) {
          *(undefined4 *)(iVar5 + 100) = 0;
          *(undefined4 *)(iVar5 + 0x60) = 0;
          *(undefined4 *)(iVar5 + 0x5c) = 0;
        }
        else {
          uStack_1c = rand_();
          uStack_1c = uStack_1c ^ 0x80000000;
          local_20 = 0x43300000;
          *(float *)(iVar5 + 0x164) =
               *(float *)(iVar5 + 600) *
               (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) * 3.0517578e-05
               + *(float *)(iVar5 + 0x164);
          uVar3 = rand_();
          if ((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) *
              3.0517578e-05 * 8.0 < 4.0) {
            *(float *)(iVar5 + 0x164) = -*(float *)(iVar5 + 0x164);
          }
          *(float *)(iVar5 + 0x5c) = *(float *)(iVar5 + 0x158) * *(float *)(iVar5 + 0x164);
          *(float *)(iVar5 + 0x60) = *(float *)(iVar5 + 0x15c) * *(float *)(iVar5 + 0x164);
          *(float *)(iVar5 + 100) = *(float *)(iVar5 + 0x160) * *(float *)(iVar5 + 0x164);
        }
        *(undefined4 *)(param_1 + 0x20) = 0xc3480000;
        *(undefined1 *)(param_1 + 0x19) = 1;
        return;
      }
      if ((*(uint *)(param_2 + 0x188) & 2) != 0) {
        FUN_801de6f0((double)*(float *)(iVar5 + 0x24c),iVar5 + 0xb4,iVar5 + 0x50,iVar5 + 0x1c,
                     unaff_r30);
        *(float *)(iVar5 + 0xb4) = *(float *)(iVar5 + 0xb4) + *(float *)(iVar5 + 0x5c);
        *(float *)(iVar5 + 0xb8) = *(float *)(iVar5 + 0xb8) + *(float *)(iVar5 + 0x60);
        *(float *)(iVar5 + 0xbc) = *(float *)(iVar5 + 0xbc) + *(float *)(iVar5 + 100);
        iVar4 = *(int *)(iVar5 + 0x100);
        *(int **)(iVar5 + 0x100) = &local_28;
        local_24 = *(undefined4 *)(iVar4 + 4);
        local_28 = **(int **)(iVar5 + 0x268) + *(short *)(iVar5 + 0x208) * 0xc;
        FUN_801e66e0(iVar5);
        *(int *)(iVar5 + 0x100) = iVar4;
      }
      *(float *)(iVar5 + 0x24c) = *(float *)(iVar5 + 0x24c) + *(float *)(iVar5 + 0x250);
      if (*(float *)(iVar5 + 0x250) < 0.0) {
        if (0.0 <= *(float *)(iVar5 + 0x24c)) {
          return;
        }
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      if (*(float *)(iVar5 + 0x24c) <=
          (float)((double)CONCAT44(0x43300000,*(uint *)(unaff_r30 + 4) ^ 0x80000000) -
                 4503601774854144.0) - 1.0) {
        return;
      }
      *(undefined1 *)(param_1 + 0x19) = 2;
      return;
    }
    if (bVar1 == 0xfe) {
      return;
    }
  }
  *(undefined4 *)(iVar5 + 0x100) = 0;
  *(undefined4 *)(iVar5 + 0xe4) = 0;
  *(undefined4 *)(iVar5 + 0xe8) = 0;
  *(undefined4 *)(iVar5 + 0x1c8) = 0;
  *(undefined4 *)(iVar5 + 0x25c) = 0;
  FUN_80100b74(param_1);
  return;
}

/* 800f1ad8 FUN_800f1ad8 - 732 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFree.
 */
void FUN_800f1ad8(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x24);
  iVar2 = FUN_800d2924(iVar4);
  if (iVar2 == 0) {
    *(uint *)(iVar4 + 0x188) = *(uint *)(iVar4 + 0x188) & 0xfffffffd;
  }
  else {
    *(uint *)(iVar4 + 0x188) = *(uint *)(iVar4 + 0x188) | 2;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 4) {
    if (3 < bVar1) {
      if (bVar1 == 0xfe) {
        return;
      }
      if ((bVar1 < 0xfe) && (bVar1 < 6)) {
        return;
      }
      if (*(int *)(iVar4 + 0x268) != 0) {
        FUN_802275a4(*(int *)(iVar4 + 0x268),0);
      }
      if (*(int *)(iVar4 + 0x25c) != 0) {
        memFree();
      }
      if (*(int *)(iVar4 + 0x260) != 0) {
        memFree();
      }
      FUN_80100b74(param_1);
      return;
    }
    if (bVar1 == 1) {
      FUN_800f0ef4(iVar4);
      FUN_800f0d5c(param_1,iVar4);
      iVar2 = FUN_8015f218(iVar4);
      if (iVar2 == 1) {
        FUN_800f1264(param_1,iVar4);
        return;
      }
      if (iVar2 < 1) {
        return;
      }
      if (iVar2 < 3) {
        FUN_800f113c(param_1,iVar4);
        return;
      }
      return;
    }
    if (bVar1 == 0) {
      iVar2 = *(int *)(*(int *)(iVar4 + 0x1c8) + 0x20);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 0x100);
      }
      else if (*(int *)(iVar2 + 4) == 0) {
        iVar2 = *(int *)(iVar4 + 0x100);
      }
      *(int *)(iVar4 + 0x268) = iVar2;
      if (iVar2 != 0) {
        FUN_80227810();
      }
      *(undefined2 *)(iVar4 + 0x16c) = 1;
      *(undefined2 *)(iVar4 + 0x16e) = 1;
      *(undefined4 *)(iVar4 + 0x250) = 0;
      *(undefined4 *)(iVar4 + 0x254) = 0;
      *(undefined4 *)(iVar4 + 0x24c) = 0;
      *(undefined4 *)(iVar4 + 0x25c) = 0;
      *(undefined4 *)(iVar4 + 0x260) = 0;
      FUN_800f1598(iVar4);
      iVar2 = FUN_8015f218(iVar4);
      if (iVar2 == 1) {
        FUN_800f1264(param_1,iVar4);
      }
      else if ((0 < iVar2) && (iVar2 < 3)) {
        FUN_800f113c(param_1,iVar4);
      }
      if (*(char *)(param_1 + 0x19) == '\0') {
        if (*(int *)(iVar4 + 0x25c) == 0) {
          FUN_800f1644(iVar4);
          uVar3 = 5;
          if (*(int *)(iVar4 + 0x25c) != 0) {
            uVar3 = 1;
          }
          *(undefined1 *)(param_1 + 0x19) = uVar3;
        }
        else {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
      }
      *(undefined4 *)(param_1 + 0x20) = 0xc3480000;
      iVar2 = *(int *)(*(int *)(iVar4 + 0x1c8) + 0x10);
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 1;
      return;
    }
    if (bVar1 < 3) {
      iVar2 = FUN_8015f218(iVar4);
      if (iVar2 == 1) {
        FUN_800f1264(param_1,iVar4);
      }
      else if ((0 < iVar2) && (iVar2 < 3)) {
        FUN_800f113c(param_1,iVar4);
      }
      *(uint *)(iVar4 + 0x188) = *(uint *)(iVar4 + 0x188) & 0xfffffffd;
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  FUN_800f0ef4(iVar4);
  if ((*(uint *)(iVar4 + 0x188) & 8) == 0) {
    *(char *)(param_1 + 0x19) = (char)*(undefined2 *)(iVar4 + 0x20a);
  }
  if (*(char *)(param_1 + 0x19) != '\x02') {
    FUN_800f0d5c(param_1,iVar4);
  }
  return;
}

/* 800f1db4 FUN_800f1db4 - 168 bytes, called from 3 places: FUN_800f2464, FUN_800f374c, FUN_800f642c */
void FUN_800f1db4(int param_1,short param_2,int param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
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
  *(int *)(param_1 + 0x114) = (int)param_2;
  sVar1 = (short)*(undefined4 *)(param_1 + 0x114) - (short)*(undefined4 *)(param_1 + 0x48);
  if (sVar1 < 0) {
    iVar2 = -param_3;
  }
  else {
    iVar2 = 0;
    if (0 < sVar1) {
      iVar2 = param_3;
    }
  }
  *(int *)(param_1 + 0x6c) = iVar2;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 400);
  }
  *(float *)(param_1 + 400) = *(float *)(param_1 + 400) * 0.5;
  return;
}

/* 800f1e5c FUN_800f1e5c - 1044 bytes, called from 12 places: FUN_800f2464, FUN_800f34b0, FUN_800f374c, FUN_800f4be8, FUN_800f4e08, ...
 *   Uses: matrix_unit.
 */
undefined4 FUN_800f1e5c(int param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  undefined1 uStack00000000;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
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
  undefined4 local_a8;
  undefined1 auStack_a4 [76];

  uVar11 = 0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 3.0;
  if ((((param_1 != 0) && (iVar7 = *(int *)(param_1 + 0x1bc), iVar7 != 0)) &&
      (puVar10 = *(undefined4 **)(param_1 + 0x1b8), puVar10 != (undefined4 *)0x0)) &&
     ((param_2 != (undefined4 *)0x0 && (param_3 != (float *)0x0)))) {
    puVar9 = *(undefined4 **)(iVar7 + 0x18);
    puVar8 = *(undefined4 **)(iVar7 + 0x20);
    local_d8 = *puVar10;
    local_d4 = puVar10[1];
    local_d0 = puVar10[2];
    local_cc = puVar10[3];
    local_c8 = puVar10[4];
    local_c4 = puVar10[5];
    local_c0 = puVar10[6];
    local_bc = puVar10[7];
    local_b8 = puVar10[8];
    local_b4 = puVar10[9];
    local_b0 = puVar10[10];
    local_ac = puVar10[0xb];
    local_a8 = puVar10[0xc];
    uVar1 = *puVar9;
    uVar2 = puVar9[1];
    uVar3 = puVar9[2];
    uVar14 = *puVar8;
    uVar13 = puVar8[1];
    uVar12 = puVar8[2];
    matrix_unit(auStack_a4);
    FUN_80292080(auStack_a4,*param_2,param_2[1],param_2[2]);
    FUN_801c5a60(auStack_a4,param_3,&local_fc);
    local_e4 = *(float *)(param_1 + 0x38) + local_fc;
    local_e0 = *(float *)(param_1 + 0x3c) + local_f8;
    local_dc = *(float *)(param_1 + 0x40) + local_f4;
    **(float **)(*(int *)(param_1 + 0x1bc) + 0x18) = local_e4;
    *(float *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x18) + 4) = local_e0;
    *(float *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x18) + 8) = local_dc;
    **(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x20) = *param_2;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x20) + 4) = param_2[1];
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x20) + 8) = param_2[2];
    FUN_80222838(*(undefined4 *)(param_1 + 0x1bc));
    iVar7 = FUN_80222e00(0x2800,*(undefined4 *)(param_1 + 0x1bc));
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 0x1b8);
      bVar4 = false;
      if (((&uStack00000000 != (undefined1 *)0xe4) && (iVar7 != 0)) &&
         ((iVar5 = FUN_802254a0(&local_e4,iVar7), iVar5 == 1 &&
          ((*(ushort *)(iVar7 + 0x24) & 0x2800) != 0x2800)))) {
        bVar4 = true;
      }
      if (bVar4) {
        dVar15 = (double)FUN_80292438(param_3);
        if (dVar15 != 0.0) {
          local_108 = (float)((double)(*param_3 * 3.0) / dVar15);
          local_104 = (float)((double)(param_3[1] * 3.0) / dVar15);
          local_100 = (float)((double)(param_3[2] * 3.0) / dVar15);
        }
        FUN_802921b0(auStack_a4,0xffffe000);
        iVar7 = 0;
        do {
          FUN_801c5a60(auStack_a4,&local_108,&local_fc);
          bVar4 = false;
          local_f0 = local_e4 + local_fc;
          local_ec = local_e0 + local_f8;
          local_e8 = local_dc + local_f4;
          iVar5 = *(int *)(param_1 + 0x1b8);
          if ((((&uStack00000000 != (undefined1 *)0xf0) && (iVar5 != 0)) &&
              (iVar6 = FUN_802254a0(&local_f0,iVar5), iVar6 == 1)) &&
             ((*(ushort *)(iVar5 + 0x24) & 0x2800) != 0x2800)) {
            bVar4 = true;
          }
          if (!bVar4) break;
          iVar7 = iVar7 + 1;
          FUN_802921b0(auStack_a4,0xccc);
        } while (iVar7 < 5);
        if (iVar7 == 5) {
          uVar11 = 1;
        }
      }
    }
    puVar10 = *(undefined4 **)(param_1 + 0x1b8);
    *puVar10 = local_d8;
    puVar10[1] = local_d4;
    puVar10[2] = local_d0;
    puVar10[3] = local_cc;
    puVar10[4] = local_c8;
    puVar10[5] = local_c4;
    puVar10[6] = local_c0;
    puVar10[7] = local_bc;
    puVar10[8] = local_b8;
    puVar10[9] = local_b4;
    puVar10[10] = local_b0;
    puVar10[0xb] = local_ac;
    puVar10[0xc] = local_a8;
    **(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x18) = uVar1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x18) + 4) = uVar2;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x18) + 8) = uVar3;
    **(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x20) = uVar14;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x20) + 4) = uVar13;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x20) + 8) = uVar12;
    FUN_80222838(*(undefined4 *)(param_1 + 0x1bc));
  }
  return uVar11;
}

/* 800f2270 FUN_800f2270 - 500 bytes, called from 3 places: FUN_800f2464
 *   Uses: matrix_unit.
 */
void FUN_800f2270(int param_1,uint param_2,float *param_3)

{
  int iVar1;
  double dVar2;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 auStack_70 [64];
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_1 == 0) {
    return;
  }
  local_30 = 0x43300000;
  uStack_2c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
  dVar2 = (double)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) * 4.0);
  iVar1 = FUN_801c6068(param_1,0xe);
  if (iVar1 == 0) {
    *param_3 = *(float *)(param_1 + 0x38);
    param_3[1] = *(float *)(param_1 + 0x3c);
    param_3[2] = *(float *)(param_1 + 0x40);
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x28);
  if (iVar1 < 7) {
    if (4 < iVar1) {
      iVar1 = (param_2 & 3) * 0xc;
      local_7c = *(float *)(&DAT_802b21e0 + iVar1);
      local_78 = *(float *)(&DAT_802b21e4 + iVar1);
      local_74 = *(float *)(&DAT_802b21e8 + iVar1);
      goto LAB_800f23b8;
    }
  }
  else if (iVar1 < 9) {
    iVar1 = (param_2 & 3) * 0xc;
    local_7c = *(float *)(&DAT_802b21b0 + iVar1);
    local_78 = *(float *)(&DAT_802b21b4 + iVar1);
    local_74 = *(float *)(&DAT_802b21b8 + iVar1);
    goto LAB_800f23b8;
  }
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
LAB_800f23b8:
  matrix_unit(auStack_70);
  FUN_801c5ab4(param_1,&local_88);
  FUN_80292080(auStack_70,local_88,local_84,local_80);
  FUN_802923e0(dVar2,dVar2,dVar2,auStack_70);
  FUN_80291be4(auStack_70,&local_7c,&local_7c);
  *param_3 = *(float *)(*(int *)(param_1 + 0x1c8) + 0x44) + local_7c;
  param_3[1] = *(float *)(*(int *)(param_1 + 0x1c8) + 0x48) + local_78;
  param_3[2] = *(float *)(*(int *)(param_1 + 0x1c8) + 0x4c) + local_74;
  return;
}

/* 800f2464 FUN_800f2464 - 4172 bytes, called from 2 places: FUN_800f850c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
void FUN_800f2464(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  short sVar6;
  int iVar5;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  ushort uVar15;
  byte local_a8 [8];
  byte local_a0 [8];
  byte local_98 [8];
  byte local_90 [8];
  undefined1 auStack_88 [4];
  int local_84;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined4 local_60;
  uint uStack_5c;
  undefined8 local_58;
  undefined8 local_50;

  if (param_1 == 0) {
    return;
  }
  switch(*(undefined2 *)(param_1 + 0x168)) {
  case 0:
    bVar3 = false;
    if (((param_1 != 0) && (iVar9 = FUN_801c5f84(), iVar9 != 0)) &&
       (iVar9 = FUN_801c6068(param_1,0xe), iVar9 != 0)) {
      bVar3 = true;
    }
    if (!bVar3) {
      *(undefined2 *)(param_1 + 0x168) = 10;
      return;
    }
    if (param_1 != 0) {
      *(ushort *)(param_1 + 0x170) = *(ushort *)(param_1 + 0x172) & 0xff;
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    *(undefined1 *)(param_1 + 0x21d) = 0;
    FUN_800f2270(param_1,*(undefined1 *)(param_1 + 0x21d),param_1 + 0x104);
    *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
    *(undefined2 *)(param_1 + 0x168) = 1;
  case 1:
    bVar12 = *(byte *)(param_1 + 0x21d);
    bVar3 = false;
    if ((param_1 != 0) && (iVar9 = FUN_801c6068(param_1,0xe), iVar9 != 0)) {
      iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x28);
      if (iVar9 < 7) {
        if (iVar9 < 5) {
LAB_800f25b0:
          uVar11 = 1;
        }
        else {
          uVar11 = 0xffffffff;
        }
      }
      else {
        if (8 < iVar9) goto LAB_800f25b0;
        uVar11 = 1;
      }
      bVar3 = false;
      if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
        FUN_801c5ab4(param_1,auStack_88);
        uStack_5c = uVar11 ^ 0x80000000;
        bVar4 = false;
        local_60 = 0x43300000;
        iVar9 = (int)((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) * 360.0 *
                      0.25 * 182.04445);
        local_58 = (double)(longlong)iVar9;
        local_84 = local_84 + iVar9 * (uint)bVar12;
        if ((param_1 != 0) &&
           (DAT_802e4580 = *(undefined4 *)(param_1 + 0x164),
           iVar9 = FUN_800f1e5c(param_1,auStack_88), iVar9 != 0)) {
          bVar4 = true;
        }
        if (bVar4) {
          bVar3 = true;
        }
      }
    }
    if (!bVar3) {
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 3;
      return;
    }
    if ((param_1 != 0) && (param_1 != -0x44)) {
      FUN_801c5670((double)*(float *)(param_1 + 0x164),param_1 + 0x44,param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    uVar15 = *(ushort *)(param_1 + 0x172) & 0xff;
    if (((param_1 != 0) && (uVar15 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
      *(ushort *)(param_1 + 0x170) = uVar15;
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    *(undefined2 *)(param_1 + 0x168) = 2;
switchD_800f24c0_caseD_2:
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    if (*(short *)(param_1 + 0x1fe) < 1) {
      uVar15 = 0;
      uVar11 = rand_();
      local_58 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
      if ((float)(local_58 - 4503601774854144.0) * 3.0517578e-05 < 0.5) {
        uVar15 = 0;
        iVar9 = FUN_801c5f84(param_1);
        if (iVar9 != 0) {
          uVar11 = 0;
          iVar9 = FUN_801c5f84(param_1);
          if (iVar9 != 0) {
            iVar13 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
            iVar9 = 5;
            if (iVar13 < 6) {
              iVar9 = iVar13;
            }
            if (0 < iVar9) {
              pbVar10 = local_90;
              uVar11 = 0;
              for (bVar12 = 0x28; (int)(uint)bVar12 <= iVar9 + 0x27; bVar12 = bVar12 + 1) {
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar12 * 4 + 4) != 0
                   ) {
                  *pbVar10 = bVar12;
                  uVar11 = uVar11 + 1;
                  pbVar10 = pbVar10 + 1;
                }
              }
            }
          }
          if (uVar11 != 0) {
            uVar7 = rand_();
            local_58 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
            local_60 = 0x43300000;
            uStack_5c = uVar11;
            iVar9 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar11) -
                                                 4503599627370496.0) *
                                         (float)(local_58 - 4503601774854144.0) * 3.0517578e-05));
            uVar15 = (ushort)local_90[iVar9];
          }
        }
      }
      if (uVar15 == 0) goto LAB_800f28dc;
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        if ((uVar15 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
          *(ushort *)(param_1 + 0x170) = uVar15;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 6;
    }
    else {
LAB_800f28dc:
      iVar9 = 0;
      if (param_1 != 0) {
        fVar1 = *(float *)(param_1 + 0x38);
        uVar8 = *(undefined4 *)(param_1 + 0x3c);
        uVar2 = *(undefined4 *)(param_1 + 0x40);
        *(float *)(param_1 + 0x38) = fVar1 + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
        iVar9 = FUN_800f1e5c(param_1,param_1 + 0x44,&DAT_802b221c);
        if (iVar9 == 0) {
          *(float *)(param_1 + 0x38) = fVar1;
          *(undefined4 *)(param_1 + 0x3c) = uVar8;
          *(undefined4 *)(param_1 + 0x40) = uVar2;
          FUN_801c5dec(param_1);
        }
      }
      if (iVar9 == 0) {
        *(undefined2 *)(param_1 + 0x168) = 3;
      }
      else {
        iVar9 = FUN_801c5758(param_1 + 0x38,param_1 + 0x104,param_1 + 0x5c);
        if (iVar9 != 0) {
          bVar12 = *(byte *)(param_1 + 0x21d);
          bVar14 = 4;
          if (param_1 != 0) {
            bVar14 = bVar12 + 1 & 3;
            FUN_800f2270(param_1,bVar14,auStack_70);
            iVar9 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,
                                 auStack_70);
            if (iVar9 != 0) {
              bVar14 = bVar12;
            }
          }
          if (bVar14 == 4) {
            *(undefined2 *)(param_1 + 0x168) = 10;
          }
          else {
            *(byte *)(param_1 + 0x21d) = bVar14;
            *(undefined2 *)(param_1 + 0x168) = 8;
          }
        }
      }
    }
    if ((param_1 != -0x38) && (*(int *)(param_1 + 0x1b8) != 0)) {
      FUN_802254a0(param_1 + 0x38);
    }
    if (*(short *)(param_1 + 0x1fe) < 1) {
      *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
    }
    if (param_1 != 0) {
      iVar9 = FUN_801c6068(param_1,0xe);
      if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    break;
  case 2:
    goto switchD_800f24c0_caseD_2;
  case 3:
    if (((param_1 != 0) && ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170))) &&
       (param_1 != 0)) {
      *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0x5a;
    *(undefined2 *)(param_1 + 0x168) = 4;
  case 4:
    if (param_1 != 0) {
      iVar9 = FUN_801c6068(param_1,0xe);
      if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    iVar9 = *(int *)(param_1 + 0x180);
    if (0 < iVar9) {
      iVar9 = iVar9 + -1;
    }
    *(int *)(param_1 + 0x180) = iVar9;
    if (iVar9 < 1) {
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined2 *)(param_1 + 0x168) = 5;
    }
    break;
  case 5:
    if (param_1 != 0) {
      iVar9 = FUN_801c6068(param_1,0xe);
      if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    if (*(int *)(param_1 + 0x198) != 0) {
      if (*(short *)(param_1 + 0x1fe) < 1) {
        uVar15 = 0;
        uVar11 = rand_();
        local_58 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
        if ((float)(local_58 - 4503601774854144.0) * 3.0517578e-05 < 0.5) {
          uVar15 = 0;
          iVar9 = FUN_801c5f84(param_1);
          if (iVar9 != 0) {
            uVar11 = 0;
            iVar9 = FUN_801c5f84(param_1);
            if (iVar9 != 0) {
              iVar13 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
              iVar9 = 5;
              if (iVar13 < 6) {
                iVar9 = iVar13;
              }
              if (0 < iVar9) {
                pbVar10 = local_98;
                uVar11 = 0;
                for (bVar12 = 0x28; (int)(uint)bVar12 <= iVar9 + 0x27; bVar12 = bVar12 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar12 * 4 + 4) !=
                      0) {
                    *pbVar10 = bVar12;
                    uVar11 = uVar11 + 1;
                    pbVar10 = pbVar10 + 1;
                  }
                }
              }
            }
            if (uVar11 != 0) {
              uVar7 = rand_();
              local_58 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
              local_60 = 0x43300000;
              uStack_5c = uVar11;
              iVar9 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar11) -
                                                   4503599627370496.0) *
                                           (float)(local_58 - 4503601774854144.0) * 3.0517578e-05));
              uVar15 = (ushort)local_98[iVar9];
            }
          }
        }
        if (uVar15 != 0) {
          if (param_1 != 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(undefined4 *)(param_1 + 0x60) = 0;
            *(undefined4 *)(param_1 + 100) = 0;
            if ((uVar15 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
              *(ushort *)(param_1 + 0x170) = uVar15;
              FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
            }
          }
          *(undefined2 *)(param_1 + 0x168) = 6;
          return;
        }
      }
      *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
      *(undefined2 *)(param_1 + 0x168) = 1;
    }
    break;
  case 6:
    if (param_1 != 0) {
      iVar9 = FUN_801c6068(param_1,0xe);
      if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    if (*(int *)(param_1 + 0x198) != 0) {
      if (*(short *)(param_1 + 0x1fe) < 1) {
        uVar15 = 0;
        uVar11 = rand_();
        local_58 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
        if ((float)(local_58 - 4503601774854144.0) * 3.0517578e-05 < 0.5) {
          uVar15 = 0;
          iVar9 = FUN_801c5f84(param_1);
          if (iVar9 != 0) {
            uVar11 = 0;
            iVar9 = FUN_801c5f84(param_1);
            if (iVar9 != 0) {
              iVar13 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
              iVar9 = 5;
              if (iVar13 < 6) {
                iVar9 = iVar13;
              }
              if (0 < iVar9) {
                pbVar10 = local_a0;
                uVar11 = 0;
                for (bVar12 = 0x28; (int)(uint)bVar12 <= iVar9 + 0x27; bVar12 = bVar12 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar12 * 4 + 4) !=
                      0) {
                    *pbVar10 = bVar12;
                    uVar11 = uVar11 + 1;
                    pbVar10 = pbVar10 + 1;
                  }
                }
              }
            }
            if (uVar11 != 0) {
              uVar7 = rand_();
              local_58 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
              local_60 = 0x43300000;
              uStack_5c = uVar11;
              iVar9 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar11) -
                                                   4503599627370496.0) *
                                           (float)(local_58 - 4503601774854144.0) * 3.0517578e-05));
              uVar15 = (ushort)local_a0[iVar9];
            }
          }
        }
        if (uVar15 != 0) {
          if (param_1 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          if (uVar15 == *(ushort *)(param_1 + 0x170)) {
            return;
          }
          if (param_1 == 0) {
            return;
          }
          *(ushort *)(param_1 + 0x170) = uVar15;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          return;
        }
      }
      *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
      *(undefined2 *)(param_1 + 0x168) = 1;
    }
    break;
  case 7:
    bVar3 = false;
    if (((param_1 != 0) && (iVar9 = FUN_801c5f84(), iVar9 != 0)) &&
       (iVar9 = FUN_801c6068(param_1,0xe), iVar9 != 0)) {
      bVar3 = true;
    }
    if (!bVar3) {
      *(undefined2 *)(param_1 + 0x168) = 10;
      return;
    }
    if (param_1 != 0) {
      if ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) {
        *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        uVar8 = FUN_801c5d88(param_1);
        *(undefined4 *)(param_1 + 0xe8) = uVar8;
      }
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
          *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
        }
        else {
          iVar9 = FUN_801c6068(param_1,0xe);
          if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
            FUN_801c5bd4(param_1);
          }
        }
      }
    }
    *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
    *(undefined2 *)(param_1 + 0x168) = 8;
  case 8:
    if (param_1 != 0) {
      FUN_800f2270(param_1,*(undefined1 *)(param_1 + 0x21d),param_1 + 0x104);
      FUN_801c588c(param_1 + 0x38,param_1 + 0x104,auStack_7c);
      FUN_800f1db4(param_1,local_78,0x888,param_1 + 0x254);
    }
    *(undefined2 *)(param_1 + 0x168) = 9;
switchD_800f24c0_caseD_9:
    uVar8 = *(undefined4 *)(param_1 + 0x254);
    bVar3 = true;
    if (param_1 != 0) {
      bVar3 = false;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x6c);
      sVar6 = (short)*(undefined4 *)(param_1 + 0x114) - (short)*(undefined4 *)(param_1 + 0x48);
      if (((0 < *(int *)(param_1 + 0x6c)) && (sVar6 < 1)) ||
         ((*(int *)(param_1 + 0x6c) < 1 && (-1 < sVar6)))) {
        bVar3 = true;
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x114);
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x118);
      }
      FUN_801c5dec(param_1);
      if ((param_1 != 0) && (uVar11 = *(uint *)(param_1 + 0x6c), uVar11 != 0)) {
        uStack_5c = uVar11 ^ 0x80000000;
        local_58 = (double)CONCAT44(0x43300000,uStack_5c);
        local_60 = 0x43300000;
        uVar7 = (uint)-((float)(local_58 - 4503601774854144.0) * 0.016666668 -
                       (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0));
        local_50 = (double)(longlong)(int)uVar7;
        if (uVar7 == 0) {
          uVar7 = uVar11;
        }
        *(uint *)(param_1 + 0x6c) = uVar7;
      }
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (bVar3) {
        *(undefined4 *)(param_1 + 400) = uVar8;
      }
    }
    if (bVar3) {
      iVar9 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,
                           *(int *)(param_1 + 0x1c8) + 0x44);
      if (iVar9 == 0) {
        *(undefined2 *)(param_1 + 0x168) = 1;
      }
      else {
        uVar15 = 0;
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
        uVar11 = rand_();
        local_50 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
        if ((float)(local_50 - 4503601774854144.0) * 3.0517578e-05 < 0.5) {
          uVar15 = 0;
          iVar9 = FUN_801c5f84(param_1);
          if (iVar9 != 0) {
            iVar13 = 0;
            iVar9 = FUN_801c5f84(param_1);
            if (iVar9 != 0) {
              iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x2d;
              iVar9 = 5;
              if (iVar5 < 6) {
                iVar9 = iVar5;
              }
              if (0 < iVar9) {
                pbVar10 = local_a8;
                iVar13 = 0;
                for (bVar12 = 0x2d; (int)(uint)bVar12 <= iVar9 + 0x2c; bVar12 = bVar12 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar12 * 4 + 4) !=
                      0) {
                    *pbVar10 = bVar12;
                    iVar13 = iVar13 + 1;
                    pbVar10 = pbVar10 + 1;
                  }
                }
              }
            }
            if (iVar13 != 0) {
              uVar11 = rand_();
              local_50 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
              local_58 = (double)CONCAT44(0x43300000,iVar13);
              iVar9 = __cvt_fp2unsigned((double)((float)(local_58 - 4503599627370496.0) *
                                           (float)(local_50 - 4503601774854144.0) * 3.0517578e-05));
              uVar15 = (ushort)local_a8[iVar9];
            }
          }
        }
        if (uVar15 == 0) {
          *(undefined2 *)(param_1 + 0x168) = 1;
        }
        else {
          if (((param_1 != 0) && (uVar15 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar15;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
          *(undefined2 *)(param_1 + 0x168) = 6;
        }
      }
    }
    break;
  case 9:
    goto switchD_800f24c0_caseD_9;
  default:
    if (param_1 != 0) {
      FUN_801c5f84(param_1);
      FUN_801c6068(param_1,0xe);
      if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e66e0(param_1);
      }
    }
  }
  return;
}

/* 800f34b0 FUN_800f34b0 - 668 bytes, called from 1 place: FUN_800f374c
 *   Uses: rand_.
 */
uint FUN_800f34b0(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack00000000;
  float local_68 [2];
  float local_60;
  undefined1 auStack_5c [4];
  int local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int local_40;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;

  uVar5 = 2;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    bVar2 = false;
    if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
      FUN_801c5ab4(param_1,auStack_44);
      bVar1 = false;
      local_40 = local_40 + (param_2 & 0xff) * 0x8000;
      if ((param_1 != 0) &&
         (DAT_802e4580 = *(undefined4 *)(param_1 + 0x164), iVar3 = FUN_800f1e5c(param_1,auStack_44),
         iVar3 != 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      uVar5 = param_2 & 0xff;
    }
    else {
      uStack_24 = rand_();
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar4 = 2;
        if (param_1 != 0) {
          uVar4 = (uint)((param_2 & 0xff) == 0);
          iVar3 = FUN_801c6068(param_1,0xe);
          if (iVar3 == 0) {
            local_38 = *(float *)(param_1 + 0x38);
            local_34 = *(undefined4 *)(param_1 + 0x3c);
            local_30 = *(float *)(param_1 + 0x40);
          }
          else if (uVar4 == 1) {
            iVar3 = *(int *)(param_1 + 0x1c8);
            local_38 = *(float *)(iVar3 + 0x44);
            local_34 = *(undefined4 *)(iVar3 + 0x48);
            local_30 = *(float *)(iVar3 + 0x4c);
          }
          else {
            FUN_801c5ab4(param_1,&local_50);
            iVar3 = *(int *)(param_1 + 0x1c8);
            local_28 = 0x43300000;
            uStack_24 = *(uint *)(*(int *)(iVar3 + 0x10) + 0x2c);
            if (&uStack00000000 != (undefined1 *)0x50) {
              DAT_802e458c = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) *
                             4.0;
              FUN_801c58fc(&DAT_802e4584,local_68,local_50,local_4c,local_48);
              local_38 = *(float *)(iVar3 + 0x44) + local_68[0];
              local_34 = 0;
              local_30 = *(float *)(iVar3 + 0x4c) + local_60;
            }
          }
          iVar3 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,&local_38)
          ;
          if (iVar3 != 0) {
            uVar4 = param_2 & 0xff;
          }
        }
        bVar2 = false;
        if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
          FUN_801c5ab4(param_1,auStack_5c);
          bVar1 = false;
          local_58 = local_58 + uVar4 * 0x8000;
          if ((param_1 != 0) &&
             (DAT_802e4580 = *(undefined4 *)(param_1 + 0x164),
             iVar3 = FUN_800f1e5c(param_1,auStack_5c), iVar3 != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          uVar5 = uVar4;
        }
      }
    }
  }
  return uVar5;
}

/* 800f374c FUN_800f374c - 5276 bytes, called from 2 places: FUN_800f850c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
void FUN_800f374c(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  short sVar6;
  int iVar5;
  char cVar11;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar12;
  byte bVar13;
  char cVar15;
  ushort uVar14;
  undefined1 uStack00000000;
  byte local_108 [8];
  byte local_100 [8];
  byte local_f8 [8];
  byte local_f0 [8];
  float local_e8 [2];
  float local_e0;
  float local_dc [2];
  float local_d4;
  float local_d0 [2];
  float local_c8;
  float local_c4 [2];
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 auStack_94 [4];
  int local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;

  if (param_1 == 0) {
    return;
  }
  switch(*(undefined2 *)(param_1 + 0x168)) {
  case 0:
    bVar3 = false;
    if (((param_1 != 0) && (iVar8 = FUN_801c5f84(), iVar8 != 0)) &&
       (iVar8 = FUN_801c6068(param_1,0xe), iVar8 != 0)) {
      bVar3 = true;
    }
    if (!bVar3) {
      *(undefined2 *)(param_1 + 0x168) = 10;
      return;
    }
    if (param_1 != 0) {
      *(ushort *)(param_1 + 0x170) = *(ushort *)(param_1 + 0x172) & 0xff;
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
    *(undefined1 *)(param_1 + 0x21d) = 0;
    cVar11 = *(char *)(param_1 + 0x21d);
    if (param_1 != 0) {
      iVar8 = FUN_801c6068(param_1,0xe);
      if (iVar8 == 0) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      }
      else if (cVar11 == '\x01') {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
      }
      else {
        FUN_801c5ab4(param_1,&local_88);
        iVar8 = *(int *)(param_1 + 0x1c8);
        local_58 = 0x43300000;
        uStack_54 = *(uint *)(*(int *)(iVar8 + 0x10) + 0x2c);
        if (&uStack00000000 != (undefined1 *)0x88) {
          DAT_802e458c = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) * 4.0;
          FUN_801c58fc(&DAT_802e4584,local_c4,local_88,local_84,local_80);
          *(float *)(param_1 + 0x104) = *(float *)(iVar8 + 0x44) + local_c4[0];
          *(undefined4 *)(param_1 + 0x108) = 0;
          *(float *)(param_1 + 0x10c) = *(float *)(iVar8 + 0x4c) + local_bc;
        }
      }
    }
    *(undefined2 *)(param_1 + 0x168) = 1;
  case 1:
    bVar13 = *(byte *)(param_1 + 0x21d);
    bVar3 = false;
    if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
      FUN_801c5ab4(param_1,auStack_94);
      bVar4 = false;
      local_90 = local_90 + (uint)bVar13 * 0x8000;
      if ((param_1 != 0) &&
         (DAT_802e4580 = *(undefined4 *)(param_1 + 0x164), iVar8 = FUN_800f1e5c(param_1,auStack_94),
         iVar8 != 0)) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar3 = true;
      }
    }
    if (!bVar3) {
      if (param_1 != 0) {
        iVar8 = FUN_801c6068(param_1,0xe);
        if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 3;
      return;
    }
    if ((param_1 != 0) && (param_1 != -0x44)) {
      FUN_801c5670((double)*(float *)(param_1 + 0x164),param_1 + 0x44,param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    uVar14 = *(ushort *)(param_1 + 0x172) & 0xff;
    if (((param_1 != 0) && (uVar14 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
      *(ushort *)(param_1 + 0x170) = uVar14;
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    *(undefined2 *)(param_1 + 0x168) = 2;
  case 2:
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    if (*(short *)(param_1 + 0x1fe) < 1) {
      uVar14 = 0;
      uStack_54 = rand_();
      uStack_54 = uStack_54 ^ 0x80000000;
      local_58 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar14 = 0;
        iVar8 = FUN_801c5f84(param_1);
        if (iVar8 != 0) {
          uVar12 = 0;
          iVar8 = FUN_801c5f84(param_1);
          if (iVar8 != 0) {
            iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
            iVar8 = 5;
            if (iVar5 < 6) {
              iVar8 = iVar5;
            }
            if (0 < iVar8) {
              pbVar9 = local_f0;
              uVar12 = 0;
              for (bVar13 = 0x28; (int)(uint)bVar13 <= iVar8 + 0x27; bVar13 = bVar13 + 1) {
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar13 * 4 + 4) != 0
                   ) {
                  *pbVar9 = bVar13;
                  uVar12 = uVar12 + 1;
                  pbVar9 = pbVar9 + 1;
                }
              }
            }
          }
          if (uVar12 != 0) {
            uStack_54 = rand_();
            uStack_54 = uStack_54 ^ 0x80000000;
            local_58 = 0x43300000;
            local_50 = 0x43300000;
            uStack_4c = uVar12;
            iVar8 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar12) -
                                                 4503599627370496.0) *
                                         (float)((double)CONCAT44(0x43300000,uStack_54) -
                                                4503601774854144.0) * 3.0517578e-05));
            uVar14 = (ushort)local_f0[iVar8];
          }
        }
      }
      if (uVar14 == 0) goto LAB_800f3c14;
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        if ((uVar14 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
          *(ushort *)(param_1 + 0x170) = uVar14;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 6;
    }
    else {
LAB_800f3c14:
      iVar8 = 0;
      if (param_1 != 0) {
        fVar1 = *(float *)(param_1 + 0x38);
        uVar7 = *(undefined4 *)(param_1 + 0x3c);
        uVar2 = *(undefined4 *)(param_1 + 0x40);
        *(float *)(param_1 + 0x38) = fVar1 + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
        iVar8 = FUN_800f1e5c(param_1,param_1 + 0x44,&DAT_802b221c);
        if (iVar8 == 0) {
          *(float *)(param_1 + 0x38) = fVar1;
          *(undefined4 *)(param_1 + 0x3c) = uVar7;
          *(undefined4 *)(param_1 + 0x40) = uVar2;
          FUN_801c5dec(param_1);
        }
      }
      if (iVar8 == 0) {
        *(undefined2 *)(param_1 + 0x168) = 3;
      }
      else {
        iVar8 = FUN_801c5758(param_1 + 0x38,param_1 + 0x104,param_1 + 0x5c);
        if (iVar8 != 0) {
          if (*(char *)(param_1 + 0x21d) == '\0') {
            *(undefined1 *)(param_1 + 0x21d) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x21d) = 0;
            iVar8 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,
                                 *(int *)(param_1 + 0x1c8) + 0x44);
            if (iVar8 != 0) {
              *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
              *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
              *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
            }
          }
          *(undefined2 *)(param_1 + 0x168) = 8;
        }
      }
    }
    if ((param_1 != -0x38) && (*(int *)(param_1 + 0x1b8) != 0)) {
      FUN_802254a0(param_1 + 0x38);
    }
    if (*(short *)(param_1 + 0x1fe) < 1) {
      *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
    }
    if (param_1 != 0) {
      iVar8 = FUN_801c6068(param_1,0xe);
      if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    break;
  case 3:
    if (((param_1 != 0) && ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170))) &&
       (param_1 != 0)) {
      *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0x5a;
    *(undefined2 *)(param_1 + 0x168) = 4;
  case 4:
    if (param_1 != 0) {
      iVar8 = FUN_801c6068(param_1,0xe);
      if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    iVar8 = *(int *)(param_1 + 0x180);
    if (0 < iVar8) {
      iVar8 = iVar8 + -1;
    }
    *(int *)(param_1 + 0x180) = iVar8;
    if (iVar8 < 1) {
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined2 *)(param_1 + 0x168) = 5;
    }
    break;
  case 5:
    if (param_1 != 0) {
      iVar8 = FUN_801c6068(param_1,0xe);
      if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    if (*(int *)(param_1 + 0x198) != 0) {
      if (*(short *)(param_1 + 0x1fe) < 1) {
        uVar14 = 0;
        uStack_4c = rand_();
        uStack_4c = uStack_4c ^ 0x80000000;
        local_50 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) * 3.0517578e-05 <
            0.5) {
          uVar14 = 0;
          iVar8 = FUN_801c5f84(param_1);
          if (iVar8 != 0) {
            uVar12 = 0;
            iVar8 = FUN_801c5f84(param_1);
            if (iVar8 != 0) {
              iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
              iVar8 = 5;
              if (iVar5 < 6) {
                iVar8 = iVar5;
              }
              if (0 < iVar8) {
                pbVar9 = local_f8;
                uVar12 = 0;
                for (bVar13 = 0x28; (int)(uint)bVar13 <= iVar8 + 0x27; bVar13 = bVar13 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar13 * 4 + 4) !=
                      0) {
                    *pbVar9 = bVar13;
                    uVar12 = uVar12 + 1;
                    pbVar9 = pbVar9 + 1;
                  }
                }
              }
            }
            if (uVar12 != 0) {
              uStack_4c = rand_();
              uStack_4c = uStack_4c ^ 0x80000000;
              local_50 = 0x43300000;
              local_58 = 0x43300000;
              uStack_54 = uVar12;
              iVar8 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar12) -
                                                   4503599627370496.0) *
                                           (float)((double)CONCAT44(0x43300000,uStack_4c) -
                                                  4503601774854144.0) * 3.0517578e-05));
              uVar14 = (ushort)local_f8[iVar8];
            }
          }
        }
        if (uVar14 != 0) {
          if (param_1 != 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(undefined4 *)(param_1 + 0x60) = 0;
            *(undefined4 *)(param_1 + 100) = 0;
            if ((uVar14 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
              *(ushort *)(param_1 + 0x170) = uVar14;
              FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
            }
          }
          *(undefined2 *)(param_1 + 0x168) = 6;
          return;
        }
      }
      cVar11 = *(char *)(param_1 + 0x21d);
      cVar15 = '\x02';
      if (param_1 != 0) {
        cVar15 = cVar11 == '\0';
        iVar8 = FUN_801c6068(param_1,0xe);
        if (iVar8 == 0) {
          local_64 = *(float *)(param_1 + 0x38);
          local_60 = *(undefined4 *)(param_1 + 0x3c);
          local_5c = *(float *)(param_1 + 0x40);
        }
        else if ((bool)cVar15) {
          iVar8 = *(int *)(param_1 + 0x1c8);
          local_64 = *(float *)(iVar8 + 0x44);
          local_60 = *(undefined4 *)(iVar8 + 0x48);
          local_5c = *(float *)(iVar8 + 0x4c);
        }
        else {
          FUN_801c5ab4(param_1,&local_a0);
          iVar8 = *(int *)(param_1 + 0x1c8);
          local_50 = 0x43300000;
          uStack_4c = *(uint *)(*(int *)(iVar8 + 0x10) + 0x2c);
          if (&uStack00000000 != (undefined1 *)0xa0) {
            DAT_802e458c = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0) *
                           4.0;
            FUN_801c58fc(&DAT_802e4584,local_d0,local_a0,local_9c,local_98);
            local_64 = *(float *)(iVar8 + 0x44) + local_d0[0];
            local_60 = 0;
            local_5c = *(float *)(iVar8 + 0x4c) + local_c8;
          }
        }
        iVar8 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,&local_64);
        if (iVar8 != 0) {
          cVar15 = cVar11;
        }
      }
      if (cVar15 == '\x02') {
        *(undefined2 *)(param_1 + 0x168) = 10;
      }
      else if (*(char *)(param_1 + 0x21d) == cVar15) {
        *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
        *(undefined2 *)(param_1 + 0x168) = 1;
      }
      else {
        uVar14 = *(ushort *)(param_1 + 0x172) & 0xff;
        if (((param_1 != 0) && (uVar14 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
          *(ushort *)(param_1 + 0x170) = uVar14;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        *(char *)(param_1 + 0x21d) = cVar15;
        *(undefined2 *)(param_1 + 0x168) = 8;
      }
    }
    break;
  case 6:
    if (param_1 != 0) {
      iVar8 = FUN_801c6068(param_1,0xe);
      if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801c5b98(param_1);
        }
      }
      else if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e5df0(param_1);
      }
    }
    sVar6 = *(short *)(param_1 + 0x1fe);
    if (0 < sVar6) {
      sVar6 = sVar6 + -1;
    }
    *(short *)(param_1 + 0x1fe) = sVar6;
    if (*(int *)(param_1 + 0x198) != 0) {
      if (*(short *)(param_1 + 0x1fe) < 1) {
        uVar14 = 0;
        uStack_4c = rand_();
        uStack_4c = uStack_4c ^ 0x80000000;
        local_50 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) * 3.0517578e-05 <
            0.5) {
          uVar14 = 0;
          iVar8 = FUN_801c5f84(param_1);
          if (iVar8 != 0) {
            uVar12 = 0;
            iVar8 = FUN_801c5f84(param_1);
            if (iVar8 != 0) {
              iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
              iVar8 = 5;
              if (iVar5 < 6) {
                iVar8 = iVar5;
              }
              if (0 < iVar8) {
                pbVar9 = local_100;
                uVar12 = 0;
                for (bVar13 = 0x28; (int)(uint)bVar13 <= iVar8 + 0x27; bVar13 = bVar13 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar13 * 4 + 4) !=
                      0) {
                    *pbVar9 = bVar13;
                    uVar12 = uVar12 + 1;
                    pbVar9 = pbVar9 + 1;
                  }
                }
              }
            }
            if (uVar12 != 0) {
              uStack_4c = rand_();
              uStack_4c = uStack_4c ^ 0x80000000;
              local_50 = 0x43300000;
              local_58 = 0x43300000;
              uStack_54 = uVar12;
              iVar8 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar12) -
                                                   4503599627370496.0) *
                                           (float)((double)CONCAT44(0x43300000,uStack_4c) -
                                                  4503601774854144.0) * 3.0517578e-05));
              uVar14 = (ushort)local_100[iVar8];
            }
          }
        }
        if (uVar14 != 0) {
          if (param_1 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          if (uVar14 == *(ushort *)(param_1 + 0x170)) {
            return;
          }
          if (param_1 == 0) {
            return;
          }
          *(ushort *)(param_1 + 0x170) = uVar14;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          return;
        }
      }
      cVar11 = FUN_800f34b0(param_1,*(undefined1 *)(param_1 + 0x21d));
      if (cVar11 == '\x02') {
        *(undefined2 *)(param_1 + 0x168) = 3;
      }
      else if (*(char *)(param_1 + 0x21d) == cVar11) {
        *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
        *(undefined2 *)(param_1 + 0x168) = 1;
      }
      else {
        uVar14 = *(ushort *)(param_1 + 0x172) & 0xff;
        if (((param_1 != 0) && (uVar14 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
          *(ushort *)(param_1 + 0x170) = uVar14;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        *(char *)(param_1 + 0x21d) = cVar11;
        *(undefined2 *)(param_1 + 0x168) = 8;
      }
    }
    break;
  case 7:
    bVar3 = false;
    if (((param_1 != 0) && (iVar8 = FUN_801c5f84(), iVar8 != 0)) &&
       (iVar8 = FUN_801c6068(param_1,0xe), iVar8 != 0)) {
      bVar3 = true;
    }
    if (!bVar3) {
      *(undefined2 *)(param_1 + 0x168) = 10;
      return;
    }
    if (param_1 != 0) {
      if ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) {
        *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        uVar7 = FUN_801c5d88(param_1);
        *(undefined4 *)(param_1 + 0xe8) = uVar7;
      }
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
          *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
        }
        else {
          iVar8 = FUN_801c6068(param_1,0xe);
          if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
            FUN_801c5bd4(param_1);
          }
        }
      }
    }
    *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
    *(undefined2 *)(param_1 + 0x168) = 8;
  case 8:
    cVar11 = *(char *)(param_1 + 0x21d);
    if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
      if (cVar11 == '\x01') {
        if (((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
           (&uStack00000000 != (undefined1 *)0x7c)) {
          FUN_801c588c(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44,auStack_7c);
        }
      }
      else {
        if (param_1 != 0) {
          iVar8 = FUN_801c6068(param_1,0xe);
          if (iVar8 == 0) {
            local_70 = *(float *)(param_1 + 0x38);
            local_6c = *(undefined4 *)(param_1 + 0x3c);
            local_68 = *(float *)(param_1 + 0x40);
          }
          else if (cVar11 == '\x01') {
            iVar8 = *(int *)(param_1 + 0x1c8);
            local_70 = *(float *)(iVar8 + 0x44);
            local_6c = *(undefined4 *)(iVar8 + 0x48);
            local_68 = *(float *)(iVar8 + 0x4c);
          }
          else {
            FUN_801c5ab4(param_1,&local_ac);
            iVar8 = *(int *)(param_1 + 0x1c8);
            local_50 = 0x43300000;
            uStack_4c = *(uint *)(*(int *)(iVar8 + 0x10) + 0x2c);
            if (&uStack00000000 != (undefined1 *)0xac) {
              DAT_802e458c = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0) *
                             4.0;
              FUN_801c58fc(&DAT_802e4584,local_dc,local_ac,local_a8,local_a4);
              local_70 = *(float *)(iVar8 + 0x44) + local_dc[0];
              local_6c = 0;
              local_68 = *(float *)(iVar8 + 0x4c) + local_d4;
            }
          }
        }
        FUN_801c588c(param_1 + 0x38,&local_70,auStack_7c);
      }
      FUN_800f1db4(param_1,local_78,0x888,param_1 + 0x254);
    }
    *(undefined2 *)(param_1 + 0x168) = 9;
  case 9:
    uVar7 = *(undefined4 *)(param_1 + 0x254);
    bVar3 = true;
    if (param_1 != 0) {
      bVar3 = false;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x6c);
      sVar6 = (short)*(undefined4 *)(param_1 + 0x114) - (short)*(undefined4 *)(param_1 + 0x48);
      if (((0 < *(int *)(param_1 + 0x6c)) && (sVar6 < 1)) ||
         ((*(int *)(param_1 + 0x6c) < 1 && (-1 < sVar6)))) {
        bVar3 = true;
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x114);
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x118);
      }
      FUN_801c5dec(param_1);
      if ((param_1 != 0) && (uVar12 = *(uint *)(param_1 + 0x6c), uVar12 != 0)) {
        uStack_54 = uVar12 ^ 0x80000000;
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        uVar10 = (uint)-((float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) *
                         0.016666668 -
                        (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0));
        local_48 = (double)(longlong)(int)uVar10;
        if (uVar10 == 0) {
          uVar10 = uVar12;
        }
        *(uint *)(param_1 + 0x6c) = uVar10;
        uStack_4c = uStack_54;
      }
      if (param_1 != 0) {
        iVar8 = FUN_801c6068(param_1,0xe);
        if ((iVar8 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (bVar3) {
        *(undefined4 *)(param_1 + 400) = uVar7;
      }
    }
    if (bVar3) {
      cVar11 = *(char *)(param_1 + 0x21d);
      if (param_1 != 0) {
        iVar8 = FUN_801c6068(param_1,0xe);
        if (iVar8 == 0) {
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
        }
        else if (cVar11 == '\x01') {
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
        }
        else {
          FUN_801c5ab4(param_1,&local_b8);
          iVar8 = *(int *)(param_1 + 0x1c8);
          local_48 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x2c));
          if (&uStack00000000 != (undefined1 *)0xb8) {
            DAT_802e458c = (float)(local_48 - 4503599627370496.0) * 4.0;
            FUN_801c58fc(&DAT_802e4584,local_e8,local_b8,local_b4,local_b0);
            *(float *)(param_1 + 0x104) = *(float *)(iVar8 + 0x44) + local_e8[0];
            *(undefined4 *)(param_1 + 0x108) = 0;
            *(float *)(param_1 + 0x10c) = *(float *)(iVar8 + 0x4c) + local_e0;
          }
        }
      }
      FUN_801c599c(param_1 + 0x38,param_1 + 0x104);
      if ((*(char *)(param_1 + 0x21d) == '\0') &&
         (iVar8 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,
                               *(int *)(param_1 + 0x1c8) + 0x44), iVar8 != 0)) {
        uVar14 = 0;
        uVar12 = rand_();
        local_48 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
        if ((float)(local_48 - 4503601774854144.0) * 3.0517578e-05 < 0.5) {
          uVar14 = 0;
          iVar8 = FUN_801c5f84(param_1);
          if (iVar8 != 0) {
            uVar12 = 0;
            iVar8 = FUN_801c5f84(param_1);
            if (iVar8 != 0) {
              iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x2d;
              iVar8 = 5;
              if (iVar5 < 6) {
                iVar8 = iVar5;
              }
              if (0 < iVar8) {
                pbVar9 = local_108;
                uVar12 = 0;
                for (bVar13 = 0x2d; (int)(uint)bVar13 <= iVar8 + 0x2c; bVar13 = bVar13 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar13 * 4 + 4) !=
                      0) {
                    *pbVar9 = bVar13;
                    uVar12 = uVar12 + 1;
                    pbVar9 = pbVar9 + 1;
                  }
                }
              }
            }
            if (uVar12 != 0) {
              uVar10 = rand_();
              local_48 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
              local_50 = 0x43300000;
              uStack_4c = uVar12;
              iVar8 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar12) -
                                                   4503599627370496.0) *
                                           (float)(local_48 - 4503601774854144.0) * 3.0517578e-05));
              uVar14 = (ushort)local_108[iVar8];
            }
          }
        }
        if (uVar14 == 0) {
          *(undefined2 *)(param_1 + 0x168) = 1;
        }
        else {
          if (((param_1 != 0) && (uVar14 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar14;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
          *(undefined2 *)(param_1 + 0x168) = 6;
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x168) = 1;
      }
    }
    break;
  default:
    if (param_1 != 0) {
      FUN_801c5f84(param_1);
      FUN_801c6068(param_1,0xe);
      if (param_1 != 0) {
        FUN_80118aa4(param_1);
        FUN_801e66e0(param_1);
      }
    }
  }
  return;
}

/* 800f4be8 FUN_800f4be8 - 544 bytes, called from 3 places: FUN_800f5064, FUN_800f5704, FUN_800f5c6c
 *   Uses: __cvt_fp2unsigned, rand_.
 */
byte FUN_800f4be8(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint unaff_r30;
  undefined1 uStack00000000;
  byte local_68 [8];
  byte local_60 [12];
  int local_54;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  bVar4 = 8;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    if ((param_2 & 0xff) < 8) {
      iVar6 = 0;
      local_60[0] = 0;
      pbVar5 = local_60;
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
          uStack_44 = (uint)*pbVar5 - (param_2 & 0xff) ^ 0x80000000;
          uVar3 = __cvt_fp2unsigned((double)ABS((float)((double)CONCAT44(0x43300000,uStack_44) -
                                                  4503601774854144.0)));
          uVar3 = uVar3 & 7;
          if (4 < uVar3) {
            uVar3 = 8 - uVar3;
          }
          if (uVar3 <= (param_3 & 0xff)) {
            local_68[unaff_r30] = *pbVar5;
            unaff_r30 = unaff_r30 + 1;
          }
          iVar6 = iVar6 + 1;
          pbVar5 = pbVar5 + 1;
        } while (iVar6 < 8);
      }
      bVar4 = 8;
      if (&uStack00000000 != (undefined1 *)0x68) {
        uStack_44 = rand_();
        uStack_44 = uStack_44 ^ 0x80000000;
        uStack_3c = (unaff_r30 & 0xff) + 1 ^ 0x80000000;
        local_48 = 0x43300000;
        local_40 = 0x43300000;
        uVar3 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uStack_3c) -
                                             4503601774854144.0) *
                                     (float)((double)CONCAT44(0x43300000,uStack_44) -
                                            4503601774854144.0) * 3.0517578e-05));
        if (uVar3 < (unaff_r30 & 0xff)) {
          bVar4 = local_68[uVar3];
        }
        else {
          bVar4 = 8;
        }
      }
      if (bVar4 != 8) {
        bVar2 = false;
        if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
          FUN_801c5ab4(param_1,local_60 + 8);
          bVar1 = false;
          local_54 = local_54 + (uint)bVar4 * 0x2000;
          if (param_1 != 0) {
            DAT_802e4580 = *(undefined4 *)(param_1 + 0x164);
            iVar6 = FUN_800f1e5c(param_1,local_60 + 8);
            if (iVar6 != 0) {
              bVar1 = true;
            }
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        if (!bVar2) {
          bVar4 = 8;
        }
      }
    }
  }
  return bVar4;
}

/* 800f4e08 FUN_800f4e08 - 604 bytes, called from 4 places: FUN_800f5064, FUN_800f5704, FUN_800f5c6c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
byte FUN_800f4e08(int param_1,byte param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint unaff_r31;
  undefined1 uStack00000000;
  byte local_68 [8];
  byte local_60 [12];
  int local_54;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  bVar5 = 8;
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) && (param_2 < 8)) {
    local_60[0] = 0;
    pbVar7 = local_60;
    uVar6 = 8;
    local_60[1] = 1;
    local_60[2] = 2;
    local_60[3] = 3;
    local_60[4] = 4;
    local_60[5] = 5;
    local_60[6] = 6;
    local_60[7] = 7;
    uVar3 = rand_();
    uStack_44 = uVar3 ^ 0x80000000;
    local_48 = 0x43300000;
    if ((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) *
        3.0517578e-05 < 0.9) {
      if ((&uStack00000000 != &SUB_00000060) && (&uStack00000000 != (undefined1 *)0x68)) {
        iVar4 = 0;
        unaff_r31 = 0;
        do {
          local_48 = 0x43300000;
          uStack_44 = (uint)*pbVar7 - (uint)param_2 ^ 0x80000000;
          uVar3 = __cvt_fp2unsigned((double)ABS((float)((double)CONCAT44(0x43300000,uStack_44) -
                                                  4503601774854144.0)));
          uVar3 = uVar3 & 7;
          if (4 < uVar3) {
            uVar3 = 8 - uVar3;
          }
          if (uVar3 < 2) {
            local_68[unaff_r31] = *pbVar7;
            unaff_r31 = unaff_r31 + 1;
          }
          iVar4 = iVar4 + 1;
          pbVar7 = pbVar7 + 1;
        } while (iVar4 < 8);
      }
      uVar6 = unaff_r31 & 0xff;
    }
    bVar5 = 8;
    if (&uStack00000000 != (undefined1 *)0x68) {
      uStack_44 = rand_();
      uStack_44 = uStack_44 ^ 0x80000000;
      local_48 = 0x43300000;
      uStack_3c = uVar6 + 1 ^ 0x80000000;
      local_40 = 0x43300000;
      uVar3 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uStack_3c) -
                                           4503601774854144.0) *
                                   (float)((double)CONCAT44(0x43300000,uStack_44) -
                                          4503601774854144.0) * 3.0517578e-05));
      if (uVar3 < uVar6) {
        bVar5 = local_68[uVar3];
      }
      else {
        bVar5 = 8;
      }
    }
    if (bVar5 != 8) {
      bVar2 = false;
      if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
        FUN_801c5ab4(param_1,local_60 + 8);
        bVar1 = false;
        local_54 = local_54 + (uint)bVar5 * 0x2000;
        if (param_1 != 0) {
          DAT_802e4580 = *(undefined4 *)(param_1 + 0x164);
          iVar4 = FUN_800f1e5c(param_1,local_60 + 8);
          if (iVar4 != 0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (!bVar2) {
        bVar5 = 8;
      }
    }
  }
  return bVar5;
}

/* 800f5064 FUN_800f5064 - 1696 bytes, called from 2 places: FUN_800f642c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
undefined2 FUN_800f5064(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined2 uVar8;
  byte bVar9;
  int iVar10;
  ushort uVar11;
  double dVar12;
  double dVar13;
  undefined1 uStack00000000;
  byte local_a8 [8];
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
  undefined4 local_3c;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  int iStack_24;

  uVar8 = 0x15;
  if (param_1 != 0) {
    dVar12 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    iVar5 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,
                         *(int *)(param_1 + 0x1c8) + 0x44);
    if (iVar5 == 0) {
      if (*(short *)(param_1 + 0x1fe) < 1) {
        uVar11 = 0;
        uStack_2c = rand_();
        uStack_2c = uStack_2c ^ 0x80000000;
        local_30 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 <
            0.5) {
          uVar11 = 0;
          iVar5 = FUN_801c5f84(param_1);
          if (iVar5 != 0) {
            iVar10 = 0;
            iVar5 = FUN_801c5f84(param_1);
            if (iVar5 != 0) {
              iVar4 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
              iVar5 = 5;
              if (iVar4 < 6) {
                iVar5 = iVar4;
              }
              if (0 < iVar5) {
                pbVar6 = local_a8;
                iVar10 = 0;
                for (bVar9 = 0x28; (int)(uint)bVar9 <= iVar5 + 0x27; bVar9 = bVar9 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar9 * 4 + 4) !=
                      0) {
                    *pbVar6 = bVar9;
                    iVar10 = iVar10 + 1;
                    pbVar6 = pbVar6 + 1;
                  }
                }
              }
            }
            if (iVar10 != 0) {
              uStack_2c = rand_();
              uStack_2c = uStack_2c ^ 0x80000000;
              local_30 = 0x43300000;
              local_28 = 0x43300000;
              iStack_24 = iVar10;
              iVar5 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,iVar10) -
                                                   4503599627370496.0) *
                                           (float)((double)CONCAT44(0x43300000,uStack_2c) -
                                                  4503601774854144.0) * 3.0517578e-05));
              uVar11 = (ushort)local_a8[iVar5];
            }
          }
        }
        if (uVar11 != 0) {
          if (param_1 != 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(undefined4 *)(param_1 + 0x60) = 0;
            *(undefined4 *)(param_1 + 100) = 0;
            *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
            *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
            if ((uVar11 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
              *(ushort *)(param_1 + 0x170) = uVar11;
              FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
            }
          }
          return 0x12;
        }
      }
      if (4.0 <= dVar12) {
        bVar2 = true;
        if (param_1 != 0) {
          bVar2 = false;
          bVar1 = false;
          iVar5 = FUN_801c6068(param_1,0xe);
          if (iVar5 != 0) {
            local_28 = 0x43300000;
            iStack_24 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
            if ((float)((double)CONCAT44(0x43300000,iStack_24) - 4503599627370496.0) * 4.0 != 0.0) {
              bVar1 = true;
            }
          }
          if (bVar1) {
            dVar13 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
            local_28 = 0x43300000;
            iStack_24 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
            if ((double)((float)((double)CONCAT44(0x43300000,iStack_24) - 4503599627370496.0) * 4.0)
                <= dVar13) {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          uVar7 = 8;
          if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 0x1c8), iVar5 != 0)) {
            uVar7 = 0;
            if (param_1 != 0) {
              if ((iVar5 != 0) && (&uStack00000000 != &DAT_0000004c)) {
                FUN_801c588c(param_1 + 0x38,iVar5 + 0x44,auStack_4c);
              }
              uVar7 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_94);
                uVar7 = (local_48 - local_90) + 0x1000;
                iVar5 = ((int)uVar7 >> 0xd) + (uint)((int)uVar7 < 0 && (uVar7 & 0x1fff) != 0);
                cVar3 = (char)(iVar5 >> 0x1f);
                uVar7 = (uint)(char)((cVar3 * '\b' |
                                     (byte)((uint)(iVar5 * 0x20000000 + (iVar5 >> 0x1f)) >> 0x1d)) -
                                    cVar3);
                if ((int)uVar7 < 0) {
                  uVar7 = uVar7 + 8;
                }
                uVar7 = uVar7 & 0xff;
              }
            }
            uVar7 = FUN_800f4be8(param_1,uVar7,1);
          }
          uVar8 = 0x15;
          if (param_1 != 0) {
            uVar7 = uVar7 & 0xff;
            if (uVar7 == 8) {
              uVar8 = 0xb;
            }
            else {
              iVar5 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_58);
                local_54 = local_54 + uVar7 * 0x2000;
                iVar5 = local_54 >> 0x1f;
                iVar5 = (iVar5 * 0x10000 | (uint)(local_54 * 0x10000 + iVar5) >> 0x10) - iVar5;
              }
              if (*(int *)(param_1 + 0x218) == iVar5) {
                uVar8 = 9;
              }
              else {
                iVar5 = 0;
                if (param_1 != 0) {
                  FUN_801c5ab4(param_1,auStack_64);
                  local_60 = local_60 + uVar7 * 0x2000;
                  iVar5 = local_60 >> 0x1f;
                  iVar5 = (iVar5 * 0x10000 | (uint)(local_60 * 0x10000 + iVar5) >> 0x10) - iVar5;
                }
                *(int *)(param_1 + 0x218) = iVar5;
                uVar8 = 7;
                *(undefined1 *)(param_1 + 0x21d) = 9;
              }
            }
          }
          return uVar8;
        }
      }
      if ((param_2 != 0) || (16.0 <= dVar12)) {
        DAT_802e4568 = *(undefined4 *)(param_1 + 0x164);
        if ((param_1 != 0) &&
           ((*(int *)(param_1 + 0x1c8) != 0 && (&uStack00000000 != (undefined1 *)0x40)))) {
          FUN_801c588c(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44,auStack_40);
        }
        iVar5 = FUN_800f1e5c(param_1,auStack_40,&DAT_802e4560);
        if (iVar5 == 0) {
          uVar7 = 8;
          if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 0x1c8), iVar5 != 0)) {
            uVar7 = 0;
            if (param_1 != 0) {
              if ((iVar5 != 0) && (&uStack00000000 != (undefined1 *)0x70)) {
                FUN_801c588c(param_1 + 0x38,iVar5 + 0x44,auStack_70);
              }
              uVar7 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_a0);
                uVar7 = (local_6c - local_9c) + 0x1000;
                iVar5 = ((int)uVar7 >> 0xd) + (uint)((int)uVar7 < 0 && (uVar7 & 0x1fff) != 0);
                cVar3 = (char)(iVar5 >> 0x1f);
                uVar7 = (uint)(char)((cVar3 * '\b' |
                                     (byte)((uint)(iVar5 * 0x20000000 + (iVar5 >> 0x1f)) >> 0x1d)) -
                                    cVar3);
                if ((int)uVar7 < 0) {
                  uVar7 = uVar7 + 8;
                }
                uVar7 = uVar7 & 0xff;
              }
            }
            uVar7 = FUN_800f4e08(param_1,uVar7);
          }
          uVar8 = 0x15;
          if (param_1 != 0) {
            uVar7 = uVar7 & 0xff;
            if (uVar7 == 8) {
              uVar8 = 0x10;
            }
            else {
              iVar5 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_7c);
                local_78 = local_78 + uVar7 * 0x2000;
                iVar5 = local_78 >> 0x1f;
                iVar5 = (iVar5 * 0x10000 | (uint)(local_78 * 0x10000 + iVar5) >> 0x10) - iVar5;
              }
              if (*(int *)(param_1 + 0x218) == iVar5) {
                uVar8 = 0xe;
              }
              else {
                iVar5 = 0;
                if (param_1 != 0) {
                  FUN_801c5ab4(param_1,auStack_88);
                  local_84 = local_84 + uVar7 * 0x2000;
                  iVar5 = local_84 >> 0x1f;
                  iVar5 = (iVar5 * 0x10000 | (uint)(local_84 * 0x10000 + iVar5) >> 0x10) - iVar5;
                }
                *(int *)(param_1 + 0x218) = iVar5;
                uVar8 = 7;
                *(undefined1 *)(param_1 + 0x21d) = 0xe;
              }
            }
          }
        }
        else {
          uVar8 = 7;
          *(undefined4 *)(param_1 + 0x218) = local_3c;
          *(undefined1 *)(param_1 + 0x21d) = 0xe;
        }
      }
      else {
        uVar8 = *(undefined2 *)(param_1 + 0x168);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
      FUN_801c5ab4(param_1,auStack_40);
      uVar8 = 7;
      *(undefined4 *)(param_1 + 0x218) = local_3c;
      *(undefined1 *)(param_1 + 0x21d) = 0x13;
    }
  }
  return uVar8;
}

/* 800f5704 FUN_800f5704 - 1384 bytes, called from 2 places: FUN_800f642c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
undefined2 FUN_800f5704(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined2 uVar8;
  byte bVar9;
  int iVar10;
  ushort uVar11;
  double dVar12;
  undefined1 uStack00000000;
  byte local_98 [8];
  undefined1 auStack_90 [4];
  int local_8c;
  undefined1 auStack_84 [4];
  int local_80;
  undefined1 auStack_78 [4];
  int local_74;
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 auStack_48 [4];
  int local_44;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  int iStack_2c;

  uVar8 = 0x15;
  if (param_1 != 0) {
    dVar12 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    if (*(short *)(param_1 + 0x1fe) < 1) {
      uVar11 = 0;
      uStack_34 = rand_();
      uStack_34 = uStack_34 ^ 0x80000000;
      local_38 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar11 = 0;
        iVar5 = FUN_801c5f84(param_1);
        if (iVar5 != 0) {
          iVar10 = 0;
          iVar5 = FUN_801c5f84(param_1);
          if (iVar5 != 0) {
            iVar4 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
            iVar5 = 5;
            if (iVar4 < 6) {
              iVar5 = iVar4;
            }
            if (0 < iVar5) {
              pbVar6 = local_98;
              iVar10 = 0;
              for (bVar9 = 0x28; (int)(uint)bVar9 <= iVar5 + 0x27; bVar9 = bVar9 + 1) {
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar9 * 4 + 4) != 0)
                {
                  *pbVar6 = bVar9;
                  iVar10 = iVar10 + 1;
                  pbVar6 = pbVar6 + 1;
                }
              }
            }
          }
          if (iVar10 != 0) {
            uStack_34 = rand_();
            uStack_34 = uStack_34 ^ 0x80000000;
            local_38 = 0x43300000;
            local_30 = 0x43300000;
            iStack_2c = iVar10;
            iVar5 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,iVar10) -
                                                 4503599627370496.0) *
                                         (float)((double)CONCAT44(0x43300000,uStack_34) -
                                                4503601774854144.0) * 3.0517578e-05));
            uVar11 = (ushort)local_98[iVar5];
          }
        }
      }
      if (uVar11 != 0) {
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
          if ((uVar11 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar11;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
        }
        return 0xd;
      }
    }
    if ((param_2 != 0) || (4.0 <= dVar12)) {
      bVar2 = true;
      if (param_1 != 0) {
        bVar2 = false;
        bVar1 = false;
        iVar5 = FUN_801c6068(param_1,0xe);
        if (iVar5 != 0) {
          local_30 = 0x43300000;
          iStack_2c = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((float)((double)CONCAT44(0x43300000,iStack_2c) - 4503599627370496.0) * 4.0 != 0.0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          dVar12 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
          local_30 = 0x43300000;
          iStack_2c = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((double)((float)((double)CONCAT44(0x43300000,iStack_2c) - 4503599627370496.0) * 4.0)
              <= dVar12) {
            bVar2 = true;
          }
        }
      }
      if (bVar2) {
        uVar7 = 8;
        if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 0x1c8), iVar5 != 0)) {
          uVar7 = 0;
          if (param_1 != 0) {
            if ((iVar5 != 0) && (&uStack00000000 != (undefined1 *)0x54)) {
              FUN_801c588c(param_1 + 0x38,iVar5 + 0x44,auStack_54);
            }
            uVar7 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_90);
              uVar7 = (local_50 - local_8c) + 0x1000;
              iVar5 = ((int)uVar7 >> 0xd) + (uint)((int)uVar7 < 0 && (uVar7 & 0x1fff) != 0);
              cVar3 = (char)(iVar5 >> 0x1f);
              uVar7 = (uint)(char)((cVar3 * '\b' |
                                   (byte)((uint)(iVar5 * 0x20000000 + (iVar5 >> 0x1f)) >> 0x1d)) -
                                  cVar3);
              if ((int)uVar7 < 0) {
                uVar7 = uVar7 + 8;
              }
              uVar7 = uVar7 & 0xff;
            }
          }
          uVar7 = FUN_800f4be8(param_1,uVar7,1);
        }
        uVar8 = 0x15;
        if (param_1 != 0) {
          uVar7 = uVar7 & 0xff;
          if (uVar7 == 8) {
            uVar8 = 0xb;
          }
          else {
            iVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_60);
              local_5c = local_5c + uVar7 * 0x2000;
              iVar5 = local_5c >> 0x1f;
              iVar5 = (iVar5 * 0x10000 | (uint)(local_5c * 0x10000 + iVar5) >> 0x10) - iVar5;
            }
            if (*(int *)(param_1 + 0x218) == iVar5) {
              uVar8 = 9;
            }
            else {
              iVar5 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_6c);
                local_68 = local_68 + uVar7 * 0x2000;
                iVar5 = local_68 >> 0x1f;
                iVar5 = (iVar5 * 0x10000 | (uint)(local_68 * 0x10000 + iVar5) >> 0x10) - iVar5;
              }
              *(int *)(param_1 + 0x218) = iVar5;
              uVar8 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 9;
            }
          }
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x218);
        uVar7 = 0;
        if (param_1 != 0) {
          FUN_801c5ab4(param_1,auStack_48);
          uVar7 = (iVar5 - local_44) + 0x1000;
          iVar5 = ((int)uVar7 >> 0xd) + (uint)((int)uVar7 < 0 && (uVar7 & 0x1fff) != 0);
          cVar3 = (char)(iVar5 >> 0x1f);
          uVar7 = (uint)(char)((cVar3 * '\b' |
                               (byte)((uint)(iVar5 * 0x20000000 + (iVar5 >> 0x1f)) >> 0x1d)) - cVar3
                              );
          if ((int)uVar7 < 0) {
            uVar7 = uVar7 + 8;
          }
          uVar7 = uVar7 & 0xff;
        }
        uVar7 = FUN_800f4e08(param_1,uVar7);
        uVar8 = 0x15;
        if (param_1 != 0) {
          uVar7 = uVar7 & 0xff;
          if (uVar7 == 8) {
            uVar8 = 4;
          }
          else {
            iVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_78);
              local_74 = local_74 + uVar7 * 0x2000;
              iVar5 = local_74 >> 0x1f;
              iVar5 = (iVar5 * 0x10000 | (uint)(local_74 * 0x10000 + iVar5) >> 0x10) - iVar5;
            }
            if (*(int *)(param_1 + 0x218) == iVar5) {
              uVar8 = 2;
            }
            else {
              iVar5 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_84);
                local_80 = local_80 + uVar7 * 0x2000;
                iVar5 = local_80 >> 0x1f;
                iVar5 = (iVar5 * 0x10000 | (uint)(local_80 * 0x10000 + iVar5) >> 0x10) - iVar5;
              }
              *(int *)(param_1 + 0x218) = iVar5;
              uVar8 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 2;
            }
          }
        }
      }
    }
    else {
      uVar8 = *(undefined2 *)(param_1 + 0x168);
    }
  }
  return uVar8;
}

/* 800f5c6c FUN_800f5c6c - 1984 bytes, called from 3 places: FUN_800f642c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
undefined2 FUN_800f5c6c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  byte bVar9;
  uint uVar10;
  ushort uVar11;
  double dVar12;
  double dVar13;
  undefined1 uStack00000000;
  byte local_c8 [8];
  undefined1 auStack_c0 [4];
  int local_bc;
  undefined1 auStack_b4 [4];
  int local_b0;
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined1 auStack_9c [4];
  int local_98;
  undefined1 auStack_90 [4];
  int local_8c;
  undefined1 auStack_84 [4];
  int local_80;
  undefined1 auStack_78 [4];
  int local_74;
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 auStack_48 [4];
  int local_44;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  uVar8 = 0x15;
  if (param_1 != 0) {
    dVar12 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    if (*(short *)(param_1 + 0x1fe) < 1) {
      uVar11 = 0;
      uStack_34 = rand_();
      uStack_34 = uStack_34 ^ 0x80000000;
      local_38 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar11 = 0;
        iVar6 = FUN_801c5f84(param_1);
        if (iVar6 != 0) {
          uVar10 = 0;
          iVar6 = FUN_801c5f84(param_1);
          if (iVar6 != 0) {
            iVar4 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
            iVar6 = 5;
            if (iVar4 < 6) {
              iVar6 = iVar4;
            }
            if (0 < iVar6) {
              pbVar7 = local_c8;
              uVar10 = 0;
              for (bVar9 = 0x28; (int)(uint)bVar9 <= iVar6 + 0x27; bVar9 = bVar9 + 1) {
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar9 * 4 + 4) != 0)
                {
                  *pbVar7 = bVar9;
                  uVar10 = uVar10 + 1;
                  pbVar7 = pbVar7 + 1;
                }
              }
            }
          }
          if (uVar10 != 0) {
            uStack_34 = rand_();
            uStack_34 = uStack_34 ^ 0x80000000;
            local_38 = 0x43300000;
            local_30 = 0x43300000;
            uStack_2c = uVar10;
            iVar6 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar10) -
                                                 4503599627370496.0) *
                                         (float)((double)CONCAT44(0x43300000,uStack_34) -
                                                4503601774854144.0) * 3.0517578e-05));
            uVar11 = (ushort)local_c8[iVar6];
          }
        }
      }
      if (uVar11 != 0) {
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
          if ((uVar11 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar11;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
        }
        return 6;
      }
    }
    if (4.0 <= dVar12) {
      bVar2 = true;
      if (param_1 != 0) {
        bVar2 = false;
        bVar1 = false;
        iVar6 = FUN_801c6068(param_1,0xe);
        if (iVar6 != 0) {
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) * 4.0 != 0.0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          dVar13 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((double)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) * 4.0)
              <= dVar13) {
            bVar2 = true;
          }
        }
      }
      if (bVar2) {
        uVar10 = 8;
        if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0x1c8), iVar6 != 0)) {
          uVar10 = 0;
          if (param_1 != 0) {
            if ((iVar6 != 0) && (&uStack00000000 != (undefined1 *)0x54)) {
              FUN_801c588c(param_1 + 0x38,iVar6 + 0x44,auStack_54);
            }
            uVar10 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_b4);
              uVar10 = (local_50 - local_b0) + 0x1000;
              iVar6 = ((int)uVar10 >> 0xd) + (uint)((int)uVar10 < 0 && (uVar10 & 0x1fff) != 0);
              cVar3 = (char)(iVar6 >> 0x1f);
              uVar10 = (uint)(char)((cVar3 * '\b' |
                                    (byte)((uint)(iVar6 * 0x20000000 + (iVar6 >> 0x1f)) >> 0x1d)) -
                                   cVar3);
              if ((int)uVar10 < 0) {
                uVar10 = uVar10 + 8;
              }
              uVar10 = uVar10 & 0xff;
            }
          }
          uVar10 = FUN_800f4be8(param_1,uVar10,1);
        }
        uVar8 = 0x15;
        if (param_1 != 0) {
          uVar10 = uVar10 & 0xff;
          if (uVar10 == 8) {
            uVar8 = 0xb;
          }
          else {
            iVar6 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_60);
              local_5c = local_5c + uVar10 * 0x2000;
              iVar6 = local_5c >> 0x1f;
              iVar6 = (iVar6 * 0x10000 | (uint)(local_5c * 0x10000 + iVar6) >> 0x10) - iVar6;
            }
            if (*(int *)(param_1 + 0x218) == iVar6) {
              uVar8 = 9;
            }
            else {
              iVar6 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_6c);
                local_68 = local_68 + uVar10 * 0x2000;
                iVar6 = local_68 >> 0x1f;
                iVar6 = (iVar6 * 0x10000 | (uint)(local_68 * 0x10000 + iVar6) >> 0x10) - iVar6;
              }
              *(int *)(param_1 + 0x218) = iVar6;
              uVar8 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 9;
            }
          }
        }
        return uVar8;
      }
    }
    if (*(short *)(param_1 + 0x200) < 1) {
      uStack_2c = rand_();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      uVar10 = 0;
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        iVar4 = 0;
        iVar6 = FUN_801c5f84(param_1);
        if (iVar6 != 0) {
          iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x2d;
          iVar6 = 5;
          if (iVar5 < 6) {
            iVar6 = iVar5;
          }
          if (0 < iVar6) {
            iVar4 = 0;
            for (uVar10 = 0x2d; (int)(uVar10 & 0xff) <= iVar6 + 0x2c; uVar10 = uVar10 + 1) {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uVar10 & 0xff) * 4 + 4) !=
                  0) {
                iVar4 = 1;
                break;
              }
            }
          }
        }
        uVar10 = (uint)-iVar4 >> 0x1f;
      }
      if (uVar10 != 0) {
        *(undefined2 *)(param_1 + 0x200) = 300;
        uVar10 = 8;
        if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0x1c8), iVar6 != 0)) {
          uVar10 = 0;
          if (param_1 != 0) {
            if ((iVar6 != 0) && (&uStack00000000 != (undefined1 *)0x78)) {
              FUN_801c588c(param_1 + 0x38,iVar6 + 0x44,auStack_78);
            }
            uVar10 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_c0);
              uVar10 = (local_74 - local_bc) + 0x1000;
              iVar6 = ((int)uVar10 >> 0xd) + (uint)((int)uVar10 < 0 && (uVar10 & 0x1fff) != 0);
              cVar3 = (char)(iVar6 >> 0x1f);
              uVar10 = (uint)(char)((cVar3 * '\b' |
                                    (byte)((uint)(iVar6 * 0x20000000 + (iVar6 >> 0x1f)) >> 0x1d)) -
                                   cVar3);
              if ((int)uVar10 < 0) {
                uVar10 = uVar10 + 8;
              }
              uVar10 = uVar10 & 0xff;
            }
          }
          uVar10 = FUN_800f4e08(param_1,uVar10);
        }
        uVar8 = 0x15;
        if (param_1 != 0) {
          uVar10 = uVar10 & 0xff;
          if (uVar10 == 8) {
            uVar8 = 0x10;
          }
          else {
            iVar6 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_84);
              local_80 = local_80 + uVar10 * 0x2000;
              iVar6 = local_80 >> 0x1f;
              iVar6 = (iVar6 * 0x10000 | (uint)(local_80 * 0x10000 + iVar6) >> 0x10) - iVar6;
            }
            if (*(int *)(param_1 + 0x218) == iVar6) {
              uVar8 = 0xe;
            }
            else {
              iVar6 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_90);
                local_8c = local_8c + uVar10 * 0x2000;
                iVar6 = local_8c >> 0x1f;
                iVar6 = (iVar6 * 0x10000 | (uint)(local_8c * 0x10000 + iVar6) >> 0x10) - iVar6;
              }
              *(int *)(param_1 + 0x218) = iVar6;
              uVar8 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 0xe;
            }
          }
        }
        return uVar8;
      }
    }
    if ((param_2 != 0) || (16.0 <= dVar12)) {
      iVar6 = *(int *)(param_1 + 0x218);
      uVar10 = 0;
      if (param_1 != 0) {
        FUN_801c5ab4(param_1,auStack_48);
        uVar10 = (iVar6 - local_44) + 0x1000;
        iVar6 = ((int)uVar10 >> 0xd) + (uint)((int)uVar10 < 0 && (uVar10 & 0x1fff) != 0);
        cVar3 = (char)(iVar6 >> 0x1f);
        uVar10 = (uint)(char)((cVar3 * '\b' |
                              (byte)((uint)(iVar6 * 0x20000000 + (iVar6 >> 0x1f)) >> 0x1d)) - cVar3)
        ;
        if ((int)uVar10 < 0) {
          uVar10 = uVar10 + 8;
        }
        uVar10 = uVar10 & 0xff;
      }
      uVar10 = FUN_800f4e08(param_1,uVar10);
      uVar8 = 0x15;
      if (param_1 != 0) {
        uVar10 = uVar10 & 0xff;
        if (uVar10 == 8) {
          uVar8 = 4;
        }
        else {
          iVar6 = 0;
          if (param_1 != 0) {
            FUN_801c5ab4(param_1,auStack_9c);
            local_98 = local_98 + uVar10 * 0x2000;
            iVar6 = local_98 >> 0x1f;
            iVar6 = (iVar6 * 0x10000 | (uint)(local_98 * 0x10000 + iVar6) >> 0x10) - iVar6;
          }
          if (*(int *)(param_1 + 0x218) == iVar6) {
            uVar8 = 2;
          }
          else {
            iVar6 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_a8);
              local_a4 = local_a4 + uVar10 * 0x2000;
              iVar6 = local_a4 >> 0x1f;
              iVar6 = (iVar6 * 0x10000 | (uint)(local_a4 * 0x10000 + iVar6) >> 0x10) - iVar6;
            }
            *(int *)(param_1 + 0x218) = iVar6;
            uVar8 = 7;
            *(undefined1 *)(param_1 + 0x21d) = 2;
          }
        }
      }
    }
    else {
      uVar8 = *(undefined2 *)(param_1 + 0x168);
    }
  }
  return uVar8;
}

/* 800f642c FUN_800f642c - 4108 bytes, called from 2 places: FUN_800f850c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
void FUN_800f642c(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  short sVar6;
  int iVar5;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  byte bVar11;
  uint uVar12;
  ushort uVar13;
  byte local_68 [8];
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined8 local_50;

  if (param_1 != 0) {
    switch(*(undefined2 *)(param_1 + 0x168)) {
    case 0:
    case 1:
      *(undefined1 *)(param_1 + 0x21d) = 0x15;
      bVar4 = false;
      if (((param_1 != 0) && (iVar9 = FUN_801c5f84(param_1), iVar9 != 0)) &&
         (iVar9 = FUN_801c6068(param_1,0xe), iVar9 != 0)) {
        bVar4 = true;
      }
      if (bVar4) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
        *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
        *(undefined2 *)(param_1 + 0x200) = 300;
        *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x48);
        *(undefined2 *)(param_1 + 0x168) = 2;
        goto switchD_800f6484_caseD_2;
      }
      *(undefined2 *)(param_1 + 0x168) = 0x15;
      break;
    case 2:
switchD_800f6484_caseD_2:
      if (param_1 != 0) {
        DAT_802e4570 = *(undefined4 *)(param_1 + 0x218);
        FUN_801c5670((double)*(float *)(param_1 + 0x164),&DAT_802e456c,param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      uVar13 = *(ushort *)(param_1 + 0x172) & 0xff;
      if (((param_1 != 0) && (uVar13 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
        *(ushort *)(param_1 + 0x170) = uVar13;
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 3;
    case 3:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      sVar6 = *(short *)(param_1 + 0x200);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x200) = sVar6;
      iVar9 = 0;
      if (param_1 != 0) {
        fVar1 = *(float *)(param_1 + 0x38);
        uVar2 = *(undefined4 *)(param_1 + 0x3c);
        uVar3 = *(undefined4 *)(param_1 + 0x40);
        *(float *)(param_1 + 0x38) = fVar1 + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
        iVar9 = FUN_800f1e5c(param_1,param_1 + 0x44,&DAT_802b221c);
        if (iVar9 == 0) {
          *(float *)(param_1 + 0x38) = fVar1;
          *(undefined4 *)(param_1 + 0x3c) = uVar2;
          *(undefined4 *)(param_1 + 0x40) = uVar3;
          FUN_801c5dec(param_1);
        }
      }
      uVar10 = FUN_800f5c6c(param_1,iVar9 == 0);
      *(undefined2 *)(param_1 + 0x168) = uVar10;
      if (((iVar9 != 0) && (*(short *)(param_1 + 0x168) != 3)) && (*(short *)(param_1 + 0x168) != 6)
         ) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      }
      if ((param_1 != -0x38) && (*(int *)(param_1 + 0x1b8) != 0)) {
        FUN_802254a0(param_1 + 0x38);
      }
      if (*(short *)(param_1 + 0x1fe) < 1) {
        *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
      }
      if (*(short *)(param_1 + 0x200) < 1) {
        *(undefined2 *)(param_1 + 0x200) = 300;
      }
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      break;
    case 4:
      if (param_1 != 0) {
        if (((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) && (param_1 != 0))
        {
          *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 5;
    case 5:
      sVar6 = *(short *)(param_1 + 0x200);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x200) = sVar6;
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
        iVar9 = *(int *)(param_1 + 0x180);
        if (0 < iVar9) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x180) = iVar9;
        if (iVar9 < 1) {
          *(undefined4 *)(param_1 + 0x198) = 0;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 6;
      break;
    case 6:
      sVar6 = *(short *)(param_1 + 0x200);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x200) = sVar6;
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar10 = FUN_800f5c6c(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar10;
        if (*(short *)(param_1 + 0x168) != 4) {
          *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
        }
        if (*(short *)(param_1 + 0x200) < 1) {
          *(undefined2 *)(param_1 + 0x200) = 300;
        }
      }
      break;
    case 7:
      if (param_1 != 0) {
        FUN_800f1db4(param_1,*(undefined4 *)(param_1 + 0x218),0x888,param_1 + 0x254);
        uVar13 = *(ushort *)(param_1 + 0x172) & 0xff;
        if (((param_1 != 0) && (uVar13 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
          *(ushort *)(param_1 + 0x170) = uVar13;
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 8;
    case 8:
      uVar2 = *(undefined4 *)(param_1 + 0x254);
      bVar4 = true;
      if (param_1 != 0) {
        bVar4 = false;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x6c);
        sVar6 = (short)*(undefined4 *)(param_1 + 0x114) - (short)*(undefined4 *)(param_1 + 0x48);
        if (((0 < *(int *)(param_1 + 0x6c)) && (sVar6 < 1)) ||
           ((*(int *)(param_1 + 0x6c) < 1 && (-1 < sVar6)))) {
          bVar4 = true;
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x114);
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x118);
        }
        FUN_801c5dec(param_1);
        if ((param_1 != 0) && (uVar12 = *(uint *)(param_1 + 0x6c), uVar12 != 0)) {
          uStack_5c = uVar12 ^ 0x80000000;
          local_60 = 0x43300000;
          local_58 = 0x43300000;
          uVar8 = (uint)-((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) *
                          0.016666668 -
                         (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0));
          local_50 = (double)(longlong)(int)uVar8;
          if (uVar8 == 0) {
            uVar8 = uVar12;
          }
          *(uint *)(param_1 + 0x6c) = uVar8;
          uStack_54 = uStack_5c;
        }
        if (param_1 != 0) {
          iVar9 = FUN_801c6068(param_1,0xe);
          if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
            if (param_1 != 0) {
              FUN_80118aa4(param_1);
              FUN_801c5b98(param_1);
            }
          }
          else if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801e5df0(param_1);
          }
        }
        if (bVar4) {
          *(undefined4 *)(param_1 + 400) = uVar2;
        }
      }
      if (bVar4) {
        *(ushort *)(param_1 + 0x168) = (ushort)*(byte *)(param_1 + 0x21d);
      }
      break;
    case 9:
      if (param_1 != 0) {
        DAT_802e4570 = *(undefined4 *)(param_1 + 0x218);
        FUN_801c5670((double)*(float *)(param_1 + 0x164),&DAT_802e456c,param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      uVar13 = *(ushort *)(param_1 + 0x172) & 0xff;
      if (((param_1 != 0) && (uVar13 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
        *(ushort *)(param_1 + 0x170) = uVar13;
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 10;
    case 10:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      iVar9 = 0;
      if (param_1 != 0) {
        fVar1 = *(float *)(param_1 + 0x38);
        uVar2 = *(undefined4 *)(param_1 + 0x3c);
        uVar3 = *(undefined4 *)(param_1 + 0x40);
        *(float *)(param_1 + 0x38) = fVar1 + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
        iVar9 = FUN_800f1e5c(param_1,param_1 + 0x44,&DAT_802b221c);
        if (iVar9 == 0) {
          *(float *)(param_1 + 0x38) = fVar1;
          *(undefined4 *)(param_1 + 0x3c) = uVar2;
          *(undefined4 *)(param_1 + 0x40) = uVar3;
          FUN_801c5dec(param_1);
        }
      }
      uVar10 = FUN_800f5704(param_1,iVar9 == 0);
      *(undefined2 *)(param_1 + 0x168) = uVar10;
      if (((iVar9 != 0) && (*(short *)(param_1 + 0x168) != 10)) &&
         (*(short *)(param_1 + 0x168) != 0xd)) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      }
      if ((param_1 != -0x38) && (*(int *)(param_1 + 0x1b8) != 0)) {
        FUN_802254a0(param_1 + 0x38);
      }
      if (*(short *)(param_1 + 0x1fe) < 1) {
        *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
      }
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      break;
    case 0xb:
      if (param_1 != 0) {
        if (((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) && (param_1 != 0))
        {
          *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0xc;
    case 0xc:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
        iVar9 = *(int *)(param_1 + 0x180);
        if (0 < iVar9) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x180) = iVar9;
        if (iVar9 < 1) {
          *(undefined4 *)(param_1 + 0x198) = 0;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0xd;
      break;
    case 0xd:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar10 = FUN_800f5704(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar10;
        if (*(short *)(param_1 + 0x168) != 0xb) {
          *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
        }
      }
      break;
    case 0xe:
      if (param_1 != 0) {
        DAT_802e4570 = *(undefined4 *)(param_1 + 0x218);
        FUN_801c5670((double)*(float *)(param_1 + 0x164),&DAT_802e456c,param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      uVar13 = *(ushort *)(param_1 + 0x172) & 0xff;
      if (((param_1 != 0) && (uVar13 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
        *(ushort *)(param_1 + 0x170) = uVar13;
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 0xf;
    case 0xf:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      iVar9 = 0;
      if (param_1 != 0) {
        fVar1 = *(float *)(param_1 + 0x38);
        uVar2 = *(undefined4 *)(param_1 + 0x3c);
        uVar3 = *(undefined4 *)(param_1 + 0x40);
        *(float *)(param_1 + 0x38) = fVar1 + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
        iVar9 = FUN_800f1e5c(param_1,param_1 + 0x44,&DAT_802b221c);
        if (iVar9 == 0) {
          *(float *)(param_1 + 0x38) = fVar1;
          *(undefined4 *)(param_1 + 0x3c) = uVar2;
          *(undefined4 *)(param_1 + 0x40) = uVar3;
          FUN_801c5dec(param_1);
        }
      }
      uVar10 = FUN_800f5064(param_1,iVar9 == 0);
      *(undefined2 *)(param_1 + 0x168) = uVar10;
      if (((iVar9 != 0) && (*(short *)(param_1 + 0x168) != 0xf)) &&
         (*(short *)(param_1 + 0x168) != 0x12)) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      }
      if ((param_1 != -0x38) && (*(int *)(param_1 + 0x1b8) != 0)) {
        FUN_802254a0(param_1 + 0x38);
      }
      if (*(short *)(param_1 + 0x1fe) < 1) {
        *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
      }
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      break;
    case 0x10:
      if (param_1 != 0) {
        if (((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) && (param_1 != 0))
        {
          *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0x11;
    case 0x11:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
        iVar9 = *(int *)(param_1 + 0x180);
        if (0 < iVar9) {
          iVar9 = iVar9 + -1;
        }
        *(int *)(param_1 + 0x180) = iVar9;
        if (iVar9 < 1) {
          *(undefined4 *)(param_1 + 0x198) = 0;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0x12;
      break;
    case 0x12:
      sVar6 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar6) {
        sVar6 = sVar6 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar6;
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar10 = FUN_800f5064(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar10;
        if (*(short *)(param_1 + 0x168) != 0x10) {
          *(undefined2 *)(param_1 + 0x1fe) = 0x5a;
        }
      }
      break;
    case 0x13:
      uVar13 = 0;
      iVar9 = FUN_801c5f84();
      if (iVar9 != 0) {
        uVar12 = 0;
        iVar9 = FUN_801c5f84(param_1);
        if (iVar9 != 0) {
          iVar5 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x2d;
          iVar9 = 5;
          if (iVar5 < 6) {
            iVar9 = iVar5;
          }
          if (0 < iVar9) {
            pbVar7 = local_68;
            uVar12 = 0;
            for (bVar11 = 0x2d; (int)(uint)bVar11 <= iVar9 + 0x2c; bVar11 = bVar11 + 1) {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar11 * 4 + 4) != 0)
              {
                *pbVar7 = bVar11;
                uVar12 = uVar12 + 1;
                pbVar7 = pbVar7 + 1;
              }
            }
          }
        }
        if (uVar12 != 0) {
          uVar8 = rand_();
          local_50 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
          local_58 = 0x43300000;
          uStack_54 = uVar12;
          iVar9 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uVar12) -
                                               4503599627370496.0) *
                                       (float)(local_50 - 4503601774854144.0) * 3.0517578e-05));
          uVar13 = (ushort)local_68[iVar9];
        }
      }
      if (((param_1 != 0) && (uVar13 != *(ushort *)(param_1 + 0x170))) && (param_1 != 0)) {
        *(ushort *)(param_1 + 0x170) = uVar13;
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 0x14;
    case 0x14:
      if (param_1 != 0) {
        iVar9 = FUN_801c6068(param_1,0xe);
        if ((iVar9 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar10 = FUN_800f5c6c(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar10;
      }
      break;
    default:
      if (param_1 != 0) {
        FUN_801c5f84(param_1);
        FUN_801c6068(param_1,0xe);
        if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e66e0(param_1);
        }
      }
    }
  }
  return;
}

/* 800f7438 FUN_800f7438 - 1160 bytes, called from 2 places: FUN_800f7d6c
 *   Uses: rand_.
 */
void FUN_800f7438(int param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  double dVar10;

  if (param_1 == 0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x168);
  if (sVar1 == 8) {
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x254);
  }
  else if (sVar1 < 8) {
    if (sVar1 == 0) {
      return;
    }
  }
  else if (sVar1 == 0x15) {
    *(undefined2 *)(param_1 + 0x168) = 0x15;
    return;
  }
  bVar3 = true;
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x48);
  if (param_1 != 0) {
    bVar3 = false;
    bVar2 = false;
    iVar5 = FUN_801c6068(param_1,0xe);
    if ((iVar5 != 0) &&
       ((float)((double)CONCAT44(0x43300000,
                                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c))
               - 4503599627370496.0) * 4.0 != 0.0)) {
      bVar2 = true;
    }
    if ((bVar2) &&
       (dVar10 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44),
       (double)((float)((double)CONCAT44(0x43300000,
                                         *(undefined4 *)
                                          (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c)) -
                       4503599627370496.0) * 4.0) <= dVar10)) {
      bVar3 = true;
    }
  }
  if (bVar3) {
    if (param_1 != 0) {
      if ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) {
        *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        uVar6 = FUN_801c5d88(param_1);
        *(undefined4 *)(param_1 + 0xe8) = uVar6;
      }
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
          *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
        }
        else {
          iVar5 = FUN_801c6068(param_1,0xe);
          if ((iVar5 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
            FUN_801c5bd4(param_1);
          }
        }
      }
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0x5a;
      }
    }
    *(undefined2 *)(param_1 + 0x168) = 0xc;
  }
  else {
    uVar7 = rand_();
    uVar8 = 0;
    if ((float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0) *
        3.0517578e-05 < 0.5) {
      iVar9 = 0;
      iVar5 = FUN_801c5f84(param_1);
      if (iVar5 != 0) {
        iVar4 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x2d;
        iVar5 = 5;
        if (iVar4 < 6) {
          iVar5 = iVar4;
        }
        if (0 < iVar5) {
          iVar9 = 0;
          for (uVar8 = 0x2d; (int)(uVar8 & 0xff) <= iVar5 + 0x2c; uVar8 = uVar8 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uVar8 & 0xff) * 4 + 4) != 0)
            {
              iVar9 = 1;
              break;
            }
          }
        }
      }
      uVar8 = (uint)-iVar9 >> 0x1f;
    }
    if (uVar8 == 0) {
      if (param_1 != 0) {
        if ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) {
          *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
          *(undefined4 *)(param_1 + 0x18c) = 0;
          *(undefined4 *)(param_1 + 0x1a4) = 0;
          *(undefined4 *)(param_1 + 0x198) = 0;
          *(undefined4 *)(param_1 + 0x19c) = 0;
          uVar6 = FUN_801c5d88(param_1);
          *(undefined4 *)(param_1 + 0xe8) = uVar6;
        }
        if (param_1 != 0) {
          if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
            *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
          }
          else {
            iVar5 = FUN_801c6068(param_1,0xe);
            if ((iVar5 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0))
            {
              FUN_801c5bd4(param_1);
            }
          }
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 5;
    }
    else {
      if (param_1 != 0) {
        if ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) {
          *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
          *(undefined4 *)(param_1 + 0x18c) = 0;
          *(undefined4 *)(param_1 + 0x1a4) = 0;
          *(undefined4 *)(param_1 + 0x198) = 0;
          *(undefined4 *)(param_1 + 0x19c) = 0;
          uVar6 = FUN_801c5d88(param_1);
          *(undefined4 *)(param_1 + 0xe8) = uVar6;
        }
        if (param_1 != 0) {
          if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
            *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
          }
          else {
            iVar5 = FUN_801c6068(param_1,0xe);
            if ((iVar5 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0))
            {
              FUN_801c5bd4(param_1);
            }
          }
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0x11;
    }
  }
  return;
}

/* 800f78c0 FUN_800f78c0 - 1196 bytes, called from 1 place: FUN_800f850c
 *   Uses: rand_, __cvt_fp2unsigned.
 */
void FUN_800f78c0(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  ushort uVar9;
  double dVar10;
  byte local_28 [8];
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  int iStack_14;

  if (param_1 != 0) {
    sVar1 = *(short *)(param_1 + 0x168);
    if (sVar1 == 4) {
      if (param_1 != 0) {
        iVar4 = FUN_801c6068(param_1,0xe);
        if ((iVar4 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        *(undefined2 *)(param_1 + 0x168) = 6;
      }
    }
    else if (sVar1 < 4) {
      if (sVar1 != 2) {
        if (sVar1 < 2) {
          if (sVar1 < 0) {
            return;
          }
          if (sVar1 == 1) {
            if (param_1 != 0) {
              if ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)) {
                *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
                *(undefined4 *)(param_1 + 0x18c) = 0;
                *(undefined4 *)(param_1 + 0x1a4) = 0;
                *(undefined4 *)(param_1 + 0x198) = 0;
                *(undefined4 *)(param_1 + 0x19c) = 0;
                uVar5 = FUN_801c5d88(param_1);
                *(undefined4 *)(param_1 + 0xe8) = uVar5;
              }
              if (param_1 != 0) {
                if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
                  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
                }
                else {
                  iVar4 = FUN_801c6068(param_1,0xe);
                  if ((iVar4 == 0) ||
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
                    FUN_801c5bd4(param_1);
                  }
                }
              }
            }
          }
          else {
            bVar2 = false;
            if (((param_1 != 0) && (iVar4 = FUN_801c5f84(param_1), iVar4 != 0)) &&
               (iVar4 = FUN_801c6068(param_1,0xe), iVar4 != 0)) {
              bVar2 = true;
            }
            if (bVar2) {
              if (param_1 != 0) {
                *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
                FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
              }
              dVar10 = (double)FUN_801c5d04(param_1,0xc);
              *(float *)(param_1 + 400) = (float)dVar10;
              *(undefined4 *)(param_1 + 0x1a8) = 0x3eaaaaab;
            }
          }
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
          *(undefined2 *)(param_1 + 0x168) = 3;
        }
        if (param_1 != 0) {
          iVar4 = FUN_801c6068(param_1,0xe);
          if ((iVar4 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
            if (param_1 != 0) {
              FUN_80118aa4(param_1);
              FUN_801c5b98(param_1);
            }
          }
          else if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801e5df0(param_1);
          }
        }
        if (0 < *(int *)(param_1 + 0x180)) {
          *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
        }
        if (*(int *)(param_1 + 0x180) < 1) {
          *(undefined4 *)(param_1 + 0x180) = 0x5a;
          uVar9 = 0;
          iVar4 = FUN_801c5f84(param_1);
          if (iVar4 != 0) {
            iVar8 = 0;
            iVar4 = FUN_801c5f84(param_1);
            if (iVar4 != 0) {
              iVar3 = **(int **)(*(int *)(param_1 + 0x1c8) + 0x1c) + -0x28;
              iVar4 = 5;
              if (iVar3 < 6) {
                iVar4 = iVar3;
              }
              if (0 < iVar4) {
                pbVar6 = local_28;
                iVar8 = 0;
                for (bVar7 = 0x28; (int)(uint)bVar7 <= iVar4 + 0x27; bVar7 = bVar7 + 1) {
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + (uint)bVar7 * 4 + 4) !=
                      0) {
                    *pbVar6 = bVar7;
                    iVar8 = iVar8 + 1;
                    pbVar6 = pbVar6 + 1;
                  }
                }
              }
            }
            if (iVar8 != 0) {
              uStack_1c = rand_();
              uStack_1c = uStack_1c ^ 0x80000000;
              local_20 = 0x43300000;
              local_18 = 0x43300000;
              iStack_14 = iVar8;
              iVar4 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,iVar8) -
                                                   4503599627370496.0) *
                                           (float)((double)CONCAT44(0x43300000,uStack_1c) -
                                                  4503601774854144.0) * 3.0517578e-05));
              uVar9 = (ushort)local_28[iVar4];
            }
          }
          if (uVar9 != 0) {
            *(ushort *)(param_1 + 0x170) = uVar9;
            *(undefined4 *)(param_1 + 0x198) = 0;
            *(undefined2 *)(param_1 + 0x168) = 4;
          }
        }
      }
    }
    else {
      if (sVar1 != 6) {
        if (5 < sVar1) {
          return;
        }
        *(undefined4 *)(param_1 + 0x18c) = 0;
        if (param_1 != 0) {
          if (*(int *)(param_1 + 0xf0) == *(int *)(param_1 + 0xe8)) {
            *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a0);
          }
          else {
            iVar4 = FUN_801c6068(param_1,0xe);
            if ((iVar4 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0))
            {
              FUN_801c5bd4(param_1);
            }
          }
        }
        *(undefined2 *)(param_1 + 0x168) = 6;
      }
      if (param_1 != 0) {
        iVar4 = FUN_801c6068(param_1,0xe);
        if ((iVar4 == 0) || (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38) != 0)) {
          if (param_1 != 0) {
            FUN_80118aa4(param_1);
            FUN_801c5b98(param_1);
          }
        }
        else if (param_1 != 0) {
          FUN_80118aa4(param_1);
          FUN_801e5df0(param_1);
        }
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
      }
    }
  }
  return;
}

/* 800f7d6c FUN_800f7d6c - 1024 bytes, called from 1 place: FUN_800f816c */
undefined4 FUN_800f7d6c(int param_1)

{
  float fVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 10;
  bVar2 = false;
  if (((param_1 != 0) && (iVar4 = FUN_801c5f84(), iVar4 != 0)) &&
     (iVar4 = FUN_801c6068(param_1,0xe), iVar4 != 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    if (*(int *)(param_1 + 0x1d8) == 0) {
      sVar3 = -1;
    }
    else {
      sVar3 = *(short *)(*(int *)(param_1 + 0x1d8) + 0x18);
    }
    if ((-1 < sVar3) && (param_1 != 0)) {
      *(char *)(param_1 + 0x21c) = (char)sVar3;
    }
    switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x28)) {
    case 0:
      if (param_1 != 0) {
        if (*(short *)(param_1 + 0x168) == 6) {
          *(undefined2 *)(param_1 + 0x168) = 5;
        }
        else {
          *(undefined2 *)(param_1 + 0x168) = 1;
        }
      }
      uVar5 = 2;
      break;
    case 1:
      FUN_800f7438(param_1);
      if (param_1 != 0) {
        fVar1 = 0.0;
        iVar4 = FUN_801c6068(param_1,0xe);
        if (iVar4 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x14;
      }
      uVar5 = 3;
      break;
    case 2:
      FUN_800f7438(param_1);
      if (param_1 != 0) {
        fVar1 = 0.0;
        iVar4 = FUN_801c6068(param_1,0xe);
        if (iVar4 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x1e;
      }
      uVar5 = 4;
      break;
    case 3:
      if (param_1 != 0) {
        if (*(short *)(param_1 + 0x168) == 9) {
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x254);
        }
        *(undefined2 *)(param_1 + 0x168) = 7;
      }
      if (param_1 != 0) {
        fVar1 = 0.0;
        iVar4 = FUN_801c6068(param_1,0xe);
        if (iVar4 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x14;
      }
      uVar5 = 5;
      break;
    case 4:
      if (param_1 != 0) {
        if (*(short *)(param_1 + 0x168) == 9) {
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x254);
        }
        *(undefined2 *)(param_1 + 0x168) = 7;
      }
      if (param_1 != 0) {
        fVar1 = 0.0;
        iVar4 = FUN_801c6068(param_1,0xe);
        if (iVar4 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x1e;
      }
      uVar5 = 6;
      break;
    case 5:
    case 7:
      if (param_1 != 0) {
        if (*(short *)(param_1 + 0x168) == 9) {
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x254);
        }
        *(undefined2 *)(param_1 + 0x168) = 7;
      }
      if (param_1 != 0) {
        fVar1 = 0.0;
        iVar4 = FUN_801c6068(param_1,0xe);
        if (iVar4 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x14;
      }
      uVar5 = 7;
      break;
    case 6:
    case 8:
      if (param_1 != 0) {
        if (*(short *)(param_1 + 0x168) == 9) {
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x254);
        }
        *(undefined2 *)(param_1 + 0x168) = 7;
      }
      if (param_1 != 0) {
        fVar1 = 0.0;
        iVar4 = FUN_801c6068(param_1,0xe);
        if (iVar4 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x1e;
      }
      uVar5 = 8;
      break;
    default:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
      }
      uVar5 = 2;
    }
  }
  return uVar5;
}

/* 800f816c FUN_800f816c - 76 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800f816c(int param_1)

{
  undefined1 uVar1;

  uVar1 = 10;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = FUN_800f7d6c();
    }
    *(undefined1 *)(param_1 + 0x19) = uVar1;
  }
  return 1;
}

/* 800f81b8 FUN_800f81b8 - 852 bytes, called from 1 place: FUN_800f87a0 */
undefined4 FUN_800f81b8(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 10;
  if ((param_1 != 0) && (iVar2 = FUN_801c6068(param_1,0xe), iVar2 != 0)) {
    switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x28)) {
    case 0:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
      }
      uVar3 = 2;
      break;
    case 1:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(param_1,0xe);
        if (iVar2 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x14;
      }
      uVar3 = 3;
      break;
    case 2:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(param_1,0xe);
        if (iVar2 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x1e;
      }
      uVar3 = 4;
      break;
    case 3:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(param_1,0xe);
        if (iVar2 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x14;
      }
      uVar3 = 5;
      break;
    case 4:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(param_1,0xe);
        if (iVar2 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x1e;
      }
      uVar3 = 6;
      break;
    case 5:
    case 7:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(param_1,0xe);
        if (iVar2 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x14;
      }
      uVar3 = 7;
      break;
    case 6:
    case 8:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(param_1,0xe);
        if (iVar2 != 0) {
          fVar1 = (float)((double)CONCAT44(0x43300000,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30)) -
                         4503599627370496.0) * 0.01;
        }
        *(float *)(param_1 + 0x164) = fVar1;
        *(undefined2 *)(param_1 + 0x172) = 0x1e;
      }
      uVar3 = 8;
      break;
    default:
      if (param_1 != 0) {
        *(undefined2 *)(param_1 + 0x168) = 0;
      }
      uVar3 = 2;
    }
  }
  return uVar3;
}

/* 800f850c FUN_800f850c - 660 bytes, called from 2 places: FUN_800f87a0 */
void FUN_800f850c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = FUN_8015e600(iVar3);
  if (((iVar2 == 0) && (-1.0 < *(float *)(iVar3 + 0x1c))) &&
     (iVar2 = FUN_800d2924(iVar3), iVar2 != 0)) {
    bVar1 = *(byte *)(param_1 + 0x19);
    if (bVar1 == 7) {
      FUN_800f2464(iVar3);
    }
    else if (bVar1 < 7) {
      if (bVar1 == 4) {
        FUN_800f642c(iVar3);
      }
      else if (bVar1 < 4) {
        if (bVar1 == 2) {
          FUN_800f78c0(iVar3);
        }
        else if (1 < bVar1) {
          FUN_800f642c(iVar3);
        }
      }
      else if (bVar1 < 6) {
        FUN_800f374c(iVar3);
      }
      else {
        FUN_800f374c(iVar3);
      }
    }
    else if (bVar1 == 10) {
      if (iVar3 != 0) {
        FUN_801c5f84(iVar3);
        FUN_801c6068(iVar3,0xe);
        if (iVar3 != 0) {
          FUN_80118aa4(iVar3);
          FUN_801e66e0(iVar3);
        }
      }
    }
    else if (bVar1 < 10) {
      if (bVar1 < 9) {
        FUN_800f2464(iVar3);
      }
      else if (iVar3 != 0) {
        FUN_80118aa4(iVar3);
        FUN_801e5df0(iVar3);
      }
    }
    if (*(int *)(iVar3 + 0x1bc) != 0) {
      **(undefined4 **)(*(int *)(iVar3 + 0x1bc) + 0x18) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x18) + 4) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x18) + 8) = *(undefined4 *)(iVar3 + 0x40);
      **(undefined4 **)(*(int *)(iVar3 + 0x1bc) + 0x20) = *(undefined4 *)(iVar3 + 0x44);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x20) + 4) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x20) + 8) = *(undefined4 *)(iVar3 + 0x4c);
      FUN_80222838(*(undefined4 *)(iVar3 + 0x1bc));
    }
  }
  return;
}

/* 800f87a0 FUN_800f87a0 - 688 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800f87a0(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar6;
  int *piVar5;
  uint uVar7;
  int iVar8;
  double dVar9;

  uVar3 = DAT_80347530;
  DAT_80347530 = 1;
  bVar1 = *(byte *)(param_1 + 0x19);
  iVar8 = *(int *)(param_1 + 0x24);
  if (bVar1 != 0xb) {
    if (bVar1 < 0xb) {
      if (bVar1 != 1) {
        if (bVar1 != 0) {
          if (9 < bVar1) {
            if (iVar8 == 0) {
              DAT_80347530 = uVar3;
              return;
            }
            FUN_801c5f84(iVar8);
            FUN_801c6068(iVar8,0xe);
            if (iVar8 == 0) {
              DAT_80347530 = uVar3;
              return;
            }
            FUN_80118aa4(iVar8);
            FUN_801e66e0(iVar8);
            DAT_80347530 = uVar3;
            return;
          }
          goto LAB_800f89a8;
        }
        uVar7 = 0;
        iVar4 = FUN_801c6068(iVar8,0xe);
        if (iVar4 != 0) {
          uVar7 = *(uint *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 4);
        }
        iVar4 = FUN_802258bc(0xffff,uVar7 & 0xffff,2);
        *(int *)(iVar8 + 0x1b8) = iVar4;
        if (iVar4 == 0) {
          return;
        }
        if ((*(int *)(iVar8 + 0x100) != 0) && (*(int *)(*(int *)(iVar8 + 0x100) + 4) != 0)) {
          FUN_80227810();
        }
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      FUN_801173dc(0,iVar8);
      *(undefined2 *)(iVar8 + 0x74) = 5;
      *(undefined4 *)(iVar8 + 4) = 0;
      if (iVar8 != 0) {
        *(undefined1 *)(iVar8 + 0x21c) = 10;
        *(ushort *)(iVar8 + 0x170) = (ushort)*(byte *)(iVar8 + 0x21c);
        FUN_801c5bf4(iVar8,*(undefined2 *)(iVar8 + 0x170));
      }
      dVar9 = (double)FUN_801c5d04(iVar8,0xc);
      *(float *)(iVar8 + 400) = (float)dVar9;
      bVar2 = false;
      *(undefined4 *)(iVar8 + 0x1a8) = 0x3eaaaaab;
      *(undefined2 *)(iVar8 + 0x172) = 0;
      if (((iVar8 != 0) && (iVar4 = FUN_801c5f84(iVar8), iVar4 != 0)) &&
         (iVar4 = FUN_801c6068(iVar8,0xe), iVar4 != 0)) {
        bVar2 = true;
      }
      if (bVar2) {
        uVar6 = FUN_800f81b8(iVar8);
        *(undefined1 *)(param_1 + 0x19) = uVar6;
        FUN_8015ed90(param_1);
        FUN_8015eb8c(iVar8,0xd,FUN_800f816c);
        FUN_800f850c(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0x19) = 10;
      }
      piVar5 = *(int **)(*(int *)(iVar8 + 0x1c8) + 0x10);
      if (*piVar5 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar5[4];
      }
      if (iVar4 < 0) {
        DAT_80347530 = uVar3;
        return;
      }
      *(ushort *)(iVar8 + 0x176) = *(ushort *)(iVar8 + 0x176) | 0x1000;
      DAT_80347530 = uVar3;
      return;
    }
    if (bVar1 != 0xff) {
      if ((bVar1 != 0xff) && (0xfd < bVar1)) {
        DAT_80347530 = uVar3;
        return;
      }
LAB_800f89a8:
      FUN_800f850c(param_1);
      DAT_80347530 = uVar3;
      return;
    }
  }
  FUN_8015ebf4(iVar8);
  iVar4 = *(int *)(iVar8 + 0x100);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
    FUN_802275a4(iVar4,0);
  }
  memFreeField(*(undefined4 *)(iVar8 + 0x1b8));
  *(undefined4 *)(iVar8 + 0x1b8) = 0;
  FUN_80100b74(param_1);
  DAT_80347530 = uVar3;
  return;
}

/* 8016b96c FUN_8016b96c - 44 bytes, called from 2 places: FUN_800d1630, FUN_800d1a34 */
void FUN_8016b96c(double param_1)

{
  if (DAT_803470a0 == 0) {
    return;
  }
  if (**(char **)(DAT_803470a0 + 0x24) == '\x03') {
    param_1 = (double)(float)(param_1 - 75.0);
  }
  *(float *)(*(char **)(DAT_803470a0 + 0x24) + 0x20) = (float)param_1;
  return;
}

/* 8016b998 FUN_8016b998 - 24 bytes, called from 5 places: FUN_800d1e58, script_cmd_ba, script_cmd_b9 */
void FUN_8016b998(undefined1 param_1)

{
  if (DAT_803470a0 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(DAT_803470a0 + 0x24) + 2) = param_1;
  return;
}

/* 8016b9b0 FUN_8016b9b0 - 24 bytes, called from 1 place: FUN_800d1e58 */
void FUN_8016b9b0(undefined1 param_1)

{
  if (DAT_803470a0 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(DAT_803470a0 + 0x24) + 1) = param_1;
  return;
}

/* 8016b9c8 FUN_8016b9c8 - 1420 bytes, called from 1 place: FUN_8016c204 */
undefined4 FUN_8016b9c8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;

  iVar2 = *(int *)(DAT_803470b0 + 0x24);
  switch(*(undefined1 *)(iVar2 + 2)) {
  case 2:
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(iVar2 + 1) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 4) = 0x437a0000;
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 8) = 0;
    }
    if (DAT_803470b0 != 0) {
      FUN_8016aa64(0,0,*(int *)(DAT_803470b0 + 0x24) + 4);
    }
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 6;
    }
    break;
  case 3:
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(iVar2 + 1) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 8) = 0;
    }
    if (DAT_803470b0 != 0) {
      FUN_8016aa64(0x406f400000000000,0,*(int *)(DAT_803470b0 + 0x24) + 4);
    }
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 6;
    }
    break;
  case 6:
    iVar2 = FUN_8016aa0c(iVar2 + 4);
    if ((iVar2 == 1) && (DAT_803470b0 != 0)) {
      *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 10;
    }
    break;
  case 7:
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(iVar2 + 1) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 8) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 10;
    }
    break;
  case 8:
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(iVar2 + 1) = 1;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 8) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 10;
    }
    break;
  case 9:
    DAT_803470a8 = DAT_803470a8 + DAT_803467a4;
    if (0xffff < DAT_803470a8) {
      DAT_803470a8 = DAT_803470a8 + -0xffff;
    }
    if (DAT_803470b0 != 0) {
      *(int *)(*(int *)(DAT_803470b0 + 0x24) + 0x24) = DAT_803470a8;
    }
    if (DAT_803470b0 != 0) {
      *(int *)(*(int *)(DAT_803470b0 + 0x24) + 0x20) = DAT_803470a8;
    }
    break;
  case 10:
    if (*(char *)(iVar2 + 3) != '\n') {
      *(char *)(iVar2 + 2) = *(char *)(iVar2 + 3);
      *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 3) = 10;
    }
  }
  iVar2 = *(int *)(DAT_803470b0 + 0x24);
  uVar3 = *(uint *)(iVar2 + 0x28) ^ 0x80000000;
  if (((float)((double)CONCAT44(0x43300000,uVar3) - 4503601774854144.0) <
       ABS((float)((double)CONCAT44(0x43300000,
                                    *(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20) ^ 0x80000000) -
                  4503601774854144.0))) ||
     ((float)((double)CONCAT44(0x43300000,uVar3) - 4503601774854144.0) <
      ABS((float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x34) ^ 0x80000000) -
                 4503601774854144.0)))) {
    cVar4 = '\x01';
    if (*(int *)(iVar2 + 0x20) <
        *(int *)(iVar2 + 0x24) + *(int *)(iVar2 + 0x34) + *(int *)(iVar2 + 0x2c)) {
      cVar4 = -1;
    }
    *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x28) * (int)cVar4;
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + *(int *)(iVar2 + 0x2c);
    uVar3 = *(uint *)(iVar2 + 0x30);
    if ((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) <
        ABS((float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x34) ^ 0x80000000) -
                   4503601774854144.0))) {
      uVar1 = -uVar3;
      if (0 < (int)*(uint *)(iVar2 + 0x34)) {
        uVar1 = uVar3;
      }
      *(uint *)(iVar2 + 0x34) = uVar1;
    }
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + *(int *)(iVar2 + 0x34);
  }
  else {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x20);
  }
  iVar2 = *(int *)(DAT_803470b0 + 0x24);
  uVar3 = *(uint *)(iVar2 + 0x40) ^ 0x80000000;
  if (((float)((double)CONCAT44(0x43300000,uVar3) - 4503601774854144.0) <
       ABS((float)((double)CONCAT44(0x43300000,
                                    *(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38) ^ 0x80000000) -
                  4503601774854144.0))) ||
     ((float)((double)CONCAT44(0x43300000,uVar3) - 4503601774854144.0) <
      ABS((float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x4c) ^ 0x80000000) -
                 4503601774854144.0)))) {
    cVar4 = '\x01';
    if (*(int *)(iVar2 + 0x38) <
        *(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x4c) + *(int *)(iVar2 + 0x44)) {
      cVar4 = -1;
    }
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x40) * (int)cVar4;
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) + *(int *)(iVar2 + 0x44);
    uVar3 = *(uint *)(iVar2 + 0x48);
    if ((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) <
        ABS((float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x4c) ^ 0x80000000) -
                   4503601774854144.0))) {
      uVar1 = -uVar3;
      if (0 < (int)*(uint *)(iVar2 + 0x4c)) {
        uVar1 = uVar3;
      }
      *(uint *)(iVar2 + 0x4c) = uVar1;
    }
    *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x4c);
    if (65535.0 < ABS((float)((double)CONCAT44(0x43300000,
                                               *(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x3c) ^
                                               0x80000000) - 4503601774854144.0))) {
      *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + cVar4 * 0xffff;
    }
  }
  else {
    *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x38);
  }
  if (*(char *)(*(int *)(DAT_803470b0 + 0x24) + 1) == '\0') {
    FUN_8016bf54();
  }
  return 1;
}

/* 8016bf54 FUN_8016bf54 - 688 bytes, called from 1 place: FUN_8016b9c8
 *   Uses: draw_state_push, sin_angle, cos_angle, draw_state_pop.
 */
void FUN_8016bf54(void)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  int local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [44];
  undefined4 local_78;
  uint uStack_74;

  uVar4 = 0;
  iVar5 = 0;
  do {
    uStack_74 = uVar4 ^ 0x80000000;
    local_c0 = *(int *)(*(int *)(DAT_803470b0 + 0x28) + iVar5);
    fVar2 = *(float *)(local_c0 + 0x14);
    local_bc = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0) * 0.001 + -1.3;
    uVar3 = *(undefined4 *)(local_c0 + 0x18);
    *(float *)(local_c0 + 0x14) = *(float *)(*(int *)(DAT_803470b0 + 0x24) + 4) + fVar2;
    *(float *)(local_c0 + 0x18) =
         *(float *)(*(int *)(DAT_803470b0 + 0x24) + 8) +
         *(float *)(*(int *)(*(int *)(DAT_803470b0 + 0x28) + iVar5) + 0x18);
    local_b8 = 1.0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0x3f800000;
    local_a8 = 0x3f800000;
    if (uVar4 != 1) {
      if ((int)uVar4 < 1) {
        if (-1 < (int)uVar4) {
          uStack_74 = *(uint *)(*(int *)(DAT_803470b0 + 0x24) + 0x3c) ^ 0x80000000;
          local_b8 = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
        }
      }
      else if ((int)uVar4 < 4) {
        uStack_74 = -*(int *)(*(int *)(DAT_803470b0 + 0x24) + 0x24) ^ 0x80000000;
        local_b8 = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
      }
    }
    local_78 = 0x43300000;
    cVar1 = **(char **)(DAT_803470b0 + 0x24);
    if (cVar1 == '\x02') {
      FUN_8016aaf0(&local_c0);
    }
    else if (cVar1 < '\x02') {
      if (cVar1 == '\0') {
        FUN_8016ab98(&local_c0);
      }
      else if (-1 < cVar1) {
        FUN_8016ab44(&local_c0);
      }
    }
    else if (cVar1 < '\x04') {
      FUN_8016aa9c(&local_c0);
    }
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 4;
    *(float *)(local_c0 + 0x14) = fVar2;
    *(undefined4 *)(local_c0 + 0x18) = uVar3;
  } while ((int)uVar4 < 5);
  if (-1 < DAT_803467a0) {
    FUN_801cad14(auStack_a4);
    draw_state_push(auStack_a4);
    dVar6 = (double)sin_angle(DAT_803470ac);
    dVar7 = (double)cos_angle(DAT_803470ac);
    FUN_80090404((double)(float)(dVar7 * 56.0 + 557.0),(double)(float)(dVar6 * 56.0 + 373.0),
                 0xbff051eb80000000,0x4038000000000000,0x4038000000000000,0,0,DAT_803467a0,
                 0xffffffff);
    draw_state_pop(0);
    DAT_803467a0 = -1;
  }
  return;
}

/* 8016c204 FUN_8016c204 - 188 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8016c204(int param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      iVar2 = FUN_8016b9c8();
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      if (DAT_803470b0 == 0) {
        return;
      }
      DAT_803470b0 = 0;
      return;
    }
    if (0xfe < bVar1) {
      return;
    }
    if (bVar1 < 0xfe) {
      return;
    }
  }
  FUN_8016c2c0();
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0xbfa66666;
  return;
}

/* 8016c2c0 FUN_8016c2c0 - 496 bytes, called from 1 place: FUN_8016c204
 *   Uses: mem_alloc.
 */
void FUN_8016c2c0(void)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = mem_alloc(0x14);
  *(undefined4 *)(DAT_803470b0 + 0x28) = uVar2;
  cVar1 = **(char **)(DAT_803470b0 + 0x24);
  if (cVar1 == '\x02') {
    **(undefined4 **)(DAT_803470b0 + 0x28) = &PTR_DAT_802e863c;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 4) = &PTR_DAT_802e868c;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 8) = &PTR_DAT_802e86dc;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0xc) = &PTR_DAT_802e872c;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0x10) = &PTR_DAT_802e877c;
  }
  else if (cVar1 < '\x02') {
    if (cVar1 == '\0') {
      **(undefined4 **)(DAT_803470b0 + 0x28) = &PTR_DAT_802e725c;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 4) = &PTR_DAT_802e72ac;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 8) = &PTR_DAT_802e72fc;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0xc) = &PTR_DAT_802e734c;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0x10) = &PTR_DAT_802e739c;
    }
    else if (-1 < cVar1) {
      **(undefined4 **)(DAT_803470b0 + 0x28) = &PTR_DAT_802e7970;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 4) = &PTR_DAT_802e79c0;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 8) = &PTR_DAT_802e7a10;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0xc) = &PTR_DAT_802e7a60;
      *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0x10) = &PTR_DAT_802e7ab0;
    }
  }
  else if (cVar1 < '\x04') {
    **(undefined4 **)(DAT_803470b0 + 0x28) = &PTR_DAT_802e8acc;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 4) = &PTR_DAT_802e8b1c;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 8) = &PTR_DAT_802e8b6c;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0xc) = &PTR_DAT_802e8bbc;
    *(undefined ***)(*(int *)(DAT_803470b0 + 0x28) + 0x10) = &PTR_DAT_802e8c0c;
  }
  return;
}

/* 8016c4b0 FUN_8016c4b0 - 24 bytes, called from 1 place: FUN_8016abec */
void FUN_8016c4b0(void)

{
  if (DAT_803470b0 == 0) {
    return;
  }
  *(undefined1 *)(DAT_803470b0 + 0x19) = 2;
  return;
}

/* 8016c4c8 FUN_8016c4c8 - 340 bytes, called from 1 place: FUN_8016ac18
 *   Uses: task_create, mem_alloc.
 */
void FUN_8016c4c8(char param_1)

{
  undefined4 uVar1;

  DAT_803470b0 = task_create(DAT_803475a8,FUN_8016c204);
  uVar1 = mem_alloc(0x50);
  *(undefined4 *)(DAT_803470b0 + 0x24) = uVar1;
  FUN_8016c61c();
  if (DAT_803470b0 != 0) {
    *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 1) = 1;
  }
  if (DAT_803470b0 != 0) {
    **(char **)(DAT_803470b0 + 0x24) = param_1;
  }
  if ((param_1 < '\x04') && (-1 < param_1)) {
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x24) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x20) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x30) = 0x168;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x28) = 0x32;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x3c) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x38) = 0;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x48) = 700;
    }
    if (DAT_803470b0 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x40) = 0x4b;
    }
  }
  return;
}

/* 8016c61c FUN_8016c61c - 356 bytes, called from 1 place: FUN_8016c4c8 */
void FUN_8016c61c(void)

{
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 4) = 0;
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 8) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x24) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x28) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x2c) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x30) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x34) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x20) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x3c) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x40) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x44) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x48) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x4c) = 0;
  }
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x38) = 0;
  }
  *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 3) = 10;
  *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 10;
  return;
}

/* 8016c780 FUN_8016c780 - 44 bytes, called from 3 places: FUN_800d1630, FUN_800d1a34, FUN_800d1e58 */
void FUN_8016c780(undefined4 param_1,undefined4 param_2)

{
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x3c) = param_1;
  }
  if (DAT_803470b0 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x38) = param_2;
  return;
}

/* 8016c7ac FUN_8016c7ac - 44 bytes, called from 1 place: FUN_800d1e58 */
void FUN_8016c7ac(undefined4 param_1,undefined4 param_2)

{
  if (DAT_803470b0 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x24) = param_1;
  }
  if (DAT_803470b0 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x20) = param_2;
  return;
}

/* 8016c7d8 FUN_8016c7d8 - 24 bytes, called from 2 places: FUN_800d1630, FUN_800d1a34 */
void FUN_8016c7d8(undefined4 param_1)

{
  if (DAT_803470b0 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x38) = param_1;
  return;
}

/* 8016c7f0 FUN_8016c7f0 - 24 bytes, called from 2 places: FUN_800d1630, FUN_800d1a34 */
void FUN_8016c7f0(undefined4 param_1)

{
  if (DAT_803470b0 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(DAT_803470b0 + 0x24) + 0x20) = param_1;
  return;
}

/* 8016c808 FUN_8016c808 - 100 bytes, called from 7 places: FUN_8009c518, FUN_800d1e58, script_cmd_ba, script_cmd_b9
 *   Same function in the Dreamcast version: FUN_8c1bcd0a.
 */
void FUN_8016c808(char param_1)

{
  if (DAT_803470b0 == 0) {
    return;
  }
  if (param_1 == '\t') {
    *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 3) = 9;
    return;
  }
  if (param_1 == '\n') {
    *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 2) = 10;
    return;
  }
  *(char *)(*(int *)(DAT_803470b0 + 0x24) + 2) = param_1;
  return;
}

/* 8016c854 FUN_8016c854 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8016c854(void)

{
  return;
}

/* 8016c870 FUN_8016c870 - 24 bytes, called from 1 place: FUN_800d1e58 */
void FUN_8016c870(undefined1 param_1)

{
  if (DAT_803470b0 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(DAT_803470b0 + 0x24) + 1) = param_1;
  return;
}

/* 8016c888 FUN_8016c888 - 556 bytes, called from 1 place */
undefined4 FUN_8016c888(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_803470b8 + 0x24);
  switch(*(undefined1 *)(iVar1 + 2)) {
  case 4:
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    if (DAT_803470b8 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 8) = 0x42a00000;
    }
    if (DAT_803470b8 != 0) {
      FUN_8016aa64(0,0,*(int *)(DAT_803470b8 + 0x24) + 4);
    }
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 2) = 6;
    }
    break;
  case 5:
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    if (DAT_803470b8 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 8) = 0;
    }
    if (DAT_803470b8 != 0) {
      FUN_8016aa64(0,0x4054000000000000,*(int *)(DAT_803470b8 + 0x24) + 4);
    }
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 2) = 6;
    }
    break;
  case 6:
    iVar1 = FUN_8016aa0c(iVar1 + 4);
    if ((iVar1 == 1) && (DAT_803470b8 != 0)) {
      *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 2) = 10;
    }
    break;
  case 7:
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    if (DAT_803470b8 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 8) = 0;
    }
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 2) = 10;
    }
    break;
  case 8:
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(iVar1 + 1) = 1;
    }
    if (DAT_803470b8 != 0) {
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 4) = 0;
      *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 8) = 0;
    }
    if (DAT_803470b8 != 0) {
      *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 2) = 10;
    }
  }
  FUN_8016ccd8((int)*(char *)(*(int *)(DAT_803470b8 + 0x24) + 0x28));
  if (*(char *)(*(int *)(DAT_803470b8 + 0x24) + 1) == '\0') {
    FUN_8016cab4();
  }
  return 1;
}

/* 8016cab4 FUN_8016cab4 - 428 bytes, called from 1 place: FUN_8016c888 */
void FUN_8016cab4(void)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_78;

  uVar5 = 0;
  iVar6 = 0;
  do {
    local_98 = *(int *)(*(int *)(DAT_803470b8 + 0x28) + iVar6);
    fVar2 = *(float *)(local_98 + 0x14);
    uVar3 = *(undefined4 *)(local_98 + 0x18);
    if (uVar5 == 3) {
      *(float *)(local_98 + 0x14) =
           *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x20) +
           *(float *)(*(int *)(DAT_803470b8 + 0x24) + 4) + fVar2;
    }
    else {
      *(float *)(local_98 + 0x14) = *(float *)(*(int *)(DAT_803470b8 + 0x24) + 4) + fVar2;
    }
    local_78 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
    local_94 = (float)(local_78 - 4503601774854144.0) * 0.01 + -1.3;
    *(float *)(local_98 + 0x18) =
         *(float *)(*(int *)(DAT_803470b8 + 0x24) + 8) +
         *(float *)(*(int *)(*(int *)(DAT_803470b8 + 0x28) + iVar6) + 0x18);
    local_90 = 0x3f800000;
    local_8c = 0;
    local_88 = 0;
    if (uVar5 == 1) {
      local_84 = *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 0x2c);
      local_80 = 0x3f800000;
    }
    else if (uVar5 == 2) {
      local_84 = 0x3f800000;
      local_80 = *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 0x34);
      iVar4 = *(int *)(local_98 + 4);
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xffffff;
      iVar1 = (int)(*(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x34) * 255.0);
      local_78 = (double)(longlong)iVar1;
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | iVar1 << 0x18;
    }
    else {
      local_84 = 0x3f800000;
      local_80 = 0x3f800000;
    }
    if (**(char **)(DAT_803470b8 + 0x24) == '\x01') {
      FUN_8016ab44(&local_98);
    }
    else if (**(char **)(DAT_803470b8 + 0x24) < '\x01') {
      FUN_8016cc6c();
      return;
    }
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 4;
    *(float *)(local_98 + 0x14) = fVar2;
    *(undefined4 *)(local_98 + 0x18) = uVar3;
  } while ((int)uVar5 < 5);
  return;
}

/* 8016cc60 thunk_FUN_8016cc6c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_8016cc6c(void)

{
  int iVar1;
  int unaff_r29;
  int unaff_r30;
  undefined4 unaff_r31;
  double unaff_f26;
  double unaff_f27;
  double unaff_f28;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;
  undefined4 uStack00000008;
  float fStack0000000c;
  float fStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  float fStack0000001c;
  float fStack00000020;

  do {
    while( true ) {
      unaff_r29 = unaff_r29 + 1;
      unaff_r30 = unaff_r30 + 4;
      *(float *)(uStack00000008 + 0x14) = (float)unaff_f31;
      *(float *)(uStack00000008 + 0x18) = (float)unaff_f30;
      if (4 < unaff_r29) {
        return;
      }
      uStack00000008 = *(int *)(*(int *)(DAT_803470b8 + 0x28) + unaff_r30);
      unaff_f31 = (double)*(float *)(uStack00000008 + 0x14);
      unaff_f30 = (double)*(float *)(uStack00000008 + 0x18);
      if (unaff_r29 == 3) {
        *(float *)(uStack00000008 + 0x14) =
             *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x20) +
             (float)((double)*(float *)(*(int *)(DAT_803470b8 + 0x24) + 4) + unaff_f31);
      }
      else {
        *(float *)(uStack00000008 + 0x14) =
             (float)((double)*(float *)(*(int *)(DAT_803470b8 + 0x24) + 4) + unaff_f31);
      }
      fStack0000000c =
           (float)(unaff_f26 *
                   (double)(float)((double)(CONCAT44(unaff_r31,unaff_r29) ^ 0x80000000) - unaff_f27)
                  + unaff_f28);
      *(float *)(uStack00000008 + 0x18) =
           *(float *)(*(int *)(DAT_803470b8 + 0x24) + 8) +
           *(float *)(*(int *)(*(int *)(DAT_803470b8 + 0x28) + unaff_r30) + 0x18);
      fStack00000010 = (float)unaff_f29;
      uStack00000014 = 0;
      uStack00000018 = 0;
      if (unaff_r29 == 1) {
        fStack0000001c = *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x2c);
        fStack00000020 = (float)unaff_f29;
      }
      else if (unaff_r29 == 2) {
        fStack0000001c = (float)unaff_f29;
        fStack00000020 = *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x34);
        iVar1 = *(int *)(uStack00000008 + 4);
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffff;
        *(uint *)(iVar1 + 0x14) =
             *(uint *)(iVar1 + 0x14) |
             (int)(*(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x34) * 255.0) << 0x18;
      }
      else {
        fStack0000001c = (float)unaff_f29;
        fStack00000020 = (float)unaff_f29;
      }
      if (**(char **)(DAT_803470b8 + 0x24) != '\x01') break;
      FUN_8016ab44(&uStack00000008);
    }
  } while ('\0' < **(char **)(DAT_803470b8 + 0x24));
  FUN_8016cc6c();
  return;
}

/* 8016cc6c FUN_8016cc6c - 116 bytes, called from 1 place: FUN_8016cab4 */
void FUN_8016cc6c(void)

{
  int iVar1;
  int unaff_r29;
  int unaff_r30;
  undefined4 unaff_r31;
  double unaff_f26;
  double unaff_f27;
  double unaff_f28;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;
  undefined4 uStack00000008;
  float fStack0000000c;
  float fStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  float fStack0000001c;
  float fStack00000020;

  do {
    while( true ) {
      unaff_r29 = unaff_r29 + 1;
      unaff_r30 = unaff_r30 + 4;
      *(float *)(uStack00000008 + 0x14) = (float)unaff_f31;
      *(float *)(uStack00000008 + 0x18) = (float)unaff_f30;
      if (4 < unaff_r29) {
        return;
      }
      uStack00000008 = *(int *)(*(int *)(DAT_803470b8 + 0x28) + unaff_r30);
      unaff_f31 = (double)*(float *)(uStack00000008 + 0x14);
      unaff_f30 = (double)*(float *)(uStack00000008 + 0x18);
      if (unaff_r29 == 3) {
        *(float *)(uStack00000008 + 0x14) =
             *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x20) +
             (float)((double)*(float *)(*(int *)(DAT_803470b8 + 0x24) + 4) + unaff_f31);
      }
      else {
        *(float *)(uStack00000008 + 0x14) =
             (float)((double)*(float *)(*(int *)(DAT_803470b8 + 0x24) + 4) + unaff_f31);
      }
      fStack0000000c =
           (float)(unaff_f26 *
                   (double)(float)((double)(CONCAT44(unaff_r31,unaff_r29) ^ 0x80000000) - unaff_f27)
                  + unaff_f28);
      *(float *)(uStack00000008 + 0x18) =
           *(float *)(*(int *)(DAT_803470b8 + 0x24) + 8) +
           *(float *)(*(int *)(*(int *)(DAT_803470b8 + 0x28) + unaff_r30) + 0x18);
      fStack00000010 = (float)unaff_f29;
      uStack00000014 = 0;
      uStack00000018 = 0;
      if (unaff_r29 == 1) {
        fStack0000001c = *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x2c);
        fStack00000020 = (float)unaff_f29;
      }
      else if (unaff_r29 == 2) {
        fStack0000001c = (float)unaff_f29;
        fStack00000020 = *(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x34);
        iVar1 = *(int *)(uStack00000008 + 4);
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffff;
        *(uint *)(iVar1 + 0x14) =
             *(uint *)(iVar1 + 0x14) |
             (int)(*(float *)(*(int *)(DAT_803470b8 + 0x24) + 0x34) * 255.0) << 0x18;
      }
      else {
        fStack0000001c = (float)unaff_f29;
        fStack00000020 = (float)unaff_f29;
      }
      if (**(char **)(DAT_803470b8 + 0x24) != '\x01') break;
      FUN_8016ab44(&uStack00000008);
    }
  } while ('\0' < **(char **)(DAT_803470b8 + 0x24));
  FUN_8016cc6c();
  return;
}

/* 8016ccd8 FUN_8016ccd8 - 512 bytes, called from 1 place: FUN_8016c888 */
void FUN_8016ccd8(int param_1)

{
  float fVar1;
  int iVar2;

  iVar2 = *(int *)(DAT_803470b8 + 0x24);
  if (param_1 == 2) {
    *(undefined4 *)(iVar2 + 0x34) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x2c) = 0x3f000000;
    return;
  }
  if (param_1 < 2) {
    if (param_1 == 0) {
      if ((*(float *)(iVar2 + 0x20) <= 165.0) || (194.0 <= *(float *)(iVar2 + 0x20))) {
        *(undefined4 *)(iVar2 + 0x34) = 0x3e75c28f;
      }
      else {
        *(undefined4 *)(iVar2 + 0x34) = 0x3f30a3d7;
        *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 0x28) = 4;
      }
      *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
      iVar2 = *(int *)(DAT_803470b8 + 0x24);
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x24);
      if (*(float *)(iVar2 + 0x20) <= 194.0) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x20) = 0x43420000;
      return;
    }
    if (param_1 < 0) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x34) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x2c) = 0x3f000000;
    *(float *)(iVar2 + 0x20) = *(float *)(iVar2 + 0x20) - 3.0;
    if (-5.0 <= *(float *)(iVar2 + 0x20)) {
      return;
    }
    *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 0x28) = 2;
    return;
  }
  if (param_1 == 4) {
    if (165.0 < *(float *)(iVar2 + 0x20)) {
      fVar1 = *(float *)(iVar2 + 0x34) + (*(float *)(iVar2 + 0x30) * 0.46) / 10.0;
      if ((fVar1 < 0.24) || (0.7 < fVar1)) {
        *(float *)(iVar2 + 0x30) = *(float *)(iVar2 + 0x30) * -1.0;
        fVar1 = fVar1 + (*(float *)(iVar2 + 0x30) * 0.46) / 10.0;
      }
      *(float *)(iVar2 + 0x34) = fVar1;
    }
    else {
      *(undefined4 *)(iVar2 + 0x34) = 0x3e75c28f;
      *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 0x28) = 0;
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
    iVar2 = *(int *)(DAT_803470b8 + 0x24);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x24);
    if (*(float *)(iVar2 + 0x20) <= 194.0) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x20) = 0x43420000;
    return;
  }
  if (3 < param_1) {
    return;
  }
  *(undefined4 *)(iVar2 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x2c) = 0x3f000000;
  *(float *)(iVar2 + 0x20) = *(float *)(iVar2 + 0x20) + 1.0;
  if (*(float *)(iVar2 + 0x20) < 0.0) {
    return;
  }
  *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 0x28) = 0;
  return;
}

/* 8016ced8 FUN_8016ced8 - 124 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: mem_alloc.
 */
void FUN_8016ced8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      iVar3 = FUN_8016c888();
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      if (DAT_803470b8 == 0) {
        return;
      }
      DAT_803470b8 = 0;
      return;
    }
    if (0xfe < bVar1) {
      return;
    }
    if (bVar1 < 0xfe) {
      return;
    }
  }
  uVar2 = mem_alloc(0x14);
  *(undefined4 *)(DAT_803470b8 + 0x28) = uVar2;
  if (**(char **)(DAT_803470b8 + 0x24) == '\x01') {
    **(undefined4 **)(DAT_803470b8 + 0x28) = &PTR_DAT_802e7d5c;
    *(undefined ***)(*(int *)(DAT_803470b8 + 0x28) + 4) = &PTR_DAT_802e8390;
    *(undefined ***)(*(int *)(DAT_803470b8 + 0x28) + 8) = &PTR_DAT_802e83e0;
    *(undefined ***)(*(int *)(DAT_803470b8 + 0x28) + 0xc) = &PTR_DAT_802e8464;
    *(undefined ***)(*(int *)(DAT_803470b8 + 0x28) + 0x10) = &PTR_DAT_802e84e8;
  }
  else if (**(char **)(DAT_803470b8 + 0x24) < '\x01') {
    FUN_8016cfb8();
    return;
  }
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}

/* 8016cf54 thunk_FUN_8016cfb8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_8016cfb8(void)

{
  int unaff_r31;

  *(undefined1 *)(unaff_r31 + 0x19) = 1;
  return;
}

/* 8016cfb8 FUN_8016cfb8 - 32 bytes, called from 1 place: FUN_8016ced8 */
void FUN_8016cfb8(void)

{
  int unaff_r31;

  *(undefined1 *)(unaff_r31 + 0x19) = 1;
  return;
}

/* 8016d01c FUN_8016d01c - 24 bytes, called from 1 place: FUN_8016abec */
void FUN_8016d01c(void)

{
  if (DAT_803470b8 == 0) {
    return;
  }
  *(undefined1 *)(DAT_803470b8 + 0x19) = 2;
  return;
}

/* 8016d034 FUN_8016d034 - 156 bytes, called from 1 place: FUN_8016ac18
 *   Uses: task_create, mem_alloc.
 */
void FUN_8016d034(char param_1)

{
  undefined4 uVar1;

  DAT_803470b8 = task_create(DAT_803475a8,FUN_8016ced8);
  uVar1 = mem_alloc(0x38);
  *(undefined4 *)(DAT_803470b8 + 0x24) = uVar1;
  if (DAT_803470b8 != 0) {
    *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 4) = 0;
    *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 8) = 0;
  }
  if (DAT_803470b8 != 0) {
    *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 1) = 1;
  }
  if (DAT_803470b8 != 0) {
    **(char **)(DAT_803470b8 + 0x24) = param_1;
  }
  if (param_1 == '\x01') {
    *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 0x30) = 0x3f800000;
    *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 0x2c) = 0x3f800000;
    *(undefined4 *)(*(int *)(DAT_803470b8 + 0x24) + 0x34) = 0x3e75c28f;
  }
  else if (param_1 < '\x01') {
    FUN_8016d100();
    return;
  }
  return;
}

/* 8016d0d0 thunk_FUN_8016d100 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_8016d100(void)

{
  return;
}

/* 8016d100 FUN_8016d100 - 20 bytes, called from 1 place: FUN_8016d034
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8016d100(void)

{
  return;
}

/* 8016d114 FUN_8016d114 - 24 bytes, called from 4 places: script_cmd_bc, script_cmd_bb */
void FUN_8016d114(undefined1 param_1)

{
  if (DAT_803470b8 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(DAT_803470b8 + 0x24) + 2) = param_1;
  return;
}

/* 8016d12c FUN_8016d12c - 2008 bytes, called from 1 place: FUN_8016d904 */
void FUN_8016d12c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;

  param_2 = param_2 * 0x18;
  dVar9 = (double)(*(float *)(&DAT_802e8f08 + param_2) * 0.125);
  uVar5 = 0;
  dVar8 = (double)(*(float *)(&DAT_802e8f0c + param_2) * 0.125);
  puVar4 = &DAT_802e8f00 + param_1 * 0x18;
  if (param_1 == 1) {
    do {
      iVar2 = (int)uVar5 >> 0x1f;
      if ((1 << ((iVar2 * 0x20 | uVar5 * 0x8000000 + iVar2 >> 0x1b) - iVar2 & 0x3f) &
          *(uint *)(param_3 +
                   (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4)) != 0) {
        local_88 = 0x43300000;
        local_80 = 0x43300000;
        iVar2 = (int)uVar5 / 0xe + iVar2;
        uStack_84 = uVar5 + (iVar2 - (iVar2 >> 0x1f)) * -0xe ^ 0x80000000;
        uStack_7c = iVar2 - (iVar2 >> 0x1f) ^ 0x80000000;
        dVar7 = (double)(((float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0) + 0.5
                         ) * *(float *)(&DAT_802e8f08 + param_2) +
                        *(float *)(&DAT_802e8f00 + param_2));
        dVar6 = (double)(((float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) + 0.5
                         ) * *(float *)(&DAT_802e8f0c + param_2) +
                        *(float *)(&DAT_802e8f04 + param_2));
        FUN_8016dac4(dVar7,dVar6,&local_90,0x802e8f18);
        if ((((1 << (local_90 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_8c * 2)) != 0) &&
            (local_90 < 0xe)) && (local_8c < 0xc)) {
          uVar1 = local_90 + local_8c * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 + dVar9),(double)(float)(dVar6 + dVar8),&local_98,
                     0x802e8f18);
        if (((((local_98 < 0xe) && (local_94 < 0xc)) && (local_90 != local_98)) ||
            (local_8c != local_94)) &&
           ((((1 << (local_98 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_94 * 2)) != 0 &&
             (local_98 < 0xe)) && (local_94 < 0xc)))) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 - dVar9),(double)(float)(dVar6 + dVar8),&local_98,
                     0x802e8f18);
        if (((((local_98 < 0xe) && (local_94 < 0xc)) && (local_90 != local_98)) ||
            (local_8c != local_94)) &&
           ((((1 << (local_98 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_94 * 2)) != 0 &&
             (local_98 < 0xe)) && (local_94 < 0xc)))) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 + dVar9),(double)(float)(dVar6 - dVar8),&local_98,
                     0x802e8f18);
        if ((((((local_98 < 0xe) && (local_94 < 0xc)) && (local_90 != local_98)) ||
             (local_8c != local_94)) &&
            (((1 << (local_98 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_94 * 2)) != 0 &&
             (local_98 < 0xe)))) && (local_94 < 0xc)) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 - dVar9),(double)(float)(dVar6 - dVar8),&local_98,
                     0x802e8f18);
        if (((((local_98 < 0xe) && (local_94 < 0xc)) && (local_90 != local_98)) ||
            (local_8c != local_94)) &&
           ((((1 << (local_98 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_94 * 2)) != 0 &&
             (local_98 < 0xe)) && (local_94 < 0xc)))) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0xa8);
  }
  else {
    do {
      iVar2 = (int)uVar5 >> 0x1f;
      if ((1 << ((iVar2 * 0x20 | uVar5 * 0x8000000 + iVar2 >> 0x1b) - iVar2 & 0x3f) &
          *(uint *)(param_3 +
                   (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4)) != 0) {
        local_80 = 0x43300000;
        local_88 = 0x43300000;
        iVar2 = (int)uVar5 / 0xe + iVar2;
        uStack_7c = uVar5 + (iVar2 - (iVar2 >> 0x1f)) * -0xe ^ 0x80000000;
        uStack_84 = iVar2 - (iVar2 >> 0x1f) ^ 0x80000000;
        dVar7 = (double)(((float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) + 0.5
                         ) * *(float *)(&DAT_802e8f08 + param_2) +
                        *(float *)(&DAT_802e8f00 + param_2));
        dVar6 = (double)(((float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0) + 0.5
                         ) * *(float *)(&DAT_802e8f0c + param_2) +
                        *(float *)(&DAT_802e8f04 + param_2));
        FUN_8016dac4(dVar7,dVar6,&local_90,puVar4);
        if ((local_90 < 0xe) && (local_8c < 0xc)) {
          uVar1 = local_90 + local_8c * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 + dVar9),(double)(float)(dVar6 + dVar8),&local_98,puVar4)
        ;
        if ((((local_90 != local_98) || (local_8c != local_94)) && (local_98 < 0xe)) &&
           (local_94 < 0xc)) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 - dVar9),(double)(float)(dVar6 + dVar8),&local_98,puVar4)
        ;
        if (((local_90 != local_98) || (local_8c != local_94)) &&
           ((local_98 < 0xe && (local_94 < 0xc)))) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 + dVar9),(double)(float)(dVar6 - dVar8),&local_98,puVar4)
        ;
        if (((local_90 != local_98) || (local_8c != local_94)) &&
           ((local_98 < 0xe && (local_94 < 0xc)))) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
        FUN_8016dac4((double)(float)(dVar7 - dVar9),(double)(float)(dVar6 - dVar8),&local_98,puVar4)
        ;
        if ((((local_90 != local_98) || (local_8c != local_94)) && (local_98 < 0xe)) &&
           (local_94 < 0xc)) {
          uVar1 = local_98 + local_94 * 0xe + 0x520;
          uVar3 = uVar1 >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar3) =
               *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0xa8);
  }
  return;
}

/* 8016d904 FUN_8016d904 - 448 bytes, called from 1 place: script_cmd_db
 *   Text it uses: "NotConvertSkyMap %d %d", "NoConvert SkyMap %d"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c151358.
 */
void FUN_8016d904(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_28 [8];

  uVar1 = (uint)DAT_80310a4c;
  if ((uVar1 == 0) && (param_1 == 0)) {
    iVar3 = 0;
    do {
      uVar1 = iVar3 + 0x520;
      iVar3 = iVar3 + 1;
      uVar2 = uVar1 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar2) =
           *(uint *)((int)&DAT_80310b3c + uVar2) & ~(1 << (uVar1 & 0x1f));
    } while (iVar3 < 0xa8);
  }
  else if (uVar1 < param_1) {
    if (param_1 < 3) {
      uVar2 = 0;
      do {
        uVar4 = 1 << (uVar2 + 0x520 & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (uVar2 + 0x520 >> 3 & 0x1ffffffc));
        iVar3 = (int)uVar2 >> 0x1f;
        if ((int)(-uVar4 | uVar4) < 0) {
          iVar5 = ((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0);
          local_28[iVar5] =
               local_28[iVar5] |
               1 << ((iVar3 * 0x20 | uVar2 * 0x8000000 + iVar3 >> 0x1b) - iVar3 & 0x3f);
        }
        else {
          iVar5 = ((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0);
          local_28[iVar5] =
               local_28[iVar5] &
               ~(1 << ((iVar3 * 0x20 | uVar2 * 0x8000000 + iVar3 >> 0x1b) - iVar3 & 0x3f));
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < 0xa8);
      iVar3 = 0;
      do {
        uVar2 = iVar3 + 0x520;
        iVar3 = iVar3 + 1;
        uVar4 = uVar2 >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar4) =
             *(uint *)((int)&DAT_80310b3c + uVar4) & ~(1 << (uVar2 & 0x1f));
      } while (iVar3 < 0xa8);
      FUN_8016d12c(param_1,uVar1,local_28);
      DAT_80310a4c = (char)param_1;
    }
    else {
      debug_printf_removed("NoConvert SkyMap %d",param_1);
    }
  }
  else {
    debug_printf_removed("NotConvertSkyMap %d %d",uVar1,param_1);
  }
  return;
}

/* 8016dac4 FUN_8016dac4 - 232 bytes, called from 19 places: FUN_8016d12c, FUN_8016dbac */
void FUN_8016dac4(double param_1,double param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;

  fVar3 = param_4[4];
  fVar1 = (float)(param_1 - (double)*param_4);
  fVar2 = (float)(param_2 - (double)param_4[1]);
  if (0.0 < fVar3) {
    if (0.0 <= fVar1) {
      if (fVar3 <= fVar1) {
        fVar1 = fVar1 - fVar3;
      }
    }
    else {
      fVar1 = fVar3 + fVar1;
    }
    if (0.0 <= fVar2) {
      if (param_4[5] <= fVar2) {
        fVar2 = fVar2 - param_4[5];
      }
    }
    else {
      fVar2 = param_4[5] + fVar2;
    }
  }
  dVar4 = (double)FUN_80291888((double)(fVar1 / param_4[2]));
  *param_3 = (int)dVar4;
  dVar4 = (double)FUN_80291888((double)(fVar2 / param_4[3]));
  param_3[1] = (int)dVar4;
  return;
}

/* 8016dbac FUN_8016dbac - 1580 bytes, called from 1 place: FUN_8016e1d8 */
void FUN_8016dbac(uint *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint local_38;
  uint local_34;

  uVar5 = (uint)DAT_80310a4c;
  if (2 < uVar5) {
    uVar5 = 2;
  }
  iVar3 = uVar5 * 0x18;
  puVar6 = &DAT_802e8f00 + iVar3;
  fVar1 = *(float *)(&DAT_802e8f08 + iVar3) * 0.125;
  fVar2 = *(float *)(&DAT_802e8f0c + iVar3) * 0.125;
  FUN_8016dac4((double)*param_2,(double)param_2[2],param_1,puVar6);
  if ((uVar5 == 1) && ((DAT_80310c00 & 0x200000) == 0)) {
    uVar5 = *param_1;
    if ((((uVar5 < 0xe) && (uVar4 = param_1[1], uVar4 < 0xc)) &&
        ((1 << (uVar5 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + uVar4 * 2)) != 0)) &&
       ((uVar5 < 0xe && (uVar4 < 0xc)))) {
      uVar5 = uVar5 + uVar4 * 0xe + 0x520;
      uVar4 = uVar5 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar4) =
           *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
    }
    FUN_8016dac4((double)(*param_2 + fVar1),(double)(param_2[2] + fVar2),&local_38,0x802e8f18);
    if ((((local_38 < 0xe) && (local_34 < 0xc)) &&
        ((*param_1 != local_38 || (param_1[1] != local_34)))) &&
       ((((1 << (local_38 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_34 * 2)) != 0 &&
         (local_38 < 0xe)) && (local_34 < 0xc)))) {
      uVar5 = local_38 + local_34 * 0xe + 0x520;
      uVar4 = uVar5 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar4) =
           *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
    }
    FUN_8016dac4((double)(*param_2 - fVar1),(double)(param_2[2] + fVar2),&local_38,0x802e8f18);
    if (((local_38 < 0xe) && (local_34 < 0xc)) &&
       (((*param_1 != local_38 || (param_1[1] != local_34)) &&
        ((((1 << (local_38 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_34 * 2)) != 0 &&
          (local_38 < 0xe)) && (local_34 < 0xc)))))) {
      uVar5 = local_38 + local_34 * 0xe + 0x520;
      uVar4 = uVar5 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar4) =
           *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
    }
    FUN_8016dac4((double)(*param_2 + fVar1),(double)(param_2[2] - fVar2),&local_38,0x802e8f18);
    if (((local_38 < 0xe) && (local_34 < 0xc)) &&
       (((*param_1 != local_38 || (param_1[1] != local_34)) &&
        ((((1 << (local_38 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_34 * 2)) != 0 &&
          (local_38 < 0xe)) && (local_34 < 0xc)))))) {
      uVar5 = local_38 + local_34 * 0xe + 0x520;
      uVar4 = uVar5 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar4) =
           *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
    }
    FUN_8016dac4((double)(*param_2 - fVar1),(double)(param_2[2] - fVar2),&local_38,0x802e8f18);
    if ((local_38 < 0xe) && (local_34 < 0xc)) {
      if ((*param_1 == local_38) && (param_1[1] == local_34)) {
        return;
      }
      if ((((1 << (local_38 & 0x3f) & (uint)*(ushort *)(&DAT_802e8f48 + local_34 * 2)) != 0) &&
          (local_38 < 0xe)) && (local_34 < 0xc)) {
        local_38 = local_38 + local_34 * 0xe + 0x520;
        uVar5 = local_38 >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar5) =
             *(uint *)((int)&DAT_80310b3c + uVar5) | 1 << (local_38 & 0x1f);
      }
    }
    return;
  }
  if ((*param_1 < 0xe) && (param_1[1] < 0xc)) {
    uVar5 = *param_1 + param_1[1] * 0xe + 0x520;
    uVar4 = uVar5 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar4) =
         *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
  }
  FUN_8016dac4((double)(*param_2 + fVar1),(double)(param_2[2] + fVar2),&local_38,puVar6);
  if ((((*param_1 != local_38) || (param_1[1] != local_34)) && (local_38 < 0xe)) && (local_34 < 0xc)
     ) {
    uVar5 = local_38 + local_34 * 0xe + 0x520;
    uVar4 = uVar5 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar4) =
         *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
  }
  FUN_8016dac4((double)(*param_2 - fVar1),(double)(param_2[2] + fVar2),&local_38,puVar6);
  if (((*param_1 != local_38) || (param_1[1] != local_34)) && ((local_38 < 0xe && (local_34 < 0xc)))
     ) {
    uVar5 = local_38 + local_34 * 0xe + 0x520;
    uVar4 = uVar5 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar4) =
         *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
  }
  FUN_8016dac4((double)(*param_2 + fVar1),(double)(param_2[2] - fVar2),&local_38,puVar6);
  if (((*param_1 != local_38) || (param_1[1] != local_34)) && ((local_38 < 0xe && (local_34 < 0xc)))
     ) {
    uVar5 = local_38 + local_34 * 0xe + 0x520;
    uVar4 = uVar5 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar4) =
         *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
  }
  FUN_8016dac4((double)(*param_2 - fVar1),(double)(param_2[2] - fVar2),&local_38,puVar6);
  if ((*param_1 == local_38) && (param_1[1] == local_34)) {
    return;
  }
  if (0xd < local_38) {
    return;
  }
  if (local_34 < 0xc) {
    local_38 = local_38 + local_34 * 0xe + 0x520;
    uVar5 = local_38 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar5) =
         *(uint *)((int)&DAT_80310b3c + uVar5) | 1 << (local_38 & 0x1f);
    return;
  }
  return;
}

/* 8016e1d8 FUN_8016e1d8 - 72 bytes, called from 1 place: FUN_800d1630 */
bool FUN_8016e1d8(undefined4 param_1)

{
  bool bVar1;
  undefined1 auStack_8 [8];

  bVar1 = (DAT_80310bc4 & 4) != 0;
  if (bVar1) {
    FUN_8016dbac(auStack_8,param_1);
  }
  return bVar1;
}

/* 8016e220 FUN_8016e220 - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_8016e220(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xbc);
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
    if (bVar1 == 1) goto LAB_8016e2ac;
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
LAB_8016e2ac:
  FUN_80199f38(iVar5);
  FUN_801c3648(iVar5);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    iVar5 = *(int *)(iVar6 + 0x18);
    if (iVar5 == 2) {
      FUN_8016e3e0(*(undefined4 *)(param_1 + 0x24));
    }
    else if (iVar5 < 2) {
      if (iVar5 == 0) {
        FUN_8016e6e8(*(undefined4 *)(param_1 + 0x24));
      }
      else if (-1 < iVar5) {
        FUN_8016e52c(*(undefined4 *)(param_1 + 0x24));
      }
    }
    else if (iVar5 < 4) {
      iVar5 = *(int *)(param_1 + 0x24);
      fVar2 = *(float *)(iVar5 + 0x2c);
      fVar3 = *(float *)(iVar5 + 0x30);
      uVar7 = text_get_depth();
      text_set_depth((double)(*(float *)(iVar5 + 0x74) + 10.0));
      text_push_color();
      text_set_color(0xff201008);
      uVar4 = FUN_80193f80();
      draw_text((int)(short)((short)(int)fVar2 + 0x10),(int)(short)((short)(int)fVar3 + 0x11),
                   uVar4);
      text_pop_color(1);
      text_set_depth(uVar7);
    }
  }
  return;
}

/* 8016e3e0 FUN_8016e3e0 - 332 bytes, called from 1 place: FUN_8016e220
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, offset_table_get, draw_text,
 *   text_pop_color.
 */
void FUN_8016e3e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x3c);
  uVar8 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  iVar4 = offset_table_get(DAT_803470f0,0x1d);
  sVar6 = (short)(int)fVar1;
  sVar7 = (short)(int)fVar2;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x10U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,(int)sVar7 - 2U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d4f0c((double)(*(float *)(param_1 + 0x74) + 20.0),0,(double)fVar3,0x3ff0000000000000,iVar4,
               0,0,1);
  uVar5 = FUN_80193fac();
  draw_text((int)(short)(sVar6 + 0x54),(int)(short)(sVar7 + 6),uVar5);
  text_pop_color(1);
  text_set_depth(uVar8);
  return;
}

/* 8016e52c FUN_8016e52c - 444 bytes, called from 1 place: FUN_8016e220
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_8016e52c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  undefined8 local_48;
  undefined8 local_40;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0xbc);
  fVar3 = *(float *)(param_1 + 0x3c);
  uVar9 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  if (*(int *)(iVar6 + 0x10) != -1) {
    sVar7 = (short)(int)fVar1;
    sVar8 = (short)(int)fVar2;
    local_40 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x10U ^ 0x80000000);
    puVar4 = (&PTR_PTR_802e8f74)[*(int *)(iVar6 + 0x10)];
    local_48 = (double)CONCAT44(0x43300000,(int)sVar8 - 2U ^ 0x80000000);
    *(float *)(puVar4 + 0x14) = (float)(local_40 - 4503601774854144.0);
    *(float *)(puVar4 + 0x18) = (float)(local_48 - 4503601774854144.0);
    FUN_801d51c4((double)(*(float *)(param_1 + 0x74) + 20.0),0,(double)fVar3,0x3ff0000000000000,
                 puVar4,0,0);
    uVar5 = FUN_80194c50((int)(char)*(undefined4 *)(iVar6 + 0x10));
    draw_text((int)(short)(sVar7 + 0x60),(int)(short)(sVar8 + 0x1e),uVar5);
    FUN_80194c18((int)(char)*(undefined4 *)(iVar6 + 0x10));
    uVar5 = FUN_80194c00();
    draw_text((int)(short)(sVar7 + 0x54),(int)(short)(sVar8 + 6),uVar5);
    iVar6 = FUN_80194b18(*(undefined4 *)(iVar6 + 0x10));
    draw_text((int)(short)(sVar7 + 0xc0),(int)(short)(sVar8 + 6),s_Stand_by_802e8f60 + iVar6 * 9)
    ;
  }
  text_pop_color(1);
  text_set_depth(uVar9);
  return;
}

/* 8016e6e8 FUN_8016e6e8 - 304 bytes, called from 1 place: FUN_8016e220
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_8016e6e8(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  short sVar9;
  undefined8 uVar10;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  puVar7 = *(undefined4 **)(param_1 + 0xbc);
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  uVar10 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0 + 10.1));
  text_push_color();
  text_set_color(0xff201008);
  sVar8 = (short)(int)fVar1;
  sVar9 = sVar8 + 0x18;
  sVar3 = (short)(int)fVar2;
  sVar8 = sVar8 + 0x110;
  draw_text((int)sVar9,(int)(short)(sVar3 + 6),*puVar7);
  FUN_801e3010((int)sVar8,(int)(short)(sVar3 + 6),&DAT_8034acbc,puVar7[1]);
  if ((*(char *)(puVar7 + 5) == '\0') && (iVar4 = FUN_8018126c(), *(int *)(iVar6 + 4) == iVar4)) {
    uVar5 = FUN_801812c0();
    puVar7[3] = uVar5;
    draw_text((int)sVar9,(int)(short)(sVar3 + 0x1e),puVar7[2]);
    FUN_801e3010((int)sVar8,(int)(short)(sVar3 + 0x1e),&DAT_8034acbc,puVar7[3]);
  }
  text_pop_color(1);
  text_set_depth(uVar10);
  return;
}

/* 8016e818 FUN_8016e818 - 96 bytes, called from 4 places: FUN_80196b08, FUN_80196c10, FUN_80196e20, FUN_801986bc */
void FUN_8016e818(undefined4 param_1,int param_2)

{
  if (param_2 == 2) {
    FUN_8016e96c();
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      FUN_8016eb4c();
    }
    else if (-1 < param_2) {
      FUN_8016ea60();
    }
  }
  else if (param_2 < 4) {
    FUN_8016e878();
  }
  return;
}

/* 8016e878 FUN_8016e878 - 244 bytes, called from 1 place: FUN_8016e818
 *   Uses: offset_table_get.
 */
void FUN_8016e878(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5c62000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,1,1,1);
  uVar1 = offset_table_get(DAT_803470f0,10);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,2);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f4,0x3a);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0x41400000;
  *(undefined4 *)(param_1[0xf] + 4) = 0x42280000;
  uVar1 = offset_table_get(DAT_803470f0,4);
  param_1[0x11] = uVar1;
  return;
}

/* 8016e96c FUN_8016e96c - 244 bytes, called from 1 place: FUN_8016e818
 *   Uses: offset_table_get.
 */
void FUN_8016e96c(undefined4 *param_1)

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
  uVar1 = offset_table_get(DAT_803470f0,7);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,1);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f4,0);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0x42aa0000;
  *(undefined4 *)(param_1[0xf] + 4) = 0x41e80000;
  uVar1 = offset_table_get(DAT_803470f0,1);
  param_1[0x11] = uVar1;
  return;
}

/* 8016ea60 FUN_8016ea60 - 236 bytes, called from 1 place: FUN_8016e818
 *   Uses: offset_table_get.
 */
void FUN_8016ea60(undefined4 *param_1)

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
  uVar1 = offset_table_get(DAT_803470f0,7);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,1);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f4,0);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0x42aa0000;
  *(undefined4 *)(param_1[0xf] + 4) = 0x41e80000;
  param_1[0x11] = 0;
  return;
}

/* 8016eb4c FUN_8016eb4c - 240 bytes, called from 1 place: FUN_8016e818
 *   Uses: offset_table_get.
 */
void FUN_8016eb4c(undefined4 *param_1)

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
  uVar1 = offset_table_get(DAT_803470f4,0x36);
  FUN_80199ffc(param_1,0,uVar1,0x10,0x1f,2);
  uVar1 = offset_table_get(DAT_803470e8,2);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,10);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,1);
  param_1[0x11] = uVar1;
  return;
}

/* 8016ec3c FUN_8016ec3c - 496 bytes, called from 1 place: FUN_801999b4
 *   Uses: offset_table_get.
 */
void FUN_8016ec3c(double param_1,float *param_2,char param_3,char param_4)

{
  undefined4 uVar1;
  float fVar2;

  *param_2 = (float)((double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000) - 4503601774854144.0) *
             150.0 + -7990.0;
  param_2[1] = 0.0;
  param_2[4] = 0.7;
  param_2[5] = (float)param_1;
  param_2[6] = 1.0;
  param_2[7] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  FUN_8019a15c(param_2,2,1,1);
  uVar1 = offset_table_get(DAT_803470f0,7);
  *(undefined4 *)param_2[8] = uVar1;
  *(undefined4 *)param_2[9] = 0;
  *(undefined4 *)((int)param_2[9] + 4) = 0;
  if (param_3 == '\x03') {
    uVar1 = offset_table_get(DAT_803470f0,0xe);
    goto LAB_8016ed90;
  }
  if (param_3 < '\x03') {
    if (param_3 == '\x01') {
      uVar1 = offset_table_get(DAT_803470f0,0xc);
      goto LAB_8016ed90;
    }
    if ('\0' < param_3) {
      uVar1 = offset_table_get(DAT_803470f0,0xd);
      goto LAB_8016ed90;
    }
    if (-1 < param_3) {
      uVar1 = offset_table_get(DAT_803470f0,0xb);
      goto LAB_8016ed90;
    }
  }
  else {
    if (param_3 == '\x05') {
      uVar1 = offset_table_get(DAT_803470f0,0x10);
      goto LAB_8016ed90;
    }
    if (param_3 < '\x05') {
      uVar1 = offset_table_get(DAT_803470f0,0xf);
      goto LAB_8016ed90;
    }
  }
  uVar1 = offset_table_get(DAT_803470f0,0xb);
LAB_8016ed90:
  *(undefined4 *)((int)param_2[8] + 4) = uVar1;
  *(undefined4 *)((int)param_2[9] + 8) = 0x41c00000;
  *(undefined4 *)((int)param_2[9] + 0xc) = 0xc0000000;
  uVar1 = offset_table_get(DAT_803470e8,1);
  *(undefined4 *)param_2[0xb] = uVar1;
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined4 *)((int)param_2[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f4,0);
  *(undefined4 *)param_2[0xe] = uVar1;
  *(undefined4 *)param_2[0xf] = 0x42aa0000;
  *(undefined4 *)((int)param_2[0xf] + 4) = 0x41e80000;
  fVar2 = (float)offset_table_get(DAT_803470f0,1);
  param_2[0x11] = fVar2;
  return;
}

/* 8016ee2c FUN_8016ee2c - 228 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8016ee2c(int param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar2 = *(int *)(param_1 + 0x24) + 8;
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_8016ee94;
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
LAB_8016ee94:
  if (DAT_803475d8 == 0) {
    FUN_80199f38(iVar2);
    FUN_801c3648(iVar2);
    if (**(int **)(param_1 + 0x24) == 1) {
      FUN_8016ef10();
      FUN_80199bc4(*(undefined4 *)(param_1 + 0x24));
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  return;
}

/* 8016ef10 FUN_8016ef10 - 452 bytes, called from 1 place: FUN_8016ee2c
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_8016ef10(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined8 uVar9;

  iVar8 = *(int *)(param_1 + 0xbc);
  iVar3 = (int)*(char *)(iVar8 + 5);
  iVar4 = iVar3 * 0x5c;
  *(undefined **)(iVar8 + 8) = &DAT_8030b7f4 + iVar4;
  *(undefined1 *)(iVar8 + 0xc) = (&DAT_8030b7ff)[iVar4];
  *(int *)(iVar8 + 0x10) = (int)(short)(&DAT_8030b80c)[iVar3 * 0x2e];
  *(int *)(iVar8 + 0x14) = (int)(short)(&DAT_8030b80e)[iVar3 * 0x2e];
  *(int *)(iVar8 + 0x18) = (int)(char)(&DAT_8030b801)[iVar4];
  *(int *)(iVar8 + 0x1c) = (int)(char)(&DAT_8030b802)[iVar4];
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  uVar9 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  sVar5 = (short)(int)fVar1;
  sVar6 = (short)(int)fVar2;
  sVar7 = sVar6 + 6;
  draw_text((int)(short)(sVar5 + 0x56),(int)sVar7,*(undefined4 *)(iVar8 + 8));
  draw_text((int)(short)(sVar5 + 0xe0),(int)sVar7,&DAT_8034ad0c);
  FUN_801e3010((int)(short)(sVar5 + 0xf8),(int)sVar7,&DAT_8034ad10,(int)*(char *)(iVar8 + 0xc));
  sVar6 = sVar6 + 0x1e;
  draw_text((int)(short)(sVar5 + 0x56),(int)sVar6,"Hp    /");
  FUN_801e3010((int)(short)(sVar5 + 0x6e),(int)sVar6,&DAT_8034ad1c,*(undefined4 *)(iVar8 + 0x10));
  FUN_801e3010((int)(short)(sVar5 + 0xac),(int)sVar6,&DAT_8034ad1c,*(undefined4 *)(iVar8 + 0x14));
  draw_text((int)(short)(sVar5 + 0xe0),(int)sVar6,"Mp  /");
  FUN_801e3010((int)(short)(sVar5 + 0xf8),(int)sVar6,&DAT_8034ad10,*(undefined4 *)(iVar8 + 0x18));
  FUN_801e3010((int)(short)(sVar5 + 0x11c),(int)sVar6,&DAT_8034ad10,*(undefined4 *)(iVar8 + 0x1c));
  text_pop_color(1);
  text_set_depth(uVar9);
  return;
}

/* 8016f0d4 FUN_8016f0d4 - 84 bytes, called from 1 place: FUN_801999b4 */
void FUN_8016f0d4(double param_1,float *param_2,char param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)param_3;
  *param_2 = (float)param_1;
  iVar2 = iVar1 * 0x5c;
  *(char *)((int)param_2 + 5) = param_3;
  param_2[2] = (float)(&DAT_8030b7f4 + iVar2);
  *(undefined1 *)(param_2 + 3) = (&DAT_8030b7ff)[iVar2];
  param_2[4] = (float)(int)(short)(&DAT_8030b80c)[iVar1 * 0x2e];
  param_2[5] = (float)(int)(short)(&DAT_8030b80e)[iVar1 * 0x2e];
  param_2[6] = (float)(int)(char)(&DAT_8030b801)[iVar2];
  param_2[7] = (float)(int)(char)(&DAT_8030b802)[iVar2];
  return;
}

/* 8016f128 FUN_8016f128 - 16 bytes, called from 7 places: FUN_801981b4, FUN_8019844c, FUN_80198a0c, FUN_80198b80, FUN_80198cf4, ... */
void FUN_8016f128(double param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_3;
  param_2[1] = param_4;
  *(float *)(param_2 + 4) = (float)param_1;
  return;
}

/* 8016f138 FUN_8016f138 - 228 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8016f138(int param_1)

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
    if (bVar1 == 1) goto LAB_8016f1b4;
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
LAB_8016f1b4:
  FUN_80199f38(iVar2);
  FUN_801c3648(iVar2);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    FUN_8016f594(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 8016f21c FUN_8016f21c - 888 bytes, called from 7 places: FUN_801981b4, FUN_8019844c, FUN_80198a0c, FUN_80198b80, FUN_80198cf4, ...
 *   Uses: offset_table_get.
 */
void FUN_8016f21c(double param_1,float *param_2,char param_3)

{
  undefined4 uVar1;
  float fVar2;

  *param_2 = (float)((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000) - 4503601774854144.0) *
             150.0 + -7090.0;
  param_2[1] = 0.0;
  param_2[4] = 0.7;
  param_2[5] = (float)param_1;
  param_2[6] = 1.0;
  param_2[7] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  FUN_8019a15c(param_2,2,1,1);
  if ((param_3 == '\n') || (param_3 == '\v')) {
    uVar1 = offset_table_get(DAT_803470f0,9);
    *(undefined4 *)param_2[8] = uVar1;
  }
  else if ((param_3 == '\f') || (param_3 == '\r')) {
    uVar1 = offset_table_get(DAT_803470f0,0x65);
    *(undefined4 *)param_2[8] = uVar1;
  }
  else if ((param_3 == '\x0e') || (param_3 == '\x0f')) {
    uVar1 = offset_table_get(DAT_803470f0,0x65);
    *(undefined4 *)param_2[8] = uVar1;
  }
  else if ((param_3 == '\x10') || (param_3 == '\x11')) {
    uVar1 = offset_table_get(DAT_803470f0,0x65);
    *(undefined4 *)param_2[8] = uVar1;
  }
  else if ((param_3 == '\x12') || (param_3 == '\x13')) {
    uVar1 = offset_table_get(DAT_803470f0,9);
    *(undefined4 *)param_2[8] = uVar1;
  }
  else {
    uVar1 = offset_table_get(DAT_803470f0,6);
    *(undefined4 *)param_2[8] = uVar1;
  }
  *(undefined4 *)param_2[9] = 0;
  *(undefined4 *)((int)param_2[9] + 4) = 0;
  switch(param_3) {
  case '\0':
    uVar1 = offset_table_get(DAT_803470f0,0x15);
    break;
  case '\x01':
    uVar1 = offset_table_get(DAT_803470f0,0x18);
    break;
  case '\x02':
    uVar1 = offset_table_get(DAT_803470f0,0x17);
    break;
  case '\x03':
    uVar1 = offset_table_get(DAT_803470f0,0x14);
    break;
  case '\x04':
    uVar1 = offset_table_get(DAT_803470f0,0x14);
    break;
  case '\x05':
    uVar1 = offset_table_get(DAT_803470f0,0x1d);
    break;
  case '\x06':
    uVar1 = offset_table_get(DAT_803470f0,0x16);
    break;
  case '\a':
    uVar1 = offset_table_get(DAT_803470f0,0x1a);
    break;
  case '\b':
    uVar1 = offset_table_get(DAT_803470f0,0x19);
    break;
  case '\t':
    uVar1 = offset_table_get(DAT_803470f0,0x13);
    break;
  case '\n':
    uVar1 = offset_table_get(DAT_803470f0,0x11);
    break;
  case '\v':
    uVar1 = offset_table_get(DAT_803470f0,0x12);
    break;
  case '\f':
    uVar1 = offset_table_get(DAT_803470f0,0x1b);
    break;
  case '\r':
    uVar1 = offset_table_get(DAT_803470f0,0x1c);
    break;
  case '\x0e':
    uVar1 = offset_table_get(DAT_803470f0,0x6e);
    break;
  case '\x0f':
    uVar1 = offset_table_get(DAT_803470f0,0x6f);
    break;
  case '\x10':
    uVar1 = offset_table_get(DAT_803470f0,0x66);
    break;
  case '\x11':
    uVar1 = offset_table_get(DAT_803470f0,0x67);
    break;
  case '\x12':
  case '\x13':
    uVar1 = offset_table_get(DAT_803470f0,0x48);
    break;
  default:
    uVar1 = offset_table_get(DAT_803470f0,0x15);
  }
  *(undefined4 *)((int)param_2[8] + 4) = uVar1;
  *(undefined4 *)((int)param_2[9] + 8) = 0x41c00000;
  *(undefined4 *)((int)param_2[9] + 0xc) = 0xc0000000;
  uVar1 = offset_table_get(DAT_803470e8,1);
  *(undefined4 *)param_2[0xb] = uVar1;
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined4 *)((int)param_2[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f4,1);
  *(undefined4 *)param_2[0xe] = uVar1;
  *(undefined4 *)param_2[0xf] = 0x42c80000;
  *(undefined4 *)((int)param_2[0xf] + 4) = 0x41500000;
  fVar2 = (float)offset_table_get(DAT_803470f0,1);
  param_2[0x11] = fVar2;
  return;
}

/* 8016f594 FUN_8016f594 - 272 bytes, called from 1 place: FUN_8016f138
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_8016f594(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0xbc);
  uVar5 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  iVar4 = (int)*(char *)(iVar4 + 1);
  if ((iVar4 == 0xe) || (iVar4 == 0xf)) {
    sVar3 = 0x5a;
  }
  else if (iVar4 == 0x12) {
    sVar3 = 0x6c;
  }
  else {
    sVar3 = 0x74;
  }
  draw_text((int)(short)((short)(int)fVar1 + sVar3),(int)(short)((short)(int)fVar2 + 0x11),
               (&PTR_s_Items_802e8fd0)[iVar4]);
  text_pop_color(1);
  text_set_depth(uVar5);
  return;
}

/* 8016f6a4 FUN_8016f6a4 - 1160 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8016f6a4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  switch(DAT_80307288) {
  case 0:
    FUN_80170c64();
    FUN_801719d0();
    FUN_8017172c();
    FUN_80171484();
    FUN_80195804((int)(char)(&DAT_8030bb1c)[DAT_803076b4]);
    FUN_80171b64((int)(char)(&DAT_8030bb1c)[DAT_803076b4],(int)(char)DAT_803076b4);
    DAT_80307288 = 2;
    break;
  case 2:
    iVar4 = FUN_80195960();
    if (iVar4 == 0) {
      DAT_80307288 = 3;
    }
    else {
      iVar4 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar4 != 0) || (iVar4 = FUN_801c09f8(DAT_80347154,1), iVar4 != 0)) {
        FUN_80195900();
        DAT_80307288 = 3;
      }
    }
    break;
  case 3:
    iVar4 = FUN_8016fd10();
    FUN_8016fb2c();
    if (iVar4 != 0) {
      if (iVar4 < 0) {
        if (-2 < iVar4) {
          DAT_80307288 = 0x18;
        }
      }
      else if (iVar4 < 2) {
        DAT_80307288 = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_80170dcc();
    DAT_80307288 = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar4 == 2) {
        unaff_r29 = 10;
        unaff_r28 = 2;
        unaff_r27 = 3;
      }
      else if (iVar4 < 2) {
        if (iVar4 == 0) {
          unaff_r29 = 7;
          unaff_r28 = 0;
          unaff_r27 = 0;
        }
        else if (-1 < iVar4) {
          unaff_r29 = 5;
          unaff_r28 = 1;
          unaff_r27 = 1;
        }
      }
      else if (iVar4 < 4) {
        unaff_r29 = 8;
        unaff_r28 = 3;
        unaff_r27 = 2;
      }
      iVar2 = 0;
      cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
      iVar4 = (unaff_r27 * 7 + 0x33) * 4;
      do {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)&DAT_80306f98 + iVar4) + 0x24) + 0xbc);
        if (unaff_r28 < 2) {
          if (-1 < unaff_r28) {
            FUN_80189900(uVar3,(int)cVar1,(int)(char)((char)iVar2 + -1),(int)(char)unaff_r28,0);
          }
        }
        else if (unaff_r28 < 4) {
          FUN_80189900(uVar3,(int)cVar1,(int)(char)((char)iVar2 + -1),(int)(char)unaff_r28,0);
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar2 < 7);
      DAT_80347110 = unaff_r29;
      (&DAT_8030727c)[unaff_r29] = 0;
      FUN_801959d4(unaff_r29);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 == 2) {
          unaff_r29 = 10;
          unaff_r28 = 2;
          unaff_r27 = 3;
        }
        else if (iVar4 < 2) {
          if (iVar4 == 0) {
            unaff_r29 = 7;
            unaff_r28 = 0;
            unaff_r27 = 0;
          }
          else if (-1 < iVar4) {
            unaff_r29 = 5;
            unaff_r28 = 1;
            unaff_r27 = 1;
          }
        }
        else if (iVar4 < 4) {
          unaff_r29 = 8;
          unaff_r28 = 3;
          unaff_r27 = 2;
        }
        iVar2 = 0;
        cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
        iVar4 = (unaff_r27 * 7 + 0x33) * 4;
        do {
          uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)&DAT_80306f98 + iVar4) + 0x24) + 0xbc);
          if (unaff_r28 < 2) {
            if (-1 < unaff_r28) {
              FUN_80189900(uVar3,(int)cVar1,(int)(char)((char)iVar2 + -1),(int)(char)unaff_r28,0);
            }
          }
          else if (unaff_r28 < 4) {
            FUN_80189900(uVar3,(int)cVar1,(int)(char)((char)iVar2 + -1),(int)(char)unaff_r28,0);
          }
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar2 < 7);
        DAT_80347110 = unaff_r29;
        (&DAT_8030727c)[unaff_r29] = 0;
        FUN_801959d4(unaff_r29);
      }
    }
    break;
  case 0x13:
    iVar4 = FUN_80195960();
    if (iVar4 == 0) {
      DAT_80307280 = 0;
      DAT_80347110 = 1;
      FUN_801959d4(1);
    }
    else {
      iVar4 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar4 != 0) || (iVar4 = FUN_801c09f8(DAT_80347154,1), iVar4 != 0)) {
        FUN_80195900();
        DAT_80307280 = 0;
        DAT_80347110 = 1;
        FUN_801959d4(1);
      }
    }
    break;
  case 0x18:
    FUN_80171124();
    DAT_80307288 = 0x13;
  }
  return 0;
}

/* 8016fb2c FUN_8016fb2c - 484 bytes, called from 1 place: FUN_8016f6a4
 *   Uses: offset_table_get.
 */
void FUN_8016fb2c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r30;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  if ('\x01' < DAT_80306f94) {
    iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24);
    unaff_r30 = iVar2 + 8;
    iVar1 = offset_table_get(DAT_803470f0,0x45);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar2 + 0x2c) + 24.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar2 + 0x30) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar1,0);
    iVar1 = offset_table_get(DAT_803470f0,0x46);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar2 + 0x2c) + 272.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar2 + 0x30) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar1,0);
  }
  iVar3 = *(int *)(iVar3 + 0x44);
  if (iVar3 == 1) {
    unaff_r30 = *(int *)(DAT_80307034 + 0x24) + 8;
  }
  else if (iVar3 < 1) {
    if (-1 < iVar3) {
      unaff_r30 = *(int *)(DAT_80307024 + 0x24) + 8;
    }
  }
  else if (iVar3 < 3) {
    unaff_r30 = *(int *)(DAT_80307048 + 0x24) + 8;
  }
  iVar3 = offset_table_get(DAT_803470f0,0x62);
  *(float *)(iVar3 + 0x14) = *(float *)(unaff_r30 + 0x24) + 24.0;
  *(float *)(iVar3 + 0x18) = *(float *)(unaff_r30 + 0x28) + -16.0;
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar3,0);
  iVar3 = offset_table_get(DAT_803470f0,99);
  *(float *)(iVar3 + 0x14) = *(float *)(unaff_r30 + 0x24) + 272.0;
  *(float *)(iVar3 + 0x18) = *(float *)(unaff_r30 + 0x28) + -16.0;
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar3,0);
  return;
}

/* 8016fd10 FUN_8016fd10 - 1856 bytes, called from 1 place: FUN_8016f6a4 */
undefined4 FUN_8016fd10(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  if (*(int *)(iVar5 + 0x6c) == 6) {
    FUN_80170450();
  }
  else {
    iVar1 = FUN_801c09f8(DAT_80347154,5);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,4);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,7);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,6);
          if (iVar1 == 0) {
            iVar1 = FUN_801c09f8(DAT_80347154,2);
            if (iVar1 != 0) {
              FUN_801929b8(2);
              return 1;
            }
            iVar1 = FUN_801c09f8(DAT_80347154,1);
            if (iVar1 != 0) {
              FUN_801929b8(5);
              return 0xffffffff;
            }
            iVar1 = FUN_801c09f8(DAT_80347154,0x11);
            if (iVar1 == 0) {
              iVar1 = FUN_801c09f8(DAT_80347154,0x10);
              if (iVar1 == 0) {
                return 0;
              }
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
              uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),1,*(undefined4 *)(iVar5 + 0x24),0,7
                                  );
              *(undefined4 *)(iVar5 + 0x24) = uVar2;
            }
            else {
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
              uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),0xffffffff,
                                   *(undefined4 *)(iVar5 + 0x24),0,7);
              *(undefined4 *)(iVar5 + 0x24) = uVar2;
            }
            *(undefined4 *)(iVar5 + 0x6c) = 6;
            return 0;
          }
          *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar5 + 0x44);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x4c),0xffffffff,
                               *(undefined4 *)(iVar5 + 0x44),0,7);
          *(undefined4 *)(iVar5 + 0x44) = uVar2;
        }
        else {
          *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar5 + 0x44);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x4c),1,*(undefined4 *)(iVar5 + 0x44),0,7);
          *(undefined4 *)(iVar5 + 0x44) = uVar2;
        }
        iVar1 = *(int *)(iVar5 + 0x44);
        if (iVar1 == 1) {
          iVar1 = 0;
          uVar3 = 0x3d;
          do {
            iVar4 = *(int *)((&DAT_80306f98)[iVar1 + 0x27] + 0x24) + 8;
            FUN_801c30e0(iVar4);
            if (iVar1 == 4) {
              FUN_801c368c(0x4074800000000000,0x4077d00000000000,iVar4,6,0xffffffff);
            }
            else {
              FUN_801c368c(0x4074800000000000,
                           (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                          4503601774854144.0),iVar4,6,0xffffffff);
            }
            FUN_801c3618(iVar4,5,0);
            iVar1 = iVar1 + 1;
            uVar3 = uVar3 + 0x40;
          } while (iVar1 < 5);
        }
        else if (iVar1 < 1) {
          if (-1 < iVar1) {
            iVar1 = 0;
            uVar3 = 0x3d;
            do {
              iVar4 = *(int *)((&DAT_80306f98)[iVar1 + 0x23] + 0x24) + 8;
              FUN_801c30e0(iVar4);
              if (iVar1 == 3) {
                FUN_801c368c(0x4074800000000000,0x4077d00000000000,iVar4,6,0xffffffff);
              }
              else {
                FUN_801c368c(0x4074800000000000,
                             (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                            4503601774854144.0),iVar4,6,0xffffffff);
              }
              FUN_801c3618(iVar4,5,0);
              iVar1 = iVar1 + 1;
              uVar3 = uVar3 + 0x40;
            } while (iVar1 < 4);
            if (((&DAT_8030bb1c)[*(int *)(iVar5 + 0x24)] == '\0') &&
               (iVar1 = FUN_80193f78(), iVar1 != 0)) {
              iVar1 = *(int *)(DAT_80307060 + 0x24) + 8;
              FUN_801c368c(0x4074800000000000,0x4073d00000000000,iVar1,6,0xffffffff);
              FUN_801c3618(iVar1,5,0);
            }
          }
        }
        else if (iVar1 < 3) {
          iVar1 = 0;
          uVar3 = 0x3d;
          do {
            iVar4 = *(int *)((&DAT_80306f98)[iVar1 + 0x2c] + 0x24) + 8;
            FUN_801c30e0(iVar4);
            FUN_801c368c(0x4074800000000000,
                         (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                        4503601774854144.0),iVar4,6,0xffffffff);
            FUN_801c3618(iVar4,5,0);
            iVar1 = iVar1 + 1;
            uVar3 = uVar3 + 0x40;
          } while (iVar1 < 6);
        }
        iVar1 = *(int *)(iVar5 + 0x48);
        if (iVar1 == 1) {
          iVar5 = 0;
          uVar3 = 0x3d;
          do {
            iVar1 = *(int *)((&DAT_80306f98)[iVar5 + 0x27] + 0x24) + 8;
            FUN_801c30e0(iVar1);
            if (iVar5 == 4) {
              FUN_801c368c(0x4084e00000000000,0x4077d00000000000,iVar1,6,0xffffffff);
            }
            else {
              FUN_801c368c(0x4084e00000000000,
                           (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                          4503601774854144.0),iVar1,6,0xffffffff);
            }
            FUN_801c3618(iVar1,10,0);
            iVar5 = iVar5 + 1;
            uVar3 = uVar3 + 0x40;
          } while (iVar5 < 5);
        }
        else if (iVar1 < 1) {
          if (-1 < iVar1) {
            iVar1 = 0;
            uVar3 = 0x3d;
            do {
              iVar4 = *(int *)((&DAT_80306f98)[iVar1 + 0x23] + 0x24) + 8;
              FUN_801c30e0(iVar4);
              if (iVar1 == 3) {
                FUN_801c368c(0x4084e00000000000,0x4077d00000000000,iVar4,6,0xffffffff);
              }
              else {
                FUN_801c368c(0x4084e00000000000,
                             (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                            4503601774854144.0),iVar4,6,0xffffffff);
              }
              FUN_801c3618(iVar4,10,0);
              iVar1 = iVar1 + 1;
              uVar3 = uVar3 + 0x40;
            } while (iVar1 < 4);
            if (((&DAT_8030bb1c)[*(int *)(iVar5 + 0x24)] == '\0') &&
               (iVar5 = FUN_80193f78(), iVar5 != 0)) {
              iVar5 = *(int *)(DAT_80307060 + 0x24) + 8;
              FUN_801c368c(0x4084e00000000000,0x4073d00000000000,iVar5,6,0xffffffff);
              FUN_801c3618(iVar5,10,0);
            }
          }
        }
        else if (iVar1 < 3) {
          iVar5 = 0;
          uVar3 = 0x3d;
          do {
            iVar1 = *(int *)((&DAT_80306f98)[iVar5 + 0x2c] + 0x24) + 8;
            FUN_801c30e0(iVar1);
            FUN_801c368c(0x4084e00000000000,
                         (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                        4503601774854144.0),iVar1,6,0xffffffff);
            FUN_801c3618(iVar1,10,0);
            iVar5 = iVar5 + 1;
            uVar3 = uVar3 + 0x40;
          } while (iVar5 < 6);
        }
        FUN_801929b8(4);
        return 0;
      }
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0xc),0xffffffff,*(undefined4 *)(iVar5 + 4),0,7);
      *(undefined4 *)(iVar5 + 4) = uVar2;
    }
    else {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0xc),1,*(undefined4 *)(iVar5 + 4),0,7);
      *(undefined4 *)(iVar5 + 4) = uVar2;
    }
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar5 + 4) + 0x1f] + 0x24) + 8,0x15,0);
    FUN_801929b8(4);
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar5 + 8) + 0x1f] + 0x24) + 8,0x14,0);
    FUN_801929b8(0xffffffff);
  }
  return 0;
}

/* 80170450 FUN_80170450 - 360 bytes, called from 1 place: FUN_8016fd10 */
void FUN_80170450(void)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar2 + 0x70);
  if (iVar1 == 2) {
    FUN_80170704((int)(char)*(undefined4 *)(iVar2 + 0x44),0);
    *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_80170704((int)(char)*(undefined4 *)(iVar2 + 0x44),1);
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else if (-1 < iVar1) {
      iVar1 = FUN_80195960();
      if (iVar1 == 0) {
        FUN_801705b8();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
      else {
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
          FUN_80195900();
          FUN_801705b8();
          *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
        }
      }
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
  }
  else if (iVar1 < 4) {
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
        FUN_80195900();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
    }
  }
  return;
}

/* 801705b8 FUN_801705b8 - 332 bytes, called from 2 places: FUN_80170450 */
void FUN_801705b8(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;

  DAT_803076b4 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24);
  iVar4 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  FUN_80171b64(iVar4,(int)(char)DAT_803076b4);
  iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_801c3858(iVar2);
  iVar2 = 0;
  puVar5 = &DAT_80306f88;
  do {
    uVar1 = *(undefined4 *)(*(int *)(puVar5[0x27] + 0x24) + 0xbc);
    cVar3 = (char)iVar2;
    if ((iVar2 < 0) || (3 < iVar2)) {
      if ((iVar2 < 4) || (8 < iVar2)) {
        FUN_8018dabc(uVar1,iVar4,(int)(char)(cVar3 + -9),2,1);
      }
      else {
        FUN_8018dabc(uVar1,iVar4,(int)(char)(cVar3 + -4),1,1);
      }
    }
    else {
      FUN_8018dabc(uVar1,iVar4,(int)cVar3,0,1);
    }
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 0xf);
  return;
}

/* 80170704 FUN_80170704 - 1376 bytes, called from 2 places: FUN_80170450 */
void FUN_80170704(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r24;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r29;
  int unaff_r30;
  double unaff_f27;
  undefined8 unaff_f28;
  undefined8 unaff_f29;
  undefined8 unaff_f30;
  undefined8 unaff_f31;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  if (param_2 == '\x01') {
    unaff_r30 = *(int *)(iVar5 + 0x28);
    unaff_f29 = 0xc075c00000000000;
    unaff_f27 = 61.0;
    unaff_f28 = 0x4084e00000000000;
    unaff_r29 = 5;
    unaff_f30 = 0x4067a00000000000;
    unaff_r24 = *(int *)((&DAT_80306f98)[unaff_r30] + 0x24) + 8;
    unaff_f31 = unaff_f29;
  }
  else if ((param_2 < '\x01') && (-1 < param_2)) {
    unaff_r30 = *(int *)(iVar5 + 0x24);
    unaff_f29 = 0xc020000000000000;
    unaff_f27 = 61.0;
    unaff_f28 = 0x4074800000000000;
    unaff_r29 = 4;
    unaff_f30 = 0x4067a00000000000;
    unaff_r24 = *(int *)((&DAT_80306f98)[unaff_r30] + 0x24) + 8;
    unaff_f31 = unaff_f29;
  }
  FUN_801c30e0(unaff_r24);
  FUN_801c368c(unaff_f29,unaff_f27,unaff_r24,6,0xffffffff);
  FUN_801c3618(unaff_r24,0xf,2);
  iVar1 = *(int *)(iVar5 + 0x44);
  if (iVar1 == 1) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      iVar1 = *(int *)((&DAT_80306f98)[uVar3 + 0x27] + 0x24) + 8;
      FUN_801c30e0(iVar1);
      if (uVar3 == 4) {
        FUN_801c368c(unaff_f28,(double)(float)(unaff_f27 + 320.0),iVar1,6,unaff_r29);
        FUN_801c3618(iVar1,0xf,5);
      }
      else {
        FUN_801c368c(unaff_f28,
                     (double)(float)(unaff_f27 +
                                    (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000)
                                                   - 4503601774854144.0)),iVar1,6,unaff_r29);
        FUN_801c3618(iVar1,0xf,uVar3 & 0xffff);
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 0x40;
    } while ((int)uVar3 < 5);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      uVar3 = 0;
      uVar4 = 0;
      do {
        iVar1 = *(int *)((&DAT_80306f98)[uVar3 + 0x23] + 0x24) + 8;
        FUN_801c30e0(iVar1);
        if (uVar3 == 3) {
          FUN_801c368c(unaff_f28,(double)(float)(unaff_f27 + 320.0),iVar1,6,unaff_r29);
          FUN_801c3618(iVar1,0xf,5);
        }
        else {
          FUN_801c368c(unaff_f28,
                       (double)(float)(unaff_f27 +
                                      (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000
                                                                      ) - 4503601774854144.0)),iVar1
                       ,6,unaff_r29);
          FUN_801c3618(iVar1,0xf,uVar3 & 0xffff);
        }
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 0x40;
      } while ((int)uVar3 < 4);
      if (((&DAT_8030bb1c)[unaff_r30] == '\0') && (iVar1 = FUN_80193f78(), iVar1 != 0)) {
        iVar1 = *(int *)(DAT_80307060 + 0x24) + 8;
        FUN_801c368c(unaff_f28,(double)(float)(unaff_f27 + 256.0),iVar1,6,unaff_r29);
        FUN_801c3618(iVar1,0xf,4);
      }
    }
  }
  else if (iVar1 < 3) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      iVar1 = *(int *)((&DAT_80306f98)[uVar3 + 0x2c] + 0x24) + 8;
      FUN_801c30e0(iVar1);
      FUN_801c368c(unaff_f28,
                   (double)(float)(unaff_f27 +
                                  (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                                 4503601774854144.0)),iVar1,6,unaff_r29);
      FUN_801c3618(iVar1,0xf,uVar3 & 0xffff);
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 0x40;
    } while ((int)uVar3 < 6);
  }
  iVar1 = FUN_8019576c((int)(char)(&DAT_8030bb1c)[*(int *)(iVar5 + 0x28)]);
  iVar2 = FUN_8019576c((int)(char)(&DAT_8030bb1c)[*(int *)(iVar5 + 0x24)]);
  if (iVar2 != iVar1) {
    if (param_2 == '\x01') {
      iVar5 = FUN_8019576c((int)(char)(&DAT_8030bb1c)[*(int *)(iVar5 + 0x28)]);
      if (iVar5 == 1) {
        iVar5 = *(int *)(DAT_80307018 + 0x24) + 8;
        FUN_801c30e0(iVar5);
        FUN_801c368c(unaff_f31,unaff_f30,iVar5,6,0xffffffff);
        FUN_801c3618(iVar5,0xf,1);
      }
    }
    else if ((param_2 < '\x01') && (-1 < param_2)) {
      iVar1 = FUN_8019576c((int)(char)(&DAT_8030bb1c)[*(int *)(iVar5 + 0x24)]);
      if (iVar1 == 1) {
        iVar1 = *(int *)(DAT_80307018 + 0x24) + 8;
        FUN_801c30e0(iVar1);
        FUN_801c368c(unaff_f31,unaff_f30,iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,0xf,1);
        *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 2;
      }
      else {
        if (*(int *)(iVar5 + 4) == 1) {
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          FUN_801c3618(*(int *)(DAT_80307014 + 0x24) + 8,0x15,0);
          FUN_801c3618(*(int *)(DAT_80307018 + 0x24) + 8,0x14,0);
        }
        *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0xfffffffd;
      }
    }
  }
  return;
}

/* 80170c64 FUN_80170c64 - 360 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_80170c64(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;

  iVar14 = **(int **)(DAT_8034710c + 0x24);
  uVar3 = FUN_801956ec((int)(char)(&DAT_8030bb1c)[DAT_803076b4]);
  *(undefined4 *)(iVar14 + 0xc) = uVar3;
  *(undefined4 *)(iVar14 + 0x4c) = 7;
  uVar2 = 0;
  uVar4 = 0;
  *(int *)(iVar14 + 0x24) = DAT_803076b4;
  *(int *)(iVar14 + 0x28) = DAT_803076b4;
  *(undefined4 *)(iVar14 + 0x2c) = 0;
  iVar13 = (int)DAT_80306f94;
  if (0 < iVar13) {
    if ((8 < iVar13) && (uVar15 = iVar13 - 1U >> 3, 0 < iVar13 + -8)) {
      do {
        uVar9 = uVar4 + 2;
        uVar1 = uVar4 & 0x3f;
        uVar5 = uVar4 + 1;
        uVar12 = uVar4 + 4;
        uVar6 = uVar4 + 3;
        uVar11 = uVar4 + 5;
        uVar10 = uVar4 + 6;
        uVar7 = uVar4 + 7;
        uVar4 = uVar4 + 8;
        uVar2 = uVar2 | 1 << uVar1 | 1 << (uVar5 & 0x3f) | 1 << (uVar9 & 0x3f) | 1 << (uVar6 & 0x3f)
                | 1 << (uVar12 & 0x3f) | 1 << (uVar11 & 0x3f) | 1 << (uVar10 & 0x3f) |
                1 << (uVar7 & 0x3f);
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    iVar8 = iVar13 - uVar4;
    if ((int)uVar4 < iVar13) {
      do {
        uVar15 = uVar4 & 0x3f;
        uVar4 = uVar4 + 1;
        uVar2 = uVar2 | 1 << uVar15;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  *(uint *)(iVar14 + 0x2c) = uVar2;
  FUN_80195a68(iVar14,1,0,0,1,1);
  return;
}

/* 80170dcc FUN_80170dcc - 856 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_80170dcc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar5 = &DAT_80306f88;
  uVar4 = 0;
  puVar6 = &DAT_80306f88;
  iVar3 = **(int **)(DAT_8034710c + 0x24);
  do {
    if ((*(uint *)(iVar3 + 0xc) & 1 << (uVar4 & 0x3f)) != 0) {
      if (uVar4 == *(uint *)(iVar3 + 4)) {
        iVar1 = *(int *)(puVar6[0x23] + 0x24) + 8;
        FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,0xf,uVar4 + 2 & 0xffff);
      }
      else {
        iVar1 = *(int *)(puVar6[0x23] + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,
                                                      (uVar4 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                    4503601774854144.0),iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,0xf,uVar4 + 2 & 0xffff);
      }
    }
    uVar4 = uVar4 + 1;
    puVar6 = puVar6 + 1;
  } while ((int)uVar4 < 4);
  iVar1 = *(int *)(iVar3 + 0x44);
  if (iVar1 == 1) {
    iVar3 = 0;
    uVar4 = 0x3d;
    do {
      iVar1 = *(int *)(puVar5[0x2b] + 0x24) + 8;
      if (iVar3 == 4) {
        FUN_801c368c(0x4084e00000000000,0x4077d00000000000,iVar1,6,5);
        FUN_801c3618(iVar1,0xf,6);
      }
      else {
        FUN_801c368c(0x4084e00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                    4503601774854144.0),iVar1,6,5);
        FUN_801c3618(iVar1,0xf,iVar3 + 1U & 0xffff);
      }
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 + 0x40;
      puVar5 = puVar5 + 1;
    } while (iVar3 < 5);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      iVar1 = 0;
      uVar4 = 0x3d;
      do {
        iVar2 = *(int *)(puVar5[0x27] + 0x24) + 8;
        if (iVar1 == 3) {
          FUN_801c368c(0x4084e00000000000,0x4077d00000000000,iVar2,6,5);
          FUN_801c3618(iVar2,0xf,6);
        }
        else {
          FUN_801c368c(0x4084e00000000000,
                       (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                      4503601774854144.0),iVar2,6,5);
          FUN_801c3618(iVar2,0xf,iVar1 + 1U & 0xffff);
        }
        iVar1 = iVar1 + 1;
        uVar4 = uVar4 + 0x40;
        puVar5 = puVar5 + 1;
      } while (iVar1 < 4);
      if (((&DAT_8030bb1c)[*(int *)(iVar3 + 0x24)] == '\0') && (iVar3 = FUN_80193f78(), iVar3 != 0))
      {
        iVar3 = *(int *)(DAT_80307060 + 0x24) + 8;
        FUN_801c368c(0x4084e00000000000,0x4073d00000000000,iVar3,6,5);
        FUN_801c3618(iVar3,0xf,5);
      }
    }
  }
  else if (iVar1 < 3) {
    iVar3 = 0;
    uVar4 = 0x3d;
    do {
      iVar1 = *(int *)(puVar5[0x30] + 0x24) + 8;
      FUN_801c368c(0x4084e00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,5);
      FUN_801c3618(iVar1,0xf,iVar3 + 1U & 0xffff);
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 + 0x40;
      puVar5 = puVar5 + 1;
    } while (iVar3 < 6);
  }
  return;
}

/* 80171124 FUN_80171124 - 864 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_80171124(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,0);
  uVar4 = 0;
  puVar6 = &DAT_80306f88;
  puVar2 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar3 + 0xc) & 1 << (uVar4 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar2[0x23] + 0x24) + 8;
      FUN_801c368c(0xc075c00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,
                                                    (uVar4 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,0xffffffff);
      FUN_801c3618(iVar1,0xf,uVar4 + 2 & 0xffff);
    }
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)uVar4 < 4);
  iVar1 = *(int *)(iVar3 + 0x44);
  if (iVar1 == 1) {
    iVar1 = 0;
    uVar4 = 0x3d;
    do {
      iVar3 = *(int *)(puVar6[0x2b] + 0x24) + 8;
      if (iVar1 == 4) {
        FUN_801c368c(0x4084e00000000000,0x4077d00000000000,iVar3,6,5);
        FUN_801c3618(iVar3,0xf,6);
      }
      else {
        FUN_801c368c(0x4084e00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                    4503601774854144.0),iVar3,6,5);
        FUN_801c3618(iVar3,0xf,iVar1 + 1U & 0xffff);
      }
      iVar1 = iVar1 + 1;
      uVar4 = uVar4 + 0x40;
      puVar6 = puVar6 + 1;
    } while (iVar1 < 5);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      iVar1 = 0;
      uVar4 = 0x3d;
      do {
        iVar5 = *(int *)(puVar6[0x27] + 0x24) + 8;
        if (iVar1 == 3) {
          FUN_801c368c(0x4084e00000000000,0x4077d00000000000,iVar5,6,5);
          FUN_801c3618(iVar5,0xf,6);
        }
        else {
          FUN_801c368c(0x4084e00000000000,
                       (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                      4503601774854144.0),iVar5,6,5);
          FUN_801c3618(iVar5,0xf,iVar1 + 1U & 0xffff);
        }
        iVar1 = iVar1 + 1;
        uVar4 = uVar4 + 0x40;
        puVar6 = puVar6 + 1;
      } while (iVar1 < 4);
      if (((&DAT_8030bb1c)[*(int *)(iVar3 + 0x24)] == '\0') && (iVar1 = FUN_80193f78(), iVar1 != 0))
      {
        iVar1 = *(int *)(DAT_80307060 + 0x24) + 8;
        FUN_801c368c(0x4084e00000000000,0x4073d00000000000,iVar1,6,5);
        FUN_801c3618(iVar1,0xf,5);
      }
    }
  }
  else if (iVar1 < 3) {
    iVar1 = 0;
    uVar4 = 0x3d;
    do {
      iVar3 = *(int *)(puVar6[0x30] + 0x24) + 8;
      FUN_801c368c(0x4084e00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),iVar3,6,5);
      FUN_801c3618(iVar3,0xf,iVar1 + 1U & 0xffff);
      iVar1 = iVar1 + 1;
      uVar4 = uVar4 + 0x40;
      puVar6 = puVar6 + 1;
    } while (iVar1 < 6);
  }
  return;
}

/* 80171484 FUN_80171484 - 680 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_80171484(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  uint uVar4;
  undefined4 *puVar5;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,0);
  uVar4 = 0;
  puVar5 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar3 + 0xc) & 1 << (uVar4 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar5[0x23] + 0x24) + 8;
      FUN_801c368c(0xc020000000000000,
                   (double)(float)((double)CONCAT44(0x43300000,
                                                    (uVar4 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,0xffffffff);
      if (*(uint *)(iVar3 + 4) == uVar4) {
        FUN_801c3618(iVar1,10,uVar4 + 1 & 0xffff);
      }
      else {
        FUN_801c3618(iVar1,0xf,uVar4 + 2 & 0xffff);
      }
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)uVar4 < 4);
  iVar1 = *(int *)(iVar3 + 0x44);
  if (iVar1 == 1) {
    unaff_r29 = 0x27;
    unaff_r28 = 5;
    unaff_r27 = 4;
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      unaff_r29 = 0x23;
      unaff_r28 = 4;
      unaff_r27 = 3;
    }
  }
  else if (iVar1 < 3) {
    unaff_r29 = 0x2c;
    unaff_r28 = 6;
    unaff_r27 = 5;
  }
  uVar4 = 0x3d;
  for (iVar1 = 0; iVar1 < unaff_r28; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 8;
    if (unaff_r27 == iVar1) {
      FUN_801c368c(0x4074800000000000,0x4077d00000000000,iVar2,6,4);
      FUN_801c3618(iVar2,0xf,6);
    }
    else {
      FUN_801c368c(0x4074800000000000,
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),iVar2,6,4);
      FUN_801c3618(iVar2,0xf,iVar1 + 1U & 0xffff);
    }
    uVar4 = uVar4 + 0x40;
  }
  if ((((&DAT_8030bb1c)[*(int *)(iVar3 + 0x24)] == '\0') && (iVar1 = FUN_80193f78(), iVar1 != 0)) &&
     (*(int *)(iVar3 + 0x44) == 0)) {
    iVar1 = *(int *)(DAT_80307060 + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,0x4073d00000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,5);
  }
  return;
}

/* 8017172c FUN_8017172c - 676 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_8017172c(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  double dVar7;

  iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar2);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar2);
  puVar6 = &DAT_80306f88;
  iVar2 = 0;
  puVar4 = &DAT_80306f88;
  do {
    iVar3 = *(int *)(puVar4[0x23] + 0x24) + 8;
    dVar7 = (double)(float)((double)CONCAT44(0x43300000,(iVar2 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_80199bb8(0xc075c00000000000,dVar7,iVar3);
    FUN_80199bac(0xc075c00000000000,dVar7,iVar3);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 4);
  puVar4 = &DAT_80306f88;
  iVar2 = 0;
  uVar5 = 0x3d;
  do {
    iVar3 = *(int *)(puVar4[0x27] + 0x24) + 8;
    if (iVar2 == 3) {
      fVar1 = 381.0;
    }
    else {
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    }
    FUN_80199bb8(0x4084e00000000000,(double)fVar1,iVar3);
    FUN_80199bac(0x4084e00000000000,(double)fVar1,iVar3);
    iVar2 = iVar2 + 1;
    uVar5 = uVar5 + 0x40;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 4);
  puVar4 = &DAT_80306f88;
  iVar2 = 0;
  uVar5 = 0x3d;
  do {
    iVar3 = *(int *)(puVar4[0x2b] + 0x24) + 8;
    if (iVar2 == 4) {
      fVar1 = 381.0;
    }
    else {
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    }
    FUN_80199bb8(0x4084e00000000000,(double)fVar1,iVar3);
    FUN_80199bac(0x4084e00000000000,(double)fVar1,iVar3);
    iVar2 = iVar2 + 1;
    uVar5 = uVar5 + 0x40;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 5);
  iVar2 = 0;
  uVar5 = 0x3d;
  do {
    iVar3 = *(int *)(puVar6[0x30] + 0x24) + 8;
    dVar7 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar7,iVar3);
    FUN_80199bac(0x4084e00000000000,dVar7,iVar3);
    iVar2 = iVar2 + 1;
    uVar5 = uVar5 + 0x40;
    puVar6 = puVar6 + 1;
  } while (iVar2 < 6);
  iVar2 = FUN_80193f78();
  if (iVar2 != 0) {
    iVar2 = *(int *)(DAT_80307060 + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4073d00000000000,iVar2);
    FUN_80199bac(0x4084e00000000000,0x4073d00000000000,iVar2);
  }
  return;
}

/* 801719d0 FUN_801719d0 - 404 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_801719d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  FUN_80195658();
  puVar2 = &DAT_80306f88;
  **(undefined4 **)((&DAT_80306f98)[DAT_803076b4] + 0x24) = 1;
  for (iVar3 = 0; iVar3 < DAT_80306f94; iVar3 = iVar3 + 1) {
    piVar1 = puVar2 + 4;
    puVar2 = puVar2 + 1;
    **(undefined4 **)(*piVar1 + 0x24) = 1;
  }
  **(undefined4 **)(DAT_80307014 + 0x24) = 1;
  **(undefined4 **)(DAT_80307018 + 0x24) = 1;
  **(undefined4 **)(DAT_8030701c + 0x24) = 1;
  **(undefined4 **)(DAT_80307020 + 0x24) = 1;
  **(undefined4 **)(DAT_80307024 + 0x24) = 1;
  **(undefined4 **)(DAT_80307028 + 0x24) = 1;
  **(undefined4 **)(DAT_8030702c + 0x24) = 1;
  **(undefined4 **)(DAT_80307030 + 0x24) = 1;
  **(undefined4 **)(DAT_80307034 + 0x24) = 1;
  **(undefined4 **)(DAT_80307038 + 0x24) = 1;
  **(undefined4 **)(DAT_8030703c + 0x24) = 1;
  **(undefined4 **)(DAT_80307040 + 0x24) = 1;
  **(undefined4 **)(DAT_80307044 + 0x24) = 1;
  **(undefined4 **)(DAT_80307048 + 0x24) = 1;
  **(undefined4 **)(DAT_8030704c + 0x24) = 1;
  **(undefined4 **)(DAT_80307050 + 0x24) = 1;
  **(undefined4 **)(DAT_80307054 + 0x24) = 1;
  **(undefined4 **)(DAT_80307058 + 0x24) = 1;
  **(undefined4 **)(DAT_8030705c + 0x24) = 1;
  iVar3 = FUN_80193f78();
  if (iVar3 != 0) {
    **(undefined4 **)(DAT_80307060 + 0x24) = 1;
  }
  return;
}

/* 80171b64 FUN_80171b64 - 284 bytes, called from 2 places: FUN_8016f6a4, FUN_801705b8
 *   Uses: offset_table_get.
 */
void FUN_80171b64(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;

  iVar1 = DAT_80307034;
  cVar3 = (char)param_1;
  if (cVar3 == '\x03') {
    uVar2 = offset_table_get(DAT_803470f0,0x2e);
    goto LAB_80171c4c;
  }
  if (cVar3 < '\x03') {
    if (cVar3 == '\x01') {
      uVar2 = offset_table_get(DAT_803470f0,0x2c);
      goto LAB_80171c4c;
    }
    if ('\0' < cVar3) {
      uVar2 = offset_table_get(DAT_803470f0,0x2d);
      goto LAB_80171c4c;
    }
    if (-1 < cVar3) {
      uVar2 = offset_table_get(DAT_803470f0,0x2b);
      goto LAB_80171c4c;
    }
  }
  else {
    if (cVar3 == '\x05') {
      uVar2 = offset_table_get(DAT_803470f0,0x30);
      goto LAB_80171c4c;
    }
    if (cVar3 < '\x05') {
      uVar2 = offset_table_get(DAT_803470f0,0x2f);
      goto LAB_80171c4c;
    }
  }
  uVar2 = offset_table_get(DAT_803470f0,0x2b);
LAB_80171c4c:
  FUN_8019520c(param_1,uVar2);
  *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x24) + 0x94) + 4) = uVar2;
  return;
}

/* 80171c80 FUN_80171c80 - 1132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
undefined4 FUN_80171c80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_28 [24];

  switch(DAT_803072b4) {
  case 0:
    FUN_80195658();
    **(undefined4 **)(DAT_80307004 + 0x24) = 1;
    *(undefined4 *)(*(int *)(DAT_80307004 + 0x24) + 0x74) = 0xc5f9b000;
    **(undefined4 **)(DAT_80306fa8 + 0x24) = 1;
    **(undefined4 **)(DAT_80307170 + 0x24) = 1;
    **(undefined4 **)(DAT_80307174 + 0x24) = 1;
    **(undefined4 **)(DAT_803071a4 + 0x24) = 1;
    **(undefined4 **)(DAT_803071ac + 0x24) = 1;
    **(undefined4 **)(DAT_803071a8 + 0x24) = 1;
    **(undefined4 **)(DAT_803071b0 + 0x24) = 1;
    **(undefined4 **)(DAT_80307118 + 0x24) = 1;
    FUN_801954d0(0);
    FUN_80173104();
    FUN_80172e8c();
    FUN_801729d0();
    DAT_803072b4 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072b4 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072b4 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_801720ec();
    iVar2 = *(int *)(DAT_803071ac + 0x24);
    iVar3 = offset_table_get(DAT_803470f0,0x45);
    *(float *)(iVar3 + 0x14) = *(float *)(iVar2 + 0xc) + 24.0;
    *(float *)(iVar3 + 0x18) = *(float *)(iVar2 + 0x10) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar3,0);
    iVar3 = offset_table_get(DAT_803470f0,0x46);
    *(float *)(iVar3 + 0x14) = *(float *)(iVar2 + 0xc) + 272.0;
    *(float *)(iVar3 + 0x18) = *(float *)(iVar2 + 0x10) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar3,0);
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_803072b4 = 0x18;
        }
      }
      else if (iVar1 < 2) {
        DAT_803072b4 = 0xc;
      }
    }
    break;
  case 0xc:
    iVar3 = *(int *)(DAT_803071ac + 0x24);
    iVar1 = offset_table_get(DAT_803470f0,0x45);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar3 + 0xc) + 24.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar3 + 0x10) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
    iVar1 = offset_table_get(DAT_803470f0,0x46);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar3 + 0xc) + 272.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar3 + 0x10) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
    iVar3 = **(int **)(DAT_8034710c + 0x24);
    FUN_80194b84(acStack_28);
    iVar1 = *(int *)(iVar3 + 0x44) * 2;
    if (acStack_28[iVar1] != -1) {
      if (acStack_28[iVar1] == '\0') {
        if (acStack_28[iVar1 + 1] == '\x01') {
          FUN_801e4a54();
          FUN_801e49f8(*(int *)(iVar3 + 0x44) * 2 + 1);
        }
      }
      else if (acStack_28[iVar1 + 1] == '\0') {
        FUN_801e49f8();
        FUN_801e4a54(*(int *)(iVar3 + 0x44) * 2 + 1);
      }
    }
    FUN_80194f3c();
    FUN_80172b54();
    DAT_803072b4 = 3;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307284 = 0;
      DAT_80347110 = 2;
      FUN_801959d4(2);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072b0 = 0;
      DAT_80347110 = 0xd;
      FUN_801959d4(0xd);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072b0 = 0;
        DAT_80347110 = 0xd;
        FUN_801959d4(0xd);
      }
    }
    break;
  case 0x18:
    FUN_80172c60();
    DAT_803072b4 = 0x13;
  }
  return 0;
}

/* 801720ec FUN_801720ec - 696 bytes, called from 1 place: FUN_80171c80 */
undefined4 FUN_801720ec(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  FUN_80194c38((int)(char)*(undefined4 *)
                           (*(int *)(*(int *)((&DAT_803071ac)[(char)*(undefined4 *)(iVar3 + 4)] +
                                             0x24) + 0xbc) + 0x10));
  FUN_801954d0();
  if (*(int *)(iVar3 + 0x6c) == 6) {
    FUN_801723a4();
    return 0;
  }
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,1);
        if (iVar1 != 0) {
          FUN_801929b8(5);
          return 0xffffffff;
        }
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,0x10);
          if (iVar1 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x44);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0x4c),1,*(undefined4 *)(iVar3 + 0x44),0,0x18)
          ;
          *(undefined4 *)(iVar3 + 0x44) = uVar2;
        }
        else {
          *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x44);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0x4c),0xffffffff,
                               *(undefined4 *)(iVar3 + 0x44),0,0x18);
          *(undefined4 *)(iVar3 + 0x44) = uVar2;
        }
        *(undefined4 *)(iVar3 + 0x6c) = 6;
        return 0;
      }
      iVar3 = FUN_801e4bbc((int)(char)*(undefined4 *)
                                       (*(int *)(*(int *)((&DAT_803071ac)[*(int *)(iVar3 + 4)] +
                                                         0x24) + 0xbc) + 0x10));
      if (iVar3 == 0) {
        FUN_801929b8(2);
        return 1;
      }
      return 0;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),0xffffffff,*(undefined4 *)(iVar3 + 4),0,0x18);
    *(undefined4 *)(iVar3 + 4) = uVar2;
    if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
      return 0;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),1,*(undefined4 *)(iVar3 + 4),0,0x18);
    *(undefined4 *)(iVar3 + 4) = uVar2;
    if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
      return 0;
    }
  }
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 4) + 0x83] + 0x24) + 8,0x15,0);
  FUN_801929b8(4);
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 4) + 0x85] + 0x24) + 8,0x15,0);
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 8) + 0x83] + 0x24) + 8,0x14,0);
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 8) + 0x85] + 0x24) + 8,0x14,0);
  return 0;
}

/* 801723a4 FUN_801723a4 - 784 bytes, called from 1 place: FUN_801720ec */
void FUN_801723a4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar3 + 0x70);
  if (iVar1 == 2) {
    FUN_801726b4((int)(char)*(undefined4 *)(iVar3 + 0x44),0);
    *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_801726b4((int)(char)*(undefined4 *)(iVar3 + 0x44),1);
      *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
    }
    else if (-1 < iVar1) {
      iVar1 = FUN_80195960();
      if (iVar1 == 0) {
        iVar4 = **(int **)(DAT_8034710c + 0x24);
        iVar5 = *(int *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
        iVar1 = *(int *)(*(int *)(DAT_803071ac + 0x24) + 0xbc);
        uVar2 = FUN_80194a8c(*(undefined4 *)(iVar4 + 0x44));
        *(undefined4 *)(iVar1 + 0x10) = uVar2;
        iVar1 = *(int *)(*(int *)(DAT_803071a4 + 0x24) + 0xbc);
        uVar2 = FUN_80194a8c(*(undefined4 *)(iVar4 + 0x44));
        *(undefined4 *)(iVar1 + 8) = uVar2;
        iVar1 = *(int *)(*(int *)(DAT_803071b0 + 0x24) + 0xbc);
        uVar2 = FUN_80194a18(*(undefined4 *)(iVar4 + 0x44));
        *(undefined4 *)(iVar1 + 0x10) = uVar2;
        iVar1 = *(int *)(*(int *)(DAT_803071a8 + 0x24) + 0xbc);
        uVar2 = FUN_80194a18(*(undefined4 *)(iVar4 + 0x44));
        *(undefined4 *)(iVar1 + 8) = uVar2;
        DAT_80307c54 = *(uint *)(iVar4 + 0x44);
        if ((*(uint *)(iVar5 + 0x5c) & 1 << (DAT_80307c54 & 0x3f)) == 0) {
          *(undefined4 *)(iVar4 + 0xc) = 1;
        }
        else {
          *(undefined4 *)(iVar4 + 0xc) = 3;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
      }
      else {
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
          FUN_80195900();
          iVar4 = **(int **)(DAT_8034710c + 0x24);
          iVar5 = *(int *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
          iVar1 = *(int *)(*(int *)(DAT_803071ac + 0x24) + 0xbc);
          uVar2 = FUN_80194a8c(*(undefined4 *)(iVar4 + 0x44));
          *(undefined4 *)(iVar1 + 0x10) = uVar2;
          iVar1 = *(int *)(*(int *)(DAT_803071a4 + 0x24) + 0xbc);
          uVar2 = FUN_80194a8c(*(undefined4 *)(iVar4 + 0x44));
          *(undefined4 *)(iVar1 + 8) = uVar2;
          iVar1 = *(int *)(*(int *)(DAT_803071b0 + 0x24) + 0xbc);
          uVar2 = FUN_80194a18(*(undefined4 *)(iVar4 + 0x44));
          *(undefined4 *)(iVar1 + 0x10) = uVar2;
          iVar1 = *(int *)(*(int *)(DAT_803071a8 + 0x24) + 0xbc);
          uVar2 = FUN_80194a18(*(undefined4 *)(iVar4 + 0x44));
          *(undefined4 *)(iVar1 + 8) = uVar2;
          DAT_80307c54 = *(uint *)(iVar4 + 0x44);
          if ((*(uint *)(iVar5 + 0x5c) & 1 << (DAT_80307c54 & 0x3f)) == 0) {
            *(undefined4 *)(iVar4 + 0xc) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0xc) = 3;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
          *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
        }
      }
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(iVar3 + 0x70) = 0;
    *(undefined4 *)(iVar3 + 0x6c) = 2;
  }
  else if (iVar1 < 4) {
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
        FUN_80195900();
        *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
      }
    }
  }
  return;
}

/* 801726b4 FUN_801726b4 - 796 bytes, called from 2 places: FUN_801723a4 */
void FUN_801726b4(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r30;
  undefined8 unaff_f23;
  undefined8 unaff_f24;
  undefined8 unaff_f25;
  undefined8 unaff_f26;
  undefined8 unaff_f27;
  undefined8 unaff_f28;
  undefined8 unaff_f29;
  undefined8 unaff_f30;
  undefined8 unaff_f31;

  iVar2 = *(int *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
  if (param_2 == '\x01') {
    unaff_f26 = 0x4084e00000000000;
    unaff_r30 = 5;
    unaff_f30 = 0x404e800000000000;
    unaff_f29 = 0x405dc00000000000;
    unaff_f27 = 0x4066e00000000000;
    unaff_f25 = 0x406e200000000000;
    unaff_f24 = 0x4083c00000000000;
    unaff_f23 = 0x407e000000000000;
    unaff_f28 = unaff_f26;
    unaff_f31 = unaff_f26;
  }
  else if ((param_2 < '\x01') && (-1 < param_2)) {
    FUN_801c382c(*(int *)(DAT_803071ac + 0x24) + 8);
    FUN_801c382c(*(int *)(DAT_803071a4 + 0x24) + 8);
    FUN_801c382c(*(int *)(DAT_803071b0 + 0x24) + 8);
    FUN_801c382c(*(int *)(DAT_803071a8 + 0x24) + 8);
    unaff_f26 = 0x4074800000000000;
    unaff_r30 = 4;
    unaff_f30 = 0x404e800000000000;
    unaff_f29 = 0x405dc00000000000;
    unaff_f27 = 0x4066e00000000000;
    unaff_f25 = 0x406e200000000000;
    unaff_f24 = 0x4038000000000000;
    unaff_f23 = 0x4078000000000000;
    unaff_f28 = unaff_f26;
    unaff_f31 = unaff_f26;
  }
  iVar1 = *(int *)(DAT_803071ac + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c(unaff_f31,unaff_f30,iVar1,6,unaff_r30);
  FUN_801c3618(iVar1,10,1);
  iVar1 = *(int *)(DAT_803071a4 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c(unaff_f31,unaff_f29,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,1);
  if ((*(uint *)(iVar2 + 0x5c) & 1 << (DAT_80307c54 & 0x3f)) != 0) {
    iVar2 = *(int *)(DAT_803071b0 + 0x24) + 8;
    FUN_801c30e0(iVar2);
    FUN_801c368c(unaff_f28,unaff_f27,iVar2,6,unaff_r30);
    FUN_801c3618(iVar2,0xf,2);
    iVar2 = *(int *)(DAT_803071a8 + 0x24) + 8;
    FUN_801c30e0(iVar2);
    FUN_801c368c(unaff_f26,unaff_f25,iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,2);
  }
  iVar2 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c30e0(iVar2);
  FUN_801c368c(unaff_f24,unaff_f23,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,1);
  return;
}

/* 801729d0 FUN_801729d0 - 388 bytes, called from 1 place: FUN_80171c80 */
void FUN_801729d0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  if ((*(uint *)(iVar2 + 0x5c) & 1 << (DAT_80307c54 & 0x3f)) == 0) {
    *(undefined4 *)(iVar4 + 0xc) = 1;
  }
  else {
    *(undefined4 *)(iVar4 + 0xc) = 3;
  }
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar2 + 0x58);
  *(uint *)(iVar4 + 0x44) = DAT_80307c54;
  FUN_80195a68(iVar4,1,0,0,0,1);
  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(*(int *)(DAT_803071ac + 0x24) + 0xbc);
  uVar1 = FUN_80194a8c(*(undefined4 *)(iVar3 + 0x44));
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  iVar2 = *(int *)(*(int *)(DAT_803071a4 + 0x24) + 0xbc);
  uVar1 = FUN_80194a8c(*(undefined4 *)(iVar3 + 0x44));
  *(undefined4 *)(iVar2 + 8) = uVar1;
  iVar2 = *(int *)(*(int *)(DAT_803071b0 + 0x24) + 0xbc);
  uVar1 = FUN_80194a18(*(undefined4 *)(iVar3 + 0x44));
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  iVar2 = *(int *)(*(int *)(DAT_803071a8 + 0x24) + 0xbc);
  uVar1 = FUN_80194a18(*(undefined4 *)(iVar3 + 0x44));
  *(undefined4 *)(iVar2 + 8) = uVar1;
  FUN_80194c38((int)(char)*(undefined4 *)
                           (*(int *)(*(int *)((&DAT_803071ac)[(char)*(undefined4 *)(iVar4 + 4)] +
                                             0x24) + 0xbc) + 0x10));
  FUN_801954d0();
  return;
}

/* 80172b54 FUN_80172b54 - 268 bytes, called from 1 place: FUN_80171c80 */
void FUN_80172b54(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_78 [100];

  iVar3 = 0;
  uVar2 = *(undefined4 *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
  do {
    iVar5 = 0;
    do {
      FUN_80194c68(auStack_78,iVar3,iVar5,0xffffffff);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb);
  iVar3 = 0;
  iVar5 = 0;
  do {
    iVar4 = 0;
    iVar6 = iVar5;
    do {
      iVar1 = FUN_801e4bf4((int)(char)iVar6);
      if (iVar1 == 0) {
        FUN_80194c68(auStack_78,iVar3,iVar4,0xffffffff);
      }
      else {
        iVar1 = FUN_801e4bbc((int)(char)iVar6);
        if (iVar1 == 0) {
          FUN_80194c68(auStack_78,iVar3,1,iVar6);
        }
        else {
          FUN_80194c68(auStack_78,iVar3,0,iVar6);
        }
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar4 < 2);
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 2;
  } while (iVar3 < 0xb);
  FUN_801869b8(uVar2,auStack_78);
  return;
}

/* 80172c60 FUN_80172c60 - 556 bytes, called from 1 place: FUN_80171c80 */
void FUN_80172c60(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307170 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4067a00000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307174 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x406fa00000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,2);
  iVar1 = *(int *)(DAT_803071ac + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4084e00000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_803071a4 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4084e00000000000,0x405dc00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_803071b0 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4084e00000000000,0x4066e00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_803071a8 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4084e00000000000,0x406e200000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  return;
}

/* 80172e8c FUN_80172e8c - 632 bytes, called from 1 place: FUN_80171c80 */
void FUN_80172e8c(void)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,4);
  FUN_801c3618(iVar1,10,0);
  iVar1 = *(int *)(DAT_80307170 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0xc020000000000000,0x4067a00000000000,iVar1,6,4);
  FUN_801c3618(iVar1,10,1);
  iVar1 = *(int *)(DAT_80307174 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0xc020000000000000,0x406fa00000000000,iVar1,6,4);
  FUN_801c3618(iVar1,10,2);
  iVar1 = *(int *)(DAT_803071ac + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4074800000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,0);
  iVar1 = *(int *)(DAT_803071a4 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4074800000000000,0x405dc00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,0);
  if ((*(uint *)(iVar2 + 0x5c) & 1 << (DAT_80307c54 & 0x3f)) != 0) {
    iVar1 = *(int *)(DAT_803071b0 + 0x24) + 8;
    FUN_801c382c(iVar1);
    FUN_801c368c(0x4074800000000000,0x4066e00000000000,iVar1,6,0xffffffff);
    FUN_801c3618(iVar1,0xf,1);
    iVar1 = *(int *)(DAT_803071a8 + 0x24) + 8;
    FUN_801c382c(iVar1);
    FUN_801c368c(0x4074800000000000,0x406e200000000000,iVar1,6,0xffffffff);
    FUN_801c3618(iVar1,0xf,1);
  }
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c382c(iVar1);
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,1);
  return;
}

/* 80173104 FUN_80173104 - 452 bytes, called from 1 place: FUN_80171c80 */
void FUN_80173104(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x405f400000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x405f400000000000,iVar1);
  iVar1 = *(int *)(DAT_80307170 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x4067a00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x4067a00000000000,iVar1);
  iVar1 = *(int *)(DAT_80307174 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x406fa00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x406fa00000000000,iVar1);
  iVar1 = *(int *)(DAT_803071ac + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x404e800000000000,iVar1);
  iVar1 = *(int *)(DAT_803071a4 + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x405dc00000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x405dc00000000000,iVar1);
  iVar1 = *(int *)(DAT_803071b0 + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x4066e00000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x4066e00000000000,iVar1);
  iVar1 = *(int *)(DAT_803071a8 + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x406e200000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x406e200000000000,iVar1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 801732c8 FUN_801732c8 - 960 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_801732c8(void)

{
  int iVar1;

  switch(DAT_803072b0) {
  case 0:
    FUN_80195658();
    **(undefined4 **)(DAT_80307004 + 0x24) = 1;
    *(undefined4 *)(*(int *)(DAT_80307004 + 0x24) + 0x74) = 0xc5f9b000;
    **(undefined4 **)(DAT_803071a0 + 0x24) = 1;
    **(undefined4 **)(DAT_80307130 + 0x24) = 0;
    iVar1 = *(int *)(DAT_803071a0 + 0x24) + 8;
    FUN_80199bb8(0xc07f000000000000,0x405f000000000000,iVar1);
    FUN_80199bac(0xc07f000000000000,0x405f000000000000,iVar1);
    iVar1 = *(int *)(DAT_80307130 + 0x24) + 8;
    FUN_80199bb8(0,0x405f000000000000,iVar1);
    FUN_80199bac(0,0x405f000000000000,iVar1);
    iVar1 = *(int *)(DAT_803071a0 + 0x24) + 8;
    FUN_801c368c(0,0x405f000000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,0);
    FUN_8017379c();
    DAT_803072b0 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072b0 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072b0 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_80173688();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_803072b0 = 0x18;
          **(undefined4 **)(DAT_80307130 + 0x24) = 0;
        }
      }
      else if (iVar1 < 2) {
        DAT_803072b0 = 0xc;
        **(undefined4 **)(DAT_80307130 + 0x24) = 0;
      }
    }
    break;
  case 0xc:
    iVar1 = *(int *)(DAT_803071a0 + 0x24) + 8;
    FUN_801c368c(0xc07f000000000000,0x405f000000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,0);
    DAT_803072b0 = 0x12;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072b4 = 0;
      DAT_80347110 = 0xe;
      FUN_801959d4(0xe);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072b4 = 0;
        DAT_80347110 = 0xe;
        FUN_801959d4(0xe);
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307284 = 0;
      DAT_80347110 = 2;
      FUN_801959d4(2);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
      }
    }
    break;
  case 0x18:
    iVar1 = *(int *)(DAT_80307004 + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,1);
    iVar1 = *(int *)(DAT_803071a0 + 0x24) + 8;
    FUN_801c368c(0xc07f000000000000,0x405f000000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,0);
    DAT_803072b0 = 0x13;
  }
  return 0;
}

/* 80173688 FUN_80173688 - 276 bytes, called from 1 place: FUN_801732c8 */
undefined4 FUN_80173688(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  **(undefined4 **)(DAT_80307130 + 0x24) = 1;
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if (iVar1 != 0) {
        FUN_801929b8(2);
        return 1;
      }
      iVar1 = FUN_801c09f8(DAT_80347154,1);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_801929b8(5);
      return 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),0xffffffff,*(undefined4 *)(iVar3 + 4),0,0x18);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  else {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),1,*(undefined4 *)(iVar3 + 4),0,0x18);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  FUN_801929b8(0);
  return 0;
}

/* 8017379c FUN_8017379c - 540 bytes, called from 1 place: FUN_801732c8 */
void FUN_8017379c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_78 [96];

  iVar6 = 0;
  iVar5 = **(int **)(DAT_8034710c + 0x24);
  iVar4 = *(int *)(*(int *)(DAT_803071a0 + 0x24) + 0xbc);
  do {
    iVar8 = 0;
    do {
      FUN_80194c68(auStack_78,iVar6,iVar8,0xffffffff);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xb);
  iVar6 = 0;
  iVar8 = 0;
  do {
    iVar7 = 0;
    iVar9 = iVar8;
    do {
      iVar1 = FUN_801e4bf4((int)(char)iVar9);
      if (iVar1 == 0) {
        FUN_80194c68(auStack_78,iVar6,iVar7,0xffffffff);
      }
      else {
        iVar1 = FUN_801e4bbc((int)(char)iVar9);
        if (iVar1 == 0) {
          FUN_80194c68(auStack_78,iVar6,1,iVar9);
        }
        else {
          FUN_80194c68(auStack_78,iVar6,0,iVar9);
        }
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 1;
    } while (iVar7 < 2);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 2;
  } while (iVar6 < 0xb);
  FUN_801869b8(iVar4,auStack_78);
  uVar3 = 0;
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0x58);
  iVar4 = 4;
  do {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((uVar2 & 1 << (uVar3 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 1 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 1;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 2 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 2;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 3 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 3;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 4 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 4;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 5 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 5;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 6 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 6;
      break;
    }
    if ((uVar2 & 1 << (uVar3 + 7 & 0x3f)) != 0) {
      *(uint *)(iVar5 + 4) = uVar3 + 7;
      break;
    }
    uVar3 = uVar3 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)(iVar5 + 0x4c) = 0;
  FUN_80195a68(iVar5,1,0,0,0,1);
  return;
}

/* 801739b8 FUN_801739b8 - 1400 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
undefined4 FUN_801739b8(void)

{
  char cVar3;
  int iVar1;
  int iVar2;
  int iVar4;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined1 auStack_48 [52];

  switch(DAT_803072bc) {
  case 0:
    FUN_80195658();
    iVar2 = FUN_80194490();
    **(undefined4 **)((&DAT_80306f98)[iVar2] + 0x24) = 1;
    *(undefined4 *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) = 0xc5a55000;
    iVar2 = FUN_8019445c();
    **(undefined4 **)((&DAT_80306f98)[iVar2] + 0x24) = 1;
    **(undefined4 **)(DAT_80307134 + 0x24) = 0;
    FUN_80174444();
    iVar2 = FUN_8019445c();
    iVar2 = *(int *)((&DAT_80306f98)[iVar2] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x405ec00000000000,iVar2,6,4);
    FUN_801c3618(iVar2,0xf,0);
    FUN_8017439c();
    DAT_803072bc = 2;
    break;
  case 1:
    FUN_80195658();
    iVar2 = FUN_80194490();
    **(undefined4 **)((&DAT_80306f98)[iVar2] + 0x24) = 1;
    *(undefined4 *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) = 0xc5a55000;
    iVar2 = FUN_8019445c();
    **(undefined4 **)((&DAT_80306f98)[iVar2] + 0x24) = 1;
    **(undefined4 **)(DAT_80307134 + 0x24) = 0;
    FUN_80174444();
    iVar2 = FUN_8019445c();
    iVar2 = *(int *)((&DAT_80306f98)[iVar2] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x405ec00000000000,iVar2,6,4);
    FUN_801c3618(iVar2,0xf,0);
    iVar1 = **(int **)(DAT_8034710c + 0x24);
    iVar2 = FUN_801944c4();
    if (iVar2 == 1) {
      unaff_r29 = 0xff;
      unaff_r30 = 0x7ff;
    }
    else if ((iVar2 < 1) && (-1 < iVar2)) {
      unaff_r29 = 0x3f;
      unaff_r30 = 0xf;
    }
    *(undefined4 *)(iVar1 + 0xc) = unaff_r29;
    *(undefined4 *)(iVar1 + 0x4c) = unaff_r30;
    FUN_80195a68(iVar1,1,0,0,0,1);
    *(undefined4 *)(iVar1 + 0x6c) = 6;
    DAT_803072bc = 2;
    break;
  case 2:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_803072bc = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_803072bc = 3;
      }
    }
    break;
  case 3:
    iVar2 = FUN_80173f30();
    iVar1 = FUN_8019445c();
    iVar4 = *(int *)((&DAT_80306f98)[iVar1] + 0x24);
    iVar1 = offset_table_get(DAT_803470f0,0x44);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar4 + 0xc) + 18.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar4 + 0x10) + 89.0;
    FUN_800ff348(0xc0ad9c0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
    iVar1 = offset_table_get(DAT_803470f0,0x43);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar4 + 0xc) + 522.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar4 + 0x10) + 89.0;
    FUN_800ff348(0xc0ad9c0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (-2 < iVar2) {
          DAT_803072bc = 0x18;
        }
      }
      else if (iVar2 < 2) {
        DAT_803072bc = 0xc;
      }
    }
    break;
  case 0xc:
    iVar2 = FUN_8019445c();
    iVar2 = *(int *)((&DAT_80306f98)[iVar2] + 0x24) + 8;
    FUN_801c368c(0xc084400000000000,0x405ec00000000000,iVar2,6,5);
    FUN_801c3618(iVar2,0xf,0);
    **(undefined4 **)(DAT_80307134 + 0x24) = 0;
    FUN_80194548(auStack_48);
    cVar3 = FUN_8019438c();
    FUN_800c8fcc(auStack_48,(int)cVar3);
    DAT_803072bc = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      FUN_8019438c();
      iVar2 = FUN_800c8ec0();
      iVar1 = FUN_8019438c();
      if (iVar1 == iVar2) {
        DAT_803072c0 = 0;
        DAT_80347110 = 0x11;
        FUN_801959d4(0x11);
        return 0;
      }
    }
    iVar2 = FUN_801c09f8(DAT_80347154,2);
    if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
      FUN_80195900();
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_803072b8 = 1;
      DAT_80347110 = 0xf;
      FUN_801959d4(0xf);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_803072b8 = 1;
        DAT_80347110 = 0xf;
        FUN_801959d4(0xf);
      }
    }
    break;
  case 0x18:
    iVar2 = FUN_80194490();
    iVar2 = *(int *)((&DAT_80306f98)[iVar2] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,5);
    FUN_801c3618(iVar2,0xf,0);
    iVar2 = FUN_8019445c();
    iVar2 = *(int *)((&DAT_80306f98)[iVar2] + 0x24) + 8;
    FUN_801c368c(0xc084400000000000,0x405ec00000000000,iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,0);
    **(undefined4 **)(DAT_80307134 + 0x24) = 0;
    DAT_803072bc = 0x13;
  }
  return 0;
}

/* 80173f30 FUN_80173f30 - 1132 bytes, called from 1 place: FUN_801739b8 */
undefined4 FUN_80173f30(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  **(undefined4 **)(DAT_80307134 + 0x24) = 0;
  iVar1 = *(int *)(iVar4 + 0x6c);
  if (iVar1 != 5) {
    if (iVar1 < 5) {
      if (iVar1 == 3) {
        iVar1 = FUN_80195960();
        if (iVar1 == 0) {
          *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x44);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x4c),DAT_803470c0,
                               *(undefined4 *)(iVar4 + 0x44),0,0x10);
          *(undefined4 *)(iVar4 + 0x44) = uVar2;
          iVar1 = FUN_8019445c();
          iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
          FUN_801c368c(0xc020000000000000,0x405ec00000000000,iVar1,6,4);
          FUN_801c3618(iVar1,0xf,0);
          *(undefined4 *)(iVar4 + 0x6c) = 4;
        }
        else {
          iVar1 = FUN_801c09f8(DAT_80347154,7);
          if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,6), iVar1 != 0)) {
            FUN_80195900();
            *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x44);
            uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x4c),DAT_803470c0,
                                 *(undefined4 *)(iVar4 + 0x44),0,0x10);
            *(undefined4 *)(iVar4 + 0x44) = uVar2;
            iVar1 = FUN_8019445c();
            iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
            FUN_801c368c(0xc020000000000000,0x405ec00000000000,iVar1,6,4);
            FUN_801c3618(iVar1,0xf,0);
            *(undefined4 *)(iVar4 + 0x6c) = 4;
          }
        }
      }
      else if (2 < iVar1) {
        iVar1 = FUN_80195960();
        if (iVar1 == 0) {
          *(undefined4 *)(iVar4 + 0x6c) = 6;
        }
        else {
          iVar1 = FUN_801c09f8(DAT_80347154,7);
          if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,6), iVar1 != 0)) {
            FUN_80195900();
            *(undefined4 *)(iVar4 + 0x6c) = 6;
          }
        }
      }
    }
    else if (iVar1 < 7) {
      **(undefined4 **)(DAT_80307134 + 0x24) = 1;
      iVar1 = FUN_801c09f8(DAT_80347154,5);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,4);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,7);
          if (iVar1 != 0) {
            uVar3 = *(uint *)(iVar4 + 0x44);
            if (((uVar3 & 1) == 1) || (uVar3 == 10)) {
              DAT_803470c0 = 1;
              *(undefined4 *)(iVar4 + 0x6c) = 3;
              iVar1 = FUN_8019445c();
              iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
              FUN_801c368c(0xc084400000000000,0x405ec00000000000,iVar1,6,5);
              FUN_801c3618(iVar1,0xf,0);
              return 0;
            }
            *(uint *)(iVar4 + 0x48) = uVar3;
            uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x4c),1,*(undefined4 *)(iVar4 + 0x44),0,
                                 0x10);
            *(undefined4 *)(iVar4 + 0x44) = uVar2;
            if (*(int *)(iVar4 + 0x48) == *(int *)(iVar4 + 0x44)) {
              return 0;
            }
            FUN_801929b8(0);
            return 0;
          }
          iVar1 = FUN_801c09f8(DAT_80347154,6);
          if (iVar1 != 0) {
            if ((*(uint *)(iVar4 + 0x44) & 1) == 0) {
              DAT_803470c0 = 0xffffffff;
              *(undefined4 *)(iVar4 + 0x6c) = 3;
              iVar1 = FUN_8019445c();
              iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
              FUN_801c368c(0xc084400000000000,0x405ec00000000000,iVar1,6,5);
              FUN_801c3618(iVar1,0xf,0);
              return 0;
            }
            *(uint *)(iVar4 + 0x48) = *(uint *)(iVar4 + 0x44);
            uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x4c),0xffffffff,
                                 *(undefined4 *)(iVar4 + 0x44),0,0x10);
            *(undefined4 *)(iVar4 + 0x44) = uVar2;
            if (*(int *)(iVar4 + 0x48) == *(int *)(iVar4 + 0x44)) {
              return 0;
            }
            FUN_801929b8(0);
            return 0;
          }
          iVar1 = FUN_801c09f8(DAT_80347154,2);
          if (iVar1 == 0) {
            iVar1 = FUN_801c09f8(DAT_80347154,1);
            if (iVar1 == 0) {
              return 0;
            }
            return 0xffffffff;
          }
          uVar2 = FUN_801943f4();
          iVar1 = FUN_801946e8(*(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 4),uVar2);
          if (iVar1 == 0) {
            FUN_801929b8(3);
            return 0;
          }
          FUN_801929b8(2);
          return 1;
        }
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0xc),0xffffffff,*(undefined4 *)(iVar4 + 4),0,
                             0x10);
        *(undefined4 *)(iVar4 + 4) = uVar2;
      }
      else {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0xc),1,*(undefined4 *)(iVar4 + 4),0,0x10);
        *(undefined4 *)(iVar4 + 4) = uVar2;
      }
      FUN_801929b8(0);
    }
  }
  return 0;
}

/* 8017439c FUN_8017439c - 168 bytes, called from 1 place: FUN_801739b8 */
void FUN_8017439c(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r30;
  undefined4 unaff_r31;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_801944c4();
  if (iVar1 == 1) {
    unaff_r31 = 0xff;
    unaff_r30 = 0x7ff;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r31 = 0x3f;
    unaff_r30 = 0xf;
  }
  *(undefined4 *)(iVar2 + 0xc) = unaff_r31;
  *(undefined4 *)(iVar2 + 0x4c) = unaff_r30;
  FUN_80195a68(iVar2,1,0,0,0,1);
  *(undefined4 *)(iVar2 + 0x6c) = 6;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return;
}

/* 80174444 FUN_80174444 - 212 bytes, called from 2 places: FUN_801739b8 */
void FUN_80174444(void)

{
  int iVar1;

  iVar1 = FUN_80194490();
  iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
  iVar1 = FUN_8019445c();
  iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
  FUN_80199bb8(0xc084400000000000,0x405ec00000000000,iVar1);
  FUN_80199bac(0xc084400000000000,0x405ec00000000000,iVar1);
  iVar1 = *(int *)(DAT_80307134 + 0x24) + 8;
  FUN_80199bb8(0x4048000000000000,0x4060600000000000,iVar1);
  FUN_80199bac(0x4048000000000000,0x4060600000000000,iVar1);
  return;
}

/* 80174518 FUN_80174518 - 1280 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
undefined4 FUN_80174518(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  char unaff_r27;
  int iVar15;
  int unaff_r28;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;

  iVar16 = **(int **)(DAT_8034710c + 0x24);
  switch(DAT_8030729c) {
  case 0:
    uVar12 = 0;
    uVar6 = 0;
    *(int *)(iVar16 + 0x24) = DAT_803076b4;
    *(int *)(iVar16 + 0x28) = DAT_803076b4;
    *(undefined4 *)(iVar16 + 0x2c) = 0;
    iVar7 = (int)DAT_80306f94;
    if (0 < iVar7) {
      if ((8 < iVar7) && (uVar18 = iVar7 - 1U >> 3, 0 < iVar7 + -8)) {
        do {
          uVar8 = uVar6 + 2;
          uVar1 = uVar6 & 0x3f;
          uVar3 = uVar6 + 1;
          uVar11 = uVar6 + 4;
          uVar4 = uVar6 + 3;
          uVar10 = uVar6 + 5;
          uVar9 = uVar6 + 6;
          uVar5 = uVar6 + 7;
          uVar6 = uVar6 + 8;
          uVar12 = uVar12 | 1 << uVar1 | 1 << (uVar3 & 0x3f) | 1 << (uVar8 & 0x3f) |
                   1 << (uVar4 & 0x3f) | 1 << (uVar11 & 0x3f) | 1 << (uVar10 & 0x3f) |
                   1 << (uVar9 & 0x3f) | 1 << (uVar5 & 0x3f);
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      iVar15 = iVar7 - uVar6;
      if ((int)uVar6 < iVar7) {
        do {
          uVar18 = uVar6 & 0x3f;
          uVar6 = uVar6 + 1;
          uVar12 = uVar12 | 1 << uVar18;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
    }
    *(uint *)(iVar16 + 0x2c) = uVar12;
    FUN_80195a68(iVar16,1,0,0,1,0);
    FUN_801954d0(0);
    FUN_8017567c();
    FUN_80175520();
    FUN_801753d4();
    iVar15 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
    FUN_801957d8(iVar15);
    iVar7 = iVar15 * 0x5c;
    puVar17 = &DAT_80306f88;
    iVar14 = 0;
    do {
      uVar13 = *(undefined4 *)(*(int *)(puVar17[0x5e] + 0x24) + 0xbc);
      if (iVar14 == 1) {
        unaff_r28 = (int)*(short *)(&DAT_8030b806 + iVar7);
        unaff_r27 = '\x01';
      }
      else if (iVar14 < 1) {
        if (-1 < iVar14) {
          unaff_r28 = (int)(short)(&DAT_8030b804)[iVar15 * 0x2e];
          unaff_r27 = '\0';
        }
      }
      else if (iVar14 < 3) {
        unaff_r28 = (int)*(short *)(&DAT_8030b808 + iVar7);
        unaff_r27 = '\x02';
      }
      cVar2 = (char)iVar14;
      FUN_80195b38((int)unaff_r27,unaff_r28,(int)(char)(cVar2 + '\x01'));
      FUN_80186e20(0x3ff0000000000000,uVar13,(int)cVar2,(int)unaff_r27,(int)(char)(cVar2 + '\x01'));
      iVar14 = iVar14 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar14 < 3);
    iVar16 = *(int *)(iVar16 + 4);
    if (iVar16 == 1) {
      unaff_r28 = (int)*(short *)(&DAT_8030b806 + iVar7);
    }
    else if (iVar16 < 1) {
      if (-1 < iVar16) {
        unaff_r28 = (int)(short)(&DAT_8030b804)[iVar15 * 0x2e];
      }
    }
    else if (iVar16 < 3) {
      unaff_r28 = (int)*(short *)(&DAT_8030b808 + iVar7);
    }
    if (unaff_r28 == -1) {
      FUN_801954d0(0);
    }
    else {
      FUN_801f48ac((int)(short)unaff_r28);
      FUN_801954d0();
    }
    DAT_8030729c = 2;
    break;
  case 2:
    iVar16 = FUN_80195960();
    if (iVar16 == 0) {
      DAT_8030729c = 3;
    }
    else {
      iVar16 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar16 != 0) || (iVar16 = FUN_801c09f8(DAT_80347154,1), iVar16 != 0)) {
        FUN_80195900();
        DAT_8030729c = 3;
      }
    }
    break;
  case 3:
    iVar16 = FUN_80174a18();
    if ('\x01' < DAT_80306f94) {
      iVar15 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24);
      iVar7 = offset_table_get(DAT_803470f0,0x45);
      *(float *)(iVar7 + 0x14) = *(float *)(iVar15 + 0x2c) + 24.0;
      *(float *)(iVar7 + 0x18) = *(float *)(iVar15 + 0x30) + -16.0;
      FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar7,0);
      iVar7 = offset_table_get(DAT_803470f0,0x46);
      *(float *)(iVar7 + 0x14) = *(float *)(iVar15 + 0x2c) + 272.0;
      *(float *)(iVar7 + 0x18) = *(float *)(iVar15 + 0x30) + -16.0;
      FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar7,0);
    }
    if (iVar16 != 0) {
      if (iVar16 < 0) {
        if (-2 < iVar16) {
          DAT_8030729c = 0x18;
        }
      }
      else if (iVar16 < 2) {
        DAT_8030729c = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_801752f4();
    DAT_8030729c = 0x12;
    break;
  case 0x12:
    iVar16 = FUN_80195960();
    if (iVar16 == 0) {
      DAT_803072a0 = 0;
      DAT_80347110 = 9;
      FUN_801959d4(9);
    }
    else {
      iVar16 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar16 != 0) || (iVar16 = FUN_801c09f8(DAT_80347154,1), iVar16 != 0)) {
        FUN_80195900();
        DAT_803072a0 = 0;
        DAT_80347110 = 9;
        FUN_801959d4(9);
      }
    }
    break;
  case 0x13:
    iVar16 = FUN_80195960();
    if (iVar16 == 0) {
      DAT_80307288 = 0;
      DAT_80347110 = 3;
      FUN_801959d4(3);
    }
    else {
      iVar16 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar16 != 0) || (iVar16 = FUN_801c09f8(DAT_80347154,1), iVar16 != 0)) {
        FUN_80195900();
        DAT_80307288 = 0;
        DAT_80347110 = 3;
        FUN_801959d4(3);
      }
    }
    break;
  case 0x18:
    FUN_8017519c();
    DAT_8030729c = 0x13;
  }
  return 0;
}

/* 80174a18 FUN_80174a18 - 664 bytes, called from 1 place: FUN_80174518 */
undefined4 FUN_80174a18(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r29;
  int iVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar3 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  FUN_801957d8(iVar3);
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 == 1) {
    unaff_r29 = (int)*(short *)(&DAT_8030b806 + iVar3 * 0x5c);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      unaff_r29 = (int)(short)(&DAT_8030b804)[iVar3 * 0x2e];
    }
  }
  else if (iVar1 < 3) {
    unaff_r29 = (int)*(short *)(&DAT_8030b808 + iVar3 * 0x5c);
  }
  if (unaff_r29 == -1) {
    FUN_801954d0(0);
  }
  else {
    FUN_801f48ac((int)(short)unaff_r29);
    FUN_801954d0();
  }
  if (*(int *)(iVar4 + 0x6c) == 6) {
    FUN_80174cb0();
  }
  else {
    iVar1 = FUN_801c09f8(DAT_80347154,5);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,4);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,2);
        if (iVar1 != 0) {
          FUN_801929b8(2);
          return 1;
        }
        iVar1 = FUN_801c09f8(DAT_80347154,1);
        if (iVar1 != 0) {
          FUN_801929b8(5);
          return 0xffffffff;
        }
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,0x10);
          if (iVar1 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x24);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x2c),1,*(undefined4 *)(iVar4 + 0x24),0,7);
          *(undefined4 *)(iVar4 + 0x24) = uVar2;
        }
        else {
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x24);
          uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x2c),0xffffffff,
                               *(undefined4 *)(iVar4 + 0x24),0,7);
          *(undefined4 *)(iVar4 + 0x24) = uVar2;
        }
        *(undefined4 *)(iVar4 + 0x6c) = 6;
        return 0;
      }
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      if (*(int *)(iVar4 + 4) < 0) {
        *(undefined4 *)(iVar4 + 4) = 2;
      }
    }
    else {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      if (2 < *(int *)(iVar4 + 4)) {
        *(undefined4 *)(iVar4 + 4) = 0;
      }
    }
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar4 + 4) + 0x5a] + 0x24) + 8,0x15,0);
    FUN_801929b8(4);
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar4 + 8) + 0x5a] + 0x24) + 8,0x14,0);
  }
  return 0;
}

/* 80174cb0 FUN_80174cb0 - 360 bytes, called from 1 place: FUN_80174a18 */
void FUN_80174cb0(void)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar2 + 0x70);
  if (iVar1 == 2) {
    FUN_80174f40((int)(char)*(undefined4 *)(iVar2 + 0x44),0);
    *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_80174f40((int)(char)*(undefined4 *)(iVar2 + 0x44),1);
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else if (-1 < iVar1) {
      iVar1 = FUN_80195960();
      if (iVar1 == 0) {
        FUN_80174e18();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
      else {
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
          FUN_80195900();
          FUN_80174e18();
          *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
        }
      }
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
  }
  else if (iVar1 < 4) {
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
        FUN_80195900();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
    }
  }
  return;
}

/* 80174e18 FUN_80174e18 - 296 bytes, called from 2 places: FUN_80174cb0 */
void FUN_80174e18(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char unaff_r30;
  int unaff_r31;

  DAT_803076b4 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24);
  cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
  iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_801c3858(iVar2);
  iVar2 = cVar1 * 0x5c;
  iVar3 = 0;
  do {
    if (iVar3 == 1) {
      unaff_r31 = (int)*(short *)(&DAT_8030b806 + iVar2);
      unaff_r30 = '\x01';
    }
    else if (iVar3 < 1) {
      if (-1 < iVar3) {
        unaff_r31 = (int)(short)(&DAT_8030b804)[cVar1 * 0x2e];
        unaff_r30 = '\0';
      }
    }
    else if (iVar3 < 3) {
      unaff_r31 = (int)*(short *)(&DAT_8030b808 + iVar2);
      unaff_r30 = '\x02';
    }
    FUN_80195b38((int)unaff_r30,unaff_r31,(int)(char)((char)iVar3 + '\x01'));
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return;
}

/* 80174f40 FUN_80174f40 - 604 bytes, called from 2 places: FUN_80174cb0 */
void FUN_80174f40(undefined4 param_1,char param_2)

{
  int unaff_r26;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 unaff_r31;
  undefined8 unaff_f26;
  undefined8 unaff_f27;
  undefined8 unaff_f28;
  undefined8 unaff_f29;
  double unaff_f30;
  undefined8 unaff_f31;

  if (param_2 == '\x01') {
    unaff_f31 = 0xc075c00000000000;
    unaff_f30 = 61.0;
    unaff_f29 = 0x4083c00000000000;
    unaff_r31 = 5;
    unaff_f28 = 0x407e000000000000;
    unaff_f27 = 0x4084e00000000000;
    unaff_f26 = 0x4068400000000000;
    unaff_r26 = *(int *)((&DAT_80306f98)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x28)] + 0x24) +
                8;
  }
  else if ((param_2 < '\x01') && (-1 < param_2)) {
    unaff_f31 = 0xc020000000000000;
    unaff_f30 = 61.0;
    unaff_f29 = 0x4038000000000000;
    unaff_r31 = 4;
    unaff_f28 = 0x4078000000000000;
    unaff_f27 = 0x4074800000000000;
    unaff_f26 = 0x4068400000000000;
    unaff_r26 = *(int *)((&DAT_80306f98)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24)] + 0x24) +
                8;
  }
  FUN_801c30e0(unaff_r26);
  FUN_801c368c(unaff_f31,unaff_f30,unaff_r26,6,0xffffffff);
  FUN_801c3618(unaff_r26,0xf,0);
  iVar1 = *(int *)(DAT_80307138 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c(unaff_f31,unaff_f26,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  puVar4 = &DAT_80306f88;
  uVar2 = 0;
  uVar3 = 0;
  do {
    iVar1 = *(int *)(puVar4[0x5e] + 0x24) + 8;
    FUN_801c30e0(iVar1);
    FUN_801c368c(unaff_f27,
                 (double)(float)(unaff_f30 +
                                (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                               4503601774854144.0)),iVar1,6,unaff_r31);
    FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 + 0x58;
    puVar4 = puVar4 + 1;
  } while ((int)uVar2 < 3);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c(unaff_f29,unaff_f28,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017519c FUN_8017519c - 344 bytes, called from 1 place: FUN_80174518 */
void FUN_8017519c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = *(int *)(DAT_80307020 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307138 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4068400000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  puVar4 = &DAT_80306f88;
  uVar2 = 0;
  uVar3 = 0x3d;
  do {
    iVar1 = *(int *)(puVar4[0x5e] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                4503601774854144.0),iVar1,6,5);
    FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 + 0x58;
    puVar4 = puVar4 + 1;
  } while ((int)uVar2 < 3);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 801752f4 FUN_801752f4 - 224 bytes, called from 1 place: FUN_80174518 */
void FUN_801752f4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;

  puVar4 = &DAT_80306f88;
  uVar2 = 0;
  uVar3 = 0x3d;
  do {
    iVar1 = *(int *)(puVar4[0x5e] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                4503601774854144.0),iVar1,6,5);
    FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 + 0x58;
    puVar4 = puVar4 + 1;
  } while ((int)uVar2 < 3);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 801753d4 FUN_801753d4 - 332 bytes, called from 1 place: FUN_80174518 */
void FUN_801753d4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(DAT_80307138 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x4068400000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,10,0);
  puVar5 = &DAT_80306f88;
  uVar3 = 0;
  uVar4 = 0x3d;
  do {
    iVar2 = *(int *)(puVar5[0x5e] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,4);
    if (uVar3 == *(uint *)(iVar1 + 4)) {
      FUN_801c3618(iVar2,10,uVar3 & 0xffff);
    }
    else {
      FUN_801c3618(iVar2,0xf,uVar3 + 1 & 0xffff);
    }
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + 0x58;
    puVar5 = puVar5 + 1;
  } while ((int)uVar3 < 3);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 80175520 FUN_80175520 - 348 bytes, called from 1 place: FUN_80174518 */
void FUN_80175520(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  double dVar6;

  puVar3 = &DAT_80306f88;
  iVar2 = 0;
  uVar4 = 0x3d;
  puVar5 = &DAT_80306f88;
  do {
    iVar1 = *(int *)(puVar5[0x5e] + 0x24) + 8;
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
    FUN_801c382c(iVar1);
    FUN_80199bb8(0x4084e00000000000,dVar6,iVar1);
    FUN_80199bac(0x4084e00000000000,dVar6,iVar1);
    iVar2 = iVar2 + 1;
    uVar4 = uVar4 + 0x58;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 3);
  iVar2 = 0;
  uVar4 = 0xc2;
  do {
    iVar1 = *(int *)(puVar3[0x6c] + 0x24) + 8;
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
    FUN_801c382c(iVar1);
    FUN_80199bb8(0xc075c00000000000,dVar6,iVar1);
    FUN_80199bac(0xc075c00000000000,dVar6,iVar1);
    iVar2 = iVar2 + 1;
    uVar4 = uVar4 + 0x40;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 2);
  iVar2 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar2);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar2);
  return;
}

/* 8017567c FUN_8017567c - 248 bytes, called from 1 place: FUN_80174518 */
void FUN_8017567c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  FUN_80195658();
  puVar2 = &DAT_80306f88;
  **(undefined4 **)((&DAT_80306f98)[DAT_803076b4] + 0x24) = 1;
  for (iVar3 = 0; iVar3 < DAT_80306f94; iVar3 = iVar3 + 1) {
    piVar1 = puVar2 + 4;
    puVar2 = puVar2 + 1;
    **(undefined4 **)(*piVar1 + 0x24) = 1;
  }
  **(undefined4 **)((&DAT_80307014)[DAT_803077a4] + 0x24) = 1;
  **(undefined4 **)(DAT_80307138 + 0x24) = 1;
  **(undefined4 **)(DAT_8030713c + 0x24) = 1;
  **(undefined4 **)(DAT_80307100 + 0x24) = 1;
  **(undefined4 **)(DAT_80307104 + 0x24) = 1;
  **(undefined4 **)(DAT_80307108 + 0x24) = 1;
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  return;
}

/* 80175774 FUN_80175774 - 636 bytes, called from 1 place: FUN_80175ee8 */
void FUN_80175774(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined1 auStack_98 [22];
  short asStack_82 [59];

  iVar6 = **(int **)(DAT_8034710c + 0x24);
  iVar4 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  iVar1 = iVar4 * 0x5c;
  FUN_80195ea4(auStack_98,iVar4,DAT_803079fc + 1,*(undefined4 *)(iVar6 + 0x44),3);
  iVar2 = DAT_803079fc + 1;
  sVar5 = asStack_82[*(int *)(iVar6 + 4) * 10];
  if (iVar2 == 2) {
    if (sVar5 == *(short *)(&DAT_8030b806 + iVar1)) {
      sVar5 = -1;
    }
    *(short *)(&DAT_8030b806 + iVar1) = sVar5;
    FUN_801ef7e0();
    if (sVar5 == -1) {
      FUN_801929b8(2);
    }
    else {
      FUN_801929b8(0x16);
    }
  }
  else if (iVar2 < 2) {
    if (0 < iVar2) {
      if (*(int *)(iVar6 + 0x6c) == 1) {
        DAT_80347128 = 1;
        iVar1 = *(int *)(DAT_8030713c + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,0x4070200000000000,iVar1,6,4);
        FUN_801c3618(iVar1,10,0);
        iVar1 = *(int *)(DAT_80307114 + 0x24) + 8;
        FUN_801c368c(0xc020000000000000,0x4070200000000000,iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,10,0);
        *(undefined4 *)(iVar6 + 0x6c) = 6;
        FUN_801929b8(2);
      }
      else {
        if (DAT_80347128 == 1) {
          (&DAT_8030b804)[iVar4 * 0x2e] = sVar5;
          uVar3 = FUN_80195b34(*(undefined4 *)(iVar6 + 0x14));
          (&DAT_8030b803)[iVar1] = uVar3;
          FUN_801ef7e0();
          FUN_801929b8(0x16);
        }
        iVar1 = *(int *)(DAT_80307114 + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,0x4070200000000000,iVar1,6,4);
        FUN_801c3618(iVar1,10,0);
        iVar1 = *(int *)(DAT_8030713c + 0x24) + 8;
        FUN_801c368c(0xc020000000000000,0x4070200000000000,iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,10,0);
        *(undefined4 *)(iVar6 + 0x6c) = 6;
        DAT_80347128 = 0;
      }
    }
  }
  else if (iVar2 < 4) {
    if (sVar5 == *(short *)(&DAT_8030b808 + iVar1)) {
      sVar5 = -1;
    }
    *(short *)(&DAT_8030b808 + iVar1) = sVar5;
    FUN_801ef7e0();
    if (sVar5 == -1) {
      FUN_801929b8(2);
    }
    else {
      FUN_801929b8(0x16);
    }
  }
  return;
}

/* 801759f0 FUN_801759f0 - 980 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_801759f0(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_98 [32];
  undefined4 auStack_78 [26];

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  switch(DAT_803072a0) {
  case 0:
  case 1:
    FUN_80176b3c();
    FUN_80176a44();
    FUN_80189900(*(undefined4 *)(*(int *)((&DAT_803070a4)[DAT_803079fc] + 0x24) + 0xbc),
                 (int)(char)(&DAT_8030bb1c)[DAT_803076b4],(int)(char)((char)DAT_803079fc + '\x01'),3
                 ,0);
    FUN_80187f30(*(undefined4 *)(*(int *)(DAT_80307114 + 0x24) + 0xbc),iVar2);
    cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
    FUN_80195ea4(auStack_98,(int)cVar1,DAT_803079fc + 1,*(undefined4 *)(iVar2 + 0x44),3);
    FUN_801954d0(auStack_78[*(int *)(iVar2 + 4) * 5]);
    FUN_80195410();
    iVar2 = FUN_80195d8c((int)cVar1,(int)(char)((char)DAT_803079fc + '\x01'),3,0);
    if (iVar2 < 1) {
      FUN_80176868();
      FUN_801763b8();
      DAT_803072a0 = 2;
    }
    else {
      FUN_80176868();
      FUN_801766c4();
      DAT_803072a0 = 2;
    }
    break;
  case 2:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_803072a0 = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_803072a0 = 3;
      }
    }
    break;
  case 3:
    iVar2 = FUN_80175ee8();
    FUN_80175dc4();
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (-2 < iVar2) {
          **(undefined4 **)(DAT_80307124 + 0x24) = 0;
          DAT_803072a0 = 0x18;
        }
      }
      else if (iVar2 < 2) {
        DAT_803072a0 = 0xc;
      }
    }
    break;
  case 0xc:
    iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,4);
    FUN_801c3618(iVar2,0xf,0);
    iVar2 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar2,6,4);
    FUN_801c3618(iVar2,0xf,1);
    DAT_803072a0 = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307294 = 0;
      DAT_80347110 = 6;
      FUN_801959d4(6);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307294 = 0;
        DAT_80347110 = 6;
        FUN_801959d4(6);
      }
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_8030729c = 0;
      DAT_80347110 = 8;
      FUN_801959d4(8);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_8030729c = 0;
        DAT_80347110 = 8;
        FUN_801959d4(8);
      }
    }
    break;
  case 0x18:
    FUN_801764e4();
    DAT_803072a0 = 0x13;
  }
  return 0;
}

/* 80175dc4 FUN_80175dc4 - 292 bytes, called from 1 place: FUN_801759f0
 *   Uses: offset_table_get.
 */
void FUN_80175dc4(void)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(DAT_8030709c + 0x24);
  iVar1 = FUN_80195cd0((int)(char)(&DAT_8030bb1c)[DAT_803076b4],
                       (int)(char)((char)DAT_803079fc + '\x01'),3,
                       (int)(char)*(undefined4 *)(**(int **)(DAT_8034710c + 0x24) + 0x44));
  if (1 < iVar1) {
    iVar1 = offset_table_get(DAT_803470f0,0x62);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar2 + 0x2c) + 24.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar2 + 0x30) + 156.0;
    FUN_801d4f0c(0xc0a8380000000000,0,0x3ff0000000000000,(double)DAT_803072e0,iVar1,0,0,1);
    iVar1 = offset_table_get(DAT_803470f0,99);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar2 + 0x2c) + 272.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar2 + 0x30) + 156.0;
    FUN_801d4f0c(0xc0a8380000000000,0,0x3ff0000000000000,(double)DAT_803072e0,iVar1,0,0,1);
  }
  return;
}

/* 80175ee8 FUN_80175ee8 - 1232 bytes, called from 1 place: FUN_801759f0 */
undefined4 FUN_80175ee8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_a8 [32];
  undefined4 auStack_88 [29];

  cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  iVar3 = FUN_80195d8c((int)cVar1,(int)(char)((char)DAT_803079fc + '\x01'),3,
                       (int)(char)*(undefined4 *)(iVar6 + 0x44));
  iVar4 = FUN_80195cd0((int)cVar1,(int)(char)((char)DAT_803079fc + '\x01'),3,
                       (int)(char)*(undefined4 *)(iVar6 + 0x44));
  if (iVar3 < 1) {
    **(undefined4 **)(DAT_80307124 + 0x24) = 0;
    *(undefined4 *)(iVar6 + 4) = 0;
  }
  else {
    **(undefined4 **)(DAT_80307124 + 0x24) = 1;
  }
  FUN_80195ea4(auStack_a8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],DAT_803079fc + 1,
               *(undefined4 *)(iVar6 + 0x44),3);
  FUN_801954d0(auStack_88[*(int *)(iVar6 + 4) * 5]);
  if (iVar3 < 1) {
    iVar3 = FUN_801c09f8(DAT_80347154,1);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_801929b8(5);
    return 0xffffffff;
  }
  iVar2 = *(int *)(iVar6 + 0x6c);
  if (iVar2 == 1) {
    *(undefined4 *)(iVar6 + 0x6c) = 1;
    FUN_80195a68(iVar6,1,0,0,0,1);
    iVar2 = FUN_801c09f8(DAT_80347154,5);
    if (iVar2 == 0) {
      iVar2 = FUN_801c09f8(DAT_80347154,4);
      if (iVar2 == 0) {
        iVar3 = FUN_801c09f8(DAT_80347154,7);
        if (iVar3 == 0) {
          iVar3 = FUN_801c09f8(DAT_80347154,6);
          if (iVar3 == 0) {
            iVar3 = FUN_801c09f8(DAT_80347154,2);
            if (iVar3 == 0) {
              iVar3 = FUN_801c09f8(DAT_80347154,1);
              if (iVar3 == 0) {
                return 0;
              }
              FUN_801929b8(5);
              return 0xffffffff;
            }
            if (DAT_803079fc == 0) {
              DAT_80347128 = 1;
            }
            else {
              DAT_80347128 = 0;
            }
            goto LAB_8017639c;
          }
          *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0x44);
          *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + -1;
          if (*(int *)(iVar6 + 0x44) < 0) {
            *(int *)(iVar6 + 0x44) = iVar4 + -1;
          }
          if (*(int *)(iVar6 + 0x48) == *(int *)(iVar6 + 0x44)) {
            return 0;
          }
        }
        else {
          *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0x44);
          *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1;
          if (iVar4 <= *(int *)(iVar6 + 0x44)) {
            *(undefined4 *)(iVar6 + 0x44) = 0;
          }
          if (*(int *)(iVar6 + 0x48) == *(int *)(iVar6 + 0x44)) {
            return 0;
          }
        }
        *(undefined4 *)(iVar6 + 4) = 0;
        FUN_80195410();
        FUN_801929b8(0);
        return 0;
      }
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
      if (*(int *)(iVar6 + 4) < 0) {
        *(int *)(iVar6 + 4) = iVar3 + -1;
      }
      if (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 4)) {
        return 0;
      }
    }
    else {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      if (iVar3 <= *(int *)(iVar6 + 4)) {
        *(undefined4 *)(iVar6 + 4) = 0;
      }
      if (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 4)) {
        return 0;
      }
    }
  }
  else {
    if (0 < iVar2) {
      if (iVar2 != 6) {
        return 0;
      }
      iVar3 = FUN_80195960();
      if (iVar3 == 0) {
        if (DAT_80347128 == 1) {
          *(undefined4 *)(iVar6 + 0x6c) = 0;
          return 0;
        }
        *(undefined4 *)(iVar6 + 0x6c) = 1;
        return 0;
      }
      iVar3 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar3 == 0) && (iVar3 = FUN_801c09f8(DAT_80347154,1), iVar3 == 0)) {
        return 0;
      }
      FUN_80195900();
      if (DAT_80347128 == 1) {
        *(undefined4 *)(iVar6 + 0x6c) = 0;
        return 0;
      }
      *(undefined4 *)(iVar6 + 0x6c) = 1;
      return 0;
    }
    if (iVar2 < 0) {
      return 0;
    }
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    FUN_80195a68(iVar6,0,1,0,0,0);
    iVar3 = FUN_801c09f8(DAT_80347154,7);
    if (iVar3 == 0) {
      iVar3 = FUN_801c09f8(DAT_80347154,6);
      if (iVar3 == 0) {
        iVar3 = FUN_801c09f8(DAT_80347154,2);
        if (iVar3 == 0) {
          iVar3 = FUN_801c09f8(DAT_80347154,1);
          if (iVar3 == 0) {
            return 0;
          }
          DAT_80347128 = 0;
        }
        else {
          DAT_80347128 = 1;
        }
LAB_8017639c:
        FUN_80175774();
        return 0;
      }
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 0x14);
      uVar5 = FUN_8019a21c(*(undefined4 *)(iVar6 + 0x1c),0xffffffff,*(undefined4 *)(iVar6 + 0x14),0,
                           7);
      *(undefined4 *)(iVar6 + 0x14) = uVar5;
      if (*(int *)(iVar6 + 0x18) == *(int *)(iVar6 + 0x14)) {
        return 0;
      }
    }
    else {
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 0x14);
      uVar5 = FUN_8019a21c(*(undefined4 *)(iVar6 + 0x1c),1,*(undefined4 *)(iVar6 + 0x14),0,7);
      *(undefined4 *)(iVar6 + 0x14) = uVar5;
      if (*(int *)(iVar6 + 0x18) == *(int *)(iVar6 + 0x14)) {
        return 0;
      }
    }
  }
  FUN_80195410();
  FUN_801929b8(0);
  return 0;
}

/* 801763b8 FUN_801763b8 - 300 bytes, called from 1 place: FUN_801759f0 */
void FUN_801763b8(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_8030710c + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x404e800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_8030709c + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803079fc + 0x43] + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 801764e4 FUN_801764e4 - 480 bytes, called from 1 place: FUN_801759f0 */
void FUN_801764e4(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_80307138 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4068400000000000,iVar1,6,4);
  FUN_801c3618(iVar1,10,1);
  iVar1 = *(int *)(DAT_8030713c + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4070200000000000,iVar1,6,4);
  FUN_801c3618(iVar1,10,2);
  iVar1 = *(int *)(DAT_8030710c + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x404e800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307110 + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x4061e00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_8030709c + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803079fc + 0x43] + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 801766c4 FUN_801766c4 - 420 bytes, called from 1 place: FUN_801759f0 */
void FUN_801766c4(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_8030710c + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x404e800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307110 + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4061e00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_8030709c + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803079fc + 0x43] + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_8030713c + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x4070200000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,1);
  return;
}

/* 80176868 FUN_80176868 - 476 bytes, called from 2 places: FUN_801759f0 */
void FUN_80176868(void)

{
  int iVar1;

  iVar1 = *(int *)(DAT_8030713c + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x4070200000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x4070200000000000,iVar1);
  iVar1 = *(int *)(DAT_80307114 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x4070200000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x4070200000000000,iVar1);
  iVar1 = *(int *)(DAT_8030710c + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x404e800000000000,iVar1);
  iVar1 = *(int *)(DAT_80307110 + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x4061e00000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x4061e00000000000,iVar1);
  iVar1 = *(int *)(DAT_8030709c + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar1);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803079fc + 0x43] + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar1);
  iVar1 = *(int *)(DAT_80307124 + 0x24) + 8;
  FUN_80199bb8(0x4074800000000000,0x4069800000000000,iVar1);
  FUN_80199bac(0x4074800000000000,0x4069800000000000,iVar1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 80176a44 FUN_80176a44 - 248 bytes, called from 1 place: FUN_801759f0 */
void FUN_80176a44(void)

{
  int iVar1;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195658();
  **(undefined4 **)((&DAT_80306f98)[DAT_803076b4] + 0x24) = 1;
  **(undefined4 **)((&DAT_80307014)[DAT_803077a4] + 0x24) = 1;
  **(undefined4 **)(DAT_80307138 + 0x24) = 1;
  **(undefined4 **)(DAT_8030713c + 0x24) = 1;
  **(undefined4 **)(DAT_80307114 + 0x24) = 1;
  **(undefined4 **)(DAT_8030710c + 0x24) = 1;
  **(undefined4 **)(DAT_80307110 + 0x24) = 1;
  **(undefined4 **)(DAT_8030709c + 0x24) = 1;
  **(undefined4 **)((&DAT_80306f98)[DAT_803079fc + 0x43] + 0x24) = 1;
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  **(undefined4 **)(DAT_80307124 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 1;
  return;
}

/* 80176b3c FUN_80176b3c - 564 bytes, called from 1 place: FUN_801759f0 */
void FUN_80176b3c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_98 [10];
  char local_8e;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(*(int *)(DAT_803070a0 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070a4 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070a8 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070ac + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070b0 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070b4 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(iVar3 + 4) = 0;
  iVar1 = DAT_803079fc + 0x43;
  *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) + 150.0;
  uVar2 = FUN_80187f90();
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  *(int *)(iVar3 + 0x14) = (int)(char)(&DAT_8030b803)[(char)(&DAT_8030bb1c)[DAT_803076b4] * 0x5c];
  *(undefined4 *)(iVar3 + 0x44) = 0;
  FUN_80195ea4(auStack_98,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],DAT_803079fc + 1,
               *(undefined4 *)(iVar3 + 0x44),3);
  *(int *)(iVar3 + 0x4c) = (int)local_8e;
  FUN_80195a68(iVar3,1,0,0,0,1);
  DAT_80347128 = 0;
  FUN_801954d0(0);
  return;
}

/* 80176d70 FUN_80176d70 - 964 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80176d70(void)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  switch(DAT_80307298) {
  case 0:
    FUN_80177efc();
    FUN_80177d7c();
    FUN_80177c98();
    FUN_80177ac8();
    DAT_80307298 = 2;
    break;
  case 1:
    FUN_80177d7c();
    **(undefined4 **)(DAT_8030711c + 0x24) = 1;
    FUN_80177bd4();
    iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,0);
    iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,1);
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    FUN_80195a68(iVar2,1,0,0,0,1);
    DAT_80307298 = 2;
    break;
  case 2:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307298 = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307298 = 3;
      }
    }
    break;
  case 3:
    iVar2 = FUN_80177348();
    FUN_80177134();
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (-2 < iVar2) {
          DAT_80307298 = 0x18;
        }
      }
      else if (iVar2 < 2) {
        DAT_80307298 = 0xc;
      }
    }
    break;
  case 0xc:
    iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,5);
    FUN_801c3618(iVar2,0xf,0);
    iVar2 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar2,6,5);
    FUN_801c3618(iVar2,0xf,1);
    DAT_80307298 = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307294 = 0;
      DAT_80347110 = 6;
      FUN_801959d4(6);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307294 = 0;
        DAT_80347110 = 6;
        FUN_801959d4(6);
      }
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307288 = 0;
      DAT_80347110 = 3;
      FUN_801959d4(3);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307288 = 0;
        DAT_80347110 = 3;
        FUN_801959d4(3);
      }
    }
    break;
  case 0x18:
    FUN_8017796c();
    DAT_80307298 = 0x13;
  }
  return 0;
}

/* 80177134 FUN_80177134 - 532 bytes, called from 1 place: FUN_80176d70
 *   Uses: offset_table_get.
 */
void FUN_80177134(void)

{
  float fVar1;
  int iVar2;
  char cVar4;
  int iVar3;
  int iVar5;
  int iVar6;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  iVar6 = *(int *)(DAT_80307064 + 0x24);
  iVar2 = *(int *)(iVar5 + 0x6c);
  if (iVar2 == 1) {
    iVar2 = FUN_80195cd0((int)(char)(&DAT_8030bb1c)[DAT_803076b4],
                         (int)(char)*(undefined4 *)(iVar5 + 0x14),0,
                         (int)(char)*(undefined4 *)(iVar5 + 0x44));
    if (1 < iVar2) {
      iVar2 = offset_table_get(DAT_803470f0,0x62);
      *(float *)(iVar2 + 0x14) = *(float *)(iVar6 + 0x2c) + 24.0;
      *(float *)(iVar2 + 0x18) = *(float *)(iVar6 + 0x30) + 156.0;
      FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072e0,iVar2,0);
      iVar2 = offset_table_get(DAT_803470f0,99);
      *(float *)(iVar2 + 0x14) = *(float *)(iVar6 + 0x2c) + 272.0;
      *(float *)(iVar2 + 0x18) = *(float *)(iVar6 + 0x30) + 156.0;
      FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072e0,iVar2,0);
    }
  }
  else if (((iVar2 < 1) && (-1 < iVar2)) &&
          (cVar4 = FUN_801952d0(*(undefined4 *)(iVar5 + 0x1c)), '\x01' < cVar4)) {
    iVar2 = *(int *)(iVar5 + 0x14);
    fVar1 = *(float *)(iVar6 + 0x2c);
    iVar3 = offset_table_get(DAT_803470f0,0x44);
    *(float *)(iVar3 + 0x14) =
         fVar1 + 5.0 +
         (float)((double)CONCAT44(0x43300000,iVar2 * 0x30 ^ 0x80000000) - 4503601774854144.0);
    *(undefined4 *)(iVar3 + 0x18) = 0x43330000;
    FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072dc,iVar3,0);
    iVar2 = *(int *)(iVar5 + 0x14);
    fVar1 = *(float *)(iVar6 + 0x2c);
    iVar5 = offset_table_get(DAT_803470f0,0x43);
    *(float *)(iVar5 + 0x14) =
         fVar1 + 47.0 +
         (float)((double)CONCAT44(0x43300000,iVar2 * 0x30 ^ 0x80000000) - 4503601774854144.0);
    *(undefined4 *)(iVar5 + 0x18) = 0x43330000;
    FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072dc,iVar5,0);
  }
  return;
}

/* 80177348 FUN_80177348 - 1380 bytes, called from 1 place: FUN_80176d70 */
undefined4 FUN_80177348(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_a8 [32];
  undefined4 auStack_88 [29];

  cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = FUN_80195d8c((int)cVar1,(int)(char)*(undefined4 *)(iVar6 + 0x14),0,
                       (int)(char)*(undefined4 *)(iVar6 + 0x44));
  iVar3 = FUN_80195cd0((int)cVar1,(int)(char)*(undefined4 *)(iVar6 + 0x14),0,
                       (int)(char)*(undefined4 *)(iVar6 + 0x44));
  iVar4 = FUN_801c09f8(DAT_80347154,9);
  if (iVar4 != 0) {
    FUN_801778ac();
    FUN_801929b8(0);
  }
  iVar4 = *(int *)(iVar6 + 0x6c);
  if (iVar4 == 1) {
    FUN_80195ea4(auStack_a8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],*(undefined4 *)(iVar6 + 0x14),
                 *(undefined4 *)(iVar6 + 0x44),0);
    FUN_801954d0(auStack_88[*(int *)(iVar6 + 4) * 5]);
    **(undefined4 **)(DAT_8030711c + 0x24) = 1;
    FUN_80195a68(iVar6,1,0,0,0,1);
    iVar4 = FUN_801c09f8(DAT_80347154,5);
    if (iVar4 == 0) {
      iVar4 = FUN_801c09f8(DAT_80347154,4);
      if (iVar4 == 0) {
        iVar2 = FUN_801c09f8(DAT_80347154,7);
        if (iVar2 == 0) {
          iVar2 = FUN_801c09f8(DAT_80347154,6);
          if (iVar2 == 0) {
            iVar2 = FUN_801c09f8(DAT_80347154,2);
            if (iVar2 == 0) {
              iVar2 = FUN_801c09f8(DAT_80347154,1);
              if (iVar2 == 0) {
                return 0;
              }
              FUN_801929b8(5);
              *(undefined4 *)(iVar6 + 0x6c) = 0;
              return 0;
            }
            iVar2 = FUN_801954ec(auStack_a8);
            if (iVar2 == 1) {
              FUN_801929b8(4);
              return 1;
            }
            FUN_801929b8(3);
            return 0;
          }
          *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0x44);
          *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + -1;
          if (*(int *)(iVar6 + 0x44) < 0) {
            *(int *)(iVar6 + 0x44) = iVar3 + -1;
          }
        }
        else {
          *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0x44);
          *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1;
          if (iVar3 <= *(int *)(iVar6 + 0x44)) {
            *(undefined4 *)(iVar6 + 0x44) = 0;
          }
        }
        if (*(int *)(iVar6 + 0x48) == *(int *)(iVar6 + 0x44)) {
          return 0;
        }
        FUN_801929b8(0);
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        return 0;
      }
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
      if (*(int *)(iVar6 + 4) < 0) {
        **(undefined4 **)(DAT_8030711c + 0x24) = 0;
        *(int *)(iVar6 + 4) = iVar2 + -1;
        FUN_801929b8(0);
        *(undefined4 *)(iVar6 + 0x6c) = 0;
        return 0;
      }
    }
    else {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      if (iVar2 <= *(int *)(iVar6 + 4)) {
        **(undefined4 **)(DAT_8030711c + 0x24) = 0;
        *(undefined4 *)(iVar6 + 4) = 0;
        FUN_801929b8(0);
        *(undefined4 *)(iVar6 + 0x6c) = 0;
        return 0;
      }
    }
  }
  else if ((iVar4 < 1) && (-1 < iVar4)) {
    FUN_801954d0(0);
    **(undefined4 **)(DAT_8030711c + 0x24) = 0;
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    FUN_80195a68(iVar6,0,1,0,0,0);
    iVar2 = FUN_801c09f8(DAT_80347154,7);
    if (iVar2 == 0) {
      iVar2 = FUN_801c09f8(DAT_80347154,6);
      if (iVar2 == 0) {
        iVar2 = FUN_801c09f8(DAT_80347154,2);
        if (iVar2 != 0) {
          FUN_801929b8(2);
          *(undefined4 *)(iVar6 + 0x6c) = 1;
          return 0;
        }
        iVar2 = FUN_801c09f8(DAT_80347154,1);
        if (iVar2 != 0) {
          FUN_801929b8(5);
          return 0xffffffff;
        }
        iVar2 = FUN_801c09f8(DAT_80347154,4);
        if (iVar2 != 0) {
          FUN_801929b8(0);
          *(undefined4 *)(iVar6 + 0x6c) = 1;
          iVar2 = FUN_80195d8c((int)(char)(&DAT_8030bb1c)[DAT_803076b4],
                               (int)(char)*(undefined4 *)(iVar6 + 0x14),0,
                               (int)(char)*(undefined4 *)(iVar6 + 0x44));
          *(int *)(iVar6 + 4) = iVar2 + -1;
          return 0;
        }
        iVar2 = FUN_801c09f8(DAT_80347154,5);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_801929b8(0);
        *(undefined4 *)(iVar6 + 0x6c) = 1;
        *(undefined4 *)(iVar6 + 4) = 0;
        return 0;
      }
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 0x14);
      uVar5 = FUN_8019a21c(*(undefined4 *)(iVar6 + 0x1c),0xffffffff,*(undefined4 *)(iVar6 + 0x14),0,
                           7);
      *(undefined4 *)(iVar6 + 0x14) = uVar5;
    }
    else {
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 0x14);
      uVar5 = FUN_8019a21c(*(undefined4 *)(iVar6 + 0x1c),1,*(undefined4 *)(iVar6 + 0x14),0,7);
      *(undefined4 *)(iVar6 + 0x14) = uVar5;
    }
    if (*(int *)(iVar6 + 0x18) == *(int *)(iVar6 + 0x14)) {
      return 0;
    }
    FUN_801929b8(0);
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 0;
    iVar2 = *(int *)(iVar6 + 0x18) + 0x34;
    *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) - 150.0;
    *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) - 150.0;
    iVar2 = *(int *)(iVar6 + 0x14) + 0x34;
    *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) + 150.0;
    *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[iVar2] + 0x24) + 0x74) + 150.0;
    return 0;
  }
  if (*(int *)(iVar6 + 8) != *(int *)(iVar6 + 4)) {
    FUN_801929b8(0);
  }
  return 0;
}

/* 801778ac FUN_801778ac - 192 bytes, called from 1 place: FUN_80177348 */
void FUN_801778ac(void)

{
  int iVar1;

  iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x14);
  if (iVar1 == 3) {
    FUN_80193ff8(2);
  }
  else if (iVar1 < 3) {
    if (iVar1 == 1) {
      FUN_80193ff8(0);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_80193ff8(3);
      }
    }
    else {
      FUN_80193ff8(1);
    }
  }
  else if (iVar1 == 5) {
    FUN_80193ff8(4);
  }
  else if (iVar1 < 5) {
    FUN_80193fbc(5,1);
    FUN_80193fbc(6,0);
    FUN_80193fbc(7,0);
  }
  return;
}

/* 8017796c FUN_8017796c - 348 bytes, called from 1 place: FUN_80176d70 */
void FUN_8017796c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307064 + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  uVar2 = 0;
  puVar3 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar4 + 0x1c) & 1 << (uVar2 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar3[0x38] + 0x24) + 8;
      FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar1,6,0xffffffff);
      FUN_801c3618(iVar1,0xf,0);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)uVar2 < 6);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 80177ac8 FUN_80177ac8 - 268 bytes, called from 1 place: FUN_80176d70 */
void FUN_80177ac8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(DAT_80307064 + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar2,6,4);
  FUN_801c3618(iVar2,0xf,0);
  uVar3 = 0;
  puVar4 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar1 + 0x1c) & 1 << (uVar3 & 0x3f)) != 0) {
      iVar2 = *(int *)(puVar4[0x38] + 0x24) + 8;
      FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar2,6,0xffffffff);
      FUN_801c3618(iVar2,0xf,0);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 6);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 80177bd4 FUN_80177bd4 - 196 bytes, called from 1 place: FUN_80176d70 */
void FUN_80177bd4(void)

{
  int iVar1;

  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_801c3858(iVar1);
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar1);
  iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
  FUN_801c3858(iVar1);
  FUN_80199bb8(0xc075c00000000000,0x405f400000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x405f400000000000,iVar1);
  return;
}

/* 80177c98 FUN_80177c98 - 228 bytes, called from 1 place: FUN_80176d70 */
void FUN_80177c98(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_80306f88;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(puVar3[0x37] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar1);
    FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 7);
  iVar2 = *(int *)(DAT_8030711c + 0x24) + 8;
  FUN_80199bb8(0x4074800000000000,0x4069800000000000,iVar2);
  FUN_80199bac(0x4074800000000000,0x4069800000000000,iVar2);
  iVar2 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar2);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar2);
  return;
}

/* 80177d7c FUN_80177d7c - 384 bytes, called from 2 places: FUN_80176d70 */
void FUN_80177d7c(void)

{
  int iVar1;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195658();
  **(undefined4 **)((&DAT_80306f98)[DAT_803076b4] + 0x24) = 1;
  **(undefined4 **)((&DAT_80307014)[DAT_803077a4] + 0x24) = 1;
  **(undefined4 **)(DAT_80307064 + 0x24) = 1;
  if ((*(uint *)(iVar1 + 0x1c) & 1) != 0) {
    **(undefined4 **)(DAT_80307068 + 0x24) = 1;
  }
  if ((*(uint *)(iVar1 + 0x1c) & 2) != 0) {
    **(undefined4 **)(DAT_8030706c + 0x24) = 1;
  }
  if ((*(uint *)(iVar1 + 0x1c) & 4) != 0) {
    **(undefined4 **)(DAT_80307070 + 0x24) = 1;
  }
  if ((*(uint *)(iVar1 + 0x1c) & 8) != 0) {
    **(undefined4 **)(DAT_80307074 + 0x24) = 1;
  }
  if ((*(uint *)(iVar1 + 0x1c) & 0x10) != 0) {
    **(undefined4 **)(DAT_80307078 + 0x24) = 1;
  }
  if ((*(uint *)(iVar1 + 0x1c) & 0x20) != 0) {
    **(undefined4 **)(DAT_8030707c + 0x24) = 1;
  }
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  **(undefined4 **)(DAT_8030711c + 0x24) = 0;
  return;
}

/* 80177efc FUN_80177efc - 460 bytes, called from 1 place: FUN_80176d70 */
void FUN_80177efc(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_a8 [4];
  int local_a4;
  char local_9e;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  iVar4 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  FUN_80195ea4(auStack_a8,iVar4,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x44),0);
  iVar5 = 0;
  *(undefined4 *)(*(int *)(DAT_80307068 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030706c + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307070 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307074 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307078 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030707c + 0x24) + 0x74) = 0xc57a0000;
  do {
    FUN_80195ea4(auStack_a8,iVar4,iVar5,0,0);
    if (local_a4 != -1) {
      *(int *)(iVar3 + 0x14) = iVar5;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  uVar1 = 0;
  uVar2 = 0;
  iVar5 = *(int *)(iVar3 + 0x14) + 0x34;
  *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) + 150.0;
  *(int *)(iVar3 + 0x4c) = (int)local_9e;
  do {
    FUN_80195ea4(auStack_a8,iVar4,uVar2,0,0);
    if (local_a4 != -1) {
      uVar1 = uVar1 | 1 << (uVar2 & 0x3f);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 6);
  *(uint *)(iVar3 + 0x1c) = uVar1;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  FUN_80195a68(iVar3,0,1,0,0,0);
  FUN_801954d0(0);
  return;
}

/* 801780c8 FUN_801780c8 - 1040 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_801780c8(void)

{
  int iVar1;

  switch(DAT_80307290) {
  case 0:
    iVar1 = **(int **)(DAT_8034710c + 0x24);
    FUN_80179554();
    *(undefined4 *)(iVar1 + 0x6c) = 2;
    FUN_80195a68(iVar1,1,1,0,0,0);
    FUN_801954d0(0);
    FUN_80179388();
    FUN_801792a4();
    FUN_801790c8();
    DAT_80307290 = 2;
    break;
  case 1:
    iVar1 = **(int **)(DAT_8034710c + 0x24);
    FUN_80179554();
    *(undefined4 *)(iVar1 + 0x6c) = 2;
    FUN_80195a68(iVar1,1,1,0,0,0);
    FUN_801954d0(0);
    FUN_80179388();
    **(undefined4 **)(DAT_80307120 + 0x24) = 1;
    FUN_801791e0();
    iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,0);
    iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,1);
    DAT_80307290 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307290 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307290 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_801786c0();
    FUN_801784d8();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_80307290 = 0x18;
        }
      }
      else if (iVar1 < 2) {
        DAT_80307290 = 0xc;
      }
    }
    break;
  case 0xc:
    iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar1,6,5);
    FUN_801c3618(iVar1,0xf,0);
    iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,5);
    FUN_801c3618(iVar1,0xf,1);
    DAT_80307290 = 0x12;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307294 = 0;
      DAT_80347110 = 6;
      FUN_801959d4(6);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307294 = 0;
        DAT_80347110 = 6;
        FUN_801959d4(6);
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307288 = 0;
      DAT_80347110 = 3;
      FUN_801959d4(3);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307288 = 0;
        DAT_80347110 = 3;
        FUN_801959d4(3);
      }
    }
    break;
  case 0x18:
    **(undefined4 **)(DAT_80307120 + 0x24) = 0;
    FUN_80178f6c();
    DAT_80307290 = 0x13;
  }
  return 0;
}

/* 801784d8 FUN_801784d8 - 488 bytes, called from 1 place: FUN_801780c8
 *   Uses: offset_table_get.
 */
void FUN_801784d8(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  if ('\x01' < DAT_80306f94) {
    iVar5 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24);
    iVar2 = offset_table_get(DAT_803470f0,0x45);
    *(float *)(iVar2 + 0x14) = *(float *)(iVar5 + 0x2c) + 24.0;
    *(float *)(iVar2 + 0x18) = *(float *)(iVar5 + 0x30) + -16.0;
    FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar2,0);
    iVar2 = offset_table_get(DAT_803470f0,0x46);
    *(float *)(iVar2 + 0x14) = *(float *)(iVar5 + 0x2c) + 272.0;
    *(float *)(iVar2 + 0x18) = *(float *)(iVar5 + 0x30) + -16.0;
    FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar2,0);
  }
  cVar3 = FUN_801952d0(*(undefined4 *)(iVar4 + 0x1c));
  if ('\x01' < cVar3) {
    iVar2 = *(int *)(iVar4 + 0x14);
    iVar6 = *(int *)(DAT_80307080 + 0x24);
    fVar1 = *(float *)(iVar6 + 0x2c);
    iVar5 = offset_table_get(DAT_803470f0,0x44);
    *(float *)(iVar5 + 0x14) =
         fVar1 + 5.0 +
         (float)((double)CONCAT44(0x43300000,iVar2 * 0x30 ^ 0x80000000) - 4503601774854144.0);
    *(undefined4 *)(iVar5 + 0x18) = 0x43330000;
    FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072dc,iVar5,0);
    iVar4 = *(int *)(iVar4 + 0x14);
    fVar1 = *(float *)(iVar6 + 0x2c);
    iVar2 = offset_table_get(DAT_803470f0,0x43);
    *(float *)(iVar2 + 0x14) =
         fVar1 + 47.0 +
         (float)((double)CONCAT44(0x43300000,iVar4 * 0x30 ^ 0x80000000) - 4503601774854144.0);
    *(undefined4 *)(iVar2 + 0x18) = 0x43330000;
    FUN_800ff348(0xc0a8380000000000,0x3ff0000000000000,(double)DAT_803072dc,iVar2,0);
  }
  return;
}

/* 801786c0 FUN_801786c0 - 928 bytes, called from 1 place: FUN_801780c8 */
undefined4 FUN_801786c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_a8 [32];
  undefined4 auStack_88 [29];

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_80195d8c((int)(char)(&DAT_8030bb1c)[DAT_803076b4],
                       (int)(char)*(undefined4 *)(iVar4 + 0x14),1,
                       (int)(char)*(undefined4 *)(iVar4 + 0x44));
  **(undefined4 **)(DAT_80307120 + 0x24) = 1;
  FUN_80195a68(iVar4,1,1,0,0,0);
  FUN_80195ea4(auStack_a8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],*(undefined4 *)(iVar4 + 0x14),
               *(undefined4 *)(iVar4 + 0x44),1);
  FUN_801954d0(auStack_88[*(int *)(iVar4 + 4) * 5]);
  if (*(int *)(iVar4 + 0x6c) == 6) {
    **(undefined4 **)(DAT_80307120 + 0x24) = 0;
    FUN_80178a60();
    *(undefined4 *)(iVar4 + 4) = 0;
  }
  else {
    iVar2 = FUN_801c09f8(DAT_80347154,5);
    if (iVar2 == 0) {
      iVar2 = FUN_801c09f8(DAT_80347154,4);
      if (iVar2 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,7);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,6);
          if (iVar1 == 0) {
            iVar1 = FUN_801c09f8(DAT_80347154,0x10);
            if (iVar1 == 0) {
              iVar1 = FUN_801c09f8(DAT_80347154,0x11);
              if (iVar1 == 0) {
                iVar1 = FUN_801c09f8(DAT_80347154,2);
                if (iVar1 == 0) {
                  iVar1 = FUN_801c09f8(DAT_80347154,1);
                  if (iVar1 == 0) {
                    return 0;
                  }
                  FUN_801929b8(5);
                  return 0xffffffff;
                }
                iVar1 = FUN_801954ec(auStack_a8);
                if (iVar1 == 1) {
                  FUN_801929b8(2);
                  return 1;
                }
                FUN_801929b8(3);
                return 0;
              }
              *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x24);
              uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x2c),0xffffffff,
                                   *(undefined4 *)(iVar4 + 0x24),0,7);
              *(undefined4 *)(iVar4 + 0x24) = uVar3;
            }
            else {
              *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x24);
              uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x2c),1,*(undefined4 *)(iVar4 + 0x24),0,7
                                  );
              *(undefined4 *)(iVar4 + 0x24) = uVar3;
            }
            *(undefined4 *)(iVar4 + 0x6c) = 6;
            return 0;
          }
          *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
          uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x1c),0xffffffff,
                               *(undefined4 *)(iVar4 + 0x14),0,7);
          *(undefined4 *)(iVar4 + 0x14) = uVar3;
        }
        else {
          *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
          uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x1c),1,*(undefined4 *)(iVar4 + 0x14),0,7);
          *(undefined4 *)(iVar4 + 0x14) = uVar3;
        }
        if (*(int *)(iVar4 + 0x18) == *(int *)(iVar4 + 0x14)) {
          return 0;
        }
        FUN_801929b8(0);
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        iVar1 = *(int *)(iVar4 + 0x18) + 0x3b;
        *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
             *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) - 150.0;
        *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
             *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) - 150.0;
        iVar1 = *(int *)(iVar4 + 0x14) + 0x3b;
        *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
             *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) + 150.0;
        *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
             *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) + 150.0;
        return 0;
      }
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      if (*(int *)(iVar4 + 4) < 0) {
        *(int *)(iVar4 + 4) = iVar1 + -1;
      }
    }
    else {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      if (iVar1 <= *(int *)(iVar4 + 4)) {
        *(undefined4 *)(iVar4 + 4) = 0;
      }
    }
    if (*(int *)(iVar4 + 8) != *(int *)(iVar4 + 4)) {
      FUN_801929b8(0);
    }
  }
  return 0;
}

/* 80178a60 FUN_80178a60 - 360 bytes, called from 1 place: FUN_801786c0 */
void FUN_80178a60(void)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar2 + 0x70);
  if (iVar1 == 2) {
    FUN_80178d2c((int)(char)*(undefined4 *)(iVar2 + 0x44),0);
    *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_80178d2c((int)(char)*(undefined4 *)(iVar2 + 0x44),1);
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else if (-1 < iVar1) {
      iVar1 = FUN_80195960();
      if (iVar1 == 0) {
        FUN_80178bc8();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
      else {
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
          FUN_80195900();
          FUN_80178bc8();
          *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
        }
      }
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
  }
  else if (iVar1 < 4) {
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
        FUN_80195900();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
    }
  }
  return;
}

/* 80178bc8 FUN_80178bc8 - 356 bytes, called from 2 places: FUN_80178a60 */
void FUN_80178bc8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_a8 [32];
  undefined4 auStack_88 [27];

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  DAT_803076b4 = *(int *)(iVar5 + 0x24);
  cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
  iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_801c3858(iVar2);
  iVar2 = 0;
  do {
    iVar3 = *(int *)((&DAT_80306f98)[iVar2 + 0x3a] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar3);
    FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  FUN_80179554();
  FUN_80179388();
  iVar2 = 0;
  puVar4 = &DAT_80306f88;
  do {
    FUN_80189900(*(undefined4 *)(*(int *)(puVar4[0x3e] + 0x24) + 0xbc),(int)cVar1,
                 (int)(char)((char)iVar2 + -1),1,0);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 7);
  FUN_80195ea4(auStack_a8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],*(undefined4 *)(iVar5 + 0x14),
               *(undefined4 *)(iVar5 + 0x44),1);
  FUN_801954d0(auStack_88[*(int *)(iVar5 + 4) * 5]);
  return;
}

/* 80178d2c FUN_80178d2c - 576 bytes, called from 2 places: FUN_80178a60 */
void FUN_80178d2c(undefined4 param_1,char param_2)

{
  int unaff_r28;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r31;
  undefined8 unaff_f26;
  undefined8 unaff_f27;
  undefined8 unaff_f28;
  undefined8 unaff_f29;
  undefined8 unaff_f30;
  undefined8 unaff_f31;

  if (param_2 == '\x01') {
    unaff_f31 = 0x4084e00000000000;
    unaff_f30 = 0x4069800000000000;
    unaff_f29 = 0xc075c00000000000;
    unaff_r31 = 5;
    unaff_f28 = 0x404e800000000000;
    unaff_f27 = 0x4083c00000000000;
    unaff_f26 = 0x407e000000000000;
    unaff_r28 = *(int *)((&DAT_80306f98)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x28)] + 0x24) +
                8;
  }
  else if ((param_2 < '\x01') && (-1 < param_2)) {
    unaff_f31 = 0x4074800000000000;
    unaff_f30 = 0x4069800000000000;
    unaff_f29 = 0xc020000000000000;
    unaff_r31 = 4;
    unaff_f28 = 0x404e800000000000;
    unaff_f27 = 0x4038000000000000;
    unaff_f26 = 0x4078000000000000;
    unaff_r28 = *(int *)((&DAT_80306f98)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24)] + 0x24) +
                8;
  }
  FUN_801c30e0(unaff_r28);
  FUN_801c368c(unaff_f29,unaff_f28,unaff_r28,6,unaff_r31);
  FUN_801c3618(unaff_r28,0xf,2);
  iVar1 = *(int *)(DAT_80307080 + 0x24) + 8;
  FUN_801c368c(unaff_f31,unaff_f30,iVar1,6,unaff_r31);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar2 = *(int *)(puVar3[0x3f] + 0x24) + 8;
    FUN_801c368c(unaff_f31,unaff_f30,iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,0);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 6);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c(unaff_f27,unaff_f26,iVar1,6,unaff_r31);
  FUN_801c3618(iVar1,0xf,3);
  return;
}

/* 80178f6c FUN_80178f6c - 348 bytes, called from 1 place: FUN_801780c8 */
void FUN_80178f6c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307080 + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  uVar2 = 0;
  puVar3 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar4 + 0x1c) & 1 << (uVar2 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar3[0x3f] + 0x24) + 8;
      FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar1,6,0xffffffff);
      FUN_801c3618(iVar1,0xf,0);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)uVar2 < 6);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 801790c8 FUN_801790c8 - 280 bytes, called from 1 place: FUN_801780c8 */
void FUN_801790c8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar2 = *(int *)(DAT_80307080 + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar2,6,4);
  FUN_801c3618(iVar2,0xf,0);
  uVar3 = 0;
  puVar4 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar1 + 0x1c) & 1 << (uVar3 & 0x3f)) != 0) {
      iVar2 = *(int *)(puVar4[0x3f] + 0x24) + 8;
      FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar2,6,0xffffffff);
      FUN_801c3618(iVar2,0xf,0);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 6);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 801791e0 FUN_801791e0 - 196 bytes, called from 1 place: FUN_801780c8 */
void FUN_801791e0(void)

{
  int iVar1;

  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_801c3858(iVar1);
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar1);
  iVar1 = *(int *)((&DAT_80307014)[DAT_803077a4] + 0x24) + 8;
  FUN_801c3858(iVar1);
  FUN_80199bb8(0xc075c00000000000,0x405f400000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x405f400000000000,iVar1);
  return;
}

/* 801792a4 FUN_801792a4 - 228 bytes, called from 1 place: FUN_801780c8 */
void FUN_801792a4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_80306f88;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(puVar3[0x3e] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar1);
    FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 7);
  iVar2 = *(int *)(DAT_80307120 + 0x24) + 8;
  FUN_80199bb8(0x4074800000000000,0x4069800000000000,iVar2);
  FUN_80199bac(0x4074800000000000,0x4069800000000000,iVar2);
  iVar2 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar2);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar2);
  return;
}

/* 80179388 FUN_80179388 - 460 bytes, called from 3 places: FUN_801780c8, FUN_80178bc8 */
void FUN_80179388(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195658();
  puVar2 = &DAT_80306f88;
  iVar3 = 0;
  **(undefined4 **)((&DAT_80306f98)[DAT_803076b4] + 0x24) = 1;
  while( true ) {
    if (DAT_80306f94 <= iVar3) break;
    piVar1 = puVar2 + 4;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    **(undefined4 **)(*piVar1 + 0x24) = 1;
  }
  **(undefined4 **)((&DAT_80307014)[DAT_803077a4] + 0x24) = 1;
  **(undefined4 **)(DAT_80307080 + 0x24) = 1;
  if ((*(uint *)(iVar4 + 0x1c) & 1) != 0) {
    **(undefined4 **)(DAT_80307084 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 2) != 0) {
    **(undefined4 **)(DAT_80307088 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 4) != 0) {
    **(undefined4 **)(DAT_8030708c + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 8) != 0) {
    **(undefined4 **)(DAT_80307090 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 0x10) != 0) {
    **(undefined4 **)(DAT_80307094 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 0x20) != 0) {
    **(undefined4 **)(DAT_80307098 + 0x24) = 1;
  }
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  **(undefined4 **)(DAT_80307120 + 0x24) = 0;
  return;
}

/* 80179554 FUN_80179554 - 524 bytes, called from 3 places: FUN_801780c8, FUN_80178bc8 */
void FUN_80179554(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_a8 [4];
  int local_a4;
  char local_9e;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  iVar3 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  FUN_80195ea4(auStack_a8,iVar3,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x44),1);
  iVar5 = 0;
  *(undefined4 *)(*(int *)(DAT_80307084 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307088 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030708c + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307090 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307094 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307098 + 0x24) + 0x74) = 0xc57a0000;
  do {
    FUN_80195ea4(auStack_a8,iVar3,iVar5,0,1);
    if (local_a4 != -1) {
      *(int *)(iVar2 + 0x14) = iVar5;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  uVar4 = 0;
  uVar6 = 0;
  iVar5 = *(int *)(iVar2 + 0x14) + 0x3b;
  *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) + 150.0;
  *(int *)(iVar2 + 0x4c) = (int)local_9e;
  do {
    FUN_80195ea4(auStack_a8,iVar3,uVar6,0,1);
    if (local_a4 != -1) {
      uVar4 = uVar4 | 1 << (uVar6 & 0x3f);
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 6);
  *(uint *)(iVar2 + 0x1c) = uVar4;
  puVar1 = &DAT_8030b7f4;
  uVar6 = 0;
  *(int *)(iVar2 + 0x24) = DAT_803076b4;
  *(int *)(iVar2 + 0x28) = DAT_803076b4;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  for (uVar4 = 0; (int)uVar4 < (int)DAT_80306f94; uVar4 = uVar4 + 1) {
    iVar3 = FUN_8019576c((int)(char)puVar1[0x328]);
    if (iVar3 != 0) {
      uVar6 = uVar6 | 1 << (uVar4 & 0x3f);
    }
    puVar1 = puVar1 + 1;
  }
  *(uint *)(iVar2 + 0x2c) = uVar6;
  return;
}

/* 80179760 FUN_80179760 - 1092 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80179760(void)

{
  int iVar1;

  switch(DAT_803072c0) {
  case 0:
    FUN_80195658();
    iVar1 = FUN_80194490();
    **(undefined4 **)((&DAT_80306f98)[iVar1] + 0x24) = 1;
    iVar1 = FUN_80194490();
    *(undefined4 *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) = 0xc5a55000;
    iVar1 = FUN_80194428();
    **(undefined4 **)((&DAT_80306f98)[iVar1] + 0x24) = 1;
    iVar1 = FUN_80194490();
    iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
    FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
    FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
    iVar1 = FUN_80194428();
    iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
    FUN_801c382c(iVar1);
    FUN_80199bb8(0x4084800000000000,0x405ec00000000000,iVar1);
    FUN_80199bac(0x4084800000000000,0x405ec00000000000,iVar1);
    iVar1 = FUN_80194428();
    iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
    FUN_801c368c(0x4030000000000000,0x405ec00000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,0);
    iVar1 = **(int **)(DAT_8034710c + 0x24);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    FUN_80195a68(iVar1,1,0,0,0,1);
    *(undefined4 *)(iVar1 + 0x6c) = 6;
    DAT_803072c0 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072c0 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072c0 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_80179ba4();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_803072c0 = 0x18;
        }
      }
      else if (iVar1 < 2) {
        DAT_803072c0 = 0xc;
      }
    }
    break;
  case 0xc:
    iVar1 = FUN_80194428();
    iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
    FUN_801c368c(0x4084800000000000,0x405ec00000000000,iVar1,6,5);
    FUN_801c3618(iVar1,0xf,0);
    DAT_803072c0 = 0x12;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      iVar1 = FUN_801943c0();
      (&DAT_8030727c)[iVar1] = 1;
      DAT_80347110 = FUN_801943c0();
      FUN_801943c0();
      FUN_801959d4();
      FUN_8019438c();
      FUN_800c8f3c();
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        iVar1 = FUN_801943c0();
        (&DAT_8030727c)[iVar1] = 1;
        DAT_80347110 = FUN_801943c0();
        FUN_801943c0();
        FUN_801959d4();
        FUN_8019438c();
        FUN_800c8f3c();
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      iVar1 = FUN_801943c0();
      (&DAT_8030727c)[iVar1] = 1;
      DAT_80347110 = FUN_801943c0();
      FUN_801943c0();
      FUN_801959d4();
      FUN_8019438c();
      FUN_800c8f3c();
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        iVar1 = FUN_801943c0();
        (&DAT_8030727c)[iVar1] = 1;
        DAT_80347110 = FUN_801943c0();
        FUN_801943c0();
        FUN_801959d4();
        FUN_8019438c();
        FUN_800c8f3c();
      }
    }
    break;
  case 0x18:
    iVar1 = FUN_80194428();
    iVar1 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
    FUN_801c368c(0x4084800000000000,0x405ec00000000000,iVar1,6,5);
    FUN_801c3618(iVar1,0xf,0);
    DAT_803072c0 = 0x13;
  }
  return 0;
}

/* 80179ba4 FUN_80179ba4 - 1180 bytes, called from 1 place: FUN_80179760
 *   Uses: offset_table_get.
 */
undefined4 FUN_80179ba4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  iVar7 = **(int **)(DAT_8034710c + 0x24);
  iVar4 = FUN_801943c0();
  iVar3 = *(int *)(iVar7 + 0x6c);
  if (iVar3 == 5) {
    iVar3 = FUN_80195960();
    if (iVar3 == 0) {
      *(undefined4 *)(iVar7 + 0x6c) = 6;
    }
    else {
      iVar3 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar3 != 0) || (iVar3 = FUN_801c09f8(DAT_80347154,0x10), iVar3 != 0)) {
        FUN_80195900();
        *(undefined4 *)(iVar7 + 0x6c) = 6;
      }
    }
  }
  else if (iVar3 < 5) {
    if (iVar3 == 3) {
      iVar3 = FUN_80195960();
      if (iVar3 == 0) {
        *(undefined4 *)(iVar7 + 0x6c) = 4;
        iVar3 = FUN_801943c0();
        FUN_8019438c();
        FUN_800c8f3c();
        uVar1 = DAT_80306f74;
        (&DAT_8030767c)[iVar3 * 0x1e] = DAT_80306f70;
        uVar2 = DAT_80306f80;
        (&DAT_8030763c)[iVar3 * 0x1e] = uVar1;
        FUN_801944d4(auStack_48,uVar2);
        cVar5 = FUN_8019438c();
        FUN_800c8fcc(auStack_48,(int)cVar5);
      }
      else {
        iVar3 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar3 != 0) || (iVar3 = FUN_801c09f8(DAT_80347154,0x10), iVar3 != 0)) {
          FUN_80195900();
          iVar3 = FUN_801943c0();
          FUN_8019438c();
          FUN_800c8f3c();
          uVar1 = DAT_80306f74;
          (&DAT_8030767c)[iVar3 * 0x1e] = DAT_80306f70;
          uVar2 = DAT_80306f80;
          (&DAT_8030763c)[iVar3 * 0x1e] = uVar1;
          FUN_801944d4(auStack_68,uVar2);
          cVar5 = FUN_8019438c();
          FUN_800c8fcc(auStack_68,(int)cVar5);
          *(undefined4 *)(iVar7 + 0x6c) = 4;
        }
      }
    }
    else if (2 < iVar3) {
      FUN_8019438c();
      iVar3 = FUN_800c8ec0();
      iVar4 = FUN_8019438c();
      if (iVar4 == iVar3) {
        iVar3 = FUN_80194428();
        iVar3 = *(int *)((&DAT_80306f98)[iVar3] + 0x24) + 8;
        FUN_801c368c(0x4030000000000000,0x405ec00000000000,iVar3,6,4);
        FUN_801c3618(iVar3,0xf,0);
        *(undefined4 *)(iVar7 + 0x6c) = 5;
      }
    }
  }
  else if (iVar3 < 7) {
    iVar3 = FUN_80192b04();
    if (iVar3 != 0) {
      iVar3 = FUN_80194428();
      iVar6 = *(int *)((&DAT_80306f98)[iVar3] + 0x24);
      iVar3 = offset_table_get(DAT_803470f0,0x45);
      *(float *)(iVar3 + 0x14) = *(float *)(iVar6 + 0x2c) + 32.0;
      *(float *)(iVar3 + 0x18) = *(float *)(iVar6 + 0x30) + -16.0;
      FUN_800ff348(0xc0ae140000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar3,0);
      iVar3 = offset_table_get(DAT_803470f0,0x46);
      *(float *)(iVar3 + 0x14) = *(float *)(iVar6 + 0x2c) + 568.0;
      *(float *)(iVar3 + 0x18) = *(float *)(iVar6 + 0x30) + -16.0;
      FUN_800ff348(0xc0ae140000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar3,0);
    }
    iVar3 = FUN_801c09f8(DAT_80347154,0x10);
    if (iVar3 == 0) {
      iVar3 = FUN_801c09f8(DAT_80347154,0x11);
      if (iVar3 == 0) {
        iVar3 = FUN_801c09f8(DAT_80347154,2);
        if (iVar3 != 0) {
          FUN_801929b8(2);
          return 1;
        }
        iVar3 = FUN_801c09f8(DAT_80347154,1);
        if (iVar3 == 0) {
          return 0;
        }
        return 0xffffffff;
      }
      local_28 = (&DAT_8030767c)[iVar4 * 0x1e];
      local_24 = (&DAT_8030763c)[iVar4 * 0x1e];
      local_20 = 0xffffffff;
      local_18 = 0xffffffff;
      local_1c = FUN_8019438c();
      local_14 = 0;
      if (local_1c == 1) {
        FUN_80193138(&local_28);
      }
      else if ((local_1c < 1) && (-1 < local_1c)) {
        FUN_80192edc(&local_28);
      }
    }
    else {
      local_28 = (&DAT_8030767c)[iVar4 * 0x1e];
      local_24 = (&DAT_8030763c)[iVar4 * 0x1e];
      local_20 = 1;
      local_18 = 0xffffffff;
      local_1c = FUN_8019438c();
      local_14 = 0;
      if (local_1c == 1) {
        FUN_80193138(&local_28);
      }
      else if ((local_1c < 1) && (-1 < local_1c)) {
        FUN_80192edc(&local_28);
      }
    }
    if (local_14 == 1) {
      iVar3 = FUN_80194428();
      iVar3 = *(int *)((&DAT_80306f98)[iVar3] + 0x24) + 8;
      FUN_801c368c(0x4084800000000000,0x405ec00000000000,iVar3,6,4);
      FUN_801c3618(iVar3,0xf,1);
      *(undefined4 *)(iVar7 + 0x6c) = 3;
      DAT_80306f70 = local_28;
      DAT_80306f74 = local_24;
      DAT_80306f78 = local_20;
      DAT_80306f80 = local_18;
      DAT_80306f7c = local_1c;
      DAT_80306f84 = local_14;
    }
  }
  return 0;
}

/* 8017a040 FUN_8017a040 - 1232 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
undefined4 FUN_8017a040(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_801954d0((&PTR_s_Sets_sound_to_Stereo_or_Monaural_802e9918)
               [*(int *)(**(int **)(DAT_8034710c + 0x24) + 4) * 5]);
  switch(DAT_803072c4) {
  case 0:
    FUN_801942a4();
    FUN_80195658();
    **(undefined4 **)(DAT_8030700c + 0x24) = 1;
    **(undefined4 **)(DAT_803071dc + 0x24) = 1;
    **(undefined4 **)(DAT_803071e0 + 0x24) = 1;
    **(undefined4 **)(DAT_803071e4 + 0x24) = 1;
    **(undefined4 **)(DAT_80307118 + 0x24) = 1;
    FUN_8017a9fc();
    FUN_8017a8a8();
    FUN_8017a6a4();
    DAT_803072c4 = 2;
    break;
  case 2:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_803072c4 = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_803072c4 = 3;
      }
    }
    break;
  case 3:
    iVar2 = FUN_8017a510();
    iVar4 = **(int **)(DAT_8034710c + 0x24);
    iVar5 = *(int *)((&DAT_803071dc)[*(int *)(iVar4 + 4)] + 0x24);
    fVar1 = *(float *)(iVar5 + 0x74);
    iVar3 = offset_table_get(DAT_803470f4,0x49);
    *(float *)(iVar3 + 0x14) =
         *(float *)(iVar5 + 0x2c) + 146.0 +
         (float)((double)CONCAT44(0x43300000,*(int *)(iVar4 + 0x44) * 0x70 ^ 0x80000000) -
                4503601774854144.0);
    *(float *)(iVar3 + 0x18) = *(float *)(iVar5 + 0x30) + 17.0;
    FUN_800ff348((double)(fVar1 + 5.0),0x3ff0000000000000,
                 (double)*(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74),iVar3,2);
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (-2 < iVar2) {
          DAT_803072c4 = 0x18;
        }
      }
      else if (iVar2 < 2) {
        DAT_803072c4 = 0xc;
      }
    }
    break;
  case 0xc:
    iVar5 = **(int **)(DAT_8034710c + 0x24);
    iVar3 = *(int *)((&DAT_803071dc)[*(int *)(iVar5 + 4)] + 0x24);
    fVar1 = *(float *)(iVar3 + 0x74);
    iVar2 = offset_table_get(DAT_803470f4,0x49);
    *(float *)(iVar2 + 0x14) =
         *(float *)(iVar3 + 0x2c) + 146.0 +
         (float)((double)CONCAT44(0x43300000,*(int *)(iVar5 + 0x44) * 0x70 ^ 0x80000000) -
                4503601774854144.0);
    *(float *)(iVar2 + 0x18) = *(float *)(iVar3 + 0x30) + 17.0;
    FUN_800ff348((double)(fVar1 + 5.0),0x3ff0000000000000,
                 (double)*(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74),iVar2,2);
    DAT_803072c4 = 0x12;
    break;
  case 0x12:
    iVar5 = **(int **)(DAT_8034710c + 0x24);
    iVar3 = *(int *)((&DAT_803071dc)[*(int *)(iVar5 + 4)] + 0x24);
    fVar1 = *(float *)(iVar3 + 0x74);
    iVar2 = offset_table_get(DAT_803470f4,0x49);
    *(float *)(iVar2 + 0x14) =
         *(float *)(iVar3 + 0x2c) + 146.0 +
         (float)((double)CONCAT44(0x43300000,*(int *)(iVar5 + 0x44) * 0x70 ^ 0x80000000) -
                4503601774854144.0);
    *(float *)(iVar2 + 0x18) = *(float *)(iVar3 + 0x30) + 17.0;
    FUN_800ff348((double)(fVar1 + 5.0),0x3ff0000000000000,
                 (double)*(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74),iVar2,2);
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      (*(code *)(&PTR_FUN_802e9428)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 4)])();
      FUN_801942a4();
      DAT_803072c4 = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        (*(code *)(&PTR_FUN_802e9428)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 4)])();
        FUN_801942a4();
        DAT_803072c4 = 3;
      }
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307284 = 0;
      DAT_80347110 = 2;
      FUN_801959d4(2);
      FUN_80194268();
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
        FUN_80194268();
      }
    }
    break;
  case 0x18:
    FUN_8017a754();
    DAT_803072c4 = 0x13;
  }
  return 0;
}

/* 8017a510 FUN_8017a510 - 404 bytes, called from 1 place: FUN_8017a040 */
undefined4 FUN_8017a510(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,7);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,6);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,2);
          if (iVar1 != 0) {
            FUN_801929b8(2);
            return 1;
          }
          iVar1 = FUN_801c09f8(DAT_80347154,1);
          if (iVar1 == 0) {
            return 0;
          }
          FUN_801929b8(5);
          return 0xffffffff;
        }
        *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x44);
        *(undefined4 *)(iVar3 + 0x44) = 0;
        if (*(int *)(iVar3 + 0x48) == *(int *)(iVar3 + 0x44)) {
          return 0;
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x44);
        *(undefined4 *)(iVar3 + 0x44) = 1;
        if (*(int *)(iVar3 + 0x48) == *(int *)(iVar3 + 0x44)) {
          return 0;
        }
      }
      FUN_801929b8(0);
      return 0;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),0xffffffff,*(undefined4 *)(iVar3 + 4),0,7);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  else {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),1,*(undefined4 *)(iVar3 + 4),0,7);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  FUN_801954d0((&PTR_s_Sets_sound_to_Stereo_or_Monaural_802e9918)[*(int *)(iVar3 + 4) * 5]);
  FUN_801929b8(0);
  return 0;
}

/* 8017a6a4 FUN_8017a6a4 - 176 bytes, called from 1 place: FUN_8017a040 */
void FUN_8017a6a4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined **ppuVar6;

  ppuVar6 = &PTR_FUN_802e9418;
  uVar3 = 0;
  uVar4 = 0xffffffff;
  uVar5 = 0;
  iVar2 = **(int **)(DAT_8034710c + 0x24);
  do {
    iVar1 = (*(code *)*ppuVar6)();
    if ((iVar1 != 0) && (uVar3 = uVar3 | 1 << (uVar5 & 0x3f), uVar4 != 0xffffffff)) {
      uVar4 = uVar5;
    }
    uVar5 = uVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while ((int)uVar5 < 3);
  *(uint *)(iVar2 + 0xc) = uVar3;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  FUN_80195a68(iVar2,1,0,0,0,1);
  FUN_801954d0(0);
  return;
}

/* 8017a754 FUN_8017a754 - 340 bytes, called from 1 place: FUN_8017a040 */
void FUN_8017a754(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;

  iVar2 = *(int *)(DAT_8030700c + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  puVar5 = &DAT_80306f88;
  ppuVar4 = &PTR_FUN_802e9418;
  iVar2 = 0;
  do {
    iVar3 = *(int *)(puVar5[0x95] + 0x24) + 8;
    FUN_801c368c(0xc078e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(iVar2 + 1) * 0x40 + 0x3dU ^ 0x80000000
                                                 ) - 4503601774854144.0),iVar3,6,5);
    iVar1 = (*(code *)*ppuVar4)();
    if (iVar1 == 1) {
      FUN_801c3618(iVar3,10,0);
    }
    else {
      FUN_801c3618(iVar3,0xf,0);
    }
    iVar2 = iVar2 + 1;
    ppuVar4 = ppuVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 3);
  iVar2 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  return;
}

/* 8017a8a8 FUN_8017a8a8 - 340 bytes, called from 1 place: FUN_8017a040 */
void FUN_8017a8a8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;

  iVar2 = *(int *)(DAT_803071dc + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar2,6,4);
  FUN_801c3618(iVar2,0xf,0);
  puVar5 = &DAT_80306f88;
  ppuVar4 = &PTR_FUN_802e9418;
  iVar2 = 0;
  do {
    iVar3 = *(int *)(puVar5[0x95] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(iVar2 + 1) * 0x40 + 0x3dU ^ 0x80000000
                                                 ) - 4503601774854144.0),iVar3,6,0xffffffff);
    iVar1 = (*(code *)*ppuVar4)();
    if (iVar1 == 1) {
      FUN_801c3618(iVar3,10,0);
    }
    else {
      FUN_801c3618(iVar3,0xf,0);
    }
    iVar2 = iVar2 + 1;
    ppuVar4 = ppuVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 3);
  iVar2 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  return;
}

/* 8017a9fc FUN_8017a9fc - 316 bytes, called from 1 place: FUN_8017a040 */
void FUN_8017a9fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;

  iVar1 = *(int *)(DAT_8030700c + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
  puVar3 = &DAT_80306f88;
  iVar1 = 0;
  do {
    iVar2 = *(int *)(puVar3[0x95] + 0x24) + 8;
    dVar4 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_801c382c(iVar2);
    FUN_80199bb8(0xc078e00000000000,dVar4,iVar2);
    FUN_80199bac(0xc078e00000000000,dVar4,iVar2);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 3);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 8017ab38 FUN_8017ab38 - 1128 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8017ab38(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  switch(DAT_803072b8) {
  case 0:
    FUN_80195658();
    **(undefined4 **)(DAT_80307000 + 0x24) = 1;
    **(undefined4 **)(DAT_803071b4 + 0x24) = 1;
    **(undefined4 **)(DAT_803071b8 + 0x24) = 1;
    *(undefined4 *)(*(int *)(DAT_803071b4 + 0x24) + 0x74) = 0xc5a55000;
    *(undefined4 *)(*(int *)(DAT_803071b8 + 0x24) + 0x74) = 0xc5a0a000;
    FUN_8017b5ec();
    puVar2 = &DAT_80306f88;
    uVar3 = 0;
    iVar1 = **(int **)(DAT_8034710c + 0x24);
    do {
      iVar4 = *(int *)(puVar2[0x8b] + 0x24) + 8;
      FUN_801c368c(0xc020000000000000,
                   (double)(float)((double)CONCAT44(0x43300000,
                                                    (uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                  4503601774854144.0),iVar4,6,4);
      if (*(uint *)(iVar1 + 4) == uVar3) {
        FUN_801c3618(iVar4,10,uVar3 & 0xffff);
      }
      else {
        FUN_801c3618(iVar4,0xf,uVar3 + 1 & 0xffff);
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while ((int)uVar3 < 2);
    FUN_8017b0f8();
    DAT_803072b8 = 2;
    break;
  case 1:
    FUN_80195658();
    **(undefined4 **)(DAT_80307000 + 0x24) = 1;
    **(undefined4 **)(DAT_803071b4 + 0x24) = 1;
    **(undefined4 **)(DAT_803071b8 + 0x24) = 1;
    *(undefined4 *)(*(int *)(DAT_803071b4 + 0x24) + 0x74) = 0xc5a55000;
    *(undefined4 *)(*(int *)(DAT_803071b8 + 0x24) + 0x74) = 0xc5a0a000;
    FUN_8017b4e4();
    FUN_8017b19c();
    FUN_8017b0f8();
    DAT_803072b8 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072b8 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072b8 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_8017afa0();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_803072b8 = 0x18;
        }
      }
      else if (iVar1 < 2) {
        DAT_803072b8 = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_8017b3bc();
    DAT_803072b8 = 0x12;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 4);
      if (iVar1 == 1) {
        DAT_803072bc = 0;
        DAT_80347110 = 0x10;
        FUN_801959d4(0x10);
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        DAT_803072bc = 0;
        DAT_80347110 = 0x10;
        FUN_801959d4(0x10);
      }
      else {
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
      }
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 4);
        if (iVar1 == 1) {
          DAT_803072bc = 0;
          DAT_80347110 = 0x10;
          FUN_801959d4(0x10);
        }
        else if ((iVar1 < 1) && (-1 < iVar1)) {
          DAT_803072bc = 0;
          DAT_80347110 = 0x10;
          FUN_801959d4(0x10);
        }
        else {
          DAT_80307284 = 0;
          DAT_80347110 = 2;
          FUN_801959d4(2);
        }
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307284 = 0;
      DAT_80347110 = 2;
      FUN_801959d4(2);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
      }
    }
    break;
  case 0x18:
    FUN_8017b2ac();
    DAT_803072b8 = 0x13;
  }
  return 0;
}

/* 8017afa0 FUN_8017afa0 - 344 bytes, called from 1 place: FUN_8017ab38 */
undefined4 FUN_8017afa0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if (iVar1 != 0) {
        FUN_801929b8(2);
        return 1;
      }
      iVar1 = FUN_801c09f8(DAT_80347154,1);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_801929b8(5);
      return 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),0xffffffff,*(undefined4 *)(iVar3 + 4),0,7);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  else {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),1,*(undefined4 *)(iVar3 + 4),0,7);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 4) + 0x87] + 0x24) + 8,0x15,0);
  FUN_801929b8(4);
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 8) + 0x87] + 0x24) + 8,0x14,0);
  return 0;
}

/* 8017b0f8 FUN_8017b0f8 - 164 bytes, called from 2 places: FUN_8017ab38 */
void FUN_8017b0f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined **ppuVar6;

  uVar3 = 0;
  uVar4 = 0xffffffff;
  uVar5 = 0;
  ppuVar6 = &PTR_FUN_803467a8;
  iVar2 = **(int **)(DAT_8034710c + 0x24);
  do {
    iVar1 = (*(code *)*ppuVar6)();
    if ((iVar1 != 0) && (uVar3 = uVar3 | 1 << (uVar5 & 0x3f), uVar4 != 0xffffffff)) {
      uVar4 = uVar5;
    }
    uVar5 = uVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while ((int)uVar5 < 2);
  *(uint *)(iVar2 + 0xc) = uVar3;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  FUN_80195a68(iVar2,1,0,0,0,1);
  return;
}

/* 8017b19c FUN_8017b19c - 272 bytes, called from 1 place: FUN_8017ab38 */
void FUN_8017b19c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(DAT_80307000 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  puVar4 = &DAT_80306f88;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(puVar4[0x8b] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000)
                                - 4503601774854144.0),iVar2,6,4);
    if (*(uint *)(iVar1 + 4) == uVar3) {
      FUN_801c3618(iVar2,10,uVar3 & 0xffff);
    }
    else {
      FUN_801c3618(iVar2,0xf,uVar3 & 0xffff);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  return;
}

/* 8017b2ac FUN_8017b2ac - 272 bytes, called from 1 place: FUN_8017ab38 */
void FUN_8017b2ac(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(DAT_80307000 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  puVar4 = &DAT_80306f88;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(puVar4[0x8b] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000)
                                - 4503601774854144.0),iVar2,6,5);
    if (*(uint *)(iVar1 + 4) == uVar3) {
      FUN_801c3618(iVar2,0xf,uVar3 & 0xffff);
    }
    else {
      FUN_801c3618(iVar2,0xf,uVar3 & 0xffff);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  return;
}

/* 8017b3bc FUN_8017b3bc - 296 bytes, called from 1 place: FUN_8017ab38 */
void FUN_8017b3bc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(DAT_80307000 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  puVar4 = &DAT_80306f88;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(puVar4[0x8b] + 0x24) + 8;
    if (uVar3 == *(uint *)(iVar1 + 4)) {
      FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar2,6,4);
      FUN_801c3618(iVar2,0xf,uVar3 & 0xffff);
    }
    else {
      FUN_801c368c(0xc075c00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,
                                                    (uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                  4503601774854144.0),iVar2,6,5);
      FUN_801c3618(iVar2,0xf,uVar3 & 0xffff);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  return;
}

/* 8017b4e4 FUN_8017b4e4 - 264 bytes, called from 1 place: FUN_8017ab38 */
void FUN_8017b4e4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;

  iVar1 = *(int *)(DAT_80307000 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar1);
  puVar3 = &DAT_80306f88;
  iVar1 = 0;
  do {
    iVar2 = *(int *)(puVar3[0x8b] + 0x24) + 8;
    dVar4 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_801c382c(iVar2);
    FUN_80199bb8(0xc075c00000000000,dVar4,iVar2);
    FUN_80199bac(0xc075c00000000000,dVar4,iVar2);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 2);
  return;
}

/* 8017b5ec FUN_8017b5ec - 264 bytes, called from 1 place: FUN_8017ab38 */
void FUN_8017b5ec(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;

  iVar1 = *(int *)(DAT_80307000 + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
  puVar3 = &DAT_80306f88;
  iVar1 = 0;
  do {
    iVar2 = *(int *)(puVar3[0x8b] + 0x24) + 8;
    dVar4 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_801c382c(iVar2);
    FUN_80199bb8(0xc075c00000000000,dVar4,iVar2);
    FUN_80199bac(0xc075c00000000000,dVar4,iVar2);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 2);
  return;
}

/* 8017b6f4 FUN_8017b6f4 - 1064 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8017b6f4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  undefined1 auStack_98 [9];
  char local_8f;

  iVar10 = **(int **)(DAT_8034710c + 0x24);
  cVar11 = (char)DAT_80307b64;
  FUN_80195ea4(auStack_98,(int)cVar11,DAT_80307b84 + 6,*(undefined4 *)(iVar10 + 0x44),4);
  *(undefined4 *)(iVar10 + 0x4c) = 0;
  for (uVar4 = 0; (int)uVar4 < (int)local_8f; uVar4 = uVar4 + 1) {
    *(uint *)(iVar10 + 0x4c) = *(uint *)(iVar10 + 0x4c) | 1 << (uVar4 & 0x3f);
  }
  *(undefined4 *)(iVar10 + 0xc) = 0;
  iVar3 = FUN_80195d8c((int)cVar11,(int)(char)((char)DAT_80307b84 + '\x06'),4,
                       (int)(char)*(undefined4 *)(iVar10 + 0x44));
  uVar4 = 0;
  if (0 < iVar3) {
    if ((8 < iVar3) && (uVar12 = iVar3 - 1U >> 3, 0 < iVar3 + -8)) {
      do {
        uVar9 = uVar4 + 2;
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar4 & 0x3f);
        uVar8 = uVar4 + 3;
        uVar7 = uVar4 + 4;
        uVar6 = uVar4 + 5;
        uVar5 = uVar4 + 6;
        uVar1 = uVar4 + 7;
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar4 + 1 & 0x3f);
        uVar4 = uVar4 + 8;
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar9 & 0x3f);
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar8 & 0x3f);
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar7 & 0x3f);
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar6 & 0x3f);
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar5 & 0x3f);
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << (uVar1 & 0x3f);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    iVar2 = iVar3 - uVar4;
    if ((int)uVar4 < iVar3) {
      do {
        uVar12 = uVar4 & 0x3f;
        uVar4 = uVar4 + 1;
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1 << uVar12;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  switch(DAT_803072ac) {
  case 0:
    FUN_8017c6bc();
    FUN_8017c510();
    FUN_8017c2c4();
    FUN_8017c0ec();
    FUN_80189900(*(undefined4 *)(*(int *)(DAT_803070e8 + 0x24) + 0xbc),(int)(char)DAT_80307b64,
                 (int)(char)((char)DAT_80307b84 + '\x06'),4,
                 (int)(char)*(undefined4 *)(iVar10 + 0x44));
    iVar10 = FUN_80194ecc();
    if (iVar10 == -1) {
      FUN_801954d0(0);
    }
    else {
      FUN_801f48ac((int)(short)iVar10);
      FUN_801954d0();
    }
    DAT_803072ac = 2;
    break;
  case 2:
    iVar10 = FUN_80195960();
    if (iVar10 == 0) {
      DAT_803072ac = 3;
    }
    else {
      iVar10 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar10 != 0) || (iVar10 = FUN_801c09f8(DAT_80347154,1), iVar10 != 0)) {
        FUN_80195900();
        DAT_803072ac = 3;
      }
    }
    break;
  case 3:
    iVar10 = FUN_8017bca8();
    FUN_8017bbc8();
    if (iVar10 != 0) {
      if (iVar10 < 0) {
        if (-2 < iVar10) {
          DAT_803072ac = 0x18;
          **(undefined4 **)(DAT_8030712c + 0x24) = 0;
        }
      }
      else if (iVar10 < 2) {
        DAT_803072ac = 0xc;
      }
    }
    break;
  case 0xc:
    DAT_803072ac = 0x12;
    break;
  case 0x12:
    iVar10 = FUN_80195960();
    if (iVar10 == 0) {
      DAT_803072ac = 0;
      DAT_80347110 = 0xc;
      FUN_801959d4(0xc);
    }
    else {
      iVar10 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar10 != 0) || (iVar10 = FUN_801c09f8(DAT_80347154,1), iVar10 != 0)) {
        FUN_80195900();
        DAT_803072ac = 0;
        DAT_80347110 = 0xc;
        FUN_801959d4(0xc);
      }
    }
    break;
  case 0x13:
    iVar10 = FUN_80195960();
    if (iVar10 == 0) {
      DAT_803072a8 = 1;
      DAT_80347110 = 0xb;
      FUN_801959d4(0xb);
    }
    else {
      iVar10 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar10 != 0) || (iVar10 = FUN_801c09f8(DAT_80347154,1), iVar10 != 0)) {
        FUN_80195900();
        DAT_803072a8 = 1;
        DAT_80347110 = 0xb;
        FUN_801959d4(0xb);
      }
    }
    break;
  case 0x18:
    FUN_8017bf14();
    DAT_803072ac = 0x13;
  }
  return 0;
}

/* 8017bb1c FUN_8017bb1c - 172 bytes, called from 1 place: FUN_8017bca8 */
void FUN_8017bb1c(void)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_80306f8c;
  iVar1 = FUN_80194ecc();
  iVar2 = iVar2 + DAT_80307b64 * 2;
  if (DAT_80307b84 == 1) {
    if (*(short *)(iVar2 + 0x22) == iVar1) {
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      FUN_801929b8(2);
    }
    else {
      *(short *)(iVar2 + 0x22) = (short)iVar1;
      FUN_801929b8(0x16);
    }
  }
  else if ((DAT_80307b84 < 1) && (-1 < DAT_80307b84)) {
    *(short *)(iVar2 + 0x18) = (short)iVar1;
    FUN_801929b8(0x16);
  }
  FUN_80194f3c();
  return;
}

/* 8017bbc8 FUN_8017bbc8 - 224 bytes, called from 1 place: FUN_8017b6f4
 *   Uses: offset_table_get.
 */
void FUN_8017bbc8(void)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(DAT_803070d4 + 0x24);
  iVar1 = FUN_80194e6c();
  if (1 < iVar1) {
    iVar1 = offset_table_get(DAT_803470f0,0x62);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar2 + 0x2c) + 24.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar2 + 0x30) + 156.0;
    FUN_801d4f0c(0xc0a8380000000000,0,0x3ff0000000000000,(double)DAT_803072e0,iVar1,0,0,1);
    iVar1 = offset_table_get(DAT_803470f0,99);
    *(float *)(iVar1 + 0x14) = *(float *)(iVar2 + 0x2c) + 272.0;
    *(float *)(iVar1 + 0x18) = *(float *)(iVar2 + 0x30) + 156.0;
    FUN_801d4f0c(0xc0a8380000000000,0,0x3ff0000000000000,(double)DAT_803072e0,iVar1,0,0,1);
  }
  return;
}

/* 8017bca8 FUN_8017bca8 - 620 bytes, called from 1 place: FUN_8017b6f4 */
undefined4 FUN_8017bca8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_80195d8c((int)(char)DAT_80307b64,(int)(char)((char)DAT_80307b84 + '\x06'),4,
                       (int)(char)*(undefined4 *)(iVar4 + 0x44));
  if (iVar1 < 1) {
    **(undefined4 **)(DAT_8030712c + 0x24) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
  }
  else {
    **(undefined4 **)(DAT_8030712c + 0x24) = 1;
  }
  iVar2 = FUN_80194ecc();
  if (iVar2 == -1) {
    FUN_801954d0(0);
  }
  else {
    FUN_801f48ac((int)(short)iVar2);
    FUN_801954d0();
  }
  iVar2 = FUN_801c09f8(DAT_80347154,5);
  if (iVar2 == 0) {
    iVar2 = FUN_801c09f8(DAT_80347154,4);
    if (iVar2 == 0) {
      iVar2 = FUN_801c09f8(DAT_80347154,7);
      if (iVar2 == 0) {
        iVar2 = FUN_801c09f8(DAT_80347154,6);
        if (iVar2 == 0) {
          iVar4 = FUN_801c09f8(DAT_80347154,2);
          if (iVar4 == 0) {
            iVar1 = FUN_801c09f8(DAT_80347154,1);
            if (iVar1 == 0) {
              return 0;
            }
            FUN_801929b8(5);
            return 0xffffffff;
          }
          if (iVar1 < 1) {
            return 0;
          }
          FUN_8017bb1c();
          return 0;
        }
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x44);
        uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x4c),0xffffffff,*(undefined4 *)(iVar4 + 0x44),
                             0,7);
        *(undefined4 *)(iVar4 + 0x44) = uVar3;
        if (*(int *)(iVar4 + 0x48) != *(int *)(iVar4 + 0x44)) goto LAB_8017bedc;
      }
      else {
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x44);
        uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0x4c),1,*(undefined4 *)(iVar4 + 0x44),0,7);
        *(undefined4 *)(iVar4 + 0x44) = uVar3;
        if (*(int *)(iVar4 + 0x48) != *(int *)(iVar4 + 0x44)) {
LAB_8017bedc:
          *(undefined4 *)(iVar4 + 4) = 0;
          FUN_8019540c();
          FUN_801929b8(0);
          return 0;
        }
      }
    }
    else {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0xc),0xffffffff,*(undefined4 *)(iVar4 + 4),0,7);
      *(undefined4 *)(iVar4 + 4) = uVar3;
      if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
        return 0;
      }
    }
  }
  else {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    uVar3 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0xc),1,*(undefined4 *)(iVar4 + 4),0,7);
    *(undefined4 *)(iVar4 + 4) = uVar3;
    if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
      return 0;
    }
  }
  FUN_8019540c();
  FUN_801929b8(0);
  return 0;
}

/* 8017bf14 FUN_8017bf14 - 472 bytes, called from 1 place: FUN_8017b6f4 */
void FUN_8017bf14(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r31;

  if (DAT_80307b84 == 1) {
    unaff_r31 = 0x72;
  }
  else if ((DAT_80307b84 < 1) && (-1 < DAT_80307b84)) {
    unaff_r31 = 0x70;
  }
  uVar2 = 0;
  do {
    iVar1 = *(int *)((&DAT_80306f98)[unaff_r31 + uVar2] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(uVar2 + 2) * 0x40 + 0x3d ^ 0x80000000)
                                - 4503601774854144.0),iVar1,6,5);
    FUN_801c3618(iVar1,10,uVar2 & 0xffff);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 2);
  if (DAT_80307b84 == 1) {
    unaff_r31 = 0x75;
  }
  else if ((DAT_80307b84 < 1) && (-1 < DAT_80307b84)) {
    unaff_r31 = 0x74;
  }
  iVar1 = *(int *)((&DAT_80306f98)[unaff_r31] + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar4 = *(int *)(puVar3[0x53] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar4,6,0xffffffff);
    FUN_801c3618(iVar4,0xf,0);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 7);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017c0ec FUN_8017c0ec - 472 bytes, called from 1 place: FUN_8017b6f4 */
void FUN_8017c0ec(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r31;

  if (DAT_80307b84 == 1) {
    unaff_r31 = 0x72;
  }
  else if ((DAT_80307b84 < 1) && (-1 < DAT_80307b84)) {
    unaff_r31 = 0x70;
  }
  uVar2 = 0;
  do {
    iVar1 = *(int *)((&DAT_80306f98)[unaff_r31 + uVar2] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(uVar2 + 2) * 0x40 + 0x3d ^ 0x80000000)
                                - 4503601774854144.0),iVar1,6,4);
    FUN_801c3618(iVar1,10,uVar2 & 0xffff);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 2);
  if (DAT_80307b84 == 1) {
    unaff_r31 = 0x75;
  }
  else if ((DAT_80307b84 < 1) && (-1 < DAT_80307b84)) {
    unaff_r31 = 0x74;
  }
  iVar1 = *(int *)((&DAT_80306f98)[unaff_r31] + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x404e800000000000,iVar1,6,4);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar4 = *(int *)(puVar3[0x53] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar4,6,0xffffffff);
    FUN_801c3618(iVar4,0xf,0);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 7);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017c2c4 FUN_8017c2c4 - 588 bytes, called from 1 place: FUN_8017b6f4 */
void FUN_8017c2c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;

  iVar1 = 0;
  do {
    dVar4 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + 2) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    iVar2 = *(int *)((&DAT_80306f98)[iVar1 + 0x70] + 0x24) + 8;
    FUN_80199bb8(0xc075c00000000000,dVar4,iVar2);
    FUN_80199bac(0xc075c00000000000,dVar4,iVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  iVar1 = 0;
  do {
    dVar4 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + 2) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    iVar2 = *(int *)((&DAT_80306f98)[iVar1 + 0x72] + 0x24) + 8;
    FUN_80199bb8(0xc075c00000000000,dVar4,iVar2);
    FUN_80199bac(0xc075c00000000000,dVar4,iVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  iVar1 = 0;
  do {
    iVar2 = *(int *)((&DAT_80306f98)[iVar1 + 0x74] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x404e800000000000,iVar2);
    FUN_80199bac(0x4084e00000000000,0x404e800000000000,iVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar2 = *(int *)(puVar3[0x53] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar2);
    FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar2);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 7);
  iVar1 = *(int *)(DAT_8030712c + 0x24) + 8;
  FUN_80199bb8(0x4074800000000000,0x4069800000000000,iVar1);
  FUN_80199bac(0x4074800000000000,0x4069800000000000,iVar1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 8017c510 FUN_8017c510 - 428 bytes, called from 1 place: FUN_8017b6f4 */
void FUN_8017c510(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195658();
  **(undefined4 **)(DAT_80306fa8 + 0x24) = 1;
  **(undefined4 **)((&DAT_80307178)[DAT_8030781c] + 0x24) = 1;
  **(undefined4 **)(DAT_80307158 + 0x24) = 1;
  **(undefined4 **)(DAT_8030715c + 0x24) = 1;
  **(undefined4 **)(DAT_80307168 + 0x24) = 1;
  **(undefined4 **)(DAT_80307160 + 0x24) = 1;
  **(undefined4 **)(DAT_80307164 + 0x24) = 1;
  **(undefined4 **)(DAT_8030716c + 0x24) = 1;
  *(undefined4 *)(iVar2 + 0x24) = DAT_8030783c;
  iVar2 = FUN_80195d8c((int)(char)DAT_80307b64,(int)(char)((char)DAT_80307b84 + '\x06'),4,
                       (int)(char)*(undefined4 *)(iVar2 + 0x44));
  if (iVar2 < 1) {
    **(undefined4 **)(DAT_8030715c + 0x24) = 0;
    **(undefined4 **)(DAT_80307164 + 0x24) = 0;
  }
  iVar2 = 0;
  puVar3 = &DAT_80306f88;
  do {
    **(undefined4 **)(puVar3[0x53] + 0x24) = 0;
    iVar1 = *(int *)(puVar3[0x53] + 0x24) + 8;
    FUN_80199ba4(iVar1,0);
    FUN_80199b9c(0x3ff0000000000000,iVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 7);
  **(undefined4 **)(DAT_803070d4 + 0x24) = 1;
  **(undefined4 **)(DAT_803070e8 + 0x24) = 1;
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  **(undefined4 **)(DAT_8030712c + 0x24) = 0;
  return;
}

/* 8017c6bc FUN_8017c6bc - 652 bytes, called from 1 place: FUN_8017b6f4 */
void FUN_8017c6bc(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_98 [9];
  char local_8f;

  iVar11 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(*(int *)(DAT_803070d8 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070dc + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070e0 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070e4 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070e8 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070ec + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(iVar11 + 4) = 0;
  *(float *)(*(int *)(DAT_803070e8 + 0x24) + 0x74) =
       *(float *)(*(int *)(DAT_803070e8 + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)(DAT_803070e8 + 0x24) + 0x74) =
       *(float *)(*(int *)(DAT_803070e8 + 0x24) + 0x74) + 150.0;
  *(undefined4 *)(iVar11 + 0x24) = DAT_8030783c;
  cVar10 = (char)DAT_80307b64;
  FUN_80195ea4(auStack_98,(int)cVar10,DAT_80307b84 + 6,*(undefined4 *)(iVar11 + 0x44),4);
  *(undefined4 *)(iVar11 + 0x44) = 0;
  *(undefined4 *)(iVar11 + 0x4c) = 0;
  for (uVar4 = 0; (int)uVar4 < (int)local_8f; uVar4 = uVar4 + 1) {
    *(uint *)(iVar11 + 0x4c) = *(uint *)(iVar11 + 0x4c) | 1 << (uVar4 & 0x3f);
  }
  *(undefined4 *)(iVar11 + 4) = 0;
  *(undefined4 *)(iVar11 + 0xc) = 0;
  iVar3 = FUN_80195d8c((int)cVar10,(int)(char)((char)DAT_80307b84 + '\x06'),4,
                       (int)(char)*(undefined4 *)(iVar11 + 0x44));
  uVar4 = 0;
  if (0 < iVar3) {
    if ((8 < iVar3) && (uVar12 = iVar3 - 1U >> 3, 0 < iVar3 + -8)) {
      do {
        uVar9 = uVar4 + 2;
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar4 & 0x3f);
        uVar8 = uVar4 + 3;
        uVar7 = uVar4 + 4;
        uVar6 = uVar4 + 5;
        uVar5 = uVar4 + 6;
        uVar1 = uVar4 + 7;
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar4 + 1 & 0x3f);
        uVar4 = uVar4 + 8;
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar9 & 0x3f);
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar8 & 0x3f);
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar7 & 0x3f);
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar6 & 0x3f);
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar5 & 0x3f);
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << (uVar1 & 0x3f);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    iVar2 = iVar3 - uVar4;
    if ((int)uVar4 < iVar3) {
      do {
        uVar12 = uVar4 & 0x3f;
        uVar4 = uVar4 + 1;
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) | 1 << uVar12;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  FUN_80195a68(iVar11,1,0,0,0,1);
  DAT_80347128 = 0;
  FUN_801954d0(0);
  return;
}

/* 8017c948 FUN_8017c948 - 808 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8017c948(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r29;

  iVar2 = DAT_80306f8c;
  iVar3 = **(int **)(DAT_8034710c + 0x24);
  switch(DAT_803072a8) {
  case 0:
    FUN_8017d250();
    FUN_8017e174();
    FUN_8017df14();
    FUN_8017da28();
    DAT_803072a8 = 2;
    iVar1 = *(int *)(iVar3 + 0x24);
    if (iVar1 == 1) {
      unaff_r29 = (int)*(short *)(iVar2 + *(int *)(iVar3 + 4) * 2 + 0x22);
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      unaff_r29 = (int)*(short *)(iVar2 + *(int *)(iVar3 + 4) * 2 + 0x18);
    }
    if (unaff_r29 == -1) {
      FUN_801954d0(0);
    }
    else {
      FUN_801f48ac((int)(short)unaff_r29);
      FUN_801954d0();
    }
    break;
  case 1:
    FUN_8017d250();
    FUN_8017e174();
    FUN_8017dcb4();
    FUN_8017d534();
    DAT_803072a8 = 2;
    iVar1 = *(int *)(iVar3 + 0x24);
    if (iVar1 == 1) {
      unaff_r29 = (int)*(short *)(iVar2 + *(int *)(iVar3 + 4) * 2 + 0x22);
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      unaff_r29 = (int)*(short *)(iVar2 + *(int *)(iVar3 + 4) * 2 + 0x18);
    }
    if (unaff_r29 == -1) {
      FUN_801954d0(0);
    }
    else {
      FUN_801f48ac((int)(short)unaff_r29);
      FUN_801954d0();
    }
    break;
  case 2:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_803072a8 = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_803072a8 = 3;
      }
    }
    break;
  case 3:
    iVar2 = FUN_8017cd88();
    FUN_8017cc70();
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (-2 < iVar2) {
          DAT_803072a8 = 0x18;
        }
      }
      else if (iVar2 < 2) {
        DAT_803072a8 = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_8017d35c();
    DAT_803072a8 = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_803072ac = 0;
      DAT_80347110 = 0xc;
      FUN_801959d4(0xc);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_803072ac = 0;
        DAT_80347110 = 0xc;
        FUN_801959d4(0xc);
      }
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307280 = 0;
      DAT_80347110 = 1;
      FUN_801959d4(1);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307280 = 0;
        DAT_80347110 = 1;
        FUN_801959d4(1);
      }
    }
    break;
  case 0x18:
    FUN_8017d7c0();
    DAT_803072a8 = 0x13;
  }
  return 0;
}

/* 8017cc70 FUN_8017cc70 - 280 bytes, called from 1 place: FUN_8017c948
 *   Uses: offset_table_get.
 */
void FUN_8017cc70(void)

{
  int iVar1;
  int unaff_r30;
  double unaff_f31;

  iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24);
  if (iVar1 == 1) {
    unaff_f31 = 0.0;
    unaff_r30 = *(int *)(DAT_80307194 + 0x24) + 8;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_f31 = 0.0;
    unaff_r30 = *(int *)(DAT_80307180 + 0x24) + 8;
  }
  iVar1 = offset_table_get(DAT_803470f0,0x62);
  *(float *)(iVar1 + 0x14) = *(float *)(unaff_r30 + 4) + 24.0;
  *(float *)(iVar1 + 0x18) = (float)((double)(*(float *)(unaff_r30 + 8) + -16.0) + unaff_f31);
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
  iVar1 = offset_table_get(DAT_803470f0,99);
  *(float *)(iVar1 + 0x14) = *(float *)(unaff_r30 + 4) + 272.0;
  *(float *)(iVar1 + 0x18) = (float)((double)(*(float *)(unaff_r30 + 8) + -16.0) + unaff_f31);
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
  return;
}

/* 8017cd88 FUN_8017cd88 - 1224 bytes, called from 1 place: FUN_8017c948 */
undefined4 FUN_8017cd88(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r6;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r29;
  int unaff_r30;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar5 + 0x24);
  if (iVar1 == 1) {
    in_r6 = (int)*(short *)(DAT_80306f8c + *(int *)(iVar5 + 4) * 2 + 0x22);
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    in_r6 = (int)*(short *)(DAT_80306f8c + *(int *)(iVar5 + 4) * 2 + 0x18);
  }
  if (in_r6 == -1) {
    FUN_801954d0(0);
  }
  else {
    FUN_801f48ac((int)(short)in_r6);
    FUN_801954d0();
  }
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,7);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,6);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,2);
          if (iVar1 != 0) {
            FUN_801929b8(2);
            return 1;
          }
          iVar1 = FUN_801c09f8(DAT_80347154,1);
          if (iVar1 == 0) {
            return 0;
          }
          return 0xffffffff;
        }
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
        uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),0xffffffff,*(undefined4 *)(iVar5 + 0x24),
                             0,7);
        *(undefined4 *)(iVar5 + 0x24) = uVar2;
        DAT_80307840 = *(undefined4 *)(iVar5 + 0x28);
        DAT_8030783c = *(undefined4 *)(iVar5 + 0x24);
      }
      else {
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
        uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),1,*(undefined4 *)(iVar5 + 0x24),0,7);
        *(undefined4 *)(iVar5 + 0x24) = uVar2;
        DAT_80307840 = *(undefined4 *)(iVar5 + 0x28);
        DAT_8030783c = *(undefined4 *)(iVar5 + 0x24);
      }
      iVar1 = *(int *)(iVar5 + 0x24);
      if (iVar1 == 1) {
        unaff_r29 = 3;
        unaff_r30 = 0x7f;
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        unaff_r29 = 5;
        unaff_r30 = 0x7a;
      }
      uVar4 = 0x3d;
      for (iVar1 = 0; iVar1 < unaff_r29; iVar1 = iVar1 + 1) {
        iVar3 = *(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 8;
        FUN_801c30e0(iVar3);
        FUN_801c368c(0x4074800000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                    4503601774854144.0),iVar3,6,0xffffffff);
        FUN_801c382c(iVar3);
        if (iVar1 == 0) {
          FUN_801c3618(iVar3,10,0);
        }
        else {
          FUN_801c3618(iVar3,0xf,0);
        }
        uVar4 = uVar4 + 0x40;
        *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) =
             *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) + 150.0;
      }
      iVar1 = *(int *)(iVar5 + 0x28);
      if (iVar1 == 1) {
        unaff_r29 = 3;
        *(undefined4 *)(iVar5 + 0xc) = 0x1f;
        unaff_r30 = 0x7f;
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        unaff_r29 = 5;
        *(undefined4 *)(iVar5 + 0xc) = 7;
        unaff_r30 = 0x7a;
      }
      uVar4 = 0x3d;
      for (iVar1 = 0; iVar1 < unaff_r29; iVar1 = iVar1 + 1) {
        iVar3 = *(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 8;
        FUN_801c30e0(iVar3);
        FUN_801c368c(0x4084e00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                    4503601774854144.0),iVar3,6,0xffffffff);
        if (iVar1 == *(int *)(iVar5 + 4)) {
          FUN_801c3618(iVar3,5,0);
        }
        else {
          FUN_801c3618(iVar3,0xf,0);
        }
        uVar4 = uVar4 + 0x40;
        *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) =
             *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) - 150.0;
      }
      *(undefined4 *)(iVar5 + 4) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      FUN_801929b8(4);
      return 0;
    }
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0xc),0xffffffff,*(undefined4 *)(iVar5 + 4),0,7);
    *(undefined4 *)(iVar5 + 4) = uVar2;
  }
  else {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0xc),1,*(undefined4 *)(iVar5 + 4),0,7);
    *(undefined4 *)(iVar5 + 4) = uVar2;
  }
  iVar1 = *(int *)(iVar5 + 0x24);
  if (iVar1 == 1) {
    unaff_r30 = 0x7f;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r30 = 0x7a;
  }
  iVar1 = *(int *)((&DAT_80306f98)[unaff_r30 + *(int *)(iVar5 + 4)] + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c3618(iVar1,0x15,0);
  FUN_801929b8(4);
  iVar1 = *(int *)((&DAT_80306f98)[unaff_r30 + *(int *)(iVar5 + 8)] + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c3618(iVar1,0x14,0);
  return 0;
}

/* 8017d250 FUN_8017d250 - 268 bytes, called from 2 places: FUN_8017c948 */
void FUN_8017d250(void)

{
  int iVar1;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  if (DAT_8030783c == 1) {
    *(undefined4 *)(iVar1 + 0xc) = 7;
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  else if ((DAT_8030783c < 1) && (-1 < DAT_8030783c)) {
    *(undefined4 *)(iVar1 + 0xc) = 0x1f;
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  *(undefined4 *)(iVar1 + 0x2c) = 3;
  *(int *)(iVar1 + 0x24) = DAT_8030783c;
  FUN_80195a68(iVar1,1,0,0,0,1);
  FUN_801954d0(0);
  *(undefined4 *)(*(int *)(DAT_80307180 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307184 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307188 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_8030718c + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307190 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307194 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307198 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_8030719c + 0x24) + 0x74) = 0xc5c17000;
  return;
}

/* 8017d35c FUN_8017d35c - 472 bytes, called from 1 place: FUN_8017c948 */
void FUN_8017d35c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;

  iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24);
  if (iVar1 == 1) {
    unaff_r30 = 0x7f;
    unaff_r29 = 3;
    unaff_r28 = 0;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r30 = 0x7a;
    unaff_r29 = 5;
    unaff_r28 = 0;
  }
  for (iVar1 = 0; iVar1 < unaff_r29; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r28 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,0);
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) - 150.0;
  }
  iVar1 = *(int *)(DAT_80307150 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4067a00000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307154 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x406fa00000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017d534 FUN_8017d534 - 652 bytes, called from 1 place: FUN_8017c948 */
void FUN_8017d534(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)((&DAT_80307178)[DAT_8030781c] + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307150 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x4067a00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,2);
  iVar1 = *(int *)(DAT_80307154 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x406fa00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,3);
  iVar1 = *(int *)(iVar3 + 0x24);
  if (iVar1 == 1) {
    unaff_r29 = 0x7f;
    unaff_r28 = 3;
    unaff_r27 = 0;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r29 = 0x7a;
    unaff_r28 = 5;
    unaff_r27 = 0;
  }
  for (iVar1 = 0; iVar1 < unaff_r28; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r27 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,4);
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_801c3618(iVar2,10,iVar1 + unaff_r27 & 0xffff);
    }
    else {
      FUN_801c3618(iVar2,0xf,iVar1 + unaff_r27 & 0xffff);
    }
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) + 150.0;
  }
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017d7c0 FUN_8017d7c0 - 616 bytes, called from 1 place: FUN_8017c948 */
void FUN_8017d7c0(void)

{
  int iVar1;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)((&DAT_80307178)[DAT_8030781c] + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307150 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4067a00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,2);
  iVar1 = *(int *)(DAT_80307154 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x406fa00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,3);
  iVar1 = *(int *)(iVar2 + 0x24);
  if (iVar1 == 1) {
    unaff_r30 = 0x7f;
    unaff_r29 = 3;
    unaff_r28 = 0;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r30 = 0x7a;
    unaff_r29 = 5;
    unaff_r28 = 0;
  }
  for (iVar1 = 0; iVar1 < unaff_r29; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r28 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,5);
    FUN_801c3618(iVar2,0xf,iVar1 + unaff_r28 & 0xffff);
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r30 + iVar1] + 0x24) + 0x74) - 150.0;
  }
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017da28 FUN_8017da28 - 652 bytes, called from 1 place: FUN_8017c948 */
void FUN_8017da28(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)((&DAT_80307178)[DAT_8030781c] + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,1);
  iVar1 = *(int *)(DAT_80307150 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x4067a00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,2);
  iVar1 = *(int *)(DAT_80307154 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x406fa00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,10,3);
  iVar1 = *(int *)(iVar3 + 0x24);
  if (iVar1 == 1) {
    unaff_r29 = 0x7f;
    unaff_r28 = 3;
    unaff_r27 = 0;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r29 = 0x7a;
    unaff_r28 = 5;
    unaff_r27 = 0;
  }
  for (iVar1 = 0; iVar1 < unaff_r28; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r27 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,4);
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_801c3618(iVar2,10,iVar1 + unaff_r27 & 0xffff);
    }
    else {
      FUN_801c3618(iVar2,0xf,iVar1 + unaff_r27 & 0xffff);
    }
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) + 150.0;
  }
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017dcb4 FUN_8017dcb4 - 608 bytes, called from 1 place: FUN_8017c948 */
void FUN_8017dcb4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;

  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
  iVar1 = *(int *)((&DAT_80307178)[DAT_8030781c] + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x405f400000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x405f400000000000,iVar1);
  iVar1 = *(int *)(DAT_80307150 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x4067a00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x4067a00000000000,iVar1);
  iVar1 = *(int *)(DAT_80307154 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x406fa00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x406fa00000000000,iVar1);
  puVar4 = &DAT_80306f88;
  iVar1 = 0;
  uVar3 = 0x3d;
  do {
    iVar2 = *(int *)(puVar4[0x7e] + 0x24) + 8;
    FUN_801c382c(iVar2);
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar5,iVar2);
    FUN_80199bac(0x4084e00000000000,dVar5,iVar2);
    iVar1 = iVar1 + 1;
    uVar3 = uVar3 + 0x40;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 5);
  iVar1 = 5;
  puVar4 = &DAT_80306f9c;
  do {
    iVar2 = *(int *)(puVar4[0x7e] + 0x24) + 8;
    FUN_801c382c(iVar2);
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + -5) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar5,iVar2);
    FUN_80199bac(0x4084e00000000000,dVar5,iVar2);
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 8);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 8017df14 FUN_8017df14 - 608 bytes, called from 1 place: FUN_8017c948 */
void FUN_8017df14(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;

  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
  iVar1 = *(int *)((&DAT_80307178)[DAT_8030781c] + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x405f400000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x405f400000000000,iVar1);
  iVar1 = *(int *)(DAT_80307150 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x4067a00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x4067a00000000000,iVar1);
  iVar1 = *(int *)(DAT_80307154 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x406fa00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x406fa00000000000,iVar1);
  puVar4 = &DAT_80306f88;
  iVar1 = 0;
  uVar3 = 0x3d;
  do {
    iVar2 = *(int *)(puVar4[0x7e] + 0x24) + 8;
    FUN_801c382c(iVar2);
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar5,iVar2);
    FUN_80199bac(0x4084e00000000000,dVar5,iVar2);
    iVar1 = iVar1 + 1;
    uVar3 = uVar3 + 0x40;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 5);
  iVar1 = 5;
  puVar4 = &DAT_80306f9c;
  do {
    iVar2 = *(int *)(puVar4[0x7e] + 0x24) + 8;
    FUN_801c382c(iVar2);
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + -5) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar5,iVar2);
    FUN_80199bac(0x4084e00000000000,dVar5,iVar2);
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 8);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 8017e174 FUN_8017e174 - 236 bytes, called from 2 places: FUN_8017c948 */
void FUN_8017e174(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  FUN_80195658();
  puVar3 = &DAT_80306f88;
  iVar2 = 0;
  **(undefined4 **)(DAT_80306fa8 + 0x24) = 1;
  **(undefined4 **)((&DAT_80307178)[DAT_8030781c] + 0x24) = 1;
  **(undefined4 **)(DAT_80307150 + 0x24) = 1;
  **(undefined4 **)(DAT_80307154 + 0x24) = 1;
  do {
    **(undefined4 **)(puVar3[0x7e] + 0x24) = 1;
    iVar1 = *(int *)(puVar3[0x7e] + 0x24) + 8;
    FUN_80199ba4(iVar1,1);
    FUN_80199b9c(0x3fe6666660000000,iVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 8);
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  return;
}

/* 8017e260 FUN_8017e260 - 644 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8017e260(void)

{
  int iVar1;

  switch(DAT_8030728c) {
  case 0:
    FUN_8017eaec();
    FUN_8017f540();
    FUN_8017f310();
    FUN_8017f07c();
    DAT_8030728c = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_8030728c = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_8030728c = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_8017e5fc();
    FUN_8017e4e4();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_8030728c = 0x18;
        }
      }
      else if (iVar1 < 2) {
        DAT_8030728c = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_8017ebd8();
    DAT_8030728c = 0x12;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80347110 = 0xb;
      DAT_803072a8 = 0;
      FUN_801959d4(0xb);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80347110 = 0xb;
        DAT_803072a8 = 0;
        FUN_801959d4(0xb);
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307280 = 0;
      DAT_80347110 = 1;
      FUN_801959d4(1);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307280 = 0;
        DAT_80347110 = 1;
        FUN_801959d4(1);
      }
    }
    break;
  case 0x18:
    FUN_8017ee48();
    DAT_8030728c = 0x13;
  }
  return 0;
}

/* 8017e4e4 FUN_8017e4e4 - 280 bytes, called from 1 place: FUN_8017e260
 *   Uses: offset_table_get.
 */
void FUN_8017e4e4(void)

{
  int iVar1;
  int unaff_r30;
  double unaff_f31;

  iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24);
  if (iVar1 == 1) {
    unaff_f31 = -64.0;
    unaff_r30 = *(int *)(DAT_80307194 + 0x24) + 8;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_f31 = -64.0;
    unaff_r30 = *(int *)(DAT_80307180 + 0x24) + 8;
  }
  iVar1 = offset_table_get(DAT_803470f0,0x62);
  *(float *)(iVar1 + 0x14) = *(float *)(unaff_r30 + 0x24) + 24.0;
  *(float *)(iVar1 + 0x18) = (float)((double)(*(float *)(unaff_r30 + 0x28) + -16.0) + unaff_f31);
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
  iVar1 = offset_table_get(DAT_803470f0,99);
  *(float *)(iVar1 + 0x14) = *(float *)(unaff_r30 + 0x24) + 272.0;
  *(float *)(iVar1 + 0x18) = (float)((double)(*(float *)(unaff_r30 + 0x28) + -16.0) + unaff_f31);
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
  return;
}

/* 8017e5fc FUN_8017e5fc - 1264 bytes, called from 1 place: FUN_8017e260 */
undefined4 FUN_8017e5fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  if (*(int *)(iVar5 + 0x6c) == 6) {
    return 0;
  }
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,7);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,6);
        if (iVar1 == 0) {
          iVar5 = FUN_801c09f8(DAT_80347154,2);
          if (iVar5 != 0) {
            FUN_801929b8(2);
            return 1;
          }
          iVar5 = FUN_801c09f8(DAT_80347154,1);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_801929b8(5);
          return 0xffffffff;
        }
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
        uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),0xffffffff,*(undefined4 *)(iVar5 + 0x24),
                             0,7);
        *(undefined4 *)(iVar5 + 0x24) = uVar2;
      }
      else {
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
        uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),1,*(undefined4 *)(iVar5 + 0x24),0,7);
        *(undefined4 *)(iVar5 + 0x24) = uVar2;
      }
      iVar1 = *(int *)(iVar5 + 0x24);
      if (iVar1 == 1) {
        iVar1 = 0;
        do {
          iVar4 = iVar1 + 0x7f;
          iVar3 = *(int *)((&DAT_80306f98)[iVar4] + 0x24) + 8;
          FUN_801c30e0(iVar3);
          FUN_801c3858(iVar3);
          FUN_801c368c(0x4074800000000000,
                       (double)(float)((double)CONCAT44(0x43300000,
                                                        (iVar1 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                                      4503601774854144.0),iVar3,6,0xffffffff);
          FUN_801c3618(iVar3,5,0);
          iVar1 = iVar1 + 1;
          *(float *)(*(int *)((&DAT_80306f98)[iVar4] + 0x24) + 0x74) =
               *(float *)(*(int *)((&DAT_80306f98)[iVar4] + 0x24) + 0x74) + 150.0;
        } while (iVar1 < 3);
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        iVar1 = 0;
        do {
          iVar4 = iVar1 + 0x7a;
          iVar3 = *(int *)((&DAT_80306f98)[iVar4] + 0x24) + 8;
          FUN_801c30e0(iVar3);
          FUN_801c3858(iVar3);
          FUN_801c368c(0x4074800000000000,
                       (double)(float)((double)CONCAT44(0x43300000,
                                                        (iVar1 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                                      4503601774854144.0),iVar3,6,0xffffffff);
          FUN_801c3618(iVar3,5,0);
          iVar1 = iVar1 + 1;
          *(float *)(*(int *)((&DAT_80306f98)[iVar4] + 0x24) + 0x74) =
               *(float *)(*(int *)((&DAT_80306f98)[iVar4] + 0x24) + 0x74) + 150.0;
        } while (iVar1 < 5);
      }
      iVar5 = *(int *)(iVar5 + 0x28);
      if (iVar5 == 1) {
        iVar5 = 0;
        do {
          iVar1 = iVar5 + 0x7f;
          iVar4 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
          FUN_801c30e0(iVar4);
          FUN_801c368c(0x4084e00000000000,
                       (double)(float)((double)CONCAT44(0x43300000,
                                                        (iVar5 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                                      4503601774854144.0),iVar4,6,0xffffffff);
          FUN_801c3618(iVar4,10,0);
          iVar5 = iVar5 + 1;
          *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
               *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) - 150.0;
        } while (iVar5 < 3);
      }
      else if ((iVar5 < 1) && (-1 < iVar5)) {
        iVar5 = 0;
        do {
          iVar1 = iVar5 + 0x7a;
          iVar4 = *(int *)((&DAT_80306f98)[iVar1] + 0x24) + 8;
          FUN_801c30e0(iVar4);
          FUN_801c368c(0x4084e00000000000,
                       (double)(float)((double)CONCAT44(0x43300000,
                                                        (iVar5 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                                      4503601774854144.0),iVar4,6,0xffffffff);
          FUN_801c3618(iVar4,10,0);
          iVar5 = iVar5 + 1;
          *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) =
               *(float *)(*(int *)((&DAT_80306f98)[iVar1] + 0x24) + 0x74) - 150.0;
        } while (iVar5 < 5);
      }
      FUN_801929b8(4);
      return 0;
    }
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0xc),0xffffffff,*(undefined4 *)(iVar5 + 4),0,7);
    *(undefined4 *)(iVar5 + 4) = uVar2;
    if (*(int *)(iVar5 + 4) == *(int *)(iVar5 + 8)) {
      return 0;
    }
  }
  else {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0xc),1,*(undefined4 *)(iVar5 + 4),0,7);
    *(undefined4 *)(iVar5 + 4) = uVar2;
    if (*(int *)(iVar5 + 4) == *(int *)(iVar5 + 8)) {
      return 0;
    }
  }
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar5 + 4) + 0x78] + 0x24) + 8,0x15,0);
  FUN_801929b8(4);
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar5 + 8) + 0x78] + 0x24) + 8,0x14,0);
  return 0;
}

/* 8017eaec FUN_8017eaec - 236 bytes, called from 1 place: FUN_8017e260 */
void FUN_8017eaec(void)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  iVar1 = FUN_801953b0();
  if (iVar1 == 1) {
    *(undefined4 *)(iVar2 + 0xc) = 3;
  }
  else {
    *(undefined4 *)(iVar2 + 0xc) = 1;
  }
  *(undefined4 *)(iVar2 + 0x2c) = 3;
  FUN_80195a68(iVar2,1,0,0,0,1);
  *(undefined4 *)(*(int *)(DAT_80307180 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307184 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307188 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_8030718c + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307190 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307194 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_80307198 + 0x24) + 0x74) = 0xc5c17000;
  *(undefined4 *)(*(int *)(DAT_8030719c + 0x24) + 0x74) = 0xc5c17000;
  return;
}

/* 8017ebd8 FUN_8017ebd8 - 624 bytes, called from 1 place: FUN_8017e260 */
void FUN_8017ebd8(void)

{
  int iVar1;
  int iVar2;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  uint uVar3;
  undefined4 *puVar4;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  uVar3 = 0;
  puVar4 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar2 + 0xc) & 1 << (uVar3 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar4[0x7c] + 0x24) + 8;
      if (uVar3 == *(uint *)(iVar2 + 4)) {
        FUN_801c368c(0xc020000000000000,0x405f400000000000,iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,0xf,uVar3 + 2 & 0xffff);
      }
      else {
        FUN_801c368c(0xc075c00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,
                                                      (uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                    4503601774854144.0),iVar1,6,0xffffffff);
        FUN_801c3618(iVar1,0xf,uVar3 + 2 & 0xffff);
      }
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  iVar1 = *(int *)(DAT_80307148 + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(iVar2 + 0x24);
  if (iVar1 == 1) {
    unaff_r29 = 0x7f;
    unaff_r28 = 3;
    unaff_r27 = 1;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r29 = 0x7a;
    unaff_r28 = 5;
    unaff_r27 = 1;
  }
  for (iVar1 = 0; iVar1 < unaff_r28; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 8;
    FUN_801c382c(iVar2);
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r27 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,5);
    FUN_801c3618(iVar2,0xf,iVar1 + unaff_r27 & 0xffff);
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) - 150.0;
  }
  return;
}

/* 8017ee48 FUN_8017ee48 - 564 bytes, called from 1 place: FUN_8017e260 */
void FUN_8017ee48(void)

{
  int iVar1;
  int iVar2;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  uint uVar3;
  undefined4 *puVar4;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  uVar3 = 0;
  puVar4 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar2 + 0xc) & 1 << (uVar3 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar4[0x7c] + 0x24) + 8;
      FUN_801c368c(0xc075c00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,
                                                    (uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,0xffffffff);
      FUN_801c3618(iVar1,0xf,uVar3 + 2 & 0xffff);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  iVar1 = *(int *)(DAT_80307148 + 0x24) + 8;
  FUN_801c368c(0x4084e00000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(iVar2 + 0x24);
  if (iVar1 == 1) {
    unaff_r29 = 0x7f;
    unaff_r28 = 3;
    unaff_r27 = 1;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r29 = 0x7a;
    unaff_r28 = 5;
    unaff_r27 = 1;
  }
  for (iVar1 = 0; iVar1 < unaff_r28; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 8;
    FUN_801c382c(iVar2);
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r27 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,5);
    FUN_801c3618(iVar2,0xf,iVar1 + unaff_r27 & 0xffff);
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) + 150.0;
  }
  return;
}

/* 8017f07c FUN_8017f07c - 660 bytes, called from 1 place: FUN_8017e260 */
void FUN_8017f07c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  uint uVar3;
  undefined4 *puVar4;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  uVar3 = 0;
  puVar4 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar2 + 0xc) & 1 << (uVar3 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar4[0x7c] + 0x24) + 8;
      FUN_801c368c(0xc020000000000000,
                   (double)(float)((double)CONCAT44(0x43300000,
                                                    (uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,0xffffffff);
      if (*(uint *)(iVar2 + 4) == uVar3) {
        FUN_801c3618(iVar1,10,uVar3 + 1 & 0xffff);
      }
      else {
        FUN_801c3618(iVar1,0xf,uVar3 + 4 & 0xffff);
      }
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  iVar1 = *(int *)(DAT_80307148 + 0x24) + 8;
  FUN_801c368c(0x4074800000000000,0x404e800000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(iVar2 + 0x24);
  if (iVar1 == 1) {
    unaff_r29 = 0x7f;
    unaff_r28 = 3;
    unaff_r27 = 1;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    unaff_r29 = 0x7a;
    unaff_r28 = 5;
    unaff_r27 = 1;
  }
  for (iVar1 = 0; iVar1 < unaff_r28; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 8;
    FUN_801c382c(iVar2);
    FUN_801c368c(0x4074800000000000,
                 (double)(float)((double)CONCAT44(0x43300000,
                                                  (unaff_r27 + iVar1) * 0x40 + 0x3dU ^ 0x80000000) -
                                4503601774854144.0),iVar2,6,4);
    FUN_801c3618(iVar2,0xf,iVar1 + unaff_r27 & 0xffff);
    *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) =
         *(float *)(*(int *)((&DAT_80306f98)[unaff_r29 + iVar1] + 0x24) + 0x74) + 150.0;
  }
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 8017f310 FUN_8017f310 - 560 bytes, called from 1 place: FUN_8017e260 */
void FUN_8017f310(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  double dVar6;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc020000000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0xc020000000000000,0x404e800000000000,iVar1);
  uVar4 = 0;
  puVar5 = &DAT_80306f88;
  puVar2 = &DAT_80306f88;
  do {
    if ((*(uint *)(iVar3 + 0xc) & 1 << (uVar4 & 0x3f)) != 0) {
      iVar1 = *(int *)(puVar2[0x7c] + 0x24) + 8;
      dVar6 = (double)(float)((double)CONCAT44(0x43300000,(uVar4 + 1) * 0x40 + 0x3d ^ 0x80000000) -
                             4503601774854144.0);
      FUN_80199bb8(0xc075c00000000000,dVar6,iVar1);
      FUN_80199bac(0xc075c00000000000,dVar6,iVar1);
    }
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)uVar4 < 2);
  iVar1 = *(int *)(DAT_80307148 + 0x24) + 8;
  FUN_80199bb8(0x4084e00000000000,0x404e800000000000,iVar1);
  FUN_80199bac(0x4084e00000000000,0x404e800000000000,iVar1);
  iVar1 = 0;
  do {
    iVar3 = *(int *)(puVar5[0x7e] + 0x24) + 8;
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + 1) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar6,iVar3);
    FUN_80199bac(0x4084e00000000000,dVar6,iVar3);
    iVar1 = iVar1 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar1 < 5);
  iVar1 = 5;
  puVar2 = &DAT_80306f9c;
  do {
    iVar3 = *(int *)(puVar2[0x7e] + 0x24) + 8;
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,(iVar1 + -4) * 0x40 + 0x3dU ^ 0x80000000) -
                           4503601774854144.0);
    FUN_80199bb8(0x4084e00000000000,dVar6,iVar3);
    FUN_80199bac(0x4084e00000000000,dVar6,iVar3);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 8);
  return;
}

/* 8017f540 FUN_8017f540 - 260 bytes, called from 1 place: FUN_8017e260 */
void FUN_8017f540(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195658();
  puVar3 = &DAT_80306f88;
  **(undefined4 **)(DAT_80306fa8 + 0x24) = 1;
  if ((*(uint *)(iVar2 + 0xc) & 1) != 0) {
    **(undefined4 **)(DAT_80307178 + 0x24) = 1;
  }
  if ((*(uint *)(iVar2 + 0xc) & 2) != 0) {
    **(undefined4 **)(DAT_8030717c + 0x24) = 1;
  }
  iVar2 = 0;
  **(undefined4 **)(DAT_80307148 + 0x24) = 1;
  do {
    **(undefined4 **)(puVar3[0x7e] + 0x24) = 1;
    iVar1 = *(int *)(puVar3[0x7e] + 0x24) + 8;
    FUN_80199ba4(iVar1,0);
    FUN_80199b9c(0x3ff0000000000000,iVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 8);
  return;
}

/* 8017f644 FUN_8017f644 - 508 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8017f644(void)

{
  int iVar1;

  FUN_801f2e44((int)(char)(&DAT_8030bb1c)[DAT_803076b4]);
  switch(DAT_803072a4) {
  case 0:
    iVar1 = **(int **)(DAT_8034710c + 0x24);
    FUN_80180ea0();
    *(undefined4 *)(iVar1 + 0x6c) = 2;
    FUN_80195a68(iVar1,1,1,0,0,0);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    FUN_801954d0(0);
    FUN_80180ccc();
    FUN_80180b80();
    FUN_80180a84();
    DAT_803072a4 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_803072a4 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_803072a4 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_8017f9d8();
    FUN_8017f840();
    if (iVar1 == -1) {
      DAT_803072a4 = 0x18;
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307288 = 0;
      DAT_80347110 = 3;
      FUN_801959d4(3);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307288 = 0;
        DAT_80347110 = 3;
        FUN_801959d4(3);
      }
    }
    break;
  case 0x18:
    **(undefined4 **)(DAT_80307128 + 0x24) = 0;
    FUN_801808d4();
    DAT_803072a4 = 0x13;
  }
  return 0;
}

/* 8017f840 FUN_8017f840 - 408 bytes, called from 1 place: FUN_8017f644
 *   Uses: offset_table_get.
 */
void FUN_8017f840(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  if ('\x01' < DAT_80306f94) {
    iVar5 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24);
    iVar2 = offset_table_get(DAT_803470f0,0x45);
    *(float *)(iVar2 + 0x14) = *(float *)(iVar5 + 0x2c) + 24.0;
    *(float *)(iVar2 + 0x18) = *(float *)(iVar5 + 0x30) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar2,0);
    iVar2 = offset_table_get(DAT_803470f0,0x46);
    *(float *)(iVar2 + 0x14) = *(float *)(iVar5 + 0x2c) + 272.0;
    *(float *)(iVar2 + 0x18) = *(float *)(iVar5 + 0x30) + -16.0;
    FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d4,iVar2,0);
  }
  cVar3 = FUN_801952d0(*(undefined4 *)(iVar4 + 0x1c));
  if ('\x01' < cVar3) {
    iVar2 = *(int *)(DAT_803070b8 + 0x24);
    fVar1 = *(float *)(iVar2 + 0x2c);
    iVar4 = offset_table_get(DAT_803470f0,0x44);
    *(float *)(iVar4 + 0x14) = fVar1 + 5.0;
    *(undefined4 *)(iVar4 + 0x18) = 0x43330000;
    FUN_800ff348(0xc0af400000000000,0x3ff0000000000000,(double)DAT_803072dc,iVar4,0);
    fVar1 = *(float *)(iVar2 + 0x2c);
    iVar4 = offset_table_get(DAT_803470f0,0x43);
    *(float *)(iVar4 + 0x14) = fVar1 + 47.0;
    *(undefined4 *)(iVar4 + 0x18) = 0x43330000;
    FUN_800ff348(0xc0af400000000000,0x3ff0000000000000,(double)DAT_803072dc,iVar4,0);
  }
  return;
}

/* 8017f9d8 FUN_8017f9d8 - 1684 bytes, called from 1 place: FUN_8017f644
 *   Text it uses: "Moonberries", "Berries Needed", "Moonberries Left"
 */
undefined4 FUN_8017f9d8(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_4e8 [11];
  char local_4dd;
  undefined1 auStack_460 [11];
  char local_455;
  undefined1 auStack_3d8 [11];
  char local_3cd;
  undefined1 auStack_350 [11];
  char local_345;
  undefined1 auStack_2c8 [11];
  char local_2bd;
  undefined1 auStack_240 [11];
  char local_235;
  undefined1 auStack_1b8 [12];
  int local_1ac;
  undefined1 auStack_130 [32];
  undefined4 auStack_110 [26];
  undefined1 auStack_a8 [16];
  char local_98;
  char local_84;
  char local_70;
  char local_5c;
  char local_48;
  char local_34;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  iVar6 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  FUN_80195ea4(auStack_a8,iVar6,0,0,2);
  iVar7 = 0;
  if (((((local_98 != '\0') && (iVar7 = 1, local_84 != '\0')) && (iVar7 = 2, local_70 != '\0')) &&
      ((iVar7 = 3, local_5c != '\0' && (iVar7 = 4, local_48 != '\0')))) &&
     (iVar7 = 5, local_34 != '\0')) {
    iVar7 = 6;
  }
  **(undefined4 **)(DAT_80307128 + 0x24) = 1;
  iVar3 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195ea4(auStack_130,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  FUN_801954d0(auStack_110[*(int *)(iVar3 + 4) * 5]);
  iVar3 = *(int *)(iVar5 + 0x6c);
  if (iVar3 == 5) {
    iVar7 = FUN_801c09f8(DAT_80347154,2);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar5 + 0x6c) = 4;
      if (*(int *)(iVar5 + 0x14) == 0) {
        FUN_80195ea4(auStack_2c8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
        FUN_801f5334((int)local_2bd);
        FUN_80195ea4(auStack_350,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
        iVar5 = DAT_80307140;
        *(short *)(&DAT_8030b80a + iVar6 * 0x5c) =
             *(short *)(&DAT_8030b80a + iVar6 * 0x5c) + (short)local_345;
        puVar4 = *(undefined4 **)(*(int *)(iVar5 + 0x24) + 0xbc);
        *puVar4 = s_Moonberries_802e9640;
        puVar4[2] = s_Berries_Needed_802e9660;
        cVar2 = FUN_801f5380();
        puVar4[1] = (int)cVar2;
        FUN_80195ea4(auStack_4e8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
        puVar4[3] = (int)local_4dd;
        *(undefined1 *)(puVar4 + 5) = 0;
        FUN_801f2e44(iVar6);
        FUN_801929b8(0x17);
        return 0;
      }
      FUN_801929b8(5);
      return 0;
    }
    iVar6 = FUN_801c09f8(DAT_80347154,1);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar5 + 0x6c) = 4;
      return 0;
    }
    iVar6 = FUN_801c09f8(DAT_80347154,4);
    if (iVar6 == 0) {
      iVar6 = FUN_801c09f8(DAT_80347154,5);
      if (iVar6 == 0) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x14) == 1) {
        return 0;
      }
      *(undefined4 *)(iVar5 + 0x14) = 1;
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    else {
      if (*(int *)(iVar5 + 0x14) == 0) {
        return 0;
      }
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 1;
    }
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar5 + 0x14) + 0x9b] + 0x24) + 8,0x15,0);
    FUN_801929b8(4);
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar5 + 0x18) + 0x9b] + 0x24) + 8,0x14,0);
    return 0;
  }
  if (iVar3 < 5) {
    if (iVar3 == 3) {
      FUN_8018006c(0);
      return 0;
    }
    if (2 < iVar3) {
      FUN_8018006c(1);
      return 0;
    }
  }
  else if (iVar3 < 7) {
    **(undefined4 **)(DAT_80307128 + 0x24) = 0;
    FUN_801802ac();
    return 0;
  }
  iVar6 = FUN_801c09f8(DAT_80347154,5);
  if (iVar6 == 0) {
    iVar6 = FUN_801c09f8(DAT_80347154,4);
    if (iVar6 == 0) {
      iVar6 = FUN_801c09f8(DAT_80347154,0x10);
      if (iVar6 == 0) {
        iVar6 = FUN_801c09f8(DAT_80347154,0x11);
        if (iVar6 == 0) {
          iVar6 = FUN_801c09f8(DAT_80347154,2);
          if (iVar6 == 0) {
            iVar5 = FUN_801c09f8(DAT_80347154,1);
            if (iVar5 == 0) {
              return 0;
            }
            return 0xffffffff;
          }
          FUN_80195ea4(auStack_1b8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
          if (*(int *)(iVar5 + 4) != local_1ac) {
            FUN_801929b8(3);
            return 0;
          }
          FUN_80195ea4(auStack_240,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
          cVar2 = FUN_801f5380();
          if (cVar2 < local_235) {
            FUN_801929b8(3);
            return 0;
          }
          *(undefined4 *)(iVar5 + 0x6c) = 3;
          puVar4 = *(undefined4 **)(*(int *)(DAT_80307140 + 0x24) + 0xbc);
          *puVar4 = s_Moonberries_802e9640;
          puVar4[2] = s_Berries_Needed_802e9660;
          cVar2 = FUN_801f5380();
          puVar4[1] = (int)cVar2;
          FUN_80195ea4(auStack_3d8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
          puVar4[3] = (int)local_3cd;
          *(undefined1 *)(puVar4 + 5) = 0;
          puVar4 = *(undefined4 **)(*(int *)(DAT_80307144 + 0x24) + 0xbc);
          *puVar4 = s_Moonberries_Left_802e964c;
          puVar4[2] = 0;
          FUN_80195ea4(auStack_460,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
          cVar2 = FUN_801f5380();
          puVar4[1] = (int)cVar2 - (int)local_455;
          puVar4[3] = 0xffffffff;
          *(undefined1 *)(puVar4 + 5) = 1;
          iVar5 = **(int **)(DAT_8034710c + 0x24);
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 1;
          FUN_801c382c(*(int *)(DAT_80307204 + 0x24) + 8);
          FUN_801c382c(*(int *)(DAT_80307208 + 0x24) + 8);
          FUN_801929b8(2);
          return 0;
        }
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
        uVar1 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),0xffffffff,*(undefined4 *)(iVar5 + 0x24),
                             0,7);
        *(undefined4 *)(iVar5 + 0x24) = uVar1;
      }
      else {
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x24);
        uVar1 = FUN_8019a21c(*(undefined4 *)(iVar5 + 0x2c),1,*(undefined4 *)(iVar5 + 0x24),0,7);
        *(undefined4 *)(iVar5 + 0x24) = uVar1;
      }
      *(undefined4 *)(iVar5 + 0x6c) = 6;
      return 0;
    }
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int *)(iVar5 + 4) < 0) && (*(int *)(iVar5 + 4) = iVar7 + -1, *(int *)(iVar5 + 4) < 0)) {
      *(undefined4 *)(iVar5 + 4) = 0;
    }
  }
  else {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    if (iVar7 <= *(int *)(iVar5 + 4)) {
      *(undefined4 *)(iVar5 + 4) = 0;
    }
  }
  if (*(int *)(iVar5 + 8) != *(int *)(iVar5 + 4)) {
    FUN_801929b8(0);
  }
  return 0;
}

/* 8018006c FUN_8018006c - 264 bytes, called from 2 places: FUN_8017f9d8 */
void FUN_8018006c(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar3 + 0x70);
  if (iVar1 == 1) {
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
        FUN_80195900();
        *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
      }
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      FUN_80180174((int)(char)*(undefined4 *)(iVar3 + 0x44),param_1);
      *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + 1;
    }
  }
  else if (iVar1 < 3) {
    cVar2 = (char)param_1;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    if (cVar2 == '\x01') {
      *(undefined4 *)(iVar3 + 0x6c) = 2;
    }
    else if ((cVar2 < '\x01') && (-1 < cVar2)) {
      *(undefined4 *)(iVar3 + 0x6c) = 5;
    }
  }
  return;
}

/* 80180174 FUN_80180174 - 312 bytes, called from 1 place: FUN_8018006c */
void FUN_80180174(undefined4 param_1,char param_2)

{
  undefined2 unaff_r28;
  undefined2 unaff_r29;
  int iVar1;
  undefined4 unaff_r31;
  double unaff_f30;
  double unaff_f31;

  if (param_2 == '\x01') {
    unaff_f31 = -348.0;
    unaff_r29 = 0xf;
    unaff_f30 = 253.0;
    unaff_r28 = 0xf;
    unaff_r31 = 5;
  }
  else if ((param_2 < '\x01') && (-1 < param_2)) {
    unaff_f31 = -8.0;
    unaff_r29 = 10;
    unaff_f30 = 253.0;
    unaff_r28 = 0xf;
    unaff_r31 = 4;
  }
  iVar1 = *(int *)(DAT_80307204 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c((double)(float)(unaff_f31 - 60.0),unaff_f30,iVar1,6,unaff_r31);
  FUN_801c3618(iVar1,unaff_r29,2);
  iVar1 = *(int *)(DAT_80307208 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c((double)(float)(unaff_f31 - 60.0),(double)(float)(unaff_f30 + 64.0),iVar1,6,
               0xffffffff);
  FUN_801c3618(iVar1,unaff_r28,2);
  return;
}

/* 801802ac FUN_801802ac - 360 bytes, called from 1 place: FUN_8017f9d8 */
void FUN_801802ac(void)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = *(int *)(iVar2 + 0x70);
  if (iVar1 == 2) {
    FUN_80180694((int)(char)*(undefined4 *)(iVar2 + 0x44),0);
    *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_80180694((int)(char)*(undefined4 *)(iVar2 + 0x44),1);
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else if (-1 < iVar1) {
      iVar1 = FUN_80195960();
      if (iVar1 == 0) {
        FUN_80180414();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
      else {
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
          FUN_80195900();
          FUN_80180414();
          *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
        }
      }
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
  }
  else if (iVar1 < 4) {
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,0x11);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 != 0)) {
        FUN_80195900();
        *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
      }
    }
  }
  return;
}

/* 80180414 FUN_80180414 - 640 bytes, called from 2 places: FUN_801802ac
 *   Text it uses: "Moonberries", "Berries Needed", "Moonberries Left"
 */
void FUN_80180414(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_1b8 [11];
  char local_1ad;
  undefined1 auStack_130 [11];
  char local_125;
  undefined1 auStack_a8 [32];
  undefined4 auStack_88 [26];

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  DAT_803076b4 = *(int *)(iVar5 + 0x24);
  cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
  iVar2 = *(int *)((&DAT_80306f98)[DAT_803076b4] + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar2);
  FUN_801c3858(iVar2);
  iVar2 = 0;
  do {
    iVar3 = *(int *)((&DAT_80306f98)[iVar2 + 0x48] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar3);
    FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  FUN_80180ea0();
  FUN_80180ccc();
  iVar2 = 0;
  puVar4 = &DAT_80306f88;
  do {
    FUN_80189900(*(undefined4 *)(*(int *)(puVar4[0x4c] + 0x24) + 0xbc),(int)cVar1,
                 (int)(char)((char)iVar2 + -1),2,0);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 7);
  FUN_80195ea4(auStack_a8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,*(undefined4 *)(iVar5 + 0x44),2
              );
  FUN_801954d0(auStack_88[*(int *)(iVar5 + 4) * 5]);
  puVar4 = *(undefined4 **)(*(int *)(DAT_80307140 + 0x24) + 0xbc);
  *puVar4 = s_Moonberries_802e9640;
  puVar4[2] = s_Berries_Needed_802e9660;
  cVar1 = FUN_801f5380();
  puVar4[1] = (int)cVar1;
  FUN_80195ea4(auStack_130,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  puVar4[3] = (int)local_125;
  *(undefined1 *)(puVar4 + 5) = 0;
  puVar4 = *(undefined4 **)(*(int *)(DAT_80307144 + 0x24) + 0xbc);
  *puVar4 = s_Moonberries_Left_802e964c;
  puVar4[2] = 0;
  FUN_80195ea4(auStack_1b8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  cVar1 = FUN_801f5380();
  puVar4[1] = (int)cVar1 - (int)local_1ad;
  puVar4[3] = 0xffffffff;
  *(undefined1 *)(puVar4 + 5) = 1;
  iVar2 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  FUN_801c382c(*(int *)(DAT_80307204 + 0x24) + 8);
  FUN_801c382c(*(int *)(DAT_80307208 + 0x24) + 8);
  return;
}

/* 80180694 FUN_80180694 - 576 bytes, called from 2 places: FUN_801802ac */
void FUN_80180694(undefined4 param_1,char param_2)

{
  int unaff_r28;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r31;
  undefined8 unaff_f26;
  undefined8 unaff_f27;
  undefined8 unaff_f28;
  undefined8 unaff_f29;
  undefined8 unaff_f30;
  undefined8 unaff_f31;

  if (param_2 == '\x01') {
    unaff_f31 = 0x4084e00000000000;
    unaff_f30 = 0x4069800000000000;
    unaff_f29 = 0xc075c00000000000;
    unaff_r31 = 5;
    unaff_f28 = 0x404e800000000000;
    unaff_f27 = 0x4083c00000000000;
    unaff_f26 = 0x407e000000000000;
    unaff_r28 = *(int *)((&DAT_80306f98)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x28)] + 0x24) +
                8;
  }
  else if ((param_2 < '\x01') && (-1 < param_2)) {
    unaff_f31 = 0x4074800000000000;
    unaff_f30 = 0x4069800000000000;
    unaff_f29 = 0xc020000000000000;
    unaff_r31 = 4;
    unaff_f28 = 0x404e800000000000;
    unaff_f27 = 0x4038000000000000;
    unaff_f26 = 0x4078000000000000;
    unaff_r28 = *(int *)((&DAT_80306f98)[*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x24)] + 0x24) +
                8;
  }
  FUN_801c30e0(unaff_r28);
  FUN_801c368c(unaff_f29,unaff_f28,unaff_r28,6,unaff_r31);
  FUN_801c3618(unaff_r28,0xf,2);
  iVar1 = *(int *)(DAT_803070b8 + 0x24) + 8;
  FUN_801c368c(unaff_f31,unaff_f30,iVar1,6,unaff_r31);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar2 = *(int *)(puVar3[0x4d] + 0x24) + 8;
    FUN_801c368c(unaff_f31,unaff_f30,iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,0);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 6);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c30e0(iVar1);
  FUN_801c368c(unaff_f27,unaff_f26,iVar1,6,unaff_r31);
  FUN_801c3618(iVar1,0xf,3);
  return;
}

/* 801808d4 FUN_801808d4 - 432 bytes, called from 1 place: FUN_8017f644 */
void FUN_801808d4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(DAT_8030701c + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x405f400000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,0);
  iVar1 = *(int *)(DAT_80307140 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4067a00000000000,iVar1,6,5);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307204 + 0x24) + 8;
  FUN_801c368c(0xc079800000000000,0x406fa00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = *(int *)(DAT_80307208 + 0x24) + 8;
  FUN_801c368c(0xc079800000000000,0x4073d00000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,1);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar2 = *(int *)(puVar3[0x4c] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,0x4069800000000000,iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,0);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 7);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 80180a84 FUN_80180a84 - 252 bytes, called from 1 place: FUN_8017f644 */
void FUN_80180a84(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(DAT_80307140 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x4067a00000000000,iVar1,6,4);
  FUN_801c3618(iVar1,10,0);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar2 = *(int *)(puVar3[0x4c] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,0x4069800000000000,iVar2,6,0xffffffff);
    FUN_801c3618(iVar2,0xf,0);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 7);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 80180b80 FUN_80180b80 - 332 bytes, called from 1 place: FUN_8017f644 */
void FUN_80180b80(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(DAT_80307140 + 0x24) + 8;
  FUN_80199bb8(0xc075c00000000000,0x4067a00000000000,iVar1);
  FUN_80199bac(0xc075c00000000000,0x4067a00000000000,iVar1);
  iVar1 = *(int *)(DAT_80307204 + 0x24) + 8;
  FUN_80199bb8(0xc079800000000000,0x406fa00000000000,iVar1);
  FUN_80199bac(0xc079800000000000,0x406fa00000000000,iVar1);
  iVar1 = *(int *)(DAT_80307208 + 0x24) + 8;
  FUN_80199bb8(0xc079800000000000,0x4073d00000000000,iVar1);
  FUN_80199bac(0xc079800000000000,0x4073d00000000000,iVar1);
  iVar1 = 0;
  puVar3 = &DAT_80306f88;
  do {
    iVar2 = *(int *)(puVar3[0x4c] + 0x24) + 8;
    FUN_80199bb8(0x4084e00000000000,0x4069800000000000,iVar2);
    FUN_80199bac(0x4084e00000000000,0x4069800000000000,iVar2);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 7);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_80199bb8(0x4083c00000000000,0x407e000000000000,iVar1);
  FUN_80199bac(0x4083c00000000000,0x407e000000000000,iVar1);
  return;
}

/* 80180ccc FUN_80180ccc - 468 bytes, called from 2 places: FUN_8017f644, FUN_80180414 */
void FUN_80180ccc(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195658();
  puVar2 = &DAT_80306f88;
  iVar3 = 0;
  **(undefined4 **)((&DAT_80306f98)[DAT_803076b4] + 0x24) = 1;
  while( true ) {
    if (DAT_80306f94 <= iVar3) break;
    piVar1 = puVar2 + 4;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    **(undefined4 **)(*piVar1 + 0x24) = 1;
  }
  **(undefined4 **)(DAT_8030701c + 0x24) = 1;
  **(undefined4 **)(DAT_80307140 + 0x24) = 1;
  **(undefined4 **)(DAT_80307204 + 0x24) = 1;
  **(undefined4 **)(DAT_80307208 + 0x24) = 1;
  **(undefined4 **)(DAT_803070b8 + 0x24) = 1;
  if ((*(uint *)(iVar4 + 0x1c) & 1) != 0) {
    **(undefined4 **)(DAT_803070bc + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 2) != 0) {
    **(undefined4 **)(DAT_803070c0 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 4) != 0) {
    **(undefined4 **)(DAT_803070c4 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 8) != 0) {
    **(undefined4 **)(DAT_803070c8 + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 0x10) != 0) {
    **(undefined4 **)(DAT_803070cc + 0x24) = 1;
  }
  if ((*(uint *)(iVar4 + 0x1c) & 0x20) != 0) {
    **(undefined4 **)(DAT_803070d0 + 0x24) = 1;
  }
  **(undefined4 **)(DAT_80307118 + 0x24) = 1;
  **(undefined4 **)(DAT_80307128 + 0x24) = 0;
  return;
}

/* 80180ea0 FUN_80180ea0 - 972 bytes, called from 2 places: FUN_8017f644, FUN_80180414
 *   Text it uses: "Moonberries", "Berries Needed", "Moonberries Left"
 */
void FUN_80180ea0(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined1 auStack_1b8 [11];
  char local_1ad;
  undefined1 auStack_130 [11];
  char local_125;
  undefined1 auStack_a8 [4];
  int local_a4;
  char local_9e;

  iVar14 = 0;
  puVar10 = &DAT_80306f88;
  cVar2 = (&DAT_8030bb1c)[DAT_803076b4];
  iVar13 = **(int **)(DAT_8034710c + 0x24);
  do {
    FUN_80189900(*(undefined4 *)(*(int *)(puVar10[0x4d] + 0x24) + 0xbc),(int)cVar2,(int)(char)iVar14
                 ,2,0);
    iVar14 = iVar14 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar14 < 6);
  puVar10 = *(undefined4 **)(*(int *)(DAT_80307140 + 0x24) + 0xbc);
  *puVar10 = s_Moonberries_802e9640;
  puVar10[2] = s_Berries_Needed_802e9660;
  cVar2 = FUN_801f5380();
  puVar10[1] = (int)cVar2;
  FUN_80195ea4(auStack_130,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  puVar10[3] = (int)local_125;
  *(undefined1 *)(puVar10 + 5) = 0;
  puVar10 = *(undefined4 **)(*(int *)(DAT_80307144 + 0x24) + 0xbc);
  *puVar10 = s_Moonberries_Left_802e964c;
  puVar10[2] = 0;
  FUN_80195ea4(auStack_1b8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  cVar2 = FUN_801f5380();
  puVar10[1] = (int)cVar2 - (int)local_1ad;
  puVar10[3] = 0xffffffff;
  *(undefined1 *)(puVar10 + 5) = 1;
  iVar14 = **(int **)(DAT_8034710c + 0x24);
  *(undefined4 *)(iVar14 + 0x14) = 0;
  *(undefined4 *)(iVar14 + 0x18) = 1;
  FUN_801c382c(*(int *)(DAT_80307204 + 0x24) + 8);
  FUN_801c382c(*(int *)(DAT_80307208 + 0x24) + 8);
  *(undefined4 *)(iVar13 + 0x44) = 0;
  *(undefined4 *)(iVar13 + 4) = 0;
  iVar14 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  FUN_80195ea4(auStack_a8,iVar14,0,*(undefined4 *)(iVar13 + 0x44),2);
  iVar15 = 0;
  *(undefined4 *)(*(int *)(DAT_803070bc + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070c0 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070c4 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070c8 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070cc + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_803070d0 + 0x24) + 0x74) = 0xc57a0000;
  do {
    FUN_80195ea4(auStack_a8,iVar14,iVar15,0,2);
    if (local_a4 != -1) {
      *(undefined4 *)(iVar13 + 0x44) = 0;
      break;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < 6);
  uVar12 = 0;
  uVar11 = 0;
  *(float *)(*(int *)(DAT_803070bc + 0x24) + 0x74) =
       *(float *)(*(int *)(DAT_803070bc + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)(DAT_803070bc + 0x24) + 0x74) =
       *(float *)(*(int *)(DAT_803070bc + 0x24) + 0x74) + 150.0;
  *(int *)(iVar13 + 0x4c) = (int)local_9e;
  do {
    FUN_80195ea4(auStack_a8,iVar14,uVar11,0,2);
    if (local_a4 != -1) {
      uVar12 = uVar12 | 1 << (uVar11 & 0x3f);
    }
    uVar11 = uVar11 + 1;
  } while ((int)uVar11 < 6);
  *(uint *)(iVar13 + 0x1c) = uVar12;
  uVar12 = 0;
  uVar11 = 0;
  *(int *)(iVar13 + 0x24) = DAT_803076b4;
  *(int *)(iVar13 + 0x28) = DAT_803076b4;
  *(undefined4 *)(iVar13 + 0x2c) = 0;
  iVar14 = (int)DAT_80306f94;
  if (0 < iVar14) {
    if ((8 < iVar14) && (uVar16 = iVar14 - 1U >> 3, 0 < iVar14 + -8)) {
      do {
        uVar6 = uVar12 + 2;
        uVar1 = uVar12 & 0x3f;
        uVar3 = uVar12 + 1;
        uVar9 = uVar12 + 4;
        uVar4 = uVar12 + 3;
        uVar8 = uVar12 + 5;
        uVar7 = uVar12 + 6;
        uVar5 = uVar12 + 7;
        uVar12 = uVar12 + 8;
        uVar11 = uVar11 | 1 << uVar1 | 1 << (uVar3 & 0x3f) | 1 << (uVar6 & 0x3f) |
                 1 << (uVar4 & 0x3f) | 1 << (uVar9 & 0x3f) | 1 << (uVar8 & 0x3f) |
                 1 << (uVar7 & 0x3f) | 1 << (uVar5 & 0x3f);
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    iVar15 = iVar14 - uVar12;
    if ((int)uVar12 < iVar14) {
      do {
        uVar16 = uVar12 & 0x3f;
        uVar12 = uVar12 + 1;
        uVar11 = uVar11 | 1 << uVar16;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
  }
  *(uint *)(iVar13 + 0x2c) = uVar11;
  return;
}

/* 8018126c FUN_8018126c - 84 bytes, called from 1 place: FUN_8016e6e8 */
undefined4 FUN_8018126c(void)

{
  undefined1 auStack_88 [12];
  undefined4 local_7c;

  FUN_80195ea4(auStack_88,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  return local_7c;
}

/* 801812c0 FUN_801812c0 - 88 bytes, called from 1 place: FUN_8016e6e8 */
int FUN_801812c0(void)

{
  undefined1 auStack_88 [11];
  char local_7d;

  FUN_80195ea4(auStack_88,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],0,0,2);
  return (int)local_7d;
}

/* 80181318 FUN_80181318 - 1492 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80181318(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_1d8 [22];
  short asStack_1c2 [57];
  undefined1 auStack_150 [22];
  short asStack_13a [57];
  undefined1 auStack_c8 [22];
  short asStack_b2 [5];
  undefined4 auStack_a8 [26];
  undefined4 local_40;
  uint uStack_3c;

  if (DAT_803077a4 == 2) {
    iVar8 = 10;
  }
  else if (DAT_803077a4 < 2) {
    if (DAT_803077a4 == 0) {
      iVar8 = 7;
    }
    else {
      if (DAT_803077a4 < 0) goto LAB_80181384;
      iVar8 = 5;
    }
  }
  else if (DAT_803077a4 < 4) {
    iVar8 = 8;
  }
  else {
LAB_80181384:
    iVar8 = 7;
  }
  iVar5 = **(int **)(DAT_8034710c + 0x24);
  if (DAT_803077a4 == 1) {
    FUN_80195ea4(auStack_c8,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],*(undefined4 *)(iVar5 + 0x14),
                 *(undefined4 *)(iVar5 + 0x44),1);
    if (*(int *)(iVar5 + 4) == 4) {
      FUN_801954d0((&PTR_s_Increases_your_ship_s_Attack_pow_802f7208)
                   [asStack_b2[(&DAT_8030763c)[iVar8 * 0x1e] * 10]]);
    }
    else {
      FUN_801954d0(auStack_a8[(&DAT_8030763c)[iVar8 * 0x1e] * 5]);
    }
  }
  switch(DAT_80307294) {
  case 0:
    FUN_80182a3c();
    puVar6 = &DAT_80306f88;
    for (iVar8 = 0; iVar8 < DAT_80306f94; iVar8 = iVar8 + 1) {
      piVar1 = puVar6 + 4;
      puVar6 = puVar6 + 1;
      **(undefined4 **)(*piVar1 + 0x24) = 1;
    }
    iVar8 = FUN_801953b8();
    if (iVar8 != 0) {
      **(undefined4 **)(DAT_80306fa8 + 0x24) = 1;
    }
    if (DAT_803077a4 == 1) {
      iVar8 = 0;
    }
    else if (DAT_80307994 == 0) {
      FUN_80195ea4(auStack_150,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
      cVar2 = (&DAT_802c7c46)[(asStack_13a[DAT_80307984 * 10] + -0xf0) * 0x24];
      if (cVar2 < 'K') {
        if (cVar2 != '5') goto LAB_80181550;
LAB_80181548:
        bVar3 = true;
      }
      else {
        if (cVar2 < 'M') goto LAB_80181548;
LAB_80181550:
        bVar3 = false;
      }
      if (bVar3) {
        iVar8 = 3;
      }
      else {
        iVar8 = 1;
      }
    }
    else {
      iVar8 = 2;
    }
    if (iVar8 == 3) {
      **(undefined4 **)(DAT_803071ec + 0x24) = 1;
      **(undefined4 **)(DAT_803071f0 + 0x24) = 1;
    }
    FUN_80181f58();
    FUN_801825d8();
    DAT_80307294 = 2;
    break;
  case 2:
    iVar8 = FUN_80195960();
    if (iVar8 == 0) {
      DAT_80307294 = 3;
    }
    else {
      iVar8 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar8 != 0) || (iVar8 = FUN_801c09f8(DAT_80347154,1), iVar8 != 0)) {
        FUN_80195900();
        DAT_80307294 = 3;
      }
    }
    break;
  case 3:
    iVar8 = FUN_801818ec();
    if (iVar8 != 0) {
      if (iVar8 < 0) {
        if (-2 < iVar8) {
          DAT_80307294 = 0x18;
        }
      }
      else if (iVar8 < 2) {
        DAT_80307294 = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_801822a0();
    DAT_80307294 = 0x12;
    break;
  case 0x12:
    FUN_80195960();
    break;
  case 0x13:
    iVar5 = FUN_80195960();
    if (iVar5 == 0) {
      if (DAT_803077a4 == 2) {
        iVar8 = 10;
      }
      else if (DAT_803077a4 < 2) {
        if (DAT_803077a4 == 0) {
          iVar8 = 7;
        }
        else if (-1 < DAT_803077a4) {
          iVar8 = 5;
        }
      }
      else if (DAT_803077a4 < 4) {
        iVar8 = 8;
      }
      DAT_80347110 = iVar8;
      (&DAT_8030727c)[iVar8] = 1;
      FUN_801959d4(iVar8);
    }
    else {
      iVar5 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar5 != 0) || (iVar5 = FUN_801c09f8(DAT_80347154,1), iVar5 != 0)) {
        FUN_80195900();
        if (DAT_803077a4 == 2) {
          iVar8 = 10;
        }
        else if (DAT_803077a4 < 2) {
          if (DAT_803077a4 == 0) {
            iVar8 = 7;
          }
          else if (-1 < DAT_803077a4) {
            iVar8 = 5;
          }
        }
        else if (DAT_803077a4 < 4) {
          iVar8 = 8;
        }
        DAT_80347110 = iVar8;
        (&DAT_8030727c)[iVar8] = 1;
        FUN_801959d4(iVar8);
      }
    }
    break;
  case 0x18:
    FUN_801822a0();
    if (DAT_803077a4 == 1) {
      iVar8 = 0;
    }
    else if (DAT_80307994 == 0) {
      FUN_80195ea4(auStack_1d8,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
      cVar2 = (&DAT_802c7c46)[(asStack_1c2[DAT_80307984 * 10] + -0xf0) * 0x24];
      if (cVar2 < 'K') {
        if (cVar2 != '5') goto LAB_80181700;
LAB_801816f8:
        bVar3 = true;
      }
      else {
        if (cVar2 < 'M') goto LAB_801816f8;
LAB_80181700:
        bVar3 = false;
      }
      if (bVar3) {
        iVar8 = 3;
      }
      else {
        iVar8 = 1;
      }
    }
    else {
      iVar8 = 2;
    }
    if (iVar8 == 3) {
      puVar6 = &DAT_80306f88;
      uVar4 = 0x3d;
      for (uVar7 = 0; (int)uVar7 < (int)DAT_80306f94; uVar7 = uVar7 + 1) {
        uStack_3c = uVar4 ^ 0x80000000;
        local_40 = 0x43300000;
        iVar8 = *(int *)(puVar6[4] + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0),
                     iVar8,6,4);
        FUN_801c3618(iVar8,10,uVar7 & 0xffff);
        puVar6 = puVar6 + 1;
        uVar4 = uVar4 + 0x40;
      }
    }
    DAT_80307294 = 0x13;
  }
  return 0;
}

/* 801818ec FUN_801818ec - 1192 bytes, called from 1 place: FUN_80181318 */
undefined4 FUN_801818ec(void)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_128 [22];
  short asStack_112 [57];
  undefined1 auStack_a0 [4];
  int local_9c;
  char local_97;
  char acStack_90 [4];
  short asStack_8c [62];

  iVar7 = **(int **)(DAT_8034710c + 0x24);
  iVar5 = FUN_80195540(auStack_a0);
  if (acStack_90[*(int *)(iVar5 + 4) * 0x14] == '\0') {
    FUN_801929b8(3);
    return 0xffffffff;
  }
  iVar5 = FUN_80195540(auStack_a0);
  sVar2 = asStack_8c[*(int *)(iVar5 + 4) * 10];
  if (sVar2 == 2) {
    iVar5 = FUN_801c09f8(DAT_80347154,2);
    if (iVar5 == 0) {
      iVar5 = FUN_801c09f8(DAT_80347154,1);
      if (iVar5 == 0) {
        return 0;
      }
      return 0xffffffff;
    }
  }
  else {
    if (sVar2 < 2) {
      if (sVar2 != 0) {
        if (sVar2 < 0) {
          return 0;
        }
        iVar5 = FUN_801c09f8(DAT_80347154,5);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
          uVar6 = FUN_8019a21c(*(undefined4 *)(iVar7 + 0xc),1,*(undefined4 *)(iVar7 + 4),0,7);
          *(undefined4 *)(iVar7 + 4) = uVar6;
LAB_80181a9c:
          FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar7 + 4)] + 0x24) + 8,0x15,0);
          FUN_801929b8(4);
          FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar7 + 8)] + 0x24) + 8,0x14,0);
          FUN_801929b8(4);
          return 0;
        }
        iVar5 = FUN_801c09f8(DAT_80347154,4);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
          uVar6 = FUN_8019a21c(*(undefined4 *)(iVar7 + 0xc),0xffffffff,*(undefined4 *)(iVar7 + 4),0,
                               7);
          *(undefined4 *)(iVar7 + 4) = uVar6;
          goto LAB_80181a9c;
        }
        iVar5 = FUN_801c09f8(DAT_80347154,2);
        if (iVar5 == 0) {
          iVar5 = FUN_801c09f8(DAT_80347154,1);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_801929b8(5);
          return 0xffffffff;
        }
        goto LAB_80181afc;
      }
    }
    else if (sVar2 != 0xf0) {
      return 0;
    }
    iVar5 = FUN_801c09f8(DAT_80347154,2);
    if (iVar5 == 0) {
      iVar5 = FUN_801c09f8(DAT_80347154,1);
      if (iVar5 == 0) {
        return 0;
      }
      return 0xffffffff;
    }
  }
LAB_80181afc:
  iVar5 = FUN_80195540(auStack_a0);
  sVar2 = asStack_8c[*(int *)(iVar5 + 4) * 10 + 1];
  if (DAT_803077a4 == 1) {
    uVar4 = 0;
    goto LAB_80181bd4;
  }
  if (DAT_80307994 != 0) {
    uVar4 = 2;
    goto LAB_80181bd4;
  }
  FUN_80195ea4(auStack_128,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
  cVar1 = (&DAT_802c7c46)[(asStack_112[DAT_80307984 * 10] + -0xf0) * 0x24];
  if (cVar1 < 'K') {
    if (cVar1 != '5') goto LAB_80181bb4;
LAB_80181bac:
    bVar3 = true;
  }
  else {
    if (cVar1 < 'M') goto LAB_80181bac;
LAB_80181bb4:
    bVar3 = false;
  }
  if (bVar3) {
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
LAB_80181bd4:
  if (uVar4 == 2) {
    FUN_80182df4();
  }
  else if (uVar4 < 2) {
    if (uVar4 == 0) {
      FUN_80182df4();
    }
    else {
      FUN_80182df4();
    }
  }
  else if (uVar4 < 4) {
    FUN_80182df4();
  }
  iVar5 = FUN_80195540(auStack_a0);
  if (sVar2 == asStack_8c[*(int *)(iVar5 + 4) * 10 + 1]) {
    return 0;
  }
  iVar7 = (int)(char)*(undefined4 *)(iVar5 + 0x14);
  iVar8 = (int)(char)*(undefined4 *)(iVar5 + 0x44);
  FUN_80181d94();
  iVar5 = FUN_80195540(auStack_a0);
  cVar1 = (&DAT_8030bb1c)[DAT_803076b4];
  FUN_80195ea4(auStack_a0,(int)cVar1,iVar7,iVar8,0);
  if ((local_9c != -1) && (*(int *)(iVar5 + 0x14) = iVar7, iVar8 < local_97)) {
    *(int *)(iVar5 + 0x44) = iVar8;
    iVar7 = FUN_80195d8c((int)cVar1,(int)(char)*(undefined4 *)(iVar5 + 0x14),0,
                         (int)(char)*(undefined4 *)(iVar5 + 0x44));
    if (iVar7 <= *(int *)(iVar5 + 4)) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    }
  }
  *(undefined4 *)(*(int *)(DAT_80307068 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030706c + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307070 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307074 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307078 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030707c + 0x24) + 0x74) = 0xc57a0000;
  iVar5 = *(int *)(iVar5 + 0x14) + 0x34;
  *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar5] + 0x24) + 0x74) + 150.0;
  return 0xffffffff;
}

/* 80181d94 FUN_80181d94 - 452 bytes, called from 1 place: FUN_801818ec */
void FUN_80181d94(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_a8 [4];
  int local_a4;
  char local_9e;

  DAT_80307994 = 0;
  DAT_8030799c = 0;
  iVar2 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  DAT_803079c4 = 0;
  FUN_80195ea4(auStack_a8,iVar2,0,0,0);
  iVar3 = 0;
  *(undefined4 *)(*(int *)(DAT_80307068 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030706c + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307070 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307074 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_80307078 + 0x24) + 0x74) = 0xc57a0000;
  *(undefined4 *)(*(int *)(DAT_8030707c + 0x24) + 0x74) = 0xc57a0000;
  do {
    FUN_80195ea4(auStack_a8,iVar2,iVar3,0,0);
    if (local_a4 != -1) {
      DAT_803079c4 = 0;
      DAT_80307994 = iVar3;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  uVar4 = 0;
  uVar1 = 0;
  iVar3 = DAT_80307994 + 0x34;
  *(float *)(*(int *)((&DAT_80306f98)[iVar3] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar3] + 0x24) + 0x74) + 150.0;
  *(float *)(*(int *)((&DAT_80306f98)[iVar3] + 0x24) + 0x74) =
       *(float *)(*(int *)((&DAT_80306f98)[iVar3] + 0x24) + 0x74) + 150.0;
  DAT_803079cc = (int)local_9e;
  do {
    FUN_80195ea4(auStack_a8,iVar2,uVar1,0,0);
    if (local_a4 != -1) {
      uVar4 = uVar4 | 1 << (uVar1 & 0x3f);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 6);
  DAT_803079ec = 0;
  DAT_8030799c = uVar4;
  FUN_80195a68(&DAT_80307980,0,1,0,0,0);
  FUN_801954d0(0);
  return;
}

/* 80181f58 FUN_80181f58 - 840 bytes, called from 1 place: FUN_80181318 */
void FUN_80181f58(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined1 auStack_c8 [22];
  short asStack_b2 [57];
  undefined4 local_40;
  uint uStack_3c;

  if (DAT_803077a4 == 1) {
    uVar3 = 0;
    goto LAB_80182038;
  }
  if (DAT_80307994 != 0) {
    uVar3 = 2;
    goto LAB_80182038;
  }
  FUN_80195ea4(auStack_c8,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
  cVar1 = (&DAT_802c7c46)[(asStack_b2[DAT_80307984 * 10] + -0xf0) * 0x24];
  if (cVar1 < 'K') {
    if (cVar1 != '5') goto LAB_80182018;
LAB_80182010:
    bVar2 = true;
  }
  else {
    if (cVar1 < 'M') goto LAB_80182010;
LAB_80182018:
    bVar2 = false;
  }
  if (bVar2) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
LAB_80182038:
  if (uVar3 == 2) {
    iVar5 = FUN_801953b8();
    if (iVar5 != 0) {
      iVar5 = *(int *)(DAT_80306fa8 + 0x24) + 8;
      FUN_801c382c(iVar5);
      FUN_80199bb8(0xc075c00000000000,0x4073d00000000000,iVar5);
      FUN_80199bac(0xc075c00000000000,0x4073d00000000000,iVar5);
    }
  }
  else if (uVar3 < 2) {
    if (uVar3 == 0) {
      puVar6 = &DAT_80306f88;
      uVar3 = 0x3d;
      for (iVar5 = 0; iVar5 < DAT_80306f94; iVar5 = iVar5 + 1) {
        uStack_3c = uVar3 ^ 0x80000000;
        local_40 = 0x43300000;
        iVar4 = *(int *)(puVar6[4] + 0x24) + 8;
        dVar7 = (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
        FUN_801c382c(iVar4);
        FUN_80199bb8(0xc075c00000000000,dVar7,iVar4);
        FUN_80199bac(0xc075c00000000000,dVar7,iVar4);
        puVar6 = puVar6 + 1;
        uVar3 = uVar3 + 0x40;
      }
      iVar5 = FUN_801953b8();
      if (iVar5 != 0) {
        iVar5 = *(int *)(DAT_80306fa8 + 0x24) + 8;
        FUN_801c382c(iVar5);
        FUN_80199bb8(0xc075c00000000000,0x4073d00000000000,iVar5);
        FUN_80199bac(0xc075c00000000000,0x4073d00000000000,iVar5);
      }
    }
    else {
      puVar6 = &DAT_80306f88;
      uVar3 = 0x3d;
      for (iVar5 = 0; iVar5 < DAT_80306f94; iVar5 = iVar5 + 1) {
        uStack_3c = uVar3 ^ 0x80000000;
        local_40 = 0x43300000;
        iVar4 = *(int *)(puVar6[4] + 0x24) + 8;
        dVar7 = (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
        FUN_801c382c(iVar4);
        FUN_80199bb8(0xc075c00000000000,dVar7,iVar4);
        FUN_80199bac(0xc075c00000000000,dVar7,iVar4);
        puVar6 = puVar6 + 1;
        uVar3 = uVar3 + 0x40;
      }
    }
  }
  else if (uVar3 < 4) {
    iVar5 = *(int *)(DAT_803071ec + 0x24) + 8;
    FUN_801c382c(iVar5);
    FUN_80199bb8(0xc075c00000000000,0x404e800000000000,iVar5);
    FUN_80199bac(0xc075c00000000000,0x404e800000000000,iVar5);
    iVar5 = *(int *)(DAT_803071f0 + 0x24) + 8;
    FUN_801c382c(iVar5);
    FUN_80199bb8(0x4084e00000000000,0x404e800000000000,iVar5);
    FUN_80199bac(0x4084e00000000000,0x404e800000000000,iVar5);
  }
  return;
}

/* 801822a0 FUN_801822a0 - 824 bytes, called from 2 places: FUN_80181318 */
void FUN_801822a0(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_b8 [22];
  short asStack_a2 [57];
  undefined4 local_30;
  uint uStack_2c;

  if (DAT_803077a4 == 1) {
    uVar3 = 0;
    goto LAB_80182378;
  }
  if (DAT_80307994 != 0) {
    uVar3 = 2;
    goto LAB_80182378;
  }
  FUN_80195ea4(auStack_b8,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
  cVar1 = (&DAT_802c7c46)[(asStack_a2[DAT_80307984 * 10] + -0xf0) * 0x24];
  if (cVar1 < 'K') {
    if (cVar1 != '5') goto LAB_80182358;
LAB_80182350:
    bVar2 = true;
  }
  else {
    if (cVar1 < 'M') goto LAB_80182350;
LAB_80182358:
    bVar2 = false;
  }
  if (bVar2) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
LAB_80182378:
  if (uVar3 == 2) {
    iVar5 = FUN_801953b8();
    if (iVar5 != 0) {
      iVar5 = *(int *)(DAT_80306fa8 + 0x24) + 8;
      FUN_801c368c(0xc075c00000000000,0x4073d00000000000,iVar5,6,0xffffffff);
      FUN_801c3618(iVar5,0xf,0);
    }
  }
  else if (uVar3 < 2) {
    if (uVar3 == 0) {
      puVar6 = &DAT_80306f88;
      uVar3 = 0x3d;
      for (iVar5 = 0; iVar5 < DAT_80306f94; iVar5 = iVar5 + 1) {
        uStack_2c = uVar3 ^ 0x80000000;
        local_30 = 0x43300000;
        iVar4 = *(int *)(puVar6[4] + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),
                     iVar4,6,0xffffffff);
        FUN_801c3618(iVar4,0xf,0);
        puVar6 = puVar6 + 1;
        uVar3 = uVar3 + 0x40;
      }
      iVar5 = FUN_801953b8();
      if (iVar5 != 0) {
        iVar5 = *(int *)(DAT_80306fa8 + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,0x4073d00000000000,iVar5,6,0xffffffff);
        FUN_801c3618(iVar5,0xf,0);
      }
    }
    else {
      puVar6 = &DAT_80306f88;
      uVar3 = 0x3d;
      for (iVar5 = 0; iVar5 < DAT_80306f94; iVar5 = iVar5 + 1) {
        uStack_2c = uVar3 ^ 0x80000000;
        local_30 = 0x43300000;
        iVar4 = *(int *)(puVar6[4] + 0x24) + 8;
        FUN_801c368c(0xc075c00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),
                     iVar4,6,0xffffffff);
        FUN_801c3618(iVar4,0xf,0);
        puVar6 = puVar6 + 1;
        uVar3 = uVar3 + 0x40;
      }
    }
  }
  else if (uVar3 < 4) {
    iVar5 = *(int *)(DAT_803071ec + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar5,6,0xffffffff);
    FUN_801c3618(iVar5,0xf,0);
    iVar5 = *(int *)(DAT_803071f0 + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,0x404e800000000000,iVar5,6,5);
    FUN_801c3618(iVar5,0xf,0);
  }
  FUN_801929b8(5);
  return;
}

/* 801825d8 FUN_801825d8 - 1124 bytes, called from 1 place: FUN_80181318 */
void FUN_801825d8(void)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 auStack_148 [22];
  short asStack_132 [57];
  undefined1 auStack_c0 [20];
  short asStack_ac [58];
  undefined4 local_38;
  uint uStack_34;

  iVar7 = **(int **)(DAT_8034710c + 0x24);
  if (DAT_803077a4 == 1) {
    uVar4 = 0;
    goto LAB_801826bc;
  }
  if (DAT_80307994 != 0) {
    uVar4 = 2;
    goto LAB_801826bc;
  }
  FUN_80195ea4(auStack_148,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
  cVar1 = (&DAT_802c7c46)[(asStack_132[DAT_80307984 * 10] + -0xf0) * 0x24];
  if (cVar1 < 'K') {
    if (cVar1 != '5') goto LAB_8018269c;
LAB_80182694:
    bVar3 = true;
  }
  else {
    if (cVar1 < 'M') goto LAB_80182694;
LAB_8018269c:
    bVar3 = false;
  }
  if (bVar3) {
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
LAB_801826bc:
  if (uVar4 == 2) {
    iVar7 = FUN_801953b8();
    if (iVar7 != 0) {
      iVar7 = *(int *)(DAT_80306fa8 + 0x24) + 8;
      FUN_801c368c(0xc020000000000000,0x4073d00000000000,iVar7,6,4);
      FUN_801c3618(iVar7,10,4);
    }
  }
  else if (uVar4 < 2) {
    if (uVar4 == 0) {
      puVar8 = &DAT_80306f88;
      uVar9 = 0x3d;
      for (uVar4 = 0; (int)uVar4 < (int)DAT_80306f94; uVar4 = uVar4 + 1) {
        uStack_34 = uVar9 ^ 0x80000000;
        local_38 = 0x43300000;
        iVar6 = *(int *)(puVar8[4] + 0x24) + 8;
        FUN_801c368c(0xc020000000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0),
                     iVar6,6,4);
        iVar5 = FUN_80195540(auStack_c0);
        sVar2 = asStack_ac[*(int *)(iVar5 + 4) * 10];
        if (sVar2 == 2) {
          FUN_801c3618(iVar6,10,uVar4 & 0xffff);
        }
        else if ((sVar2 < 2) && (0 < sVar2)) {
          if (*(uint *)(iVar7 + 4) == uVar4) {
            FUN_801c3618(iVar6,10,uVar4 & 0xffff);
          }
          else {
            FUN_801c3618(iVar6,0xf,uVar4 + 1 & 0xffff);
          }
        }
        puVar8 = puVar8 + 1;
        uVar9 = uVar9 + 0x40;
      }
      iVar5 = FUN_801953b8();
      if (iVar5 != 0) {
        iVar6 = *(int *)(DAT_80306fa8 + 0x24) + 8;
        FUN_801c368c(0xc020000000000000,0x4073d00000000000,iVar6,6,4);
        iVar5 = FUN_80195540(auStack_c0);
        sVar2 = asStack_ac[*(int *)(iVar5 + 4) * 10];
        if (((sVar2 != 2) && (sVar2 < 2)) && (0 < sVar2)) {
          if (*(int *)(iVar7 + 4) == 4) {
            FUN_801c3618(iVar6,10,4);
          }
          else {
            FUN_801c3618(iVar6,0xf,5);
          }
        }
      }
    }
    else {
      puVar8 = &DAT_80306f88;
      uVar9 = 0x3d;
      for (uVar4 = 0; (int)uVar4 < (int)DAT_80306f94; uVar4 = uVar4 + 1) {
        uStack_34 = uVar9 ^ 0x80000000;
        local_38 = 0x43300000;
        iVar6 = *(int *)(puVar8[4] + 0x24) + 8;
        FUN_801c368c(0xc020000000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0),
                     iVar6,6,4);
        iVar5 = FUN_80195540(auStack_c0);
        sVar2 = asStack_ac[*(int *)(iVar5 + 4) * 10];
        if (sVar2 == 2) {
          FUN_801c3618(iVar6,10,uVar4 & 0xffff);
        }
        else if ((sVar2 < 2) && (0 < sVar2)) {
          if (*(uint *)(iVar7 + 4) == uVar4) {
            FUN_801c3618(iVar6,10,uVar4 & 0xffff);
          }
          else {
            FUN_801c3618(iVar6,0xf,uVar4 + 1 & 0xffff);
          }
        }
        puVar8 = puVar8 + 1;
        uVar9 = uVar9 + 0x40;
      }
    }
  }
  else if (uVar4 < 4) {
    iVar7 = *(int *)(DAT_803071ec + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar7,6,4);
    FUN_801c3618(iVar7,10,0);
    iVar7 = *(int *)(DAT_803071f0 + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,0x404e800000000000,iVar7,6,4);
    FUN_801c3618(iVar7,10,0);
  }
  return;
}

/* 80182a3c FUN_80182a3c - 952 bytes, called from 1 place: FUN_80181318 */
void FUN_80182a3c(void)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auStack_128 [22];
  short asStack_112 [57];
  undefined1 auStack_a0 [22];
  short asStack_8a [5];
  undefined4 auStack_80 [28];

  iVar10 = FUN_80195540(auStack_a0);
  iVar16 = **(int **)(DAT_8034710c + 0x24);
  if (DAT_803077a4 == 1) {
    uVar4 = 0;
    goto LAB_80182b38;
  }
  if (DAT_80307994 != 0) {
    uVar4 = 2;
    goto LAB_80182b38;
  }
  FUN_80195ea4(auStack_128,(int)(char)(&DAT_8030bb1c)[DAT_80307984],0,DAT_803079c4,0);
  cVar1 = (&DAT_802c7c46)[(asStack_112[DAT_80307984 * 10] + -0xf0) * 0x24];
  if (cVar1 < 'K') {
    if (cVar1 != '5') goto LAB_80182b18;
LAB_80182b10:
    bVar3 = true;
  }
  else {
    if (cVar1 < 'M') goto LAB_80182b10;
LAB_80182b18:
    bVar3 = false;
  }
  if (bVar3) {
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
LAB_80182b38:
  if (uVar4 == 2) {
    *(undefined4 *)(iVar16 + 0xc) = 0x10;
    *(undefined4 *)(iVar16 + 4) = 4;
  }
  else if (uVar4 < 2) {
    if (uVar4 == 0) {
      uVar15 = 0;
      uVar4 = 0;
      iVar9 = (int)DAT_80306f94;
      if (0 < iVar9) {
        if ((8 < iVar9) && (uVar17 = iVar9 - 1U >> 3, 0 < iVar9 + -8)) {
          do {
            uVar11 = uVar4 + 2;
            uVar2 = uVar4 & 0x3f;
            uVar6 = uVar4 + 1;
            uVar14 = uVar4 + 4;
            uVar7 = uVar4 + 3;
            uVar13 = uVar4 + 5;
            uVar12 = uVar4 + 6;
            uVar8 = uVar4 + 7;
            uVar4 = uVar4 + 8;
            uVar15 = uVar15 | 1 << uVar2 | 1 << (uVar6 & 0x3f) | 1 << (uVar11 & 0x3f) |
                     1 << (uVar7 & 0x3f) | 1 << (uVar14 & 0x3f) | 1 << (uVar13 & 0x3f) |
                     1 << (uVar12 & 0x3f) | 1 << (uVar8 & 0x3f);
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
        iVar5 = iVar9 - uVar4;
        if ((int)uVar4 < iVar9) {
          do {
            uVar17 = uVar4 & 0x3f;
            uVar4 = uVar4 + 1;
            uVar15 = uVar15 | 1 << uVar17;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      iVar9 = FUN_801953b8();
      if (iVar9 != 0) {
        uVar15 = uVar15 | 0x10;
      }
      *(uint *)(iVar16 + 0xc) = uVar15;
      *(undefined4 *)(iVar16 + 4) = 0;
      FUN_80195ea4(auStack_a0,(int)(char)(&DAT_8030bb1c)[DAT_803076b4],
                   *(undefined4 *)(iVar16 + 0x14),*(undefined4 *)(iVar16 + 0x44),1);
      if (*(int *)(iVar16 + 4) == 4) {
        FUN_801954d0((&PTR_s_Increases_your_ship_s_Attack_pow_802f7208)
                     [asStack_8a[*(int *)(iVar10 + 4) * 10]]);
      }
      else {
        FUN_801954d0(auStack_80[*(int *)(iVar10 + 4) * 5]);
      }
    }
    else {
      uVar4 = 0;
      uVar15 = 0;
      iVar10 = (int)DAT_80306f94;
      if (0 < iVar10) {
        if ((8 < iVar10) && (uVar17 = iVar10 - 1U >> 3, 0 < iVar10 + -8)) {
          do {
            uVar11 = uVar15 + 2;
            uVar2 = uVar15 & 0x3f;
            uVar6 = uVar15 + 1;
            uVar14 = uVar15 + 4;
            uVar7 = uVar15 + 3;
            uVar13 = uVar15 + 5;
            uVar12 = uVar15 + 6;
            uVar8 = uVar15 + 7;
            uVar15 = uVar15 + 8;
            uVar4 = uVar4 | 1 << uVar2 | 1 << (uVar6 & 0x3f) | 1 << (uVar11 & 0x3f) |
                    1 << (uVar7 & 0x3f) | 1 << (uVar14 & 0x3f) | 1 << (uVar13 & 0x3f) |
                    1 << (uVar12 & 0x3f) | 1 << (uVar8 & 0x3f);
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
        iVar9 = iVar10 - uVar15;
        if ((int)uVar15 < iVar10) {
          do {
            uVar17 = uVar15 & 0x3f;
            uVar15 = uVar15 + 1;
            uVar4 = uVar4 | 1 << uVar17;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      *(uint *)(iVar16 + 0xc) = uVar4;
      *(undefined4 *)(iVar16 + 4) = 0;
    }
  }
  else if (uVar4 < 4) {
    *(undefined4 *)(iVar16 + 0xc) = 1;
    *(undefined4 *)(iVar16 + 4) = 0;
  }
  FUN_80195a68(iVar16,1,0,0,0,0);
  return;
}

/* 80182df4 FUN_80182df4 - 2396 bytes, called from 4 places: FUN_801818ec
 *   Text it uses: "Ver 1.00 Build:Dec 19 2002 18:20:30"
 *   Uses: item_category.
 */
void FUN_80182df4(void)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int unaff_r23;
  uint uVar8;
  int iVar9;
  int unaff_r31;
  undefined1 auStack_b8 [16];
  char acStack_a8 [4];
  short asStack_a4 [60];

  iVar9 = **(int **)(DAT_8034710c + 0x24);
  if (DAT_803077a4 == 2) {
    unaff_r31 = 4;
  }
  else if (DAT_803077a4 < 2) {
    if (DAT_803077a4 == 0) {
      if (DAT_80307994 == 4) {
        unaff_r31 = 5;
      }
      else if ((DAT_80307994 < 4) && (DAT_80307994 == 0)) {
        unaff_r31 = 1;
      }
      else {
        unaff_r31 = 1;
      }
    }
    else if (-1 < DAT_803077a4) {
      unaff_r31 = 0;
    }
  }
  else if (DAT_803077a4 < 4) {
    unaff_r31 = 3;
  }
  uVar8 = 0;
  iVar5 = FUN_80195540(auStack_b8);
  if (acStack_a8[*(int *)(iVar5 + 4) * 0x14] == '\x01') {
    iVar5 = FUN_80195540(auStack_b8);
    sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10];
    if (sVar1 == 2) {
      iVar5 = FUN_80195540(auStack_b8);
      FUN_80195540(auStack_b8);
      sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10 + 2];
      if (sVar1 < 0x30) {
        if ((sVar1 < 0x21) && (0x1e < sVar1)) {
          iVar5 = 0;
          while ((iVar5 < DAT_80306f94 && (uVar8 = FUN_80183750((int)(char)iVar5), uVar8 != 1))) {
            iVar5 = iVar5 + 1;
          }
        }
      }
      else if (sVar1 < 0x34) {
        if (sVar1 < 0x32) {
          cVar7 = '\0';
          iVar5 = (int)DAT_80306f94;
          if (0 < iVar5) {
            do {
              iVar6 = *(char *)(DAT_80306f88 + cVar7) * 0x5c;
              bVar3 = (&DAT_8030b802)[iVar6] ^ (&DAT_8030b801)[iVar6];
              uVar8 = -(((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar6]) >>
                       0x1f);
              if (uVar8 == 1) break;
              cVar7 = cVar7 + '\x01';
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
        else {
          iVar5 = 0;
          while (((iVar5 < DAT_80306f94 &&
                  (iVar6 = *(char *)(DAT_80306f88 + (char)iVar5) * 0x5c,
                  bVar3 = (&DAT_8030b802)[iVar6] ^ (&DAT_8030b801)[iVar6], uVar8 = 1,
                  -1 < ((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar6]))) &&
                 (uVar8 = FUN_80183750(), uVar8 != 1))) {
            iVar5 = iVar5 + 1;
          }
        }
      }
    }
    else if (sVar1 < 2) {
      if (sVar1 == 0) {
        uVar8 = 1;
      }
      else if (-1 < sVar1) {
        iVar5 = FUN_80195540(auStack_b8);
        FUN_80195540(auStack_b8);
        sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10 + 2];
        if (sVar1 < 0x32) {
          if (sVar1 < 0x21) {
            if (0x1e < sVar1) {
              uVar8 = FUN_80183750((int)(char)*(undefined4 *)(iVar9 + 4));
            }
          }
          else if (0x2f < sVar1) {
            iVar5 = *(char *)(DAT_80306f88 + (char)*(undefined4 *)(iVar9 + 4)) * 0x5c;
            bVar3 = (&DAT_8030b802)[iVar5] ^ (&DAT_8030b801)[iVar5];
            uVar8 = (uint)(((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar5])) >>
                    0x1f;
          }
        }
        else if (sVar1 < 0x36) {
          if (sVar1 < 0x34) {
            iVar5 = FUN_80183750((int)(char)*(undefined4 *)(iVar9 + 4));
            uVar8 = 1;
            if (iVar5 != 1) {
              iVar5 = *(char *)(DAT_80306f88 + (char)*(undefined4 *)(iVar9 + 4)) * 0x5c;
              bVar3 = (&DAT_8030b802)[iVar5] ^ (&DAT_8030b801)[iVar5];
              uVar8 = (uint)(((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar5]))
                      >> 0x1f;
            }
          }
        }
        else if (sVar1 < 0x3d) {
          iVar5 = FUN_80195540(auStack_b8);
          FUN_80195540(auStack_b8);
          uVar8 = FUN_80183800((int)asStack_a4[*(int *)(iVar5 + 4) * 10 + 2],
                               *(undefined4 *)(iVar9 + 4));
        }
      }
    }
    else if (sVar1 == 0xf0) {
      iVar5 = FUN_80195540(auStack_b8);
      FUN_80195540(auStack_b8);
      sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10 + 2];
      if (sVar1 == 0x73) {
        uVar8 = 1;
      }
      else if (((sVar1 < 0x73) && (sVar1 < 0x66)) && (99 < sVar1)) {
        uVar8 = FUN_80183750((int)(char)*(undefined4 *)(iVar9 + 4));
      }
    }
    iVar5 = FUN_80195540(auStack_b8);
    unaff_r23 = (int)asStack_a4[*(int *)(iVar5 + 4) * 10 + 1];
  }
  sVar1 = DAT_8030b8bc;
  if (uVar8 == 0) {
    FUN_801929b8(3);
    return;
  }
  uVar8 = 0;
  if (*(int *)(iVar9 + 4) < 4) {
    iVar5 = (int)(char)(&DAT_8030bb1c)[*(int *)(iVar9 + 4)];
  }
  else {
    iVar5 = 6;
  }
  iVar6 = FUN_80195540(auStack_b8);
  sVar2 = asStack_a4[*(int *)(iVar6 + 4) * 10];
  iVar6 = FUN_80195540(auStack_b8);
  FUN_80195540(auStack_b8);
  FUN_801f0284((int)(char)(&DAT_8030bb1c)[DAT_803076b4],iVar5,unaff_r31,
               (int)asStack_a4[*(int *)(iVar6 + 4) * 10 + 1],(int)sVar2);
  sVar2 = DAT_8030b8bc;
  if (unaff_r31 == 0) {
    uVar4 = (uint)(char)(&DAT_802c4c05)[unaff_r23 * 0x30];
  }
  else {
    iVar5 = item_category(unaff_r23);
    if (iVar5 == 3) {
      uVar4 = (uint)(char)(&DAT_802c5a86)[unaff_r23 * 0x24];
    }
    else if ((iVar5 < 3) || (iVar5 != 7)) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)(byte)"                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                          [unaff_r23 * 0x24 + 0x1e];
    }
  }
  if (uVar4 == 0x35) {
LAB_801836f4:
    if ((sVar1 == sVar2) || (sVar2 == 0x20)) {
      FUN_801929b8(2);
      return;
    }
    FUN_801929b8(0x10);
    return;
  }
  if (0x34 < (int)uVar4) {
    if ((int)uVar4 < 0x66) {
      if ((int)uVar4 < 0x4d) {
        if (0x4a < (int)uVar4) goto LAB_801836f4;
      }
      else if (99 < (int)uVar4) {
        iVar5 = FUN_80195540(auStack_b8);
        if (asStack_a4[*(int *)(iVar5 + 4) * 10] == 0xf0) {
          uVar8 = FUN_80183750((int)(char)*(undefined4 *)(iVar9 + 4));
        }
        goto LAB_80183728;
      }
    }
    else if (uVar4 == 0x73) {
      uVar8 = 1;
      goto LAB_80183728;
    }
    goto LAB_8018371c;
  }
  if ((int)uVar4 < 0x21) {
    if (uVar4 == 0) {
      uVar8 = 1;
    }
    else {
      if (((int)uVar4 < 0) || ((int)uVar4 < 0x1f)) goto LAB_8018371c;
      iVar5 = FUN_80195540(auStack_b8);
      sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10];
      if (sVar1 == 2) {
        iVar9 = 0;
        while ((iVar9 < DAT_80306f94 && (uVar8 = FUN_80183750((int)(char)iVar9), uVar8 != 1))) {
          iVar9 = iVar9 + 1;
        }
      }
      else if ((sVar1 < 2) && (0 < sVar1)) {
        uVar8 = FUN_80183750((int)(char)*(undefined4 *)(iVar9 + 4));
      }
    }
  }
  else if ((int)uVar4 < 0x32) {
    if ((int)uVar4 < 0x30) {
LAB_8018371c:
      FUN_801929b8(2);
      return;
    }
    iVar5 = FUN_80195540(auStack_b8);
    sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10];
    if (sVar1 == 2) {
      cVar7 = '\0';
      iVar9 = (int)DAT_80306f94;
      if (0 < iVar9) {
        do {
          iVar5 = *(char *)(DAT_80306f88 + cVar7) * 0x5c;
          bVar3 = (&DAT_8030b802)[iVar5] ^ (&DAT_8030b801)[iVar5];
          uVar8 = -(((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar5]) >> 0x1f);
          if (uVar8 == 1) break;
          cVar7 = cVar7 + '\x01';
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    else if ((sVar1 < 2) && (0 < sVar1)) {
      iVar9 = *(char *)(DAT_80306f88 + (char)*(undefined4 *)(iVar9 + 4)) * 0x5c;
      bVar3 = (&DAT_8030b802)[iVar9] ^ (&DAT_8030b801)[iVar9];
      uVar8 = (uint)(((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar9])) >> 0x1f;
    }
  }
  else {
    if (0x33 < (int)uVar4) goto LAB_8018371c;
    iVar5 = FUN_80195540(auStack_b8);
    sVar1 = asStack_a4[*(int *)(iVar5 + 4) * 10];
    if (sVar1 == 2) {
      iVar9 = 0;
      while (((iVar9 < DAT_80306f94 &&
              (iVar5 = *(char *)(DAT_80306f88 + (char)iVar9) * 0x5c,
              bVar3 = (&DAT_8030b802)[iVar5] ^ (&DAT_8030b801)[iVar5], uVar8 = 1,
              -1 < ((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar5]))) &&
             (uVar8 = FUN_80183750(), uVar8 != 1))) {
        iVar9 = iVar9 + 1;
      }
    }
    else if ((sVar1 < 2) && (0 < sVar1)) {
      iVar5 = FUN_80183750((int)(char)*(undefined4 *)(iVar9 + 4));
      uVar8 = 1;
      if (iVar5 != 1) {
        iVar9 = *(char *)(DAT_80306f88 + (char)*(undefined4 *)(iVar9 + 4)) * 0x5c;
        bVar3 = (&DAT_8030b802)[iVar9] ^ (&DAT_8030b801)[iVar9];
        uVar8 = (uint)(((int)(char)bVar3 >> 1) - (int)(char)(bVar3 & (&DAT_8030b802)[iVar9])) >>
                0x1f;
      }
    }
  }
LAB_80183728:
  FUN_801929b8((uVar8 == 0) + '\x14');
  return;
}

/* 80183750 FUN_80183750 - 176 bytes, called from 10 places: FUN_80182df4 */
uint FUN_80183750(char param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 < 4) {
    iVar2 = (int)*(char *)(DAT_80306f88 + param_1);
    uVar1 = (&DAT_8030b80e)[iVar2 * 0x2e] ^ (&DAT_8030b80c)[iVar2 * 0x2e];
    uVar4 = (uint)(((int)(short)uVar1 >> 1) - (int)(short)(uVar1 & (&DAT_8030b80e)[iVar2 * 0x2e]))
            >> 0x1f;
  }
  else {
    iVar3 = FUN_801953b8();
    iVar2 = DAT_80306f8c;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar5 = FUN_80194028();
      uVar4 = uVar5 ^ *(uint *)(iVar2 + 0x14);
      uVar4 = ((int)uVar4 >> 1) - (uVar4 & uVar5) >> 0x1f;
    }
  }
  return uVar4;
}

/* 80183800 FUN_80183800 - 200 bytes, called from 1 place: FUN_80182df4 */
uint FUN_80183800(int param_1,int param_2)

{
  short sVar2;
  uint uVar1;

  sVar2 = FUN_801838c8(param_1,(int)(char)(&DAT_8030bb1c)[param_2]);
  if (param_1 == 0x3b) {
    uVar1 = ((int)((int)sVar2 ^ 9999U) >> 1) - (((int)sVar2 ^ 9999U) & 9999) >> 0x1f;
  }
  else {
    if (param_1 < 0x3b) {
      if (0x35 < param_1) {
        return ((int)((int)sVar2 ^ 999U) >> 1) - (((int)sVar2 ^ 999U) & 999) >> 0x1f;
      }
    }
    else if (param_1 < 0x3d) {
      return ((int)((int)sVar2 ^ 99U) >> 1) - (((int)sVar2 ^ 99U) & 99) >> 0x1f;
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* 801838c8 FUN_801838c8 - 132 bytes, called from 1 place: FUN_80183800 */
int FUN_801838c8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = param_2 * 0x78;
  switch(param_1) {
  case 0x36:
    return (int)*(short *)(&DAT_8030b51c + iVar1);
  case 0x37:
    return (int)*(short *)(&DAT_8030b51e + iVar1);
  case 0x38:
    return (int)*(short *)(&DAT_8030b520 + iVar1);
  case 0x39:
    return (int)*(short *)(&DAT_8030b522 + iVar1);
  case 0x3a:
    return (int)*(short *)(&DAT_8030b524 + iVar1);
  case 0x3b:
    return (int)(short)(&DAT_8030b80e)[param_2 * 0x2e];
  case 0x3c:
    return (int)(char)(&DAT_8030b802)[param_2 * 0x5c];
  default:
    return 0;
  }
}

/* 8018394c FUN_8018394c - 776 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8018394c(void)

{
  int iVar1;

  switch(DAT_80307280) {
  case 0:
    FUN_80184ce8();
    FUN_80184a78();
    FUN_801847f0();
    FUN_801841dc();
    FUN_80184e2c();
    DAT_80307280 = 2;
    break;
  case 2:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80307280 = 3;
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80307280 = 3;
      }
    }
    break;
  case 3:
    iVar1 = FUN_80183d90();
    FUN_80183c54();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        if (-2 < iVar1) {
          DAT_80307280 = 0x18;
        }
      }
      else if (iVar1 < 2) {
        DAT_80307280 = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_80184558();
    DAT_80307280 = 0x12;
    break;
  case 0x12:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 4);
      if (iVar1 == 5) {
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
      }
      else if ((iVar1 < 5) && (3 < iVar1)) {
        DAT_803072a8 = 0;
        DAT_80347110 = 0xb;
        FUN_801959d4(0xb);
      }
      else {
        DAT_80307288 = 0;
        DAT_80347110 = 3;
        FUN_801959d4(3);
      }
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 4);
        if (iVar1 == 5) {
          DAT_80307284 = 0;
          DAT_80347110 = 2;
          FUN_801959d4(2);
        }
        else if ((iVar1 < 5) && (3 < iVar1)) {
          DAT_803072a8 = 0;
          DAT_80347110 = 0xb;
          FUN_801959d4(0xb);
        }
        else {
          DAT_80307288 = 0;
          DAT_80347110 = 3;
          FUN_801959d4(3);
        }
      }
    }
    break;
  case 0x13:
    iVar1 = FUN_80195960();
    if (iVar1 == 0) {
      DAT_80347110 = 0;
      DAT_8030727c = 0;
      FUN_801959d4(0);
    }
    else {
      iVar1 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(DAT_80347154,1), iVar1 != 0)) {
        FUN_80195900();
        DAT_80347110 = 0;
        DAT_8030727c = 0;
        FUN_801959d4(0);
      }
    }
    break;
  case 0x18:
    FUN_80184330();
    DAT_80307280 = 0x13;
  }
  return 0;
}

/* 80183c54 FUN_80183c54 - 316 bytes, called from 1 place: FUN_8018394c
 *   Uses: offset_table_get.
 */
void FUN_80183c54(void)

{
  int iVar1;
  int unaff_r30;

  iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x44);
  if (iVar1 == 2) {
    unaff_r30 = *(int *)(DAT_80306fb8 + 0x24) + 8;
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      unaff_r30 = *(int *)(DAT_80306fb0 + 0x24) + 8;
    }
    else if (-1 < iVar1) {
      unaff_r30 = *(int *)(DAT_80306fb4 + 0x24) + 8;
    }
  }
  else if (iVar1 == 4) {
    unaff_r30 = *(int *)(DAT_80306fc0 + 0x24) + 8;
  }
  else if (iVar1 < 4) {
    unaff_r30 = *(int *)(DAT_80306fbc + 0x24) + 8;
  }
  iVar1 = offset_table_get(DAT_803470f0,0x62);
  *(float *)(iVar1 + 0x14) = *(float *)(unaff_r30 + 0x24) + 24.0;
  *(float *)(iVar1 + 0x18) = *(float *)(unaff_r30 + 0x28) + -16.0;
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
  iVar1 = offset_table_get(DAT_803470f0,99);
  *(float *)(iVar1 + 0x14) = *(float *)(unaff_r30 + 0x24) + 272.0;
  *(float *)(iVar1 + 0x18) = *(float *)(unaff_r30 + 0x28) + -16.0;
  FUN_800ff348(0xc0b6da0000000000,0x3ff0000000000000,(double)DAT_803072d8,iVar1,0);
  return;
}

/* 80183d90 FUN_80183d90 - 1100 bytes, called from 1 place: FUN_8018394c */
undefined4 FUN_80183d90(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar4 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_801c09f8(DAT_80347154,5);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(DAT_80347154,4);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,7);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,6);
        if (iVar1 == 0) {
          iVar1 = FUN_801c09f8(DAT_80347154,2);
          if (iVar1 != 0) {
            FUN_801929b8(2);
            return 1;
          }
          iVar1 = FUN_801c09f8(DAT_80347154,1);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          iVar1 = FUN_801c09f8(DAT_80347154,0x11);
          if ((iVar1 == 0) && (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 == 0)) {
            return 0;
          }
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 4) = 5;
          FUN_801929b8(2);
          return 1;
        }
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x44);
        *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + -1;
        if (*(int *)(iVar4 + 0x44) < 0) {
          *(undefined4 *)(iVar4 + 0x44) = 4;
        }
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
        if (*(int *)(iVar4 + 0x14) < 0) {
          *(undefined4 *)(iVar4 + 0x14) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x44);
        *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
        if (4 < *(int *)(iVar4 + 0x44)) {
          *(undefined4 *)(iVar4 + 0x44) = 0;
        }
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
        if (1 < *(int *)(iVar4 + 0x14)) {
          *(undefined4 *)(iVar4 + 0x14) = 0;
        }
      }
      iVar6 = 6;
      uVar5 = 0x3d;
      for (iVar1 = 0; iVar1 < DAT_80306f94; iVar1 = iVar1 + 1) {
        iVar3 = *(int *)((&DAT_80306f98)[*(int *)(iVar4 + 0x48) + iVar6] + 0x24) + 8;
        FUN_801c30e0(iVar3);
        if (iVar1 == 0) {
          FUN_801c368c(0x4084e00000000000,
                       (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                      4503601774854144.0),iVar3,6,4);
        }
        else {
          FUN_801c368c(0x4084e00000000000,
                       (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                      4503601774854144.0),iVar3,6,0xffffffff);
        }
        FUN_801c3618(iVar3,10,0);
        iVar3 = *(int *)((&DAT_80306f98)[*(int *)(iVar4 + 0x44) + iVar6] + 0x24) + 8;
        FUN_801c30e0(iVar3);
        FUN_801c368c(0x4074800000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                    4503601774854144.0),iVar3,6,0xffffffff);
        FUN_801c3618(iVar3,5,0);
        iVar6 = iVar6 + 5;
        uVar5 = uVar5 + 0x40;
      }
      iVar1 = FUN_801953b8();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = *(int *)((&DAT_80306f98)[*(int *)(iVar4 + 0x18) + 0x6c] + 0x24) + 8;
      FUN_801c30e0(iVar1);
      FUN_801c368c(0x4084e00000000000,0x4073d00000000000,iVar1,6,0xffffffff);
      FUN_801c3618(iVar1,10,0);
      iVar1 = *(int *)((&DAT_80306f98)[*(int *)(iVar4 + 0x14) + 0x6c] + 0x24) + 8;
      FUN_801c30e0(iVar1);
      FUN_801c368c(0x4074800000000000,0x4073d00000000000,iVar1,6,0xffffffff);
      FUN_801c3618(iVar1,5,0);
      return 0;
    }
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0xc),0xffffffff,*(undefined4 *)(iVar4 + 4),0,7);
    *(undefined4 *)(iVar4 + 4) = uVar2;
  }
  else {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
    uVar2 = FUN_8019a21c(*(undefined4 *)(iVar4 + 0xc),1,*(undefined4 *)(iVar4 + 4),0,7);
    *(undefined4 *)(iVar4 + 4) = uVar2;
  }
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar4 + 4)] + 0x24) + 8,0x15,0);
  FUN_801929b8(4);
  FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar4 + 8)] + 0x24) + 8,0x14,0);
  return 0;
}

/* 801841dc FUN_801841dc - 340 bytes, called from 1 place: FUN_8018394c */
void FUN_801841dc(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;

  uVar12 = 0;
  uVar11 = 0;
  iVar10 = (int)DAT_80306f94;
  iVar13 = **(int **)(DAT_8034710c + 0x24);
  if (0 < iVar10) {
    if ((8 < iVar10) && (uVar14 = iVar10 - 1U >> 3, 0 < iVar10 + -8)) {
      do {
        uVar6 = uVar11 + 2;
        uVar1 = uVar11 & 0x3f;
        uVar2 = uVar11 + 1;
        uVar9 = uVar11 + 4;
        uVar3 = uVar11 + 3;
        uVar8 = uVar11 + 5;
        uVar7 = uVar11 + 6;
        uVar4 = uVar11 + 7;
        uVar11 = uVar11 + 8;
        uVar12 = uVar12 | 1 << uVar1 | 1 << (uVar2 & 0x3f) | 1 << (uVar6 & 0x3f) |
                 1 << (uVar3 & 0x3f) | 1 << (uVar9 & 0x3f) | 1 << (uVar8 & 0x3f) |
                 1 << (uVar7 & 0x3f) | 1 << (uVar4 & 0x3f);
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    iVar5 = iVar10 - uVar11;
    if ((int)uVar11 < iVar10) {
      do {
        uVar14 = uVar11 & 0x3f;
        uVar11 = uVar11 + 1;
        uVar12 = uVar12 | 1 << uVar14;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  *(uint *)(iVar13 + 0xc) = uVar12;
  iVar10 = FUN_801953b8();
  if (iVar10 != 0) {
    *(uint *)(iVar13 + 0xc) = *(uint *)(iVar13 + 0xc) | 0x10;
  }
  iVar10 = FUN_80194cb8();
  if (iVar10 == 1) {
    *(uint *)(iVar13 + 0xc) = *(uint *)(iVar13 + 0xc) | 0x20;
  }
  *(undefined4 *)(iVar13 + 0x4c) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1c) = 0x1f;
  FUN_80195a68(iVar13,1,0,0,0,1);
  return;
}

/* 80184330 FUN_80184330 - 552 bytes, called from 1 place: FUN_8018394c */
void FUN_80184330(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;

  puVar5 = &DAT_80306f88;
  uVar4 = 0x3d;
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  for (uVar2 = 0; (int)uVar2 < (int)DAT_80306f94; uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(puVar5[4] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                4503601774854144.0),iVar1,6,5);
    FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    puVar5 = puVar5 + 1;
    uVar4 = uVar4 + 0x40;
  }
  iVar1 = FUN_801953b8();
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x4073d00000000000,iVar1,6,5);
    FUN_801c3618(iVar1,0xf,4);
    iVar1 = *(int *)((&DAT_80307148)[*(int *)(iVar6 + 0x14)] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,0x4073d00000000000,iVar1,6,4);
    FUN_801c3618(iVar1,0xf,4);
  }
  iVar1 = 6;
  uVar4 = 0x3d;
  for (uVar2 = 0; (int)uVar2 < (int)DAT_80306f94; uVar2 = uVar2 + 1) {
    iVar3 = *(int *)((&DAT_80306f98)[*(int *)(iVar6 + 0x44) + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                4503601774854144.0),iVar3,6,0xffffffff);
    FUN_801c3618(iVar3,0xf,uVar2 & 0xffff);
    iVar1 = iVar1 + 5;
    uVar4 = uVar4 + 0x40;
  }
  iVar6 = FUN_80194cb8();
  if (iVar6 == 1) {
    iVar6 = *(int *)(DAT_80306fac + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x4077d00000000000,iVar6,6,5);
    FUN_801c3618(iVar6,0xf,6);
  }
  return;
}

/* 80184558 FUN_80184558 - 664 bytes, called from 1 place: FUN_8018394c */
void FUN_80184558(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;

  puVar4 = &DAT_80306f88;
  uVar5 = 0x3d;
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  for (uVar2 = 0; (int)uVar2 < (int)DAT_80306f94; uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(puVar4[4] + 0x24) + 8;
    if (uVar2 == *(uint *)(iVar6 + 4)) {
      FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,4);
      FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    }
    else {
      FUN_801c368c(0xc075c00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,5);
      FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    }
    puVar4 = puVar4 + 1;
    uVar5 = uVar5 + 0x40;
  }
  iVar1 = FUN_801953b8();
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
    if (*(int *)(iVar6 + 4) == 4) {
      FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,4);
      FUN_801c3618(iVar1,0xf,4);
    }
    else {
      FUN_801c368c(0xc075c00000000000,0x4073d00000000000,iVar1,6,5);
      FUN_801c3618(iVar1,0xf,4);
    }
    iVar1 = *(int *)((&DAT_80307148)[*(int *)(iVar6 + 0x14)] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,0x4073d00000000000,iVar1,6,5);
    FUN_801c3618(iVar1,0xf,4);
  }
  iVar1 = 6;
  uVar5 = 0x3d;
  for (uVar2 = 0; (int)uVar2 < (int)DAT_80306f94; uVar2 = uVar2 + 1) {
    iVar3 = *(int *)((&DAT_80306f98)[*(int *)(iVar6 + 0x44) + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4084e00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                4503601774854144.0),iVar3,6,0xffffffff);
    FUN_801c3618(iVar3,0xf,uVar2 & 0xffff);
    iVar1 = iVar1 + 5;
    uVar5 = uVar5 + 0x40;
  }
  iVar6 = FUN_80194cb8();
  if (iVar6 == 1) {
    iVar6 = *(int *)(DAT_80306fac + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,0x4077d00000000000,iVar6,6,5);
    FUN_801c3618(iVar6,0xf,6);
  }
  return;
}

/* 801847f0 FUN_801847f0 - 648 bytes, called from 1 place: FUN_8018394c */
void FUN_801847f0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;

  puVar5 = &DAT_80306f88;
  uVar4 = 0x3d;
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  for (uVar2 = 0; (int)uVar2 < (int)DAT_80306f94; uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(puVar5[4] + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                4503601774854144.0),iVar1,6,0xffffffff);
    if (*(uint *)(iVar6 + 4) == uVar2) {
      FUN_801c3618(iVar1,10,uVar2 & 0xffff);
    }
    else {
      FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
    }
    puVar5 = puVar5 + 1;
    uVar4 = uVar4 + 0x40;
  }
  iVar1 = FUN_801953b8();
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_80306fa8 + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x4073d00000000000,iVar1,6,4);
    if (*(int *)(iVar6 + 4) == 4) {
      FUN_801c3618(iVar1,10,4);
    }
    else {
      FUN_801c3618(iVar1,0xf,4);
    }
    iVar1 = *(int *)((&DAT_80307148)[*(int *)(iVar6 + 0x14)] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,0x4073d00000000000,iVar1,6,0xffffffff);
    FUN_801c3618(iVar1,0xf,4);
  }
  iVar1 = 6;
  uVar4 = 0x3d;
  for (uVar2 = 0; (int)uVar2 < (int)DAT_80306f94; uVar2 = uVar2 + 1) {
    iVar3 = *(int *)((&DAT_80306f98)[*(int *)(iVar6 + 0x44) + iVar1] + 0x24) + 8;
    FUN_801c368c(0x4074800000000000,
                 (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                4503601774854144.0),iVar3,6,4);
    FUN_801c3618(iVar3,0xf,uVar2 & 0xffff);
    iVar1 = iVar1 + 5;
    uVar4 = uVar4 + 0x40;
  }
  iVar1 = FUN_80194cb8();
  if (iVar1 == 1) {
    iVar1 = *(int *)(DAT_80306fac + 0x24) + 8;
    FUN_801c368c(0xc020000000000000,0x4077d00000000000,iVar1,6,4);
    if (*(int *)(iVar6 + 4) == 5) {
      FUN_801c3618(iVar1,10,5);
    }
    else {
      FUN_801c3618(iVar1,0xf,5);
    }
  }
  return;
}

/* 80184a78 FUN_80184a78 - 624 bytes, called from 1 place: FUN_8018394c */
void FUN_80184a78(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  double dVar8;

  puVar5 = &DAT_80306f88;
  uVar6 = 0x3d;
  for (iVar2 = 0; iVar2 < DAT_80306f94; iVar2 = iVar2 + 1) {
    iVar4 = *(int *)(puVar5[4] + 0x24) + 8;
    dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
    FUN_801c382c(iVar4);
    FUN_80199bb8(0xc075c00000000000,dVar8,iVar4);
    FUN_80199bac(0xc075c00000000000,dVar8,iVar4);
    puVar5 = puVar5 + 1;
    uVar6 = uVar6 + 0x40;
  }
  iVar2 = FUN_801953b8();
  if (iVar2 != 0) {
    iVar2 = *(int *)(DAT_80306fa8 + 0x24) + 8;
    FUN_801c382c(iVar2);
    FUN_80199bb8(0xc075c00000000000,0x4073d00000000000,iVar2);
    FUN_80199bac(0xc075c00000000000,0x4073d00000000000,iVar2);
    iVar2 = *(int *)(DAT_80307148 + 0x24) + 8;
    FUN_801c3858(iVar2);
    FUN_80199bb8(0x4084e00000000000,0x4073d00000000000,iVar2);
    FUN_80199bac(0x4084e00000000000,0x4073d00000000000,iVar2);
    iVar2 = *(int *)(DAT_8030714c + 0x24) + 8;
    FUN_801c3858(iVar2);
    FUN_80199bb8(0x4084e00000000000,0x4073d00000000000,iVar2);
    FUN_80199bac(0x4084e00000000000,0x4073d00000000000,iVar2);
  }
  iVar4 = 6;
  uVar6 = 0x3d;
  for (iVar2 = 0; iVar2 < DAT_80306f94; iVar2 = iVar2 + 1) {
    iVar7 = iVar4 << 2;
    iVar1 = 0;
    do {
      iVar3 = *(int *)(*(int *)((int)&DAT_80306f98 + iVar7) + 0x24) + 8;
      dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
      FUN_801c3858(iVar3);
      FUN_80199bb8(0x4084e00000000000,dVar8,iVar3);
      FUN_80199bac(0x4084e00000000000,dVar8,iVar3);
      iVar1 = iVar1 + 1;
      iVar7 = iVar7 + 4;
    } while (iVar1 < 5);
    iVar4 = iVar4 + 5;
    uVar6 = uVar6 + 0x40;
  }
  iVar2 = FUN_80194cb8();
  if (iVar2 == 1) {
    iVar2 = *(int *)(DAT_80306fac + 0x24) + 8;
    FUN_80199bb8(0xc075c00000000000,0x4077d00000000000,iVar2);
    FUN_80199bac(0xc075c00000000000,0x4077d00000000000,iVar2);
  }
  return;
}

/* 80184ce8 FUN_80184ce8 - 324 bytes, called from 1 place: FUN_8018394c */
void FUN_80184ce8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  FUN_80195658();
  iVar2 = 6;
  puVar1 = &DAT_80306f88;
  iVar4 = 0x18;
  for (iVar3 = 0; iVar3 < DAT_80306f94; iVar3 = iVar3 + 1) {
    iVar7 = iVar2 + 1;
    iVar5 = iVar2 + 2;
    iVar8 = iVar2 + 3;
    **(undefined4 **)(puVar1[4] + 0x24) = 1;
    iVar6 = iVar2 + 4;
    puVar1 = puVar1 + 1;
    **(undefined4 **)(*(int *)((int)&DAT_80306f98 + iVar4) + 0x24) = 1;
    iVar2 = iVar2 + 5;
    iVar4 = iVar4 + 0x14;
    **(undefined4 **)((&DAT_80306f98)[iVar7] + 0x24) = 1;
    **(undefined4 **)((&DAT_80306f98)[iVar5] + 0x24) = 1;
    **(undefined4 **)((&DAT_80306f98)[iVar8] + 0x24) = 1;
    **(undefined4 **)((&DAT_80306f98)[iVar6] + 0x24) = 1;
  }
  iVar2 = FUN_801953b8();
  if (iVar2 != 0) {
    **(undefined4 **)(DAT_80306fa8 + 0x24) = 1;
    **(undefined4 **)(DAT_80307148 + 0x24) = 1;
    **(undefined4 **)(DAT_8030714c + 0x24) = 1;
  }
  iVar2 = FUN_80194cb8();
  if (iVar2 == 1) {
    **(undefined4 **)(DAT_80306fac + 0x24) = 1;
  }
  return;
}

/* 80184e2c FUN_80184e2c - 316 bytes, called from 1 place: FUN_8018394c
 *   Uses: offset_table_get.
 */
void FUN_80184e2c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = 0;
  puVar4 = &DAT_8030b7f4;
  puVar5 = &DAT_80306f88;
  do {
    if (DAT_80306f94 <= iVar6) {
      return;
    }
    iVar3 = puVar5[0xc];
    iVar2 = (int)(char)puVar4[0x328];
    if (iVar2 == 3) {
      uVar1 = offset_table_get(DAT_803470f0,0x2e);
    }
    else if (iVar2 < 3) {
      if (iVar2 == 1) {
        uVar1 = offset_table_get(DAT_803470f0,0x2c);
      }
      else if (iVar2 < 1) {
        if (iVar2 < 0) goto LAB_80184f10;
        uVar1 = offset_table_get(DAT_803470f0,0x2b);
      }
      else {
        uVar1 = offset_table_get(DAT_803470f0,0x2d);
      }
    }
    else if (iVar2 == 5) {
      uVar1 = offset_table_get(DAT_803470f0,0x30);
    }
    else if (iVar2 < 5) {
      uVar1 = offset_table_get(DAT_803470f0,0x2f);
    }
    else {
LAB_80184f10:
      uVar1 = offset_table_get(DAT_803470f0,0x2b);
    }
    FUN_8019520c(iVar2,uVar1);
    puVar5 = puVar5 + 5;
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + 1;
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x24) + 0x94) + 4) = uVar1;
  } while( true );
}

/* 80184f68 FUN_80184f68 - 608 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80184f68(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;

  switch(DAT_80307284) {
  case 0:
    FUN_80195658();
    ppuVar4 = &PTR_FUN_802e97c0;
    iVar2 = 0;
    puVar3 = &DAT_80306f88;
    do {
      iVar1 = (*(code *)*ppuVar4)();
      if (iVar1 != 0) {
        **(undefined4 **)(puVar3[0x1e] + 0x24) = 1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      ppuVar4 = ppuVar4 + 1;
    } while (iVar2 < 4);
    *(undefined4 *)(*(int *)(DAT_80307004 + 0x24) + 0x74) = 0xc5bcc000;
    **(undefined4 **)(DAT_80307010 + 0x24) = 1;
    DAT_80347124 = FUN_80194cc8();
    FUN_8018564c();
    FUN_80185afc();
    FUN_801859bc();
    DAT_80307284 = 2;
    break;
  case 2:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307284 = 3;
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307284 = 3;
      }
    }
    break;
  case 3:
    iVar2 = FUN_801852f8();
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (-2 < iVar2) {
          DAT_80307284 = 0x18;
        }
      }
      else if (iVar2 < 2) {
        DAT_80307284 = 0xc;
      }
    }
    break;
  case 0xc:
    FUN_80185864();
    DAT_80307284 = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      FUN_801851c8();
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        FUN_801851c8();
      }
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307280 = 0;
      DAT_80347110 = 1;
      FUN_801959d4(1);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307280 = 0;
        DAT_80347110 = 1;
        FUN_801959d4(1);
      }
    }
    break;
  case 0x18:
    FUN_80185724();
    DAT_80307284 = 0x13;
  }
  return 0;
}

/* 801851c8 FUN_801851c8 - 304 bytes, called from 2 places: FUN_80184f68 */
void FUN_801851c8(void)

{
  int iVar1;

  iVar1 = *(int *)(**(int **)(DAT_8034710c + 0x24) + 4);
  if (iVar1 == 2) {
    DAT_803072c8 = 0;
    DAT_80347110 = 0x13;
    FUN_801959d4(0x13);
    return;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      DAT_803072b8 = 0;
      DAT_80347110 = 0xf;
      FUN_801959d4(0xf);
      return;
    }
    if (-1 < iVar1) {
      DAT_803072b0 = 0;
      DAT_80347110 = 0xd;
      FUN_801959d4(0xd);
      return;
    }
  }
  else if (iVar1 < 6) {
    if (iVar1 < 4) {
      DAT_803072c4 = 0;
      DAT_80347110 = 0x12;
      FUN_801959d4(0x12);
      return;
    }
    DAT_80307280 = 0;
    DAT_80347110 = 1;
    FUN_801959d4(1);
    return;
  }
  DAT_80307288 = 0;
  DAT_80347110 = 3;
  FUN_801959d4(3);
  return;
}

/* 801852f8 FUN_801852f8 - 448 bytes, called from 1 place: FUN_80184f68 */
undefined4 FUN_801852f8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  FUN_801854b8();
  if (DAT_803470c8 == 1) {
    iVar3 = FUN_80195960();
    if (iVar3 == 0) {
      DAT_803470c8 = 0;
    }
  }
  else {
    iVar1 = FUN_801c09f8(DAT_80347154,5);
    if (iVar1 == 0) {
      iVar1 = FUN_801c09f8(DAT_80347154,4);
      if (iVar1 == 0) {
        iVar1 = FUN_801c09f8(DAT_80347154,2);
        if (iVar1 != 0) {
          FUN_801929b8(2);
          return 1;
        }
        iVar1 = FUN_801c09f8(DAT_80347154,1);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = FUN_801c09f8(DAT_80347154,0x11);
        if ((iVar1 == 0) && (iVar1 = FUN_801c09f8(DAT_80347154,0x10), iVar1 == 0)) {
          return 0;
        }
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 4) = 4;
        FUN_801929b8(2);
        return 1;
      }
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),0xffffffff,*(undefined4 *)(iVar3 + 4),0,7);
      *(undefined4 *)(iVar3 + 4) = uVar2;
    }
    else {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      uVar2 = FUN_8019a21c(*(undefined4 *)(iVar3 + 0xc),1,*(undefined4 *)(iVar3 + 4),0,7);
      *(undefined4 *)(iVar3 + 4) = uVar2;
    }
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 4) + 0x1a] + 0x24) + 8,0x15,0);
    FUN_801929b8(4);
    FUN_801c3618(*(int *)((&DAT_80306f98)[*(int *)(iVar3 + 8) + 0x1a] + 0x24) + 8,0x14,0);
  }
  return 0;
}

/* 801854b8 FUN_801854b8 - 404 bytes, called from 1 place: FUN_801852f8 */
void FUN_801854b8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  iVar1 = FUN_80194cc8();
  if (iVar1 != DAT_80347124) {
    DAT_803470c8 = 1;
    if (DAT_80347124 == 1) {
      **(undefined4 **)(DAT_80307008 + 0x24) = 1;
      iVar2 = *(int *)(DAT_80307008 + 0x24) + 8;
      FUN_801c368c(0xc075c00000000000,0x4067a00000000000,iVar2,6,5);
      FUN_801c3618(iVar2,10,0);
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xfffffffb;
      if (*(int *)(iVar3 + 4) == 2) {
        *(undefined4 *)(iVar3 + 4) = 0;
        FUN_801c3618(*(int *)(DAT_80307000 + 0x24) + 8,0x15,0);
        FUN_801929b8(4);
      }
    }
    else {
      **(undefined4 **)(DAT_80307008 + 0x24) = 1;
      iVar2 = *(int *)(DAT_80307008 + 0x24) + 8;
      FUN_80199bb8(0xc075c00000000000,0x4067a00000000000,iVar2);
      FUN_80199bac(0xc075c00000000000,0x4067a00000000000,iVar2);
      FUN_801c382c(iVar2);
      FUN_801c368c(0xc020000000000000,0x4067a00000000000,iVar2,6,4);
      FUN_801c3618(iVar2,0xf,0);
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 4;
      if (*(int *)(iVar3 + 4) == 2) {
        FUN_801c3618(iVar2,10,0);
      }
    }
  }
  DAT_80347124 = iVar1;
  return;
}

/* 8018564c FUN_8018564c - 216 bytes, called from 1 place: FUN_80184f68 */
void FUN_8018564c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined **ppuVar6;

  ppuVar6 = &PTR_FUN_802e97c0;
  uVar3 = 0;
  uVar4 = 0xffffffff;
  uVar5 = 0;
  iVar2 = **(int **)(DAT_8034710c + 0x24);
  do {
    iVar1 = (*(code *)*ppuVar6)();
    if ((iVar1 != 0) && (uVar3 = uVar3 | 1 << (uVar5 & 0x3f), uVar4 == 0xffffffff)) {
      uVar4 = uVar5;
    }
    uVar5 = uVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while ((int)uVar5 < 5);
  *(uint *)(iVar2 + 0xc) = uVar3;
  iVar1 = (*(code *)(&PTR_FUN_802e97c0)[*(int *)(iVar2 + 4)])();
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 4) = uVar4;
  }
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  FUN_80195a68(iVar2,1,0,0,0,1);
  DAT_803470c8 = 0;
  return;
}

/* 80185724 FUN_80185724 - 320 bytes, called from 1 place: FUN_80184f68 */
void FUN_80185724(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  int iVar6;

  uVar2 = 0;
  ppuVar5 = &PTR_FUN_802e97c0;
  puVar4 = &DAT_80306f88;
  uVar3 = 0x3d;
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  do {
    iVar1 = (*(code *)*ppuVar5)();
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar4[0x1e] + 0x24) + 8;
      FUN_801c368c(0xc075c00000000000,
                   (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,5);
      if (*(uint *)(iVar6 + 4) == uVar2) {
        FUN_801c3618(iVar1,10,uVar2 & 0xffff);
      }
      else {
        FUN_801c3618(iVar1,0xf,uVar2 + 1 & 0xffff);
      }
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 + 0x40;
    ppuVar5 = ppuVar5 + 1;
  } while ((int)uVar2 < 4);
  iVar1 = *(int *)(DAT_80307010 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4077d00000000000,iVar1,6,5);
  if (*(int *)(iVar6 + 4) == 4) {
    FUN_801c3618(iVar1,10,5);
  }
  else {
    FUN_801c3618(iVar1,0xf,6);
  }
  return;
}

/* 80185864 FUN_80185864 - 344 bytes, called from 1 place: FUN_80184f68 */
void FUN_80185864(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  int iVar6;

  uVar2 = 0;
  ppuVar5 = &PTR_FUN_802e97c0;
  puVar4 = &DAT_80306f88;
  uVar3 = 0x3d;
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  do {
    iVar1 = (*(code *)*ppuVar5)();
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar4[0x1e] + 0x24) + 8;
      if (uVar2 == *(uint *)(iVar6 + 4)) {
        FUN_801c368c(0xc020000000000000,0x404e800000000000,iVar1,6,4);
        FUN_801c3618(iVar1,0xf,uVar2 & 0xffff);
      }
      else {
        FUN_801c368c(0xc075c00000000000,
                     (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                    4503601774854144.0),iVar1,6,5);
        FUN_801c3618(iVar1,0xf,uVar2 + 1 & 0xffff);
      }
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 + 0x40;
    ppuVar5 = ppuVar5 + 1;
  } while ((int)uVar2 < 4);
  iVar1 = *(int *)(DAT_80307010 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x4077d00000000000,iVar1,6,5);
  if (*(int *)(iVar6 + 4) == 4) {
    FUN_801c3618(iVar1,10,5);
  }
  else {
    FUN_801c3618(iVar1,0xf,6);
  }
  return;
}

/* 801859bc FUN_801859bc - 320 bytes, called from 1 place: FUN_80184f68 */
void FUN_801859bc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  int iVar6;

  uVar2 = 0;
  ppuVar5 = &PTR_FUN_802e97c0;
  puVar4 = &DAT_80306f88;
  uVar3 = 0x3d;
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  do {
    iVar1 = (*(code *)*ppuVar5)();
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar4[0x1e] + 0x24) + 8;
      FUN_801c368c(0xc020000000000000,
                   (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                  4503601774854144.0),iVar1,6,4);
      if (*(uint *)(iVar6 + 4) == uVar2) {
        FUN_801c3618(iVar1,10,uVar2 & 0xffff);
      }
      else {
        FUN_801c3618(iVar1,0xf,uVar2 + 1 & 0xffff);
      }
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 + 0x40;
    ppuVar5 = ppuVar5 + 1;
  } while ((int)uVar2 < 4);
  iVar1 = *(int *)(DAT_80307010 + 0x24) + 8;
  FUN_801c368c(0xc020000000000000,0x4077d00000000000,iVar1,6,4);
  if (*(int *)(iVar6 + 4) == 4) {
    FUN_801c3618(iVar1,10,5);
  }
  else {
    FUN_801c3618(iVar1,0xf,6);
  }
  return;
}

/* 80185afc FUN_80185afc - 260 bytes, called from 1 place: FUN_80184f68 */
void FUN_80185afc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  double dVar6;

  ppuVar5 = &PTR_FUN_802e97c0;
  iVar2 = 0;
  puVar4 = &DAT_80306f88;
  uVar3 = 0x3d;
  do {
    iVar1 = (*(code *)*ppuVar5)();
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar4[0x1e] + 0x24) + 8;
      dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
      FUN_801c382c(iVar1);
      FUN_80199bb8(0xc075c00000000000,dVar6,iVar1);
      FUN_80199bac(0xc075c00000000000,dVar6,iVar1);
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 + 0x40;
    ppuVar5 = ppuVar5 + 1;
  } while (iVar2 < 4);
  iVar2 = *(int *)(DAT_80307010 + 0x24) + 8;
  FUN_801c382c(iVar2);
  FUN_80199bb8(0xc075c00000000000,0x4077d00000000000,iVar2);
  FUN_80199bac(0xc075c00000000000,0x4077d00000000000,iVar2);
  return;
}

/* 80185c00 FUN_80185c00 - 1528 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/field/wanted%02d", "a.mld", "b.mld"
 *   Uses: memFree.
 */
undefined4 FUN_80185c00(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [44];

  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 2;
  do {
    uVar1 = 1 << (iVar2 + 0xac8U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar2 + 0xac8U >> 3 & 0x1ffffffc));
    if ((int)(-uVar1 | uVar1) < 0) {
      if (iVar3 == 0) {
        iVar3 = iVar2 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    uVar1 = 1 << (iVar2 + 0xac9U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar2 + 0xac9U >> 3 & 0x1ffffffc));
    if ((int)(-uVar1 | uVar1) < 0) {
      if (iVar3 == 0) {
        iVar3 = iVar2 + 2;
      }
      iVar4 = iVar4 + 1;
    }
    uVar1 = 1 << (iVar2 + 0xacaU & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar2 + 0xacaU >> 3 & 0x1ffffffc));
    if ((int)(-uVar1 | uVar1) < 0) {
      if (iVar3 == 0) {
        iVar3 = iVar2 + 3;
      }
      iVar4 = iVar4 + 1;
    }
    uVar1 = 1 << (iVar2 + 0xacbU & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar2 + 0xacbU >> 3 & 0x1ffffffc));
    if ((int)(-uVar1 | uVar1) < 0) {
      if (iVar3 == 0) {
        iVar3 = iVar2 + 4;
      }
      iVar4 = iVar4 + 1;
    }
    iVar2 = iVar2 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  switch(DAT_803072c8) {
  case 0:
    DAT_803072c8 = 2;
    FUN_801866b4();
    DAT_803470d6 = (short)iVar3 + -1;
    DAT_803470d4 = 0x280;
    FUN_8025cb24(auStack_38,"/field/wanted%02d",DAT_803470d6 + 1);
    if ((char)(&DAT_80310a80)[DAT_803470d6] < '\x03') {
      FUN_8025f0b0(auStack_38,"a.mld");
    }
    else {
      FUN_8025f0b0(auStack_38,"b.mld");
    }
    DAT_803470d0 = FUN_801db244(auStack_38);
    FUN_80227810(*(undefined4 *)(*(int *)(DAT_803470d0 + 4) + 0x20));
    FUN_80217ff4(2,1,4);
    break;
  case 2:
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,0);
    DAT_803470d4 = DAT_803470d4 + -0x60;
    if (DAT_803470d4 < 1) {
      DAT_803470d4 = 0;
      DAT_803072c8 = 3;
    }
    break;
  case 3:
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,iVar4);
    uVar1 = *(uint *)(DAT_80311a60 + 8);
    if ((uVar1 & 0x200) == 0) {
      if (((uVar1 & 0x40) == 0) || (iVar4 < 2)) {
        if (((uVar1 & 0x20) != 0) && (1 < iVar4)) {
          DAT_803072c8 = 0x15;
          DAT_803470d4 = 0;
          FUN_80217ff4(2,1,4);
        }
      }
      else {
        DAT_803072c8 = 0x14;
        DAT_803470d4 = 0;
        FUN_80217ff4(2,1,4);
      }
    }
    else {
      DAT_803072c8 = 0x18;
      FUN_80217ff4(2,1,4);
    }
    break;
  case 0x12:
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,0);
    DAT_803470d4 = DAT_803470d4 + 0x60;
    if (0x27f < DAT_803470d4) {
      DAT_803470d4 = 0;
      DAT_803072c8 = 0x13;
      FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803470d0 + 4) + 0x20),1);
      memFree(DAT_803470d0);
      DAT_803470d0 = 0;
      FUN_80186348();
    }
    break;
  case 0x13:
    iVar2 = FUN_80195960();
    if (iVar2 == 0) {
      DAT_80307284 = 0;
      DAT_80347110 = 2;
      FUN_801959d4(2);
    }
    else {
      iVar2 = FUN_801c09f8(DAT_80347154,2);
      if ((iVar2 != 0) || (iVar2 = FUN_801c09f8(DAT_80347154,1), iVar2 != 0)) {
        FUN_80195900();
        DAT_80307284 = 0;
        DAT_80347110 = 2;
        FUN_801959d4(2);
      }
    }
    break;
  case 0x14:
    DAT_803470d4 = DAT_803470d4 + 0x60;
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,0);
    if (0x2df < DAT_803470d4) {
      DAT_803470d4 = 0x280;
      do {
        DAT_803470d6 = DAT_803470d6 + -1;
        if (DAT_803470d6 < 0) {
          DAT_803470d6 = 7;
        }
        uVar1 = 1 << ((int)DAT_803470d6 + 0xac8U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + ((int)DAT_803470d6 + 0xac8U >> 3 & 0x1ffffffc));
      } while (-1 < (int)(-uVar1 | uVar1));
      DAT_803072c8 = 0x16;
    }
    break;
  case 0x15:
    DAT_803470d4 = DAT_803470d4 + 0x60;
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,0);
    if (0x2df < DAT_803470d4) {
      DAT_803470d4 = 0x280;
      do {
        DAT_803470d6 = DAT_803470d6 + 1;
        if (7 < DAT_803470d6) {
          DAT_803470d6 = 0;
        }
        uVar1 = 1 << ((int)DAT_803470d6 + 0xac8U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + ((int)DAT_803470d6 + 0xac8U >> 3 & 0x1ffffffc));
      } while (-1 < (int)(-uVar1 | uVar1));
      DAT_803072c8 = 0x16;
    }
    break;
  case 0x16:
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803470d0 + 4) + 0x20),1);
    memFree(DAT_803470d0);
    DAT_803470d0 = 0;
    FUN_8025cb24(auStack_38,"/field/wanted%02d",DAT_803470d6 + 1);
    if ((char)(&DAT_80310a80)[DAT_803470d6] < '\x03') {
      FUN_8025f0b0(auStack_38,"a.mld");
    }
    else {
      FUN_8025f0b0(auStack_38,"b.mld");
    }
    DAT_803470d0 = FUN_801db244(auStack_38);
    FUN_80227810(*(undefined4 *)(*(int *)(DAT_803470d0 + 4) + 0x20));
    DAT_803072c8 = 0x17;
    FUN_80217ff4(2,1,4);
  case 0x17:
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,0);
    DAT_803470d4 = DAT_803470d4 + -0x60;
    if (DAT_803470d4 < 1) {
      DAT_803470d4 = 0;
      DAT_803072c8 = 3;
    }
    break;
  case 0x18:
    FUN_801863e8((int)DAT_803470d4,(int)DAT_803470d6,0);
    FUN_801861f8();
    DAT_803072c8 = 0x12;
  }
  return 0;
}

/* 801861f8 FUN_801861f8 - 336 bytes, called from 1 place: FUN_80185c00 */
void FUN_801861f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  iVar2 = *(int *)(DAT_80307008 + 0x24) + 8;
  FUN_801c368c(0xc075c00000000000,0x404e800000000000,iVar2,6,0xffffffff);
  FUN_801c3618(iVar2,0xf,0);
  puVar4 = &DAT_80306f88;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(puVar4[0x8d] + 0x24) + 8;
    FUN_801c368c(0xc075c00000000000,
                 (double)(float)((double)CONCAT44(0x43300000,(uVar3 + 1) * 0x40 + 0x3d ^ 0x80000000)
                                - 4503601774854144.0),iVar2,6,5);
    if (*(uint *)(iVar1 + 4) == uVar3) {
      FUN_801c3618(iVar2,10,uVar3 & 0xffff);
    }
    else {
      FUN_801c3618(iVar2,0xf,uVar3 + 1 & 0xffff);
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 2);
  iVar1 = *(int *)(DAT_80307118 + 0x24) + 8;
  FUN_801c368c(0x4083c00000000000,0x407e000000000000,iVar1,6,0xffffffff);
  FUN_801c3618(iVar1,0xf,0);
  return;
}

/* 80186348 FUN_80186348 - 160 bytes, called from 1 place: FUN_80185c00
 *   Uses: memFree.
 */
void FUN_80186348(void)

{
  if (DAT_803470dc != 0) {
    FUN_801d6944();
    memFree(DAT_803470dc);
    DAT_803470dc = 0;
  }
  if (DAT_803470d8 != 0) {
    FUN_801d6944();
    memFree(DAT_803470d8);
    DAT_803470d8 = 0;
  }
  if (DAT_803470e4 != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803470e4 + 4) + 0x20),0);
    memFree(DAT_803470e4);
    DAT_803470e4 = 0;
  }
  if (DAT_803470e0 != 0) {
    memFree();
    DAT_803470e0 = 0;
  }
  return;
}

/* 801863e8 FUN_801863e8 - 716 bytes, called from 7 places: FUN_80185c00
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, text_pop_color.
 */
void FUN_801863e8(short param_1,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  double dVar7;
  int local_c8 [18];
  undefined8 local_80;
  undefined8 local_78;

  dVar7 = -4090.0;
  local_c8[6] = 0;
  local_c8[7] = 1;
  local_c8[8] = 0;
  local_c8[9] = 1;
  local_c8[10] = 1;
  local_c8[0xb] = 1;
  local_c8[0xc] = 1;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  local_c8[0x10] = 0;
  local_c8[0] = 0;
  local_c8[1] = 2;
  local_c8[2] = 3;
  local_c8[3] = 8;
  local_c8[4] = 9;
  local_c8[5] = 10;
  uVar6 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  piVar5 = local_c8;
  iVar4 = 0;
  do {
    iVar2 = offset_table_get(DAT_803470dc,*piVar5);
    iVar3 = *piVar5;
    local_80 = (double)(longlong)(int)*(float *)(iVar2 + 0x14);
    local_78 = (double)CONCAT44(0x43300000,local_78._4_4_);
    iVar1 = local_c8[iVar3 + 6];
    local_78 = (double)CONCAT44(0x43300000,(int)*(float *)(iVar2 + 0x14) + (int)param_1 ^ 0x80000000
                               );
    *(float *)(iVar2 + 0x14) = (float)(local_78 - 4503601774854144.0);
    if (iVar1 == 0) {
      if ((1 < param_3) || ((iVar3 != 9 && (iVar3 != 10)))) {
        FUN_801d4c54(dVar7,0,0x3ff0000000000000,0x3ff0000000000000,iVar2,0,0,1);
      }
    }
    else {
      FUN_801bcfac(iVar2,0x5d);
      FUN_801d5a50(0x3ff0000000000000,0x3ff0000000000000,dVar7,0,0x3ff0000000000000,
                   0x3ff0000000000000,iVar2,0,0,*(undefined4 *)(*(int *)(DAT_803470e4 + 4) + 0x20));
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
    dVar7 = (double)(float)(dVar7 + 0.010000000707805157);
    local_78 = (double)(longlong)(int)*(float *)(iVar2 + 0x14);
    local_80 = (double)CONCAT44(0x43300000,(int)*(float *)(iVar2 + 0x14) - (int)param_1 ^ 0x80000000
                               );
    *(float *)(iVar2 + 0x14) = (float)(local_80 - 4503601774854144.0);
  } while (iVar4 < 6);
  FUN_801b71e8((int)(short)(param_1 + 0x134),0xc1,(int)param_2);
  FUN_801b7274((int)(short)(param_1 + 0x14e),0x8a,(int)(short)(param_1 + 0x203),0xa9,(int)param_2);
  FUN_800dde98(0x3ff0000000000000,dVar7,(int)(short)(param_1 + 0x2a),0xa1,
               (int)(short)(param_1 + 0x12a),0x1a1,
               *(undefined4 *)(*(int *)(DAT_803470d0 + 4) + 0x20),0);
  text_set_depth(0xc03b800000000000);
  text_pop_color(1);
  text_set_depth(uVar6);
  return;
}

/* 801866b4 FUN_801866b4 - 260 bytes, called from 1 place: FUN_80185c00
 *   Text it uses: "/field/wanted.mll"
 *   Uses: mem_alloc.
 */
void FUN_801866b4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  DAT_803470e0 = FUN_801e49d8("/field/wanted.mll");
  iVar1 = FUN_801e4974(DAT_803470e0,2);
  iVar2 = FUN_801e48a8(DAT_803470e0);
  uVar3 = mem_alloc(iVar1);
  uVar4 = FUN_801e4984(DAT_803470e0,2);
  FUN_801e0e4c(uVar3,uVar4,iVar1);
  DAT_803470e0 = FUN_801e1584(DAT_803470e0,iVar2 - iVar1);
  DAT_803470e4 = FUN_801db124(uVar3);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_803470e4 + 4) + 0x20));
  DAT_803470dc = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803470e0,0);
  FUN_801d6998(DAT_803470dc,uVar3);
  DAT_803470d8 = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803470e0,1);
  FUN_801d6998(DAT_803470d8,uVar3);
  return;
}

/* 801867b8 FUN_801867b8 - 336 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801867b8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  double dVar3;

  iVar2 = *(int *)(param_1 + 0x24) + 8;
  if (*(int *)(*(int *)(param_1 + 0x24) + 4) == 0x66) {
    param_2 = DAT_80307c54;
  }
  dVar3 = (double)(float)((double)CONCAT44(0x43300000,param_2 * 0x18 + 0x7cU ^ 0x80000000) -
                         4503601774854144.0);
  FUN_80199bb8(0,dVar3,iVar2);
  FUN_80199bac(0,dVar3,iVar2);
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80186888;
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
LAB_80186888:
  FUN_80199f38(iVar2);
  FUN_801c3648(iVar2);
  if (**(int **)(param_1 + 0x24) == 1) {
    (*(int **)(param_1 + 0x24))[0x23] = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x74);
    FUN_800ff3ec(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 80186908 FUN_80186908 - 176 bytes, called from 1 place: FUN_80197838
 *   Uses: offset_table_get.
 */
void FUN_80186908(undefined4 *param_1)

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
  uVar1 = offset_table_get(DAT_803470f4,0x4c);
  FUN_8019a15c(param_1,0,1,0);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0x42100000;
  *(undefined4 *)(param_1[0xf] + 4) = 0x41f80000;
  param_1[0x11] = 0;
  return;
}

/* 801869b8 FUN_801869b8 - 168 bytes, called from 3 places: FUN_80172b54, FUN_8017379c, FUN_801988f8 */
void FUN_801869b8(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  param_1[0x16] = 0;
  uVar3 = 0;
  param_1[0x17] = 0;
  iVar4 = 0xb;
  piVar2 = param_1;
  do {
    uVar1 = 1 << (uVar3 & 0x3f);
    *piVar2 = *param_2;
    if ((*param_2 != -1) && (param_1[0x16] = param_1[0x16] | uVar1, param_2[1] != -1)) {
      param_1[0x17] = param_1[0x17] | uVar1;
    }
    piVar2[1] = param_2[1];
    if ((*param_2 != -1) && (param_1[0x16] = param_1[0x16] | uVar1, param_2[1] != -1)) {
      param_1[0x17] = param_1[0x17] | uVar1;
    }
    param_2 = param_2 + 2;
    piVar2 = piVar2 + 2;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
