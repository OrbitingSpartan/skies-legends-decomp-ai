#include "types.h"

/* 80266878 FUN_80266878 - 104 bytes, called from 4 places: FUN_8026db6c, FUN_8026dd4c, FUN_8026dfa4 */
uint FUN_80266878(uint param_1)

{
  undefined4 *puVar1;

  for (puVar1 = DAT_80347c7c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[3] == (param_1 & 0x7fffffff)) {
      return param_1 & 0x80000000 | (uint)*(byte *)((int)puVar1 + 9);
    }
  }
  puVar1 = DAT_80347c78;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if (puVar1[3] == (param_1 & 0x7fffffff)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return param_1 & 0x80000000 | (uint)*(byte *)((int)puVar1 + 9);
}

/* 802668e0 FUN_802668e0 - 2756 bytes, called from 3 places: FUN_8027bdc0, FUN_8027bf0c */
void FUN_802668e0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,uint *param_5,
                 undefined1 param_6,undefined2 param_7)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  byte bVar11;
  char cVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;

  uVar18 = FUN_8025a2b0();
  piVar9 = DAT_80347c74;
  if (DAT_80347c74 == (int *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    DAT_80347c74 = (int *)*DAT_80347c74;
    if (DAT_80347c74 != (int *)0x0) {
      DAT_80347c74[1] = 0;
    }
    bVar1 = DAT_80347c7c != (int *)0x0;
    *piVar9 = (int)DAT_80347c7c;
    if (bVar1) {
      *(int **)((int)DAT_80347c7c + 4) = piVar9;
    }
    piVar9[1] = 0;
    DAT_80347c7c = piVar9;
    *(undefined1 *)(piVar9 + 2) = 1;
    piVar9[0x541] = 0;
    piVar9[0x54f] = 0;
    piVar9[0x55d] = 0;
    piVar9[0x56b] = 0;
    piVar9[0x579] = 0;
    piVar9[0x587] = 0;
    piVar9[0x595] = 0;
    piVar9[0x5a3] = 0;
    piVar9[0x5b1] = 0;
    piVar9[0x5bf] = 0;
    piVar9[0x5cd] = 0;
    piVar9[0x5db] = 0;
    piVar9[0x5e9] = 0;
    piVar9[0x5f7] = 0;
    piVar9[0x605] = 0;
    piVar9[0x613] = 0;
    bVar2 = *(byte *)((int)piVar9 + 9);
    uVar16 = (uint)bVar2;
    *(undefined1 *)(piVar9 + 0x3b8) = 0;
    piVar9[4] = (int)((ulonglong)uVar18 >> 0x20);
    piVar9[0x25] = (int)uVar18;
    piVar9[0x46] = (int)param_4;
    *(undefined2 *)((int)piVar9 + 10) = param_7;
    iVar6 = piVar9[4];
    for (bVar11 = 0; bVar11 < 0x80; bVar11 = bVar11 + 8) {
      *(undefined1 *)((int)piVar9 + bVar11 + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 1) + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 2) + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 3) + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 4) + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 5) + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 6) + 0x14) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 7) + 0x14) = 0xff;
    }
    cVar12 = '\0';
    for (; *(byte *)(iVar6 + 4) != 0xff; iVar6 = iVar6 + 6) {
      *(char *)((int)piVar9 + *(byte *)(iVar6 + 4) + 0x14) = cVar12;
      cVar12 = cVar12 + '\x01';
    }
    iVar6 = piVar9[0x25];
    for (bVar11 = 0; bVar11 < 0x80; bVar11 = bVar11 + 8) {
      *(undefined1 *)((int)piVar9 + bVar11 + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 1) + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 2) + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 3) + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 4) + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 5) + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 6) + 0x98) = 0xff;
      *(undefined1 *)((int)piVar9 + (byte)(bVar11 + 7) + 0x98) = 0xff;
    }
    cVar12 = '\0';
    for (; *(byte *)(iVar6 + 4) != 0xff; iVar6 = iVar6 + 6) {
      *(char *)((int)piVar9 + *(byte *)(iVar6 + 4) + 0x98) = cVar12;
      cVar12 = cVar12 + '\x01';
    }
    iVar6 = 0;
    *(byte *)(piVar9 + 0x3ac) = bVar2 + 0x17;
    iVar17 = 4;
    do {
      puVar7 = (undefined1 *)((int)piVar9 + iVar6 + 0x324);
      *puVar7 = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[1] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[2] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[3] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[4] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[5] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[6] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[7] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7 = (undefined1 *)((int)piVar9 + iVar6 + 0x32c);
      iVar6 = iVar6 + 0x10;
      *puVar7 = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[1] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[2] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[3] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[4] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[5] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[6] = *(undefined1 *)(piVar9 + 0x3ac);
      puVar7[7] = *(undefined1 *)(piVar9 + 0x3ac);
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
    *(undefined1 *)((int)piVar9 + 0xee1) = param_6;
    if (param_5 == (uint *)0x0) {
      piVar9[0x47] = -1;
      piVar9[0x48] = -1;
      *(undefined2 *)((int)piVar9 + 0x151a) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x1552) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x158a) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x15c2) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x15fa) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x1632) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x166a) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x16a2) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x16da) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x1712) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x174a) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x1782) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x17ba) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x17f2) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x182a) = 0x100;
      *(undefined2 *)((int)piVar9 + 0x1862) = 0x100;
      FUN_8026cf58(0x7f,0,*(undefined1 *)(piVar9 + 0x3ac),0,0xffffffff);
    }
    else {
      if ((*param_5 & 1) == 0) {
        piVar9[0x47] = -1;
        piVar9[0x48] = -1;
      }
      else {
        piVar9[0x47] = param_5[1];
        piVar9[0x48] = param_5[2];
      }
      if ((*param_5 & 2) == 0) {
        *(undefined2 *)((int)piVar9 + 0x151a) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x1552) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x158a) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x15c2) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x15fa) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x1632) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x166a) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x16a2) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x16da) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x1712) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x174a) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x1782) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x17ba) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x17f2) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x182a) = 0x100;
        *(undefined2 *)((int)piVar9 + 0x1862) = 0x100;
      }
      else {
        *(undefined2 *)((int)piVar9 + 0x151a) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x1552) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x158a) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x15c2) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x15fa) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x1632) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x166a) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x16a2) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x16da) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x1712) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x174a) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x1782) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x17ba) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x17f2) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x182a) = *(undefined2 *)(param_5 + 3);
        *(undefined2 *)((int)piVar9 + 0x1862) = *(undefined2 *)(param_5 + 3);
      }
      if ((*param_5 & 8) != 0) {
        iVar17 = 0;
        for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)((int)param_5 + 0x12); iVar6 = iVar6 + 1) {
          *(byte *)((int)piVar9 + *(byte *)(param_5[5] + iVar17) + 0x324) =
               ((byte *)(param_5[5] + iVar17))[1];
          FUN_8026d4dc(*(undefined1 *)(param_5[5] + iVar17 + 1),0);
          iVar17 = iVar17 + 2;
        }
      }
      if ((*param_5 & 4) != 0) {
        FUN_8026cf58(*(undefined1 *)(param_5 + 4),*(undefined2 *)((int)param_5 + 0xe),
                     *(undefined1 *)(piVar9 + 0x3ac),0,0xffffffff);
        for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(param_5 + 6); iVar6 = iVar6 + 1) {
          FUN_8026cf58(*(undefined1 *)(param_5 + 4),*(undefined2 *)((int)param_5 + 0xe),
                       *(undefined1 *)(param_5[7] + iVar6),0,0xffffffff);
        }
      }
    }
    if ((param_4[4] & 0x80000000U) == 0) {
      piVar9[0x539] = 0;
    }
    else {
      piVar9[0x539] = param_4[0x15] + (int)param_4;
    }
    uVar5 = param_4[4];
    uVar15 = uVar5 & 0xfffffff;
    if ((uVar5 & 0x40000000) == 0) {
      uVar15 = uVar5 << 10;
    }
    uVar5 = 0;
    piVar8 = piVar9;
    do {
      piVar8[0x53c] = uVar15;
      FUN_8026a844(uVar15 >> 10,uVar16,uVar5 & 0xff);
      if (param_4[3] == 0) {
        piVar8[0x53a] = 0;
      }
      else {
        piVar8[0x53a] = param_4[3] + (int)param_4;
        piVar8[0x53b] = piVar8[0x53a];
      }
      *(undefined1 *)((int)piVar8 + 0x151e) = 0;
      uVar5 = uVar5 + 1;
      *(undefined2 *)(piVar8 + 0x547) = 0;
      piVar8 = piVar8 + 0xe;
    } while ((int)uVar5 < 0x10);
    puVar7 = &DAT_8032bb9c;
    piVar13 = (int *)(*param_4 + (int)param_4);
    iVar6 = 0x10;
    piVar8 = piVar9;
    piVar14 = piVar9;
    do {
      *puVar7 = 0x7f;
      piVar8[0xdb] = 0;
      if (*piVar13 == 0) {
        piVar14[0x49] = 0;
        piVar14[0x4a] = 0;
      }
      else {
        iVar17 = (int)param_4 + *piVar13;
        piVar14[0x49] = iVar17;
        piVar14[0x4a] = iVar17;
      }
      puVar7[1] = 0x7f;
      piVar8[0xe6] = 0;
      if (piVar13[1] == 0) {
        piVar14[0x4b] = 0;
        piVar14[0x4c] = 0;
      }
      else {
        iVar17 = (int)param_4 + piVar13[1];
        piVar14[0x4b] = iVar17;
        piVar14[0x4c] = iVar17;
      }
      puVar7[2] = 0x7f;
      piVar8[0xf1] = 0;
      if (piVar13[2] == 0) {
        piVar14[0x4d] = 0;
        piVar14[0x4e] = 0;
      }
      else {
        iVar17 = (int)param_4 + piVar13[2];
        piVar14[0x4d] = iVar17;
        piVar14[0x4e] = iVar17;
      }
      puVar7[3] = 0x7f;
      piVar8[0xfc] = 0;
      if (piVar13[3] == 0) {
        piVar14[0x4f] = 0;
        piVar14[0x50] = 0;
      }
      else {
        iVar17 = (int)param_4 + piVar13[3];
        piVar14[0x4f] = iVar17;
        piVar14[0x50] = iVar17;
      }
      puVar7 = puVar7 + 4;
      piVar8 = piVar8 + 0x2c;
      piVar13 = piVar13 + 4;
      piVar14 = piVar14 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar15 = 0;
    piVar9[0x399] = 0;
    piVar9[0x39a] = 0;
    piVar9[0x39b] = 0;
    do {
      FUN_80281d48(uVar15 & 0xff,uVar16,1);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 0x10);
    *(undefined2 *)(piVar9 + 0x39c) = 0xffff;
    *(undefined2 *)(piVar9 + 0x39d) = 0xffff;
    *(undefined2 *)(piVar9 + 0x39e) = 0xffff;
    *(undefined2 *)(piVar9 + 0x39f) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a0) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a1) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a2) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a3) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a4) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a5) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a6) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a7) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a8) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3a9) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3aa) = 0xffff;
    *(undefined2 *)(piVar9 + 0x3ab) = 0xffff;
    uVar15 = 0;
    do {
      FUN_80282130(uVar15 & 0xff,uVar16);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 0x10);
    if (param_3 != 0) {
      uVar15 = 0;
      do {
        uVar5 = uVar15 & 0xff;
        bVar2 = *(byte *)(param_3 + 4);
        (&DAT_8032b048)[DAT_80347c68 * 0x10 + (uVar15 & 0xff)] = 0xffff;
        if (uVar5 == 9) {
          uVar5 = (uint)*(byte *)((int)piVar9 + bVar2 + 0x98);
          if (uVar5 != 0xff) {
            iVar6 = uVar5 * 6;
            *(undefined2 *)(piVar9 + 0x3a5) = *(undefined2 *)(piVar9[0x25] + iVar6);
            *(undefined1 *)((int)piVar9 + 0xe96) = *(undefined1 *)(piVar9[0x25] + iVar6 + 2);
            *(undefined1 *)((int)piVar9 + 0xe97) = *(undefined1 *)(piVar9[0x25] + iVar6 + 3);
          }
        }
        else {
          uVar4 = (uint)*(byte *)((int)piVar9 + bVar2 + 0x14);
          if (uVar4 != 0xff) {
            iVar6 = uVar4 * 6;
            *(undefined2 *)(piVar9 + uVar5 + 0x39c) = *(undefined2 *)(piVar9[4] + iVar6);
            *(undefined1 *)((int)piVar9 + uVar5 * 4 + 0xe72) =
                 *(undefined1 *)(piVar9[4] + iVar6 + 2);
            *(undefined1 *)((int)piVar9 + uVar5 * 4 + 0xe73) =
                 *(undefined1 *)(piVar9[4] + iVar6 + 3);
          }
        }
        FUN_8028161c(7,uVar15 & 0xff,uVar16,*(undefined1 *)(param_3 + 5));
        FUN_8028161c(10,uVar15 & 0xff,uVar16,*(undefined1 *)(param_3 + 6));
        FUN_8028161c(0x5b,uVar15 & 0xff,uVar16,*(undefined1 *)(param_3 + 7));
        FUN_8028161c(0x5d,uVar15 & 0xff,uVar16,*(undefined1 *)(param_3 + 8));
        uVar15 = uVar15 + 1;
        param_3 = param_3 + 5;
      } while ((int)uVar15 < 0x10);
    }
    (&DAT_8032b048)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b04a)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b04c)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b04e)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b050)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b052)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b054)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b056)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b058)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b05a)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b05c)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b05e)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b060)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b062)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b064)[uVar16 * 0x10] = 0xffff;
    (&DAT_8032b066)[uVar16 * 0x10] = 0xffff;
    iVar6 = 2;
    piVar8 = piVar9;
    do {
      piVar8[0x543] = 0;
      piVar8[0x542] = 0;
      piVar8[0x545] = 0;
      piVar8[0x544] = 0;
      *(undefined1 *)(piVar8 + 0x546) = 0;
      piVar8[0x551] = 0;
      piVar8[0x550] = 0;
      piVar8[0x553] = 0;
      piVar8[0x552] = 0;
      *(undefined1 *)(piVar8 + 0x554) = 0;
      piVar8[0x55f] = 0;
      piVar8[0x55e] = 0;
      piVar8[0x561] = 0;
      piVar8[0x560] = 0;
      *(undefined1 *)(piVar8 + 0x562) = 0;
      piVar8[0x56d] = 0;
      piVar8[0x56c] = 0;
      piVar8[0x56f] = 0;
      piVar8[0x56e] = 0;
      *(undefined1 *)(piVar8 + 0x570) = 0;
      piVar8[0x57b] = 0;
      piVar8[0x57a] = 0;
      piVar8[0x57d] = 0;
      piVar8[0x57c] = 0;
      *(undefined1 *)(piVar8 + 0x57e) = 0;
      piVar8[0x589] = 0;
      piVar8[0x588] = 0;
      piVar8[0x58b] = 0;
      piVar8[0x58a] = 0;
      *(undefined1 *)(piVar8 + 0x58c) = 0;
      piVar8[0x597] = 0;
      piVar8[0x596] = 0;
      piVar8[0x599] = 0;
      piVar8[0x598] = 0;
      *(undefined1 *)(piVar8 + 0x59a) = 0;
      piVar8[0x5a5] = 0;
      piVar8[0x5a4] = 0;
      piVar8[0x5a7] = 0;
      piVar8[0x5a6] = 0;
      *(undefined1 *)(piVar8 + 0x5a8) = 0;
      piVar8 = piVar8 + 0x70;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(undefined1 *)((int)piVar9 + 0xee2) = 0;
    if ((param_5 != (uint *)0x0) && ((*param_5 & 0x10) != 0)) {
      FUN_802673a4(piVar9);
    }
    uVar3 = DAT_80347c70;
    DAT_80347c70 = piVar9;
    FUN_80269698();
    do {
      uVar15 = DAT_80347c60 + 1 & 0x7fffffff;
      for (piVar9 = DAT_80347c7c; uVar5 = DAT_80347c60, piVar9 != (int *)0x0;
          piVar9 = (int *)*piVar9) {
        if (piVar9[3] == DAT_80347c60) {
          uVar5 = 0xffffffff;
          break;
        }
      }
      for (puVar10 = DAT_80347c78; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)*puVar10) {
        if (puVar10[3] == uVar5) {
          uVar5 = 0xffffffff;
          break;
        }
      }
      DAT_80347c60 = uVar15;
    } while (uVar5 == 0xffffffff);
    DAT_80347c70 = (int *)uVar3;
    *(uint *)(&DAT_8031ed14 + uVar16 * 0x1868) = uVar5;
  }
  FUN_8025a2fc(uVar5);
  return;
}

/* 802673a4 FUN_802673a4 - 100 bytes, called from 1 place: FUN_802668e0 */
void FUN_802673a4(int *param_1)

{
  bool bVar1;

  if ((int *)param_1[1] == (int *)0x0) {
    DAT_80347c7c = *param_1;
  }
  else {
    *(int *)param_1[1] = *param_1;
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  bVar1 = DAT_80347c78 != (int *)0x0;
  *param_1 = (int)DAT_80347c78;
  if (bVar1) {
    *(int **)((int)DAT_80347c78 + 4) = param_1;
  }
  param_1[1] = 0;
  DAT_80347c78 = param_1;
  *(undefined1 *)(param_1 + 2) = 2;
  return;
}

/* 80267408 FUN_80267408 - 636 bytes, called from 6 places: FUN_8026c6ac, FUN_8026cf58, FUN_8026db9c */
void FUN_80267408(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;

  for (puVar4 = DAT_80347c7c; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if (puVar4[3] == (param_1 & 0x7fffffff)) {
      uVar1 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar4 + 9);
      goto LAB_80267484;
    }
  }
  piVar3 = DAT_80347c78;
  do {
    if (piVar3 == (int *)0x0) {
      uVar1 = 0xffffffff;
LAB_80267484:
      if (uVar1 != 0xffffffff) {
        if ((uVar1 & 0x80000000) == 0) {
          iVar2 = uVar1 * 0x1868;
          piVar3 = &DAT_8031ed08 + uVar1 * 0x61a;
          if ((&DAT_8031ed10)[iVar2] == '\x01') {
            if ((int *)(&DAT_8031ed0c)[uVar1 * 0x61a] == (int *)0x0) {
              DAT_80347c7c = (undefined4 *)*piVar3;
            }
            else {
              *(int *)(&DAT_8031ed0c)[uVar1 * 0x61a] = *piVar3;
            }
            if (*piVar3 != 0) {
              *(undefined4 *)(*piVar3 + 4) = (&DAT_8031ed0c)[uVar1 * 0x61a];
            }
            *piVar3 = (int)DAT_80347c78;
            if (DAT_80347c78 != (int *)0x0) {
              DAT_80347c78[1] = (int)piVar3;
            }
            uVar5 = 0;
            (&DAT_8031ed0c)[uVar1 * 0x61a] = 0;
            DAT_80347c78 = piVar3;
            (&DAT_8031ed10)[iVar2] = 2;
            do {
              for (puVar4 = (undefined4 *)piVar3[0x399]; puVar4 != (undefined4 *)0x0;
                  puVar4 = (undefined4 *)*puVar4) {
                FUN_80279ef4(puVar4[2]);
              }
              uVar5 = uVar5 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar5 < 2);
            for (puVar4 = *(undefined4 **)(iVar2 + -0x7fce048c); puVar4 != (undefined4 *)0x0;
                puVar4 = (undefined4 *)*puVar4) {
              FUN_80279ef4(puVar4[2]);
            }
            piVar3 = *(int **)(iVar2 + -0x7fce0494);
            if (piVar3 != (int *)0x0) {
              while ((int *)*piVar3 != (int *)0x0) {
                piVar3 = (int *)*piVar3;
              }
              if (DAT_80347c6c != 0) {
                *piVar3 = DAT_80347c6c;
                *(int **)(DAT_80347c6c + 4) = piVar3;
              }
              DAT_80347c6c = *(int *)(iVar2 + -0x7fce0494);
              *(undefined4 *)(iVar2 + -0x7fce0494) = 0;
            }
            piVar3 = *(int **)(iVar2 + -0x7fce0490);
            if (piVar3 != (int *)0x0) {
              while ((int *)*piVar3 != (int *)0x0) {
                piVar3 = (int *)*piVar3;
              }
              if (DAT_80347c6c != 0) {
                *piVar3 = DAT_80347c6c;
                *(int **)(DAT_80347c6c + 4) = piVar3;
              }
              DAT_80347c6c = *(int *)(iVar2 + -0x7fce0490);
              *(undefined4 *)(iVar2 + -0x7fce0490) = 0;
            }
            piVar3 = *(int **)(iVar2 + -0x7fce048c);
            if (piVar3 != (int *)0x0) {
              while ((int *)*piVar3 != (int *)0x0) {
                piVar3 = (int *)*piVar3;
              }
              if (DAT_80347c6c != 0) {
                *piVar3 = DAT_80347c6c;
                *(int **)(DAT_80347c6c + 4) = piVar3;
              }
              DAT_80347c6c = *(int *)(iVar2 + -0x7fce048c);
              *(undefined4 *)(iVar2 + -0x7fce048c) = 0;
            }
          }
        }
        else {
          iVar2 = (uVar1 & 0x7fffffff) * 0x1868;
          if ((&DAT_8031ed10)[iVar2] != '\0') {
            *(byte *)(iVar2 + -0x7fce041e) = *(byte *)(iVar2 + -0x7fce041e) | 8;
          }
        }
      }
      return;
    }
    if (piVar3[3] == (param_1 & 0x7fffffff)) {
      uVar1 = param_1 & 0x80000000 | (uint)*(byte *)((int)piVar3 + 9);
      goto LAB_80267484;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

/* 80267684 FUN_80267684 - 688 bytes, called from 10 places: FUN_80267934, FUN_80267990, FUN_8026c6ac, FUN_8026cf58, FUN_8026dbd4 */
void FUN_80267684(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;

  uVar2 = FUN_8025a2cc();
  for (puVar6 = DAT_80347c7c; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
    if (puVar6[3] == (uVar2 & 0x7fffffff)) {
      uVar2 = uVar2 & 0x80000000 | (uint)*(byte *)((int)puVar6 + 9);
      goto LAB_802676f8;
    }
  }
  puVar6 = DAT_80347c78;
  do {
    if (puVar6 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
LAB_802676f8:
      if (uVar2 != 0xffffffff) {
        if ((uVar2 & 0x80000000) == 0) {
          iVar4 = uVar2 * 0x1868;
          piVar8 = &DAT_8031ed08 + uVar2 * 0x61a;
          bVar1 = (&DAT_8031ed10)[iVar4];
          if (bVar1 == 2) {
            if ((int *)(&DAT_8031ed0c)[uVar2 * 0x61a] == (int *)0x0) {
              DAT_80347c78 = (undefined4 *)*piVar8;
            }
            else {
              *(int *)(&DAT_8031ed0c)[uVar2 * 0x61a] = *piVar8;
            }
          }
          else if ((bVar1 < 2) && (bVar1 != 0)) {
            if ((int *)(&DAT_8031ed0c)[uVar2 * 0x61a] == (int *)0x0) {
              DAT_80347c7c = (undefined4 *)*piVar8;
            }
            else {
              *(int *)(&DAT_8031ed0c)[uVar2 * 0x61a] = *piVar8;
            }
            uVar7 = 0;
            piVar5 = piVar8;
            do {
              for (puVar6 = (undefined4 *)piVar5[0x399]; puVar6 != (undefined4 *)0x0;
                  puVar6 = (undefined4 *)*puVar6) {
                FUN_80279ef4(puVar6[2]);
              }
              uVar7 = uVar7 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar7 < 2);
            piVar5 = (int *)(iVar4 + -0x7fce048c);
            for (puVar6 = (undefined4 *)*piVar5; puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)*puVar6) {
              FUN_80279ef4(puVar6[2]);
            }
            piVar3 = *(int **)(iVar4 + -0x7fce0494);
            if (piVar3 != (int *)0x0) {
              while ((int *)*piVar3 != (int *)0x0) {
                piVar3 = (int *)*piVar3;
              }
              if (DAT_80347c6c != 0) {
                *piVar3 = DAT_80347c6c;
                *(int **)(DAT_80347c6c + 4) = piVar3;
              }
              DAT_80347c6c = *(int *)(iVar4 + -0x7fce0494);
              *(undefined4 *)(iVar4 + -0x7fce0494) = 0;
            }
            piVar3 = *(int **)(iVar4 + -0x7fce0490);
            if (piVar3 != (int *)0x0) {
              while ((int *)*piVar3 != (int *)0x0) {
                piVar3 = (int *)*piVar3;
              }
              if (DAT_80347c6c != 0) {
                *piVar3 = DAT_80347c6c;
                *(int **)(DAT_80347c6c + 4) = piVar3;
              }
              DAT_80347c6c = *(int *)(iVar4 + -0x7fce0490);
              *(undefined4 *)(iVar4 + -0x7fce0490) = 0;
            }
            piVar3 = (int *)*piVar5;
            if (piVar3 != (int *)0x0) {
              while ((int *)*piVar3 != (int *)0x0) {
                piVar3 = (int *)*piVar3;
              }
              if (DAT_80347c6c != 0) {
                *piVar3 = DAT_80347c6c;
                *(int **)(DAT_80347c6c + 4) = piVar3;
              }
              DAT_80347c6c = *piVar5;
              *piVar5 = 0;
            }
          }
          if (*piVar8 != 0) {
            *(undefined4 *)(*piVar8 + 4) = (&DAT_8031ed0c)[uVar2 * 0x61a];
          }
          piVar5 = DAT_80347c74;
          (&DAT_8031ed10)[iVar4] = 0;
          if (piVar5 != (int *)0x0) {
            piVar5[1] = (int)piVar8;
          }
          *piVar8 = (int)DAT_80347c74;
          (&DAT_8031ed0c)[uVar2 * 0x61a] = 0;
          DAT_80347c74 = piVar8;
        }
        else {
          iVar4 = (uVar2 & 0x7fffffff) * 0x1868;
          if ((&DAT_8031ed10)[iVar4] != '\0') {
            *(undefined4 *)(iVar4 + -0x7fce041c) = 0;
          }
        }
      }
      FUN_8025a318();
      return;
    }
    if (puVar6[3] == (uVar2 & 0x7fffffff)) {
      uVar2 = uVar2 & 0x80000000 | (uint)*(byte *)((int)puVar6 + 9);
      goto LAB_802676f8;
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}

/* 80267934 FUN_80267934 - 92 bytes, called from 1 place: FUN_8026de24 */
void FUN_80267934(void)

{
  undefined4 *puVar1;

  for (puVar1 = DAT_80347c7c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    FUN_80267684(puVar1[3]);
  }
  for (puVar1 = DAT_80347c78; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    FUN_80267684(puVar1[3]);
  }
  return;
}

/* 80267990 FUN_80267990 - 144 bytes, called from 1 place: FUN_8027ba84 */
void FUN_80267990(short param_1)

{
  undefined4 *puVar1;

  for (puVar1 = DAT_80347c7c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)((int)puVar1 + 10) == param_1) {
      FUN_80267684(puVar1[3]);
    }
  }
  for (puVar1 = DAT_80347c78; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)((int)puVar1 + 10) == param_1) {
      FUN_80267684(puVar1[3]);
    }
  }
  return;
}

/* 80267a20 FUN_80267a20 - 228 bytes, called from 1 place: FUN_8026dc0c */
void FUN_80267a20(uint param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  for (puVar1 = DAT_80347c7c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[3] == (param_1 & 0x7fffffff)) {
      uVar2 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar1 + 9);
      goto LAB_80267a80;
    }
  }
  puVar1 = DAT_80347c78;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
LAB_80267a80:
      if ((uVar2 & 0x80000000) == 0) {
        iVar3 = uVar2 * 0x1868;
        *(undefined2 *)(&DAT_80320222 + iVar3) = param_2;
        *(undefined2 *)(&DAT_8032025a + iVar3) = param_2;
        *(undefined2 *)(&DAT_80320292 + iVar3) = param_2;
        *(undefined2 *)(&DAT_803202ca + iVar3) = param_2;
        *(undefined2 *)(&DAT_80320302 + iVar3) = param_2;
        *(undefined2 *)(&DAT_8032033a + iVar3) = param_2;
        *(undefined2 *)(&DAT_80320372 + iVar3) = param_2;
        *(undefined2 *)(&DAT_803203aa + iVar3) = param_2;
        *(undefined2 *)(&DAT_803203e2 + iVar3) = param_2;
        *(undefined2 *)(&DAT_8032041a + iVar3) = param_2;
        *(undefined2 *)(&DAT_80320452 + iVar3) = param_2;
        *(undefined2 *)(iVar3 + -0x7fcdfb76) = param_2;
        *(undefined2 *)(iVar3 + -0x7fcdfb3e) = param_2;
        *(undefined2 *)(iVar3 + -0x7fcdfb06) = param_2;
        *(undefined2 *)(iVar3 + -0x7fcdface) = param_2;
        *(undefined2 *)(iVar3 + -0x7fcdfa96) = param_2;
        return;
      }
      iVar3 = (uVar2 & 0x7fffffff) * 0x1868;
      *(byte *)(iVar3 + -0x7fce041e) = *(byte *)(iVar3 + -0x7fce041e) | 0x20;
      *(undefined2 *)(iVar3 + -0x7fce0420) = param_2;
      return;
    }
    if (puVar1[3] == (param_1 & 0x7fffffff)) {
      uVar2 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar1 + 9);
      goto LAB_80267a80;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

/* 80267b04 FUN_80267b04 - 264 bytes, called from 1 place: FUN_8026dc54 */
void FUN_80267b04(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;

  for (puVar2 = DAT_80347c7c; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    if (puVar2[3] == (param_1 & 0x7fffffff)) {
      uVar3 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar2 + 9);
      goto LAB_80267b64;
    }
  }
  puVar2 = DAT_80347c78;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff;
LAB_80267b64:
      if ((uVar3 & 0x80000000) != 0) {
        iVar1 = (uVar3 & 0x7fffffff) * 0x1868;
        *(byte *)(iVar1 + -0x7fce041e) = *(byte *)(iVar1 + -0x7fce041e) & 0xf7;
        return;
      }
      piVar4 = &DAT_8031ed08 + uVar3 * 0x61a;
      if ((&DAT_8031ed10)[uVar3 * 0x1868] != '\x02') {
        return;
      }
      if ((int *)(&DAT_8031ed0c)[uVar3 * 0x61a] == (int *)0x0) {
        DAT_80347c78 = (undefined4 *)*piVar4;
      }
      else {
        *(int *)(&DAT_8031ed0c)[uVar3 * 0x61a] = *piVar4;
      }
      if (*piVar4 != 0) {
        *(undefined4 *)(*piVar4 + 4) = (&DAT_8031ed0c)[uVar3 * 0x61a];
      }
      *piVar4 = (int)DAT_80347c7c;
      if (DAT_80347c7c != (undefined4 *)0x0) {
        DAT_80347c7c[1] = (int)piVar4;
      }
      (&DAT_8031ed0c)[uVar3 * 0x61a] = 0;
      DAT_80347c7c = piVar4;
      (&DAT_8031ed10)[uVar3 * 0x1868] = 1;
      return;
    }
    if (puVar2[3] == (param_1 & 0x7fffffff)) {
      uVar3 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar2 + 9);
      goto LAB_80267b64;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}

/* 80267c0c FUN_80267c0c - 188 bytes, called from 6 places: FUN_8026c6ac, FUN_8026cf58, FUN_8026dc8c */
void FUN_80267c0c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  for (puVar1 = DAT_80347c7c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[3] == (param_1 & 0x7fffffff)) {
      uVar2 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar1 + 9);
      goto LAB_80267c6c;
    }
  }
  puVar1 = DAT_80347c78;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
LAB_80267c6c:
      if (uVar2 == 0xffffffff) {
        return;
      }
      if ((uVar2 & 0x80000000) == 0) {
        *(undefined4 *)(&DAT_8031ee24 + uVar2 * 0x1868) = param_2;
        *(undefined4 *)(&DAT_8031ee28 + uVar2 * 0x1868) = param_3;
        return;
      }
      iVar3 = (uVar2 & 0x7fffffff) * 0x1868;
      *(byte *)(iVar3 + -0x7fce041e) = *(byte *)(iVar3 + -0x7fce041e) | 0x10;
      *(undefined4 *)(iVar3 + -0x7fce0428) = param_2;
      *(undefined4 *)(iVar3 + -0x7fce0424) = param_3;
      return;
    }
    if (puVar1[3] == (param_1 & 0x7fffffff)) {
      uVar2 = param_1 & 0x80000000 | (uint)*(byte *)((int)puVar1 + 9);
      goto LAB_80267c6c;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

/* 80267cc8 FUN_80267cc8 - 460 bytes, called from 1 place: FUN_8026dce4 */
void FUN_80267cc8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;

  uVar7 = FUN_8025a2cc();
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  for (puVar5 = DAT_80347c7c; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
    if (puVar5[3] == (param_3 & 0x7fffffff)) {
      uVar2 = param_3 & 0x80000000 | (uint)*(byte *)((int)puVar5 + 9);
      goto LAB_80267d48;
    }
  }
  puVar5 = DAT_80347c78;
  do {
    if (puVar5 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
LAB_80267d48:
      if (uVar2 != 0xffffffff) {
        if ((uVar2 & 0x80000000) == 0) {
          FUN_8026cf58(uVar1,(int)uVar7,(&DAT_8031fbb8)[uVar2 * 0x1868]);
          uVar4 = 0;
          puVar5 = &DAT_8031ed08 + uVar2 * 0x61a;
          do {
            if (*(char *)(puVar5 + 0xc9) != (&DAT_8031fbb8)[uVar2 * 0x1868]) {
              FUN_8026cf58(uVar1,(int)uVar7,*(char *)(puVar5 + 0xc9),0,0xffffffff);
            }
            uVar4 = uVar4 + 1;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          } while (uVar4 < 0x40);
        }
        else {
          param_4 = param_4 & 0xf;
          uVar6 = (undefined1)((ulonglong)uVar7 >> 0x20);
          if (param_4 == 2) {
            iVar3 = (uVar2 & 0x7fffffff) * 0x1868;
            *(byte *)(iVar3 + -0x7fce041e) = *(byte *)(iVar3 + -0x7fce041e) | 8;
            *(undefined1 *)(iVar3 + -0x7fce042c) = uVar6;
          }
          else if (param_4 < 2) {
            if (param_4 == 0) {
              *(undefined1 *)((uVar2 & 0x7fffffff) * 0x1868 + -0x7fce042c) = uVar6;
            }
            else {
              *(undefined4 *)((uVar2 & 0x7fffffff) * 0x1868 + -0x7fce041c) = 0;
            }
          }
          else if (param_4 < 4) {
            iVar3 = (uVar2 & 0x7fffffff) * 0x1868;
            *(byte *)(iVar3 + -0x7fce041e) = *(byte *)(iVar3 + -0x7fce041e) | 0x80;
            *(undefined1 *)(iVar3 + -0x7fce042c) = uVar6;
          }
        }
      }
      FUN_8025a318();
      return;
    }
    if (puVar5[3] == (param_3 & 0x7fffffff)) {
      uVar2 = param_3 & 0x80000000 | (uint)*(byte *)((int)puVar5 + 9);
      goto LAB_80267d48;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}

/* 80267e94 FUN_80267e94 - 2904 bytes, called from 1 place: FUN_80268c04 */
void FUN_80267e94(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint uVar5;
  ushort uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined1 local_38;
  undefined1 local_30;

  uVar13 = FUN_8025a2c4();
  puVar4 = (uint *)((ulonglong)uVar13 >> 0x20);
  puVar7 = (uint *)uVar13;
  uVar11 = *puVar4;
  for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    if (piVar8[3] == (uVar11 & 0x7fffffff)) {
      uVar5 = (uint)*(byte *)((int)piVar8 + 9);
      goto LAB_80267f1c;
    }
  }
  for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)*puVar12) {
    if (puVar12[3] == (uVar11 & 0x7fffffff)) {
      uVar5 = (uint)*(byte *)((int)puVar12 + 9);
      goto LAB_80267f1c;
    }
  }
  uVar5 = 0xffffffff;
LAB_80267f1c:
  bVar1 = *(byte *)((int)puVar4 + 0x26);
  if ((bVar1 & 4) == 0) {
    if ((param_3 & 0xff) == 0) {
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 0x40) == 0) {
          FUN_8026dce4(0,*(undefined2 *)(puVar4 + 1),uVar11,1);
        }
        else {
          FUN_8026dce4(0,*(undefined2 *)(puVar4 + 1),uVar11,3);
        }
      }
      else {
        FUN_8026dce4(0,*(undefined2 *)(puVar4 + 1),uVar11,2);
      }
    }
    else {
      uVar6 = 5;
      if (4 < *(ushort *)(puVar4 + 1)) {
        uVar6 = *(ushort *)(puVar4 + 1);
      }
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 0x40) == 0) {
          for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            if (piVar8[3] == (uVar11 & 0x7fffffff)) {
              uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
              goto LAB_80268254;
            }
          }
          for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
              puVar12 = (undefined4 *)*puVar12) {
            if (puVar12[3] == (uVar11 & 0x7fffffff)) {
              uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
              goto LAB_80268254;
            }
          }
          uVar11 = 0xffffffff;
LAB_80268254:
          if (uVar11 != 0xffffffff) {
            if ((uVar11 & 0x80000000) == 0) {
              FUN_8026cf58(0,uVar6,(&DAT_8031fbb8)[uVar11 * 0x1868],1);
              uVar5 = 0;
              puVar12 = &DAT_8031ed08 + uVar11 * 0x61a;
              do {
                if (*(char *)(puVar12 + 0xc9) != (&DAT_8031fbb8)[uVar11 * 0x1868]) {
                  FUN_8026cf58(0,uVar6,*(char *)(puVar12 + 0xc9),0,0xffffffff);
                }
                uVar5 = uVar5 + 1;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              } while (uVar5 < 0x40);
            }
            else {
              *(undefined4 *)((uVar11 & 0x7fffffff) * 0x1868 + -0x7fce041c) = 0;
            }
          }
        }
        else {
          for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            if (piVar8[3] == (uVar11 & 0x7fffffff)) {
              uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
              goto LAB_80268148;
            }
          }
          for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
              puVar12 = (undefined4 *)*puVar12) {
            if (puVar12[3] == (uVar11 & 0x7fffffff)) {
              uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
              goto LAB_80268148;
            }
          }
          uVar11 = 0xffffffff;
LAB_80268148:
          if (uVar11 != 0xffffffff) {
            if ((uVar11 & 0x80000000) == 0) {
              FUN_8026cf58(0,uVar6,(&DAT_8031fbb8)[uVar11 * 0x1868],3);
              uVar5 = 0;
              puVar12 = &DAT_8031ed08 + uVar11 * 0x61a;
              do {
                if (*(char *)(puVar12 + 0xc9) != (&DAT_8031fbb8)[uVar11 * 0x1868]) {
                  FUN_8026cf58(0,uVar6,*(char *)(puVar12 + 0xc9),0,0xffffffff);
                }
                uVar5 = uVar5 + 1;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              } while (uVar5 < 0x40);
            }
            else {
              iVar10 = (uVar11 & 0x7fffffff) * 0x1868;
              *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) | 0x80;
              *(undefined1 *)(iVar10 + -0x7fce042c) = 0;
            }
          }
        }
      }
      else {
        for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          if (piVar8[3] == (uVar11 & 0x7fffffff)) {
            uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
            goto LAB_80268034;
          }
        }
        for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)*puVar12)
        {
          if (puVar12[3] == (uVar11 & 0x7fffffff)) {
            uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
            goto LAB_80268034;
          }
        }
        uVar11 = 0xffffffff;
LAB_80268034:
        if (uVar11 != 0xffffffff) {
          if ((uVar11 & 0x80000000) == 0) {
            FUN_8026cf58(0,uVar6,(&DAT_8031fbb8)[uVar11 * 0x1868],2);
            uVar5 = 0;
            puVar12 = &DAT_8031ed08 + uVar11 * 0x61a;
            do {
              if (*(char *)(puVar12 + 0xc9) != (&DAT_8031fbb8)[uVar11 * 0x1868]) {
                FUN_8026cf58(0,uVar6,*(char *)(puVar12 + 0xc9),0,0xffffffff);
              }
              uVar5 = uVar5 + 1;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            } while (uVar5 < 0x40);
          }
          else {
            iVar10 = (uVar11 & 0x7fffffff) * 0x1868;
            *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) | 8;
            *(undefined1 *)(iVar10 + -0x7fce042c) = 0;
          }
        }
      }
    }
    if (puVar7 != (uint *)0x0) {
      if ((*(byte *)((int)puVar4 + 0x26) & 2) == 0) {
        local_48 = 4;
        if ((*(byte *)((int)puVar4 + 0x26) & 8) != 0) {
          local_48 = 0x14;
        }
        if ((*(byte *)((int)puVar4 + 0x26) & 0x20) != 0) {
          local_48 = local_48 | 2;
          local_3c = *(undefined2 *)(puVar4 + 9);
        }
        if ((*(byte *)((int)puVar4 + 0x26) & 0x10) != 0) {
          local_48 = local_48 | 1;
          local_44 = puVar4[7];
          local_40 = puVar4[8];
        }
        local_3a = *(undefined2 *)(puVar4 + 3);
        local_38 = *(undefined1 *)(puVar4 + 6);
        local_30 = 0;
        if ((param_3 & 0xff) == 0) {
          uVar11 = FUN_8027bf0c(*(undefined2 *)(puVar4 + 5),*(undefined2 *)((int)puVar4 + 0x16),
                                puVar4[4],&local_48,*(undefined1 *)((int)puVar4 + 0x19));
          *puVar7 = uVar11;
          if ((uVar11 != 0xffffffff) && ((*(byte *)((int)puVar4 + 0x26) & 0x80) != 0)) {
            FUN_8026dc8c(*puVar7,0,0);
          }
        }
        else {
          uVar11 = FUN_8027bdc0(*(undefined2 *)(puVar4 + 5),*(undefined2 *)((int)puVar4 + 0x16),
                                puVar4[4],&local_48,1,*(undefined1 *)((int)puVar4 + 0x19));
          *puVar7 = uVar11;
          if ((uVar11 != 0xffffffff) && ((*(byte *)((int)puVar4 + 0x26) & 0x80) != 0)) {
            uVar11 = *puVar7;
            for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              if (piVar8[3] == (uVar11 & 0x7fffffff)) {
                uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
                goto LAB_8026892c;
              }
            }
            for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
                puVar12 = (undefined4 *)*puVar12) {
              if (puVar12[3] == (uVar11 & 0x7fffffff)) {
                uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
                goto LAB_8026892c;
              }
            }
            uVar11 = 0xffffffff;
LAB_8026892c:
            if (uVar11 != 0xffffffff) {
              if ((uVar11 & 0x80000000) == 0) {
                *(undefined4 *)(&DAT_8031ee24 + uVar11 * 0x1868) = 0;
                *(undefined4 *)(&DAT_8031ee28 + uVar11 * 0x1868) = 0;
              }
              else {
                iVar10 = (uVar11 & 0x7fffffff) * 0x1868;
                *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) | 0x10;
                *(undefined4 *)(iVar10 + -0x7fce0428) = 0;
                *(undefined4 *)(iVar10 + -0x7fce0424) = 0;
              }
            }
          }
        }
      }
      else {
        uVar11 = puVar4[2];
        for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          if (piVar8[3] == (uVar11 & 0x7fffffff)) {
            uVar5 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
            goto LAB_802683c8;
          }
        }
        for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)*puVar12)
        {
          if (puVar12[3] == (uVar11 & 0x7fffffff)) {
            uVar5 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
            goto LAB_802683c8;
          }
        }
        uVar5 = 0xffffffff;
LAB_802683c8:
        if (uVar5 == 0xffffffff) {
          *puVar7 = 0xffffffff;
        }
        else {
          if ((param_3 & 0xff) == 0) {
            FUN_8026dc54();
            FUN_8026dce4(*(undefined1 *)(puVar4 + 6),*(undefined2 *)(puVar4 + 3),puVar4[2],0);
            if ((*(byte *)((int)puVar4 + 0x26) & 0x10) != 0) {
              FUN_8026dc8c(puVar4[2],puVar4[7],puVar4[8]);
            }
            if ((*(byte *)((int)puVar4 + 0x26) & 0x20) != 0) {
              FUN_8026dc0c(puVar4[2],*(undefined2 *)(puVar4 + 9));
            }
          }
          else {
            for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              if (piVar8[3] == (uVar11 & 0x7fffffff)) {
                uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
                goto LAB_80268438;
              }
            }
            for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
                puVar12 = (undefined4 *)*puVar12) {
              if (puVar12[3] == (uVar11 & 0x7fffffff)) {
                uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
                goto LAB_80268438;
              }
            }
            uVar11 = 0xffffffff;
LAB_80268438:
            if ((uVar11 & 0x80000000) == 0) {
              piVar8 = &DAT_8031ed08 + uVar11 * 0x61a;
              if ((&DAT_8031ed10)[uVar11 * 0x1868] == '\x02') {
                if ((int *)(&DAT_8031ed0c)[uVar11 * 0x61a] == (int *)0x0) {
                  DAT_80347c78 = (undefined4 *)*piVar8;
                }
                else {
                  *(int *)(&DAT_8031ed0c)[uVar11 * 0x61a] = *piVar8;
                }
                if (*piVar8 != 0) {
                  *(undefined4 *)(*piVar8 + 4) = (&DAT_8031ed0c)[uVar11 * 0x61a];
                }
                *piVar8 = (int)DAT_80347c7c;
                if (DAT_80347c7c != (int *)0x0) {
                  DAT_80347c7c[1] = (int)piVar8;
                }
                (&DAT_8031ed0c)[uVar11 * 0x61a] = 0;
                DAT_80347c7c = piVar8;
                (&DAT_8031ed10)[uVar11 * 0x1868] = 1;
              }
            }
            else {
              iVar10 = (uVar11 & 0x7fffffff) * 0x1868;
              *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) & 0xf7;
            }
            uVar11 = puVar4[2];
            uVar3 = *(undefined2 *)(puVar4 + 3);
            uVar2 = *(undefined1 *)(puVar4 + 6);
            for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              if (piVar8[3] == (uVar11 & 0x7fffffff)) {
                uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
                goto LAB_80268548;
              }
            }
            for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
                puVar12 = (undefined4 *)*puVar12) {
              if (puVar12[3] == (uVar11 & 0x7fffffff)) {
                uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
                goto LAB_80268548;
              }
            }
            uVar11 = 0xffffffff;
LAB_80268548:
            if (uVar11 != 0xffffffff) {
              if ((uVar11 & 0x80000000) == 0) {
                FUN_8026cf58(uVar2,uVar3,(&DAT_8031fbb8)[uVar11 * 0x1868],0);
                uVar5 = 0;
                puVar12 = &DAT_8031ed08 + uVar11 * 0x61a;
                do {
                  if (*(char *)(puVar12 + 0xc9) != (&DAT_8031fbb8)[uVar11 * 0x1868]) {
                    FUN_8026cf58(uVar2,uVar3,*(char *)(puVar12 + 0xc9),0,0xffffffff);
                  }
                  uVar5 = uVar5 + 1;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                } while (uVar5 < 0x40);
              }
              else {
                *(undefined1 *)((uVar11 & 0x7fffffff) * 0x1868 + -0x7fce042c) = uVar2;
              }
            }
            if ((*(byte *)((int)puVar4 + 0x26) & 0x10) != 0) {
              uVar11 = puVar4[2];
              uVar9 = puVar4[8];
              uVar5 = puVar4[7];
              for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                if (piVar8[3] == (uVar11 & 0x7fffffff)) {
                  uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
                  goto LAB_8026865c;
                }
              }
              for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
                  puVar12 = (undefined4 *)*puVar12) {
                if (puVar12[3] == (uVar11 & 0x7fffffff)) {
                  uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
                  goto LAB_8026865c;
                }
              }
              uVar11 = 0xffffffff;
LAB_8026865c:
              if (uVar11 != 0xffffffff) {
                if ((uVar11 & 0x80000000) == 0) {
                  *(uint *)(&DAT_8031ee24 + uVar11 * 0x1868) = uVar5;
                  *(uint *)(&DAT_8031ee28 + uVar11 * 0x1868) = uVar9;
                }
                else {
                  iVar10 = (uVar11 & 0x7fffffff) * 0x1868;
                  *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) | 0x10;
                  *(uint *)(iVar10 + -0x7fce0428) = uVar5;
                  *(uint *)(iVar10 + -0x7fce0424) = uVar9;
                }
              }
            }
            if ((*(byte *)((int)puVar4 + 0x26) & 0x20) != 0) {
              uVar11 = puVar4[2];
              uVar3 = *(undefined2 *)(puVar4 + 9);
              for (piVar8 = DAT_80347c7c; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                if (piVar8[3] == (uVar11 & 0x7fffffff)) {
                  uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)piVar8 + 9);
                  goto LAB_80268728;
                }
              }
              for (puVar12 = DAT_80347c78; puVar12 != (undefined4 *)0x0;
                  puVar12 = (undefined4 *)*puVar12) {
                if (puVar12[3] == (uVar11 & 0x7fffffff)) {
                  uVar11 = uVar11 & 0x80000000 | (uint)*(byte *)((int)puVar12 + 9);
                  goto LAB_80268728;
                }
              }
              uVar11 = 0xffffffff;
LAB_80268728:
              if ((uVar11 & 0x80000000) == 0) {
                iVar10 = uVar11 * 0x1868;
                *(undefined2 *)(&DAT_80320222 + iVar10) = uVar3;
                *(undefined2 *)(&DAT_8032025a + iVar10) = uVar3;
                *(undefined2 *)(&DAT_80320292 + iVar10) = uVar3;
                *(undefined2 *)(&DAT_803202ca + iVar10) = uVar3;
                *(undefined2 *)(&DAT_80320302 + iVar10) = uVar3;
                *(undefined2 *)(&DAT_8032033a + iVar10) = uVar3;
                *(undefined2 *)(&DAT_80320372 + iVar10) = uVar3;
                *(undefined2 *)(&DAT_803203aa + iVar10) = uVar3;
                *(undefined2 *)(&DAT_803203e2 + iVar10) = uVar3;
                *(undefined2 *)(&DAT_8032041a + iVar10) = uVar3;
                *(undefined2 *)(&DAT_80320452 + iVar10) = uVar3;
                *(undefined2 *)(iVar10 + -0x7fcdfb76) = uVar3;
                *(undefined2 *)(iVar10 + -0x7fcdfb3e) = uVar3;
                *(undefined2 *)(iVar10 + -0x7fcdfb06) = uVar3;
                *(undefined2 *)(iVar10 + -0x7fcdface) = uVar3;
                *(undefined2 *)(iVar10 + -0x7fcdfa96) = uVar3;
              }
              else {
                iVar10 = (uVar11 & 0x7fffffff) * 0x1868;
                *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) | 0x20;
                *(undefined2 *)(iVar10 + -0x7fce0420) = uVar3;
              }
            }
          }
          *puVar7 = puVar4[2];
        }
      }
    }
  }
  else {
    iVar10 = uVar5 * 0x1868;
    uVar11 = puVar4[1];
    *(uint *)(&DAT_8031fbbc + iVar10) = *puVar4;
    *(uint *)(&DAT_8031fbc0 + iVar10) = uVar11;
    uVar11 = puVar4[3];
    *(uint *)(&DAT_8031fbc4 + iVar10) = puVar4[2];
    *(uint *)(&DAT_8031fbc8 + iVar10) = uVar11;
    uVar11 = puVar4[5];
    *(uint *)(iVar10 + -0x7fce0434) = puVar4[4];
    *(uint *)(iVar10 + -0x7fce0430) = uVar11;
    uVar11 = puVar4[7];
    *(uint *)(iVar10 + -0x7fce042c) = puVar4[6];
    *(uint *)(iVar10 + -0x7fce0428) = uVar11;
    uVar11 = puVar4[9];
    *(uint *)(iVar10 + -0x7fce0424) = puVar4[8];
    *(uint *)(iVar10 + -0x7fce0420) = uVar11;
    *(undefined1 *)(iVar10 + -0x7fce0418) = 1;
    *(uint **)(iVar10 + -0x7fce041c) = puVar7;
    *(byte *)(iVar10 + -0x7fce041e) = *(byte *)(iVar10 + -0x7fce041e) & 0xfb;
    *puVar7 = *puVar4 | 0x80000000;
  }
  FUN_8025a310();
  return;
}

/* 802689ec FUN_802689ec - 536 bytes, called from 5 places: FUN_80268c04, FUN_80269698, FUN_8026980c */
int FUN_802689ec(byte param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar4 = (uint)param_1;
  piVar2 = (int *)(DAT_80347c70 + (uint)param_1 * 8 + 0x124);
  puVar6 = (uint *)(DAT_80347c70 + uVar4 * 0x2c + 0x364);
  if (piVar2[1] == 0) {
    return 0;
  }
  iVar3 = DAT_80347c70 + uVar4 * 0x18 + 0xee4;
  *(byte *)(iVar3 + 0x15) = param_1;
  *(uint **)(iVar3 + 0x10) = puVar6;
  if (puVar6[2] == 0) {
LAB_80268a38:
    if (*(short *)(piVar2[1] + 8) == -1) {
      piVar2[1] = 0;
      return 0;
    }
    if (*(short *)(piVar2[1] + 8) != -2) {
      *(undefined1 *)(iVar3 + 0x14) = 4;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)piVar2[1];
      *(int *)(iVar3 + 0xc) = piVar2[1];
      piVar2[1] = piVar2[1] + 0xc;
      return iVar3;
    }
    if (*(int *)(DAT_80347c70 + 0x14e4) == 0) {
      if (*(char *)(DAT_80347c70 + 0x151e) != '\0') {
        piVar2[1] = 0;
        return 0;
      }
    }
    else if (*(char *)(DAT_80347c70 +
                       (uint)*(byte *)(*(int *)(DAT_80347c70 + 0x14e4) + uVar4) * 0x38 + 0x151e) !=
             '\0') {
      piVar2[1] = 0;
      return 0;
    }
    *(undefined1 *)(iVar3 + 0x14) = 3;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)piVar2[1];
    piVar2[1] = *piVar2 + (uint)*(ushort *)(piVar2[1] + 10) * 0xc;
    return iVar3;
  }
  uVar8 = puVar6[6];
  uVar9 = puVar6[9];
  do {
    puVar5 = (ushort *)puVar6[2];
    uVar7 = (uint)*puVar5 + *puVar6;
    if (uVar8 <= uVar7) {
      if (uVar8 < uVar9) {
        *(uint *)(iVar3 + 8) = uVar8 + puVar6[1];
        *(undefined1 *)(iVar3 + 0x14) = 2;
      }
      else {
LAB_80268be0:
        *(uint *)(iVar3 + 8) = uVar9 + puVar6[1];
        *(undefined1 *)(iVar3 + 0x14) = 1;
      }
      return iVar3;
    }
    if (uVar9 <= uVar7) goto LAB_80268be0;
    if ((*(char *)(puVar5 + 1) == -1) && (*(char *)((int)puVar5 + 3) == -1)) {
      puVar6[2] = 0;
      goto LAB_80268a38;
    }
    *(ushort **)(iVar3 + 0xc) = puVar5;
    *puVar6 = uVar7;
    uVar1 = puVar6[2];
    if ((*(byte *)(uVar1 + 2) & 0x80) != 0) {
      puVar6[2] = uVar1 + 4;
LAB_80268ba8:
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(uint *)(iVar3 + 8) = uVar7 + puVar6[1];
      return iVar3;
    }
    if (*(byte *)(uVar1 + 2) != 0 || *(char *)(uVar1 + 3) != '\0') {
      puVar6[2] = uVar1 + 6;
      goto LAB_80268ba8;
    }
    puVar6[2] = uVar1 + 4;
  } while( true );
}

/* 80268c04 FUN_80268c04 - 2708 bytes, called from 1 place: FUN_8026980c */
void FUN_80268c04(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
                 uint param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  uint in_LR;
  undefined8 uVar21;

  uVar21 = FUN_8025a2c8();
  iVar12 = DAT_80347c70;
  piVar19 = DAT_80347c6c;
  iVar8 = (int)((ulonglong)uVar21 >> 0x20);
  uVar6 = (uint)uVar21;
  bVar2 = *(byte *)(iVar8 + 0x14);
  if (bVar2 == 2) {
    iVar12 = *(int *)(iVar8 + 0x10);
    *(short *)(iVar12 + 0x14) = *(short *)(iVar12 + 0x14) + *(short *)(iVar12 + 0x16);
    pbVar17 = *(byte **)(iVar12 + 0x10);
    if (pbVar17 == (byte *)0x0) {
      *(undefined4 *)(iVar12 + 0x18) = 0x7fffffff;
    }
    else {
      bVar2 = *pbVar17;
      uVar14 = (uint)bVar2;
      if ((uVar14 == 0x80) && (pbVar17[1] == 0)) {
        pbVar15 = (byte *)0x0;
        uVar14 = uVar6;
      }
      else {
        if ((bVar2 & 0x80) == 0) {
          pbVar17 = pbVar17 + 1;
        }
        else {
          uVar14 = (bVar2 & 0x7f) << 8 | (uint)pbVar17[1];
          pbVar17 = pbVar17 + 2;
        }
        bVar2 = *pbVar17;
        if ((bVar2 & 0x80) == 0) {
          pbVar15 = pbVar17 + 1;
          *(short *)(iVar12 + 0x16) = (short)(char)(bVar2 | (bVar2 & 0x40) << 1);
        }
        else {
          uVar5 = (bVar2 & 0x7f) << 8;
          pbVar15 = pbVar17 + 2;
          *(ushort *)(iVar12 + 0x16) = uVar5 | pbVar17[1] | (uVar5 & 0x4000) << 1;
        }
      }
      *(byte **)(iVar12 + 0x10) = pbVar15;
      if (pbVar15 == (byte *)0x0) {
        *(undefined4 *)(iVar12 + 0x18) = 0x7fffffff;
      }
      else {
        *(uint *)(iVar12 + 0x18) = *(int *)(iVar12 + 0x18) + (uVar14 & 0xffff);
      }
    }
    FUN_80281c24(0x80,*(undefined1 *)(iVar12 + 0x28),DAT_80347c68 & 0xff,
                 *(undefined2 *)(iVar12 + 0x14));
  }
  else if (bVar2 < 2) {
    if (bVar2 == 0) {
      iVar16 = *(int *)(iVar8 + 0xc);
      bVar2 = *(byte *)(iVar16 + 2);
      bVar3 = *(byte *)(iVar16 + 3);
      uVar14 = (uint)bVar3;
      uVar18 = (uint)*(byte *)(*(int *)(iVar8 + 0x10) + 0x28);
      if ((bVar2 & 0x80) == 0) {
        DAT_80347c6c = piVar19;
        if ((*(uint *)(DAT_80347c70 + (*(byte *)(iVar8 + 0x15) >> 3 & 0x1c) + 0x11c) &
            1 << (*(byte *)(iVar8 + 0x15) & 0x1f)) != 0) {
          sVar4 = *(short *)(DAT_80347c70 + uVar18 * 4 + 0xe70);
          if (sVar4 != -1) {
            iVar12 = *(int *)(*(int *)(iVar8 + 0x10) + 0xc);
            uVar7 = (uint)bVar2 + (int)*(char *)(iVar12 + 10);
            if ((int)uVar7 < 0x80) {
              uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
            }
            else {
              uVar7 = 0x7f;
            }
            uVar14 = uVar14 + (int)*(char *)(iVar12 + 0xb);
            if ((int)uVar14 < 0x80) {
              uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
            }
            else {
              uVar14 = 0x7f;
            }
            iVar12 = *(int *)(iVar8 + 8);
            uVar5 = *(ushort *)(iVar16 + 4);
            if (DAT_80347c6c != (int *)0x0) {
              DAT_80347c6c = (int *)*DAT_80347c6c;
              if (DAT_80347c6c != (int *)0x0) {
                DAT_80347c6c[1] = 0;
              }
              piVar19[3] = iVar12 + (uint)uVar5;
              *(char *)(piVar19 + 4) = (char)uVar21;
              *(undefined1 *)((int)piVar19 + 0x11) =
                   *(undefined1 *)(DAT_80347c70 + (uVar6 & 0xff) * 0x38 + 0x1518);
              puVar9 = (undefined4 *)0x0;
              for (puVar11 = *(undefined4 **)
                              (DAT_80347c70 + (uint)*(byte *)((int)piVar19 + 0x11) * 4 + 0xe64);
                  puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)*puVar11) {
                if (piVar19[3] < (int)puVar11[3]) {
                  *piVar19 = (int)puVar11;
                  piVar19[1] = (int)puVar9;
                  if (puVar9 == (undefined4 *)0x0) {
                    *(int **)(DAT_80347c70 + (uint)*(byte *)((int)piVar19 + 0x11) * 4 + 0xe64) =
                         piVar19;
                  }
                  else {
                    *puVar9 = piVar19;
                  }
                  puVar11[1] = piVar19;
                  goto LAB_8026936c;
                }
                puVar9 = puVar11;
              }
              piVar19[1] = (int)puVar9;
              if (puVar9 == (undefined4 *)0x0) {
                *(int **)(DAT_80347c70 + (uint)*(byte *)((int)piVar19 + 0x11) * 4 + 0xe64) = piVar19
                ;
              }
              else {
                *puVar9 = piVar19;
              }
              *piVar19 = 0;
            }
LAB_8026936c:
            if (piVar19 != (int *)0x0) {
              iVar12 = DAT_80347c70 + uVar18 * 4;
              iVar12 = FUN_8026b1f0(sVar4,*(undefined1 *)(iVar12 + 0xe72),
                                    *(undefined1 *)(iVar12 + 0xe73),uVar7 & 0xff,uVar14 & 0xff,0x40,
                                    uVar18,DAT_80347c68 & 0xff,uVar6,0,(uint)*(byte *)(iVar8 + 0x15)
                                    ,*(undefined1 *)
                                      (DAT_80347c70 + (uint)*(byte *)(iVar8 + 0x15) + 0x324),
                                    (int)(short)((int)-(uint)DAT_80347c64 >> 0x1f),
                                    (uint)*(byte *)(DAT_80347c70 + 0xee1),
                                    (&DAT_8032bddc)[(uint)*(byte *)(DAT_80347c70 + 0xee1) * 2]);
              piVar19[2] = iVar12;
              if (iVar12 == -1) {
                if (*piVar19 != 0) {
                  *(int *)(*piVar19 + 4) = piVar19[1];
                }
                if ((int *)piVar19[1] == (int *)0x0) {
                  *(int *)(DAT_80347c70 + (uint)*(byte *)((int)piVar19 + 0x11) * 4 + 0xe64) =
                       *piVar19;
                }
                else {
                  *(int *)piVar19[1] = *piVar19;
                }
                bVar1 = DAT_80347c6c != (int *)0x0;
                *piVar19 = (int)DAT_80347c6c;
                if (bVar1) {
                  DAT_80347c6c[1] = (int)piVar19;
                }
                piVar19[1] = 0;
                DAT_80347c6c = piVar19;
              }
            }
          }
        }
      }
      else if (uVar14 == 1) {
        FUN_8028161c(0x82,uVar18,DAT_80347c68 & 0xff,bVar2 & 0x7f);
      }
      else if (uVar14 == 0) {
        (&DAT_8032b048)[DAT_80347c68 * 0x10 + uVar18] = 0xffff;
        if (uVar18 == 9) {
          uVar6 = (uint)*(byte *)(iVar12 + (bVar2 & 0x7f) + 0x98);
          if (uVar6 != 0xff) {
            iVar16 = uVar6 * 6;
            *(undefined2 *)(iVar12 + 0xe94) = *(undefined2 *)(*(int *)(iVar12 + 0x94) + iVar16);
            *(undefined1 *)(iVar12 + 0xe96) = *(undefined1 *)(*(int *)(iVar12 + 0x94) + iVar16 + 2);
            *(undefined1 *)(iVar12 + 0xe97) = *(undefined1 *)(*(int *)(iVar12 + 0x94) + iVar16 + 3);
          }
        }
        else {
          uVar6 = (uint)*(byte *)(iVar12 + (bVar2 & 0x7f) + 0x14);
          if (uVar6 != 0xff) {
            iVar13 = uVar6 * 6;
            iVar16 = iVar12 + uVar18 * 4;
            *(undefined2 *)(iVar16 + 0xe70) = *(undefined2 *)(*(int *)(iVar12 + 0x10) + iVar13);
            *(undefined1 *)(iVar16 + 0xe72) = *(undefined1 *)(*(int *)(iVar12 + 0x10) + iVar13 + 2);
            *(undefined1 *)(iVar16 + 0xe73) = *(undefined1 *)(*(int *)(iVar12 + 0x10) + iVar13 + 3);
          }
        }
      }
      else {
        DAT_80347c6c = piVar19;
        if ((bVar3 & 0x80) == 0x80) {
          switch(bVar3 & 0x7f) {
          case 0x68:
            if (*(char *)(DAT_80347c70 + 0xee0) != '\0') {
              FUN_80267e94(DAT_80347c70 + 0xeb4,*(undefined4 *)(DAT_80347c70 + 0xedc),1);
              *(undefined1 *)(DAT_80347c70 + 0xee0) = 0;
            }
            break;
          case 0x69:
            (&DAT_8032b048)[DAT_80347c68 * 0x10 + uVar18] = bVar2 & 0x7f;
            break;
          case 0x6a:
            (&DAT_8032b048)[DAT_80347c68 * 0x10 + uVar18] = (bVar2 & 0x7f) + 0x80;
            break;
          default:
            FUN_8028161c(bVar3 & 0x7f,uVar18,DAT_80347c68 & 0xff,bVar2 & 0x7f);
            break;
          case 0x79:
            FUN_80281d48(uVar18,DAT_80347c68 & 0xff,0);
            break;
          case 0x7b:
            uVar6 = 0;
            iVar12 = 0;
            do {
              piVar19 = *(int **)(DAT_80347c70 + iVar12 + 0xe64);
              while (piVar19 != (int *)0x0) {
                piVar20 = (int *)*piVar19;
                FUN_8026ced0(piVar19[2]);
                iVar16 = *piVar19;
                *(int *)(iVar12 + DAT_80347c70 + 0xe64) = iVar16;
                if (iVar16 != 0) {
                  *(undefined4 *)(*(int *)(iVar12 + DAT_80347c70 + 0xe64) + 4) = 0;
                }
                iVar16 = *(int *)(DAT_80347c70 + 0xe6c);
                *piVar19 = iVar16;
                if (iVar16 != 0) {
                  *(int **)(*(int *)(DAT_80347c70 + 0xe6c) + 4) = piVar19;
                }
                *(int **)(DAT_80347c70 + 0xe6c) = piVar19;
                piVar19 = piVar20;
              }
              uVar6 = uVar6 + 1;
              iVar12 = iVar12 + 4;
            } while (uVar6 < 2);
          }
        }
      }
    }
    else {
      iVar12 = *(int *)(iVar8 + 0x10);
      *(short *)(iVar12 + 0x20) = *(short *)(iVar12 + 0x20) + *(short *)(iVar12 + 0x22);
      pbVar17 = *(byte **)(iVar12 + 0x1c);
      if (pbVar17 == (byte *)0x0) {
        *(undefined4 *)(iVar12 + 0x24) = 0x7fffffff;
      }
      else {
        bVar2 = *pbVar17;
        uVar14 = (uint)bVar2;
        if ((uVar14 == 0x80) && (pbVar17[1] == 0)) {
          pbVar15 = (byte *)0x0;
          uVar14 = uVar6;
        }
        else {
          if ((bVar2 & 0x80) == 0) {
            pbVar17 = pbVar17 + 1;
          }
          else {
            uVar14 = (bVar2 & 0x7f) << 8 | (uint)pbVar17[1];
            pbVar17 = pbVar17 + 2;
          }
          bVar2 = *pbVar17;
          if ((bVar2 & 0x80) == 0) {
            pbVar15 = pbVar17 + 1;
            *(short *)(iVar12 + 0x22) = (short)(char)(bVar2 | (bVar2 & 0x40) << 1);
          }
          else {
            uVar5 = (bVar2 & 0x7f) << 8;
            pbVar15 = pbVar17 + 2;
            *(ushort *)(iVar12 + 0x22) = uVar5 | pbVar17[1] | (uVar5 & 0x4000) << 1;
          }
        }
        *(byte **)(iVar12 + 0x1c) = pbVar15;
        if (pbVar15 == (byte *)0x0) {
          *(undefined4 *)(iVar12 + 0x24) = 0x7fffffff;
        }
        else {
          *(uint *)(iVar12 + 0x24) = *(int *)(iVar12 + 0x24) + (uVar14 & 0xffff);
        }
      }
      FUN_80281c24(1,*(undefined1 *)(iVar12 + 0x28),DAT_80347c68 & 0xff,
                   *(undefined2 *)(iVar12 + 0x20));
    }
  }
  else if (bVar2 == 4) {
    puVar9 = *(undefined4 **)(iVar8 + 0xc);
    pbVar17 = (byte *)0x0;
    iVar12 = *(int *)(DAT_80347c70 + 0x118);
    iVar12 = iVar12 + *(int *)(*(int *)(iVar12 + 4) + iVar12 + (uint)*(ushort *)(puVar9 + 2) * 4);
    puVar11 = (undefined4 *)(DAT_80347c70 + (uint)*(byte *)(iVar8 + 0x15) * 0x2c + 0x364);
    puVar11[2] = iVar12 + 0xc;
    *puVar11 = 0;
    puVar11[1] = *puVar9;
    puVar11[3] = puVar9;
    if (*(int *)(iVar12 + 4) == 0) {
      puVar11[6] = 0x7fffffff;
    }
    else {
      pbVar15 = (byte *)(*(int *)(iVar12 + 4) + *(int *)(DAT_80347c70 + 0x118));
      bVar2 = *pbVar15;
      uVar6 = (uint)bVar2;
      if ((uVar6 != 0x80) || (pbVar15[1] != 0)) {
        if ((bVar2 & 0x80) == 0) {
          pbVar15 = pbVar15 + 1;
        }
        else {
          uVar6 = (bVar2 & 0x7f) << 8 | (uint)pbVar15[1];
          pbVar15 = pbVar15 + 2;
        }
        bVar2 = *pbVar15;
        if ((bVar2 & 0x80) == 0) {
          pbVar17 = pbVar15 + 1;
          *(short *)((int)puVar11 + 0x16) = (short)(char)(bVar2 | (bVar2 & 0x40) << 1);
        }
        else {
          uVar5 = (bVar2 & 0x7f) << 8;
          pbVar17 = pbVar15 + 2;
          *(ushort *)((int)puVar11 + 0x16) = uVar5 | pbVar15[1] | (uVar5 & 0x4000) << 1;
        }
        param_5 = uVar6;
      }
      puVar11[4] = pbVar17;
      if (pbVar17 == (byte *)0x0) {
        puVar11[6] = 0x7fffffff;
      }
      else {
        puVar11[6] = param_5 & 0xffff;
      }
    }
    *(undefined2 *)(puVar11 + 5) = 0x2000;
    if (*(int *)(iVar12 + 8) == 0) {
      puVar11[9] = 0x7fffffff;
    }
    else {
      pbVar17 = (byte *)(*(int *)(iVar12 + 8) + *(int *)(DAT_80347c70 + 0x118));
      bVar2 = *pbVar17;
      uVar6 = (uint)bVar2;
      if ((uVar6 == 0x80) && (pbVar17[1] == 0)) {
        pbVar15 = (byte *)0x0;
        uVar6 = in_LR;
      }
      else {
        if ((bVar2 & 0x80) == 0) {
          pbVar17 = pbVar17 + 1;
        }
        else {
          uVar6 = (bVar2 & 0x7f) << 8 | (uint)pbVar17[1];
          pbVar17 = pbVar17 + 2;
        }
        bVar2 = *pbVar17;
        if ((bVar2 & 0x80) == 0) {
          pbVar15 = pbVar17 + 1;
          *(short *)((int)puVar11 + 0x22) = (short)(char)(bVar2 | (bVar2 & 0x40) << 1);
        }
        else {
          uVar5 = (bVar2 & 0x7f) << 8;
          pbVar15 = pbVar17 + 2;
          *(ushort *)((int)puVar11 + 0x22) = uVar5 | pbVar17[1] | (uVar5 & 0x4000) << 1;
        }
      }
      puVar11[7] = pbVar15;
      if (pbVar15 == (byte *)0x0) {
        puVar11[9] = 0x7fffffff;
      }
      else {
        puVar11[9] = uVar6 & 0xffff;
      }
    }
    *(undefined2 *)(puVar11 + 8) = 0;
    *(undefined1 *)(puVar11 + 10) =
         *(undefined1 *)
          (*(int *)(*(int *)(DAT_80347c70 + 0x118) + 8) +
          *(int *)(DAT_80347c70 + 0x118) + (uint)*(byte *)(iVar8 + 0x15));
    uVar6 = (uint)*(byte *)(puVar9 + 1);
    if (uVar6 != 0xff) {
      uVar14 = (uint)*(byte *)(puVar11 + 10);
      (&DAT_8032b048)[DAT_80347c68 * 0x10 + uVar14] = 0xffff;
      iVar12 = DAT_80347c70;
      if (uVar14 == 9) {
        uVar6 = (uint)*(byte *)(DAT_80347c70 + uVar6 + 0x98);
        if (uVar6 != 0xff) {
          iVar16 = uVar6 * 6;
          *(undefined2 *)(DAT_80347c70 + 0xe94) =
               *(undefined2 *)(*(int *)(DAT_80347c70 + 0x94) + iVar16);
          *(undefined1 *)(iVar12 + 0xe96) = *(undefined1 *)(*(int *)(iVar12 + 0x94) + iVar16 + 2);
          *(undefined1 *)(iVar12 + 0xe97) = *(undefined1 *)(*(int *)(iVar12 + 0x94) + iVar16 + 3);
        }
      }
      else {
        uVar6 = (uint)*(byte *)(DAT_80347c70 + uVar6 + 0x14);
        if (uVar6 != 0xff) {
          iVar13 = uVar6 * 6;
          iVar16 = DAT_80347c70 + uVar14 * 4;
          *(undefined2 *)(iVar16 + 0xe70) = *(undefined2 *)(*(int *)(DAT_80347c70 + 0x10) + iVar13);
          *(undefined1 *)(iVar16 + 0xe72) = *(undefined1 *)(*(int *)(iVar12 + 0x10) + iVar13 + 2);
          *(undefined1 *)(iVar16 + 0xe73) = *(undefined1 *)(*(int *)(iVar12 + 0x10) + iVar13 + 3);
        }
      }
    }
    if (*(char *)((int)puVar9 + 5) != -1) {
      FUN_8028161c(7,*(undefined1 *)(puVar11 + 10),DAT_80347c68 & 0xff);
    }
  }
  else {
    DAT_80347c6c = piVar19;
    if (bVar2 < 4) {
      uVar10 = 0;
      *param_3 = *param_3 | 1;
      goto LAB_80269680;
    }
  }
  uVar10 = FUN_802689ec(*(undefined1 *)(iVar8 + 0x15));
LAB_80269680:
  FUN_8025a314(uVar10);
  return;
}

/* 80269698 FUN_80269698 - 372 bytes, called from 1 place: FUN_802668e0 */
void FUN_80269698(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  if (*(int *)(DAT_80347c70 + 0x14e4) == 0) {
    uVar5 = 0;
    do {
      puVar1 = (undefined4 *)FUN_802689ec(uVar5 & 0xff);
      iVar4 = DAT_80347c70;
      if (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
        for (puVar3 = *(undefined4 **)(DAT_80347c70 + 0x1504); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)*puVar3) {
          if ((uint)puVar1[2] < (uint)puVar3[2]) {
            *puVar1 = puVar3;
            puVar1[1] = puVar2;
            if (puVar2 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar4 + 0x1504) = puVar1;
            }
            else {
              *puVar2 = puVar1;
            }
            puVar3[1] = puVar1;
            goto LAB_80269740;
          }
          puVar2 = puVar3;
        }
        puVar1[1] = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar4 + 0x1504) = puVar1;
        }
        else {
          *puVar2 = puVar1;
        }
        *puVar1 = 0;
      }
LAB_80269740:
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
  }
  else {
    uVar5 = 0;
    do {
      puVar1 = (undefined4 *)FUN_802689ec(uVar5 & 0xff);
      if (puVar1 != (undefined4 *)0x0) {
        iVar4 = DAT_80347c70 +
                (uint)*(byte *)(*(int *)(DAT_80347c70 + 0x14e4) + uVar5) * 0x38 + 0x14e8;
        puVar2 = (undefined4 *)0x0;
        for (puVar3 = *(undefined4 **)(iVar4 + 0x1c); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)*puVar3) {
          if ((uint)puVar1[2] < (uint)puVar3[2]) {
            *puVar1 = puVar3;
            puVar1[1] = puVar2;
            if (puVar2 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar4 + 0x1c) = puVar1;
            }
            else {
              *puVar2 = puVar1;
            }
            puVar3[1] = puVar1;
            goto LAB_802697ec;
          }
          puVar2 = puVar3;
        }
        puVar1[1] = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar4 + 0x1c) = puVar1;
        }
        else {
          *puVar2 = puVar1;
        }
        *puVar1 = 0;
      }
LAB_802697ec:
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
  }
  return;
}

/* 8026980c FUN_8026980c - 1180 bytes, called from 2 places: FUN_80269ca8
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_8026980c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  int local_58 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;

  uVar14 = FUN_8025a2c4();
  uVar2 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar11 = (uVar2 & 0xff) * 0x38;
  local_58[0] = 0;
  iVar10 = DAT_80347c70 + iVar11 + 0x14e8;
LAB_80269c54:
  do {
    piVar4 = *(int **)(iVar10 + 0x1c);
    if (piVar4 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = piVar4[2];
    }
    if (*(uint *)(iVar10 + (uint)*(byte *)(iVar10 + 0x30) * 8 + 0x24) < uVar7) {
      uVar5 = 1;
LAB_80269c88:
      FUN_8025a310(uVar5);
      return;
    }
    if ((piVar4 != (int *)0x0) && (iVar1 = *piVar4, *(int *)(iVar10 + 0x1c) = iVar1, iVar1 != 0)) {
      *(undefined4 *)(*(int *)(iVar10 + 0x1c) + 4) = 0;
    }
    if (piVar4 == (int *)0x0) {
      if (local_58[0] == 0) {
        uVar5 = 0;
        goto LAB_80269c88;
      }
      local_58[0] = 0;
      *(byte *)(iVar10 + 0x30) = *(byte *)(iVar10 + 0x30) ^ 1;
      *(undefined4 *)(iVar10 + (uint)*(byte *)(iVar10 + 0x30) * 8 + 0x24) =
           *(undefined4 *)((uVar2 & 0xff) * 4 + *(int *)(DAT_80347c70 + 0x118) + 0x14);
      *(undefined4 *)(iVar10 + (uint)*(byte *)(iVar10 + 0x30) * 8 + 0x20) =
           *(undefined4 *)(iVar10 + (*(byte *)(iVar10 + 0x30) ^ 1) * 8 + 0x20);
      iVar1 = *(int *)(iVar11 + DAT_80347c70 + 0x14e8);
      if (iVar1 != 0) {
        *(int *)(iVar11 + DAT_80347c70 + 0x14ec) = iVar1;
        piVar4 = (int *)(DAT_80347c70 + iVar11 + 0x14e8);
        if (*piVar4 != 0) {
          while ((puVar8 = (uint *)piVar4[1], *puVar8 != 0xffffffff &&
                 (*puVar8 <= (uint)piVar4[(uint)*(byte *)(piVar4 + 0xc) * 2 + 9]))) {
            if ((*(uint *)(*(int *)(DAT_80347c70 + 0x118) + 0x10) & 0x40000000) == 0) {
              FUN_8026a844(puVar8[1],DAT_80347c68 & 0xff,uVar2);
              piVar4[2] = *(int *)(piVar4[1] + 4) << 10;
            }
            else {
              uVar7 = puVar8[1];
              piVar4[2] = uVar7;
              FUN_8026a844(uVar7 >> 10,DAT_80347c68 & 0xff,uVar2);
            }
            piVar4[1] = piVar4[1] + 8;
          }
        }
        local_50 = 0x43300000;
        iVar1 = DAT_80347c70 + iVar11 + 0x14e8;
        uStack_4c = *(undefined4 *)(iVar1 + 8);
        uStack_3c = (uint)*(ushort *)(iVar1 + 0x32);
        local_48 = 0x43300000;
        local_40 = 0x43300000;
        dVar13 = (double)((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0) *
                          (float)((double)CONCAT44(0x43300000,(int)uVar14) - 4503599627370496.0) *
                          2.4414062e-08 *
                         (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) *
                         0.00390625);
        uStack_44 = (int)uVar14;
        dVar12 = (double)FUN_802629d0((double)(float)(dVar13 * 65536.0),0x40f0000000000000);
        uVar5 = __cvt_fp2unsigned((double)(float)dVar12);
        *(undefined4 *)(iVar1 + (uint)*(byte *)(iVar1 + 0x30) * 8 + 0xc) = uVar5;
        dVar12 = (double)FUN_802623ac(dVar13);
        local_38 = (longlong)(int)dVar12;
        *(int *)(iVar1 + (uint)*(byte *)(iVar1 + 0x30) * 8 + 0x10) = (int)dVar12;
      }
      *(short *)(iVar10 + 0x34) = *(short *)(iVar10 + 0x34) + 1;
      if (*(int *)(DAT_80347c70 + 0x14e4) == 0) {
        uVar7 = 0;
        do {
          puVar3 = (undefined4 *)FUN_802689ec(uVar7 & 0xff);
          iVar1 = DAT_80347c70;
          if (puVar3 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            for (puVar9 = *(undefined4 **)(DAT_80347c70 + 0x1504); puVar9 != (undefined4 *)0x0;
                puVar9 = (undefined4 *)*puVar9) {
              if ((uint)puVar3[2] < (uint)puVar9[2]) {
                *puVar3 = puVar9;
                puVar3[1] = puVar6;
                if (puVar6 == (undefined4 *)0x0) {
                  *(undefined4 **)(iVar1 + 0x1504) = puVar3;
                }
                else {
                  *puVar6 = puVar3;
                }
                puVar9[1] = puVar3;
                goto LAB_80269b08;
              }
              puVar6 = puVar9;
            }
            puVar3[1] = puVar6;
            if (puVar6 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar1 + 0x1504) = puVar3;
            }
            else {
              *puVar6 = puVar3;
            }
            *puVar3 = 0;
          }
LAB_80269b08:
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x40);
      }
      else {
        uVar7 = 0;
        do {
          if (((uVar2 & 0xff) == (uint)*(byte *)(*(int *)(DAT_80347c70 + 0x14e4) + uVar7)) &&
             (puVar3 = (undefined4 *)FUN_802689ec(uVar7 & 0xff), puVar3 != (undefined4 *)0x0)) {
            iVar1 = DAT_80347c70 + iVar11 + 0x14e8;
            puVar6 = (undefined4 *)0x0;
            for (puVar9 = *(undefined4 **)(iVar1 + 0x1c); puVar9 != (undefined4 *)0x0;
                puVar9 = (undefined4 *)*puVar9) {
              if ((uint)puVar3[2] < (uint)puVar9[2]) {
                *puVar3 = puVar9;
                puVar3[1] = puVar6;
                if (puVar6 == (undefined4 *)0x0) {
                  *(undefined4 **)(iVar1 + 0x1c) = puVar3;
                }
                else {
                  *puVar6 = puVar3;
                }
                puVar9[1] = puVar3;
                goto LAB_80269bc0;
              }
              puVar6 = puVar9;
            }
            puVar3[1] = puVar6;
            if (puVar6 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar1 + 0x1c) = puVar3;
            }
            else {
              *puVar6 = puVar3;
            }
            *puVar3 = 0;
          }
LAB_80269bc0:
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x40);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80268c04(piVar4,uVar2,local_58);
      if (puVar3 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
        for (puVar9 = *(undefined4 **)(iVar10 + 0x1c); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)*puVar9) {
          if ((uint)puVar3[2] < (uint)puVar9[2]) {
            *puVar3 = puVar9;
            puVar3[1] = puVar6;
            if (puVar6 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar10 + 0x1c) = puVar3;
            }
            else {
              *puVar6 = puVar3;
            }
            puVar9[1] = puVar3;
            goto LAB_80269c54;
          }
          puVar6 = puVar9;
        }
        puVar3[1] = puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar10 + 0x1c) = puVar3;
        }
        else {
          *puVar6 = puVar3;
        }
        *puVar3 = 0;
      }
    }
  } while( true );
}

/* 80269ca8 FUN_80269ca8 - 2548 bytes, called from 1 place: FUN_80283478
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_80269ca8(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  undefined8 local_98;
  undefined8 local_80;

  iVar3 = FUN_8025a2c0();
  if (iVar3 != 0) {
    piVar16 = DAT_80347c7c;
    while (piVar16 != (int *)0x0) {
      piVar15 = (int *)*piVar16;
      DAT_80347c68 = (uint)*(byte *)((int)piVar16 + 9);
      DAT_80347c70 = piVar16;
      DAT_80347c64 = FUN_8026d488(*(undefined1 *)(piVar16 + 0x3ac));
      piVar13 = DAT_80347c70;
      if (DAT_80347c70[0x539] == 0) {
        if (DAT_80347c70[0x53a] != 0) {
          while ((puVar10 = (uint *)piVar13[0x53b], *puVar10 != 0xffffffff &&
                 (*puVar10 <= (uint)piVar13[(uint)*(byte *)(piVar13 + 0x546) * 2 + 0x543]))) {
            if ((*(uint *)(DAT_80347c70[0x46] + 0x10) & 0x40000000) == 0) {
              FUN_8026a844(puVar10[1],DAT_80347c68 & 0xff,0);
              piVar13[0x53c] = *(int *)(piVar13[0x53b] + 4) << 10;
            }
            else {
              uVar5 = puVar10[1];
              piVar13[0x53c] = uVar5;
              FUN_8026a844(uVar5 >> 10,DAT_80347c68 & 0xff,0);
            }
            piVar13[0x53b] = piVar13[0x53b] + 8;
          }
        }
        piVar13 = DAT_80347c70;
        local_98 = (double)CONCAT44(0x43300000,DAT_80347c70[0x53c]);
        dVar18 = (double)((float)(local_98 - 4503599627370496.0) *
                          (float)((double)CONCAT44(0x43300000,iVar3) - 4503599627370496.0) *
                          2.4414062e-08 *
                         (float)((double)CONCAT44(0x43300000,
                                                  (uint)*(ushort *)((int)DAT_80347c70 + 0x151a)) -
                                4503599627370496.0) * 0.00390625);
        dVar17 = (double)FUN_802629d0((double)(float)(dVar18 * 65536.0),0x40f0000000000000);
        iVar4 = __cvt_fp2unsigned((double)(float)dVar17);
        piVar13[(uint)*(byte *)(piVar13 + 0x546) * 2 + 0x53d] = iVar4;
        dVar17 = (double)FUN_802623ac(dVar18);
        piVar13[(uint)*(byte *)(piVar13 + 0x546) * 2 + 0x53e] = (int)dVar17;
        uVar5 = FUN_8026980c(0,iVar3);
        uVar14 = 0;
        iVar11 = 0;
        iVar4 = 0;
        do {
          piVar13 = *(int **)((int)DAT_80347c70 + iVar11 + 0xe64);
          while ((piVar13 != (int *)0x0 &&
                 (piVar13[3] <=
                  *(int *)((int)DAT_80347c70 + iVar4 + (uint)*(byte *)(piVar13 + 4) * 0x38 + 0x150c)
                 ))) {
            FUN_8026ced0(piVar13[2]);
            iVar8 = *piVar13;
            *(int *)((int)DAT_80347c70 + iVar11 + 0xe64) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(*(int *)((int)DAT_80347c70 + iVar11 + 0xe64) + 4) = 0;
            }
            iVar8 = DAT_80347c70[0x39b];
            *piVar13 = iVar8;
            if (iVar8 != 0) {
              *(int **)(DAT_80347c70[0x39b] + 4) = piVar13;
            }
            DAT_80347c70[0x39b] = (int)piVar13;
            piVar13 = *(int **)((int)DAT_80347c70 + iVar11 + 0xe64);
          }
          uVar14 = uVar14 + 1;
          iVar4 = iVar4 + 8;
          iVar11 = iVar11 + 4;
        } while (uVar14 < 2);
        bVar2 = false;
        if ((DAT_80347c70[0x399] != 0) || (DAT_80347c70[0x39a] != 0)) {
          bVar2 = true;
        }
        if (*(char *)((int)DAT_80347c70 + 0xee2) == '\0') {
          piVar13 = (int *)DAT_80347c70[0x39b];
          while (piVar13 != (int *)0x0) {
            piVar12 = (int *)*piVar13;
            if ((piVar13[2] != -1) && (iVar4 = FUN_8026dde4(), iVar4 == -1)) {
              if (*piVar13 != 0) {
                *(int *)(*piVar13 + 4) = piVar13[1];
              }
              if ((int *)piVar13[1] == (int *)0x0) {
                DAT_80347c70[0x39b] = *piVar13;
              }
              else {
                *(int *)piVar13[1] = *piVar13;
              }
              bVar1 = DAT_80347c6c != (int *)0x0;
              *piVar13 = (int)DAT_80347c6c;
              if (bVar1) {
                *(int **)((int)DAT_80347c6c + 4) = piVar13;
              }
              piVar13[1] = 0;
              DAT_80347c6c = piVar13;
            }
            piVar13 = piVar12;
          }
        }
        uVar14 = *(byte *)((int)DAT_80347c70 + 0xee2) + 1;
        *(char *)((int)DAT_80347c70 + 0xee2) = (char)uVar14 + (char)(uVar14 / 5) * -5;
        iVar4 = DAT_80347c70[0x542];
        piVar13 = DAT_80347c70 + 0x53d;
        DAT_80347c70[0x542] = iVar4 + *piVar13 & 0xffff;
        DAT_80347c70[0x543] =
             ((uint)(iVar4 + *piVar13) >> 0x10) + DAT_80347c70[0x53e] + DAT_80347c70[0x543];
        iVar4 = DAT_80347c70[0x544];
        piVar13 = DAT_80347c70 + 0x53f;
        DAT_80347c70[0x544] = iVar4 + *piVar13 & 0xffff;
        DAT_80347c70[0x545] =
             ((uint)(iVar4 + *piVar13) >> 0x10) + DAT_80347c70[0x540] + DAT_80347c70[0x545];
      }
      else {
        uVar5 = 0;
        uVar14 = 0;
        iVar4 = 0;
        do {
          piVar13 = DAT_80347c70 + (uVar14 & 0xff) * 0xe + 0x53a;
          if (*piVar13 != 0) {
            while ((puVar10 = (uint *)piVar13[1], *puVar10 != 0xffffffff &&
                   (*puVar10 <= (uint)piVar13[(uint)*(byte *)(piVar13 + 0xc) * 2 + 9]))) {
              if ((*(uint *)(DAT_80347c70[0x46] + 0x10) & 0x40000000) == 0) {
                FUN_8026a844(puVar10[1],DAT_80347c68 & 0xff,uVar14 & 0xff);
                piVar13[2] = *(int *)(piVar13[1] + 4) << 10;
              }
              else {
                uVar7 = puVar10[1];
                piVar13[2] = uVar7;
                FUN_8026a844(uVar7 >> 10,DAT_80347c68 & 0xff,uVar14 & 0xff);
              }
              piVar13[1] = piVar13[1] + 8;
            }
          }
          piVar13 = DAT_80347c70;
          local_80 = (double)CONCAT44(0x43300000,*(undefined4 *)((int)DAT_80347c70 + iVar4 + 0x14f0)
                                     );
          dVar18 = (double)((float)(local_80 - 4503599627370496.0) *
                            (float)((double)CONCAT44(0x43300000,iVar3) - 4503599627370496.0) *
                            2.4414062e-08 *
                           (float)((double)CONCAT44(0x43300000,
                                                    (uint)*(ushort *)
                                                           ((int)DAT_80347c70 + iVar4 + 0x151a)) -
                                  4503599627370496.0) * 0.00390625);
          dVar17 = (double)FUN_802629d0((double)(float)(dVar18 * 65536.0),0x40f0000000000000);
          uVar6 = __cvt_fp2unsigned((double)(float)dVar17);
          *(undefined4 *)
           ((int)piVar13 + (uint)*(byte *)((int)piVar13 + iVar4 + 0x1518) * 8 + 0xc + iVar4 + 0x14e8
           ) = uVar6;
          dVar17 = (double)FUN_802623ac(dVar18);
          *(int *)((int)piVar13 +
                  (uint)*(byte *)((int)piVar13 + iVar4 + 0x1518) * 8 + 0x10 + iVar4 + 0x14e8) =
               (int)dVar17;
          uVar7 = FUN_8026980c(uVar14 & 0xff,iVar3);
          uVar14 = uVar14 + 1;
          uVar5 = uVar5 | uVar7;
          iVar4 = iVar4 + 0x38;
        } while (uVar14 < 0x10);
        uVar14 = 0;
        iVar4 = 0;
        iVar11 = 0;
        do {
          piVar13 = *(int **)((int)DAT_80347c70 + iVar4 + 0xe64);
          while ((piVar13 != (int *)0x0 &&
                 (piVar13[3] <=
                  *(int *)((int)DAT_80347c70 + iVar11 + (uint)*(byte *)(piVar13 + 4) * 0x38 + 0x150c
                          )))) {
            FUN_8026ced0(piVar13[2]);
            iVar8 = *piVar13;
            *(int *)((int)DAT_80347c70 + iVar4 + 0xe64) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(*(int *)((int)DAT_80347c70 + iVar4 + 0xe64) + 4) = 0;
            }
            iVar8 = DAT_80347c70[0x39b];
            *piVar13 = iVar8;
            if (iVar8 != 0) {
              *(int **)(DAT_80347c70[0x39b] + 4) = piVar13;
            }
            DAT_80347c70[0x39b] = (int)piVar13;
            piVar13 = *(int **)((int)DAT_80347c70 + iVar4 + 0xe64);
          }
          uVar14 = uVar14 + 1;
          iVar11 = iVar11 + 8;
          iVar4 = iVar4 + 4;
        } while (uVar14 < 2);
        bVar2 = false;
        if ((DAT_80347c70[0x399] != 0) || (DAT_80347c70[0x39a] != 0)) {
          bVar2 = true;
        }
        if (*(char *)((int)DAT_80347c70 + 0xee2) == '\0') {
          piVar13 = (int *)DAT_80347c70[0x39b];
          while (piVar13 != (int *)0x0) {
            piVar12 = (int *)*piVar13;
            if ((piVar13[2] != -1) && (iVar4 = FUN_8026dde4(), iVar4 == -1)) {
              if (*piVar13 != 0) {
                *(int *)(*piVar13 + 4) = piVar13[1];
              }
              if ((int *)piVar13[1] == (int *)0x0) {
                DAT_80347c70[0x39b] = *piVar13;
              }
              else {
                *(int *)piVar13[1] = *piVar13;
              }
              bVar1 = DAT_80347c6c != (int *)0x0;
              *piVar13 = (int)DAT_80347c6c;
              if (bVar1) {
                DAT_80347c6c[1] = (int)piVar13;
              }
              piVar13[1] = 0;
              DAT_80347c6c = piVar13;
            }
            piVar13 = piVar12;
          }
        }
        uVar14 = *(byte *)((int)DAT_80347c70 + 0xee2) + 1;
        *(char *)((int)DAT_80347c70 + 0xee2) = (char)uVar14 + (char)(uVar14 / 5) * -5;
        iVar11 = 8;
        iVar4 = 0;
        do {
          uVar14 = *(int *)((int)DAT_80347c70 + iVar4 + 0x1508) +
                   *(int *)((int)DAT_80347c70 + iVar4 + 0x14f4);
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x1508) = uVar14 & 0xffff;
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x150c) =
               (uVar14 >> 0x10) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x14f8) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x150c);
          uVar14 = *(int *)((int)DAT_80347c70 + iVar4 + 0x1510) +
                   *(int *)((int)DAT_80347c70 + iVar4 + 0x14fc);
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x1510) = uVar14 & 0xffff;
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x1514) =
               (uVar14 >> 0x10) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x1500) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x1514);
          uVar14 = *(int *)((int)DAT_80347c70 + iVar4 + 0x1540) +
                   *(int *)((int)DAT_80347c70 + iVar4 + 0x152c);
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x1540) = uVar14 & 0xffff;
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x1544) =
               (uVar14 >> 0x10) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x1530) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x1544);
          uVar14 = *(int *)((int)DAT_80347c70 + iVar4 + 0x1548) +
                   *(int *)((int)DAT_80347c70 + iVar4 + 0x1534);
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x1548) = uVar14 & 0xffff;
          *(uint *)((int)DAT_80347c70 + iVar4 + 0x154c) =
               (uVar14 >> 0x10) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x1538) +
               *(int *)((int)DAT_80347c70 + iVar4 + 0x154c);
          iVar11 = iVar11 + -1;
          iVar4 = iVar4 + 0x70;
        } while (iVar11 != 0);
      }
      if ((uVar5 == 0) && (!bVar2)) {
        if ((undefined4 *)piVar16[1] == (undefined4 *)0x0) {
          DAT_80347c7c = piVar15;
        }
        else {
          *(undefined4 *)piVar16[1] = piVar15;
        }
        if (piVar15 != (int *)0x0) {
          piVar15[1] = piVar16[1];
        }
        puVar9 = (undefined4 *)piVar16[0x399];
        if (puVar9 != (undefined4 *)0x0) {
          while ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
            puVar9 = (undefined4 *)*puVar9;
          }
          if (DAT_80347c6c != (int *)0x0) {
            *puVar9 = DAT_80347c6c;
            DAT_80347c6c[1] = (int)puVar9;
          }
          DAT_80347c6c = (int *)piVar16[0x399];
          piVar16[0x399] = 0;
        }
        puVar9 = (undefined4 *)piVar16[0x39a];
        if (puVar9 != (undefined4 *)0x0) {
          while ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
            puVar9 = (undefined4 *)*puVar9;
          }
          if (DAT_80347c6c != (int *)0x0) {
            *puVar9 = DAT_80347c6c;
            DAT_80347c6c[1] = (int)puVar9;
          }
          DAT_80347c6c = (int *)piVar16[0x39a];
          piVar16[0x39a] = 0;
        }
        puVar9 = (undefined4 *)piVar16[0x39b];
        if (puVar9 != (undefined4 *)0x0) {
          while ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
            puVar9 = (undefined4 *)*puVar9;
          }
          if (DAT_80347c6c != (int *)0x0) {
            *puVar9 = DAT_80347c6c;
            DAT_80347c6c[1] = (int)puVar9;
          }
          DAT_80347c6c = (int *)piVar16[0x39b];
          piVar16[0x39b] = 0;
        }
        *(undefined1 *)(piVar16 + 2) = 0;
        piVar16[1] = 0;
        bVar2 = DAT_80347c74 != (int *)0x0;
        *piVar16 = (int)DAT_80347c74;
        if (bVar2) {
          *(int **)((int)DAT_80347c74 + 4) = piVar16;
        }
        DAT_80347c74 = piVar16;
      }
      piVar16 = piVar15;
    }
  }
  FUN_8025a30c();
  return;
}

/* 8026a69c FUN_8026a69c - 424 bytes, called from 1 place: FUN_8028134c */
void FUN_8026a69c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;

  puVar2 = &DAT_8031ed08;
  puVar4 = &DAT_8032b048;
  DAT_80347c7c = 0;
  iVar5 = 0;
  DAT_80347c78 = 0;
  iVar6 = 8;
  do {
    if (iVar5 == 0) {
      DAT_80347c74 = puVar2;
      puVar2[1] = 0;
    }
    else {
      puVar2[-0x61a] = puVar2;
      puVar2[1] = &DAT_8031ed08 + (iVar5 + -1) * 0x61a;
    }
    *puVar4 = 0xffff;
    puVar1 = (undefined4 *)0x0;
    puVar4[1] = 0xffff;
    puVar4[2] = 0xffff;
    puVar4[3] = 0xffff;
    puVar4[4] = 0xffff;
    puVar4[5] = 0xffff;
    puVar4[6] = 0xffff;
    puVar4[7] = 0xffff;
    puVar4[8] = 0xffff;
    puVar4[9] = 0xffff;
    puVar4[10] = 0xffff;
    puVar4[0xb] = 0xffff;
    puVar4[0xc] = 0xffff;
    puVar4[0xd] = 0xffff;
    *(char *)((int)puVar2 + 9) = (char)iVar5;
    iVar5 = iVar5 + 1;
    puVar4[0xe] = 0xffff;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2 = puVar2 + 0x61a;
    puVar4[0xf] = 0xffff;
    puVar4 = puVar4 + 0x10;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar2 = &DAT_8031d908;
  (&DAT_8031d4a0)[iVar5 * 0x61a] = 0;
  DAT_80347c6c = &DAT_8031d908;
  iVar5 = 0x20;
  do {
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar2;
    }
    puVar2[6] = puVar2;
    puVar1 = puVar2 + 5;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar1;
    }
    puVar2[0xb] = puVar1;
    puVar3 = puVar2 + 10;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    puVar2[0x10] = puVar3;
    puVar1 = puVar2 + 0xf;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar1;
    }
    puVar2[0x15] = puVar1;
    puVar3 = puVar2 + 0x14;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    puVar2[0x1a] = puVar3;
    puVar1 = puVar2 + 0x19;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar1;
    }
    puVar2[0x1f] = puVar1;
    puVar3 = puVar2 + 0x1e;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    puVar2[0x24] = puVar3;
    puVar1 = puVar2 + 0x23;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar1;
    }
    puVar2 = puVar2 + 0x28;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *puVar1 = 0;
  DAT_80347c60 = 0;
  return;
}

/* 8026a844 FUN_8026a844 - 68 bytes, called from 7 places: FUN_802668e0, FUN_8026980c, FUN_80269ca8 */
void FUN_8026a844(int param_1,byte param_2,uint param_3)

{
  if (param_2 == 0xff) {
    param_2 = 8;
  }
  *(uint *)(&DAT_8032b148 + (param_3 & 0xff) * 4 + (uint)param_2 * 0x40) =
       (uint)(param_1 * 0x3000) / 0xf0;
  return;
}

/* 8026a888 FUN_8026a888 - 52 bytes, called from 1 place: FUN_80283428 */
undefined4 FUN_8026a888(int param_1)

{
  uint uVar1;

  uVar1 = 8;
  if (*(byte *)(param_1 + 0x122) != 0xff) {
    uVar1 = (uint)*(byte *)(param_1 + 0x122);
  }
  return *(undefined4 *)(&DAT_8032b148 + (uint)*(byte *)(param_1 + 0x123) * 4 + uVar1 * 0x40);
}

/* 8026a8bc FUN_8026a8bc - 120 bytes, called from 1 place: FUN_80276598 */
void FUN_8026a8bc(int param_1)

{
  if ((*(uint *)(param_1 + 0x118) & 0x20000) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x131) == '\x01') {
    if ((*(uint *)(param_1 + 0x118) & 0x1000) == 0) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x134);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x134);
  }
  *(uint *)(param_1 + 0x138) = (uint)*(byte *)(param_1 + 0x130) << 0x10;
  return;
}

/* 8026a934 FUN_8026a934 - 672 bytes, called from 4 places: FUN_8026abd4, FUN_8026af94, FUN_8026b1f0 */
void FUN_8026a934(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r24;
  int iVar4;
  uint unaff_r26;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined6 uVar8;

  uVar8 = FUN_8025a2a8();
  uVar3 = 0;
  iVar5 = -1;
  uVar6 = 0;
  iVar7 = 0;
  iVar4 = DAT_80347cb0;
  do {
    if (DAT_8032b598 <= uVar6) {
      if (iVar5 == -1) {
        *param_5 = uVar3;
      }
      else {
        FUN_8027a230(unaff_r24);
        FUN_80282318(*(undefined1 *)(unaff_r24 + 0x121),*(undefined1 *)(unaff_r24 + 0x122),
                     *(ushort *)(unaff_r24 + 300) & 0xff);
        *param_5 = 0;
      }
LAB_8026abbc:
      FUN_8025a2f4(iVar5);
      return;
    }
    if ((((*(char *)(iVar4 + 0x11c) == '\0') && (*(int *)(iVar4 + 0xf4) != -1)) &&
        ((uint)*(byte *)(iVar4 + 0x121) == ((uint)uVar8 & 0xff))) &&
       ((uint)*(byte *)(iVar4 + 0x122) == (param_3 & 0xff))) {
      uVar1 = *(uint *)(iVar4 + 0x118);
      if ((uVar1 & 2) != 0) {
        uVar3 = 1;
      }
      if (((uVar1 & 0x10) != 0) && ((uVar1 & 8) != 8 || (*(uint *)(iVar4 + 0x114) & 0x100) != 0)) {
        iVar2 = FUN_802836c8(uVar6);
        if (iVar2 != 0) {
          if ((iVar5 == -1) && ((*(uint *)(iVar4 + 0x118) & 0x20002) == 0x20002)) {
            iVar5 = -1;
            *param_5 = 1;
            goto LAB_8026abbc;
          }
          uVar1 = (int)*(char *)(iVar4 + 0x12e) << 0x10;
          iVar2 = (int)uVar1 / 100 +
                  ((int)(uVar1 | (uint)(int)*(char *)(iVar4 + 0x12e) >> 0x10) >> 0x1f);
          *(uint *)(iVar4 + 0x138) =
               (uint)*(ushort *)(iVar4 + 300) * 0x10000 + (iVar2 - (iVar2 >> 0x1f));
          *(char *)(iVar4 + 0x130) = (char)*(undefined2 *)(iVar4 + 300);
          *(ushort *)(iVar4 + 300) =
               ((ushort)((uint6)uVar8 >> 0x20) & 0xff) +
               ((*(ushort *)(iVar4 + 300) & 0xff) - (ushort)*(byte *)(iVar4 + 0x12f));
          *(char *)(iVar4 + 0x12f) = (char)((uint6)uVar8 >> 0x20);
          *(undefined1 *)(iVar4 + 0x12e) = 0;
          *(undefined4 *)(iVar4 + 0x13c) = 0;
          *(uint *)(iVar4 + 0x118) = *(uint *)(iVar4 + 0x118) | 0x20000;
          FUN_802789e4(DAT_80347cb0 + iVar7);
          unaff_r24 = iVar4;
          if (iVar5 == -1) {
            *(undefined4 *)(iVar4 + 0xec) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0xf0) = 0xffffffff;
            iVar5 = FUN_80278d48(DAT_80347cb0 + iVar7,param_4);
            unaff_r26 = *(uint *)(iVar4 + 0xf4);
          }
          else {
            *(undefined4 *)(DAT_80347cb0 + (unaff_r26 & 0xff) * 0x404 + 0xec) =
                 *(undefined4 *)(iVar4 + 0xf4);
            *(uint *)(iVar4 + 0xf0) = unaff_r26;
            unaff_r26 = *(uint *)(iVar4 + 0xf4);
            FUN_80278d48(DAT_80347cb0 + iVar7,0);
          }
        }
      }
    }
    iVar7 = iVar7 + 0x404;
    uVar6 = uVar6 + 1;
    iVar4 = iVar4 + 0x404;
  } while( true );
}

/* 8026abd4 FUN_8026abd4 - 960 bytes, called from 4 places: FUN_8026abd4, FUN_8026af94, FUN_8026b1f0 */
void FUN_8026abd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,byte param_6,uint param_7,undefined4 param_8,undefined1 param_9,
                 undefined1 param_10,undefined2 param_11,undefined2 param_12,int param_13,
                 undefined1 param_14,undefined1 param_15,undefined4 param_16)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  ushort uVar7;
  uint uVar5;
  int iVar6;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r27;
  uint unaff_r28;
  uint uVar12;
  undefined8 uVar13;
  short local_56;
  int local_54;
  uint local_50;
  uint local_4c;

  uVar13 = FUN_8025a298();
  uVar11 = (uint)uVar13;
  uVar10 = 0xffffffff;
  puVar4 = (ushort *)FUN_80273a3c((int)((ulonglong)uVar13 >> 0x20),&local_56);
  if (puVar4 != (ushort *)0x0) {
    local_4c = param_7 & 0xff;
    uVar12 = param_5 & 0x7f;
    param_5 = param_5 & 0x80;
    local_50 = (uint)param_6;
    for (; local_56 != 0; local_56 = local_56 + -1) {
      if (((*puVar4 != 0xffff) && (*(byte *)(puVar4 + 1) <= uVar12)) &&
         (uVar12 <= *(byte *)((int)puVar4 + 3))) {
        uVar8 = uVar12 + (int)*(char *)(puVar4 + 2);
        if ((int)uVar8 < 0x80) {
          uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        }
        else {
          uVar8 = 0x7f;
        }
        if ((*puVar4 & 0xc000) == 0) {
          uVar7 = FUN_80281e38(0x41,param_8,param_9);
          if (uVar7 < 0x1f81) {
            unaff_r28 = 0xffffffff;
            bVar2 = true;
          }
          else {
            unaff_r28 = FUN_8026a934(uVar8 & 0x7f,param_8,param_9,0,&local_54);
            bVar2 = local_54 == 0;
          }
          if (bVar2) {
            if (unaff_r28 == 0xffffffff) goto LAB_8026ad04;
            goto LAB_8026aeb4;
          }
        }
        else {
LAB_8026ad04:
          if ((*(byte *)(puVar4 + 4) & 0x80) == 0) {
            uVar5 = (*(byte *)(puVar4 + 4) - 0x40) + local_4c;
            if ((int)uVar5 < 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = 0x7f;
              if ((int)uVar5 < 0x80) {
                uVar3 = uVar5;
              }
            }
          }
          else {
            uVar3 = 0x80;
          }
          uVar7 = (short)uVar11 + puVar4[3];
          iVar6 = local_50 * *(byte *)((int)puVar4 + 5);
          iVar6 = iVar6 / 0x7f + (iVar6 >> 0x1f);
          uVar5 = iVar6 - (iVar6 >> 0x1f) & 0xff;
          if ((short)uVar7 < 0x100) {
            uVar7 = uVar7 & ~((short)uVar7 >> 0x1f);
          }
          else {
            uVar7 = 0xff;
          }
          uVar1 = *puVar4;
          uVar11 = (uint)(short)uVar7;
          uVar7 = uVar1 & 0xc000;
          if (uVar7 == 0x4000) {
            unaff_r28 = FUN_8026af94(uVar1,uVar11,param_3,param_4,uVar8 & 0xff | param_5,uVar5,
                                     uVar3 & 0xff,param_8,param_9,param_10,param_11,param_12,0,
                                     param_14,param_15,param_16);
          }
          else if (uVar7 < 0x4000) {
            if ((uVar1 & 0xc000) == 0) {
              unaff_r28 = FUN_80278464(uVar1,uVar11 & 0xff,param_3,param_4,uVar8 & 0xff | param_5,
                                       uVar5,uVar3 & 0xff,param_8,param_9,param_10,param_11,param_12
                                       ,0,param_14,param_15,param_16);
            }
          }
          else if (uVar7 == 0x8000) {
            unaff_r28 = FUN_8026abd4(uVar1,uVar11,param_3,param_4,uVar8 & 0xff | param_5,uVar5,
                                     uVar3 & 0xff,param_8,param_9,param_10,param_11,param_12,0,
                                     param_14,param_15,param_16);
          }
          if (unaff_r28 != 0xffffffff) {
LAB_8026aeb4:
            if (uVar10 == 0xffffffff) {
              if (param_13 == 0) {
                uVar10 = unaff_r28;
              }
              else {
                uVar10 = FUN_80278d34(DAT_80347cb0 + (unaff_r28 & 0xff) * 0x404);
              }
            }
            else {
              *(uint *)(DAT_80347cb0 + (unaff_r27 & 0xff) * 0x404 + 0xec) = unaff_r28;
              *(uint *)(DAT_80347cb0 + (unaff_r28 & 0xff) * 0x404 + 0xf0) = unaff_r27;
            }
            unaff_r27 = unaff_r28;
            while( true ) {
              iVar9 = (unaff_r27 & 0xff) * 0x404;
              iVar6 = DAT_80347cb0 + iVar9;
              if (*(int *)(iVar6 + 0xec) == -1) break;
              *(undefined1 *)(iVar6 + 0x11c) = 1;
              unaff_r27 = *(uint *)(DAT_80347cb0 + iVar9 + 0xec);
            }
            *(undefined1 *)(iVar6 + 0x11c) = 1;
          }
        }
      }
      puVar4 = puVar4 + 6;
    }
  }
  FUN_8025a2e4(uVar10);
  return;
}

/* 8026af94 FUN_8026af94 - 604 bytes, called from 1 place: FUN_8026abd4 */
void FUN_8026af94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6,uint param_7,undefined4 param_8,undefined1 param_9,
                 undefined1 param_10,undefined2 param_11,undefined2 param_12,uint param_13,
                 undefined1 param_14,undefined1 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  short extraout_r4;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort uVar8;
  int local_58 [22];

  FUN_8025a29c();
  iVar2 = FUN_802739d0();
  if (iVar2 != 0) {
    iVar4 = (param_5 & 0x7f) * 8;
    puVar7 = (ushort *)(iVar2 + iVar4);
    uVar3 = *puVar7;
    if ((uVar3 != 0xffff) && ((uVar3 & 0xc000) != 0x4000)) {
      if ((*(byte *)((int)puVar7 + 3) & 0x80) == 0) {
        uVar6 = (*(byte *)(iVar2 + (param_5 & 0xff) * 8 + 3) - 0x40) + (param_7 & 0xff);
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
        else if ((int)uVar6 < 0x80) {
          uVar6 = uVar6 & 0xff;
        }
        else {
          uVar6 = 0x7f;
        }
      }
      else {
        uVar6 = 0x80;
      }
      uVar5 = (param_5 & 0x7f) + (int)*(char *)(iVar2 + iVar4 + 2);
      if ((int)uVar5 < 0x80) {
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      }
      else {
        uVar5 = 0x7f;
      }
      uVar8 = extraout_r4 + *(short *)(iVar2 + iVar4 + 4);
      if ((short)uVar8 < 0x100) {
        uVar8 = uVar8 & ~((short)uVar8 >> 0x1f);
      }
      else {
        uVar8 = 0xff;
      }
      if ((uVar3 & 0xc000) == 0) {
        uVar3 = FUN_80281e38(0x41,param_8,param_9);
        if (uVar3 < 0x1f81) {
          iVar2 = -1;
          bVar1 = true;
        }
        else {
          iVar2 = FUN_8026a934(uVar5 & 0x7f,param_8,param_9,param_13,local_58);
          bVar1 = local_58[0] == 0;
        }
        if (bVar1) {
          if (iVar2 == -1) {
            iVar2 = FUN_80278464(*puVar7,(int)(short)uVar8 & 0xff,param_3,param_4,
                                 uVar5 & 0xff | param_5 & 0x80,param_6,uVar6,param_8,param_9,
                                 param_10,param_11,param_12,param_13 & 0xff,param_14,param_15,
                                 param_16);
          }
        }
        else {
          iVar2 = -1;
        }
      }
      else {
        iVar2 = FUN_8026abd4(uVar3,(int)(short)uVar8,param_3,param_4,uVar5 & 0xff | param_5 & 0x80,
                             param_6,uVar6,param_8,param_9,param_10,param_11,param_12,
                             param_13 & 0xff,param_14,param_15,param_16);
      }
      goto LAB_8026b1d8;
    }
  }
  iVar2 = -1;
LAB_8026b1d8:
  FUN_8025a2e8(iVar2);
  return;
}

/* 8026b1f0 FUN_8026b1f0 - 1116 bytes, called from 2 places: FUN_80268c04, FUN_8026cbbc */
void FUN_8026b1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9,undefined2 param_10,undefined2 param_11,undefined1 param_12,
                 short param_13,undefined1 param_14,undefined4 param_15)

{
  bool bVar1;
  uint uVar2;
  ushort uVar5;
  ushort uVar6;
  uint uVar3;
  int iVar4;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  ulonglong uVar11;
  int local_58;
  int local_54 [21];

  uVar11 = FUN_8025a29c();
  uVar2 = (uint)(uVar11 >> 0x20);
  uVar10 = (int)uVar11 + (int)param_13 & 0xff;
  uVar3 = 0xff;
  if (uVar10 < 0x100) {
    uVar3 = uVar10;
  }
  uVar10 = uVar2 & 0xc000;
  if (uVar10 != 0x4000) {
    if (uVar10 < 0x4000) {
      if ((uVar11 & 0xc00000000000) == 0) {
        uVar5 = FUN_80281e38(0x41,param_7,param_8);
        if (uVar5 < 0x1f81) {
          iVar4 = -1;
          bVar1 = true;
        }
        else {
          iVar4 = FUN_8026a934(param_4 & 0x7f,param_7,param_8,1,local_54);
          bVar1 = local_54[0] == 0;
        }
        if (bVar1) {
          if (iVar4 == -1) {
            iVar4 = FUN_80278464(uVar2,uVar3,param_3,uVar2,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10,param_11,1,param_12,param_14,param_15);
          }
        }
        else {
          iVar4 = -1;
        }
        goto LAB_8026b634;
      }
    }
    else if (uVar10 == 0x8000) {
      iVar4 = FUN_8026abd4(uVar2,uVar3,param_3,uVar2,param_4,param_5,param_6,param_7,param_8,param_9
                           ,param_10,param_11,1,param_12,param_14,param_15);
      if (iVar4 != -1) {
        uVar3 = FUN_80278e4c();
        while (uVar3 != 0xffffffff) {
          iVar7 = (uVar3 & 0xff) * 0x404;
          *(undefined1 *)(DAT_80347cb0 + iVar7 + 0x11c) = 0;
          uVar3 = *(uint *)(DAT_80347cb0 + iVar7 + 0xec);
        }
      }
      goto LAB_8026b634;
    }
    iVar4 = -1;
    goto LAB_8026b634;
  }
  iVar4 = FUN_802739d0(uVar2);
  if (iVar4 == 0) {
LAB_8026b544:
    iVar4 = -1;
  }
  else {
    iVar7 = (param_4 & 0x7f) * 8;
    puVar9 = (ushort *)(iVar4 + iVar7);
    uVar5 = *puVar9;
    if ((uVar5 == 0xffff) || ((uVar5 & 0xc000) == 0x4000)) goto LAB_8026b544;
    if ((*(byte *)((int)puVar9 + 3) & 0x80) == 0) {
      uVar10 = (*(byte *)(iVar4 + (param_4 & 0xff) * 8 + 3) - 0x40) + (param_6 & 0xff);
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
      else if ((int)uVar10 < 0x80) {
        uVar10 = uVar10 & 0xff;
      }
      else {
        uVar10 = 0x7f;
      }
    }
    else {
      uVar10 = 0x80;
    }
    uVar8 = (param_4 & 0x7f) + (int)*(char *)(iVar4 + iVar7 + 2);
    if ((int)uVar8 < 0x80) {
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    }
    else {
      uVar8 = 0x7f;
    }
    uVar6 = (short)uVar3 + *(short *)(iVar4 + iVar7 + 4);
    if ((short)uVar6 < 0x100) {
      uVar6 = uVar6 & ~((short)uVar6 >> 0x1f);
    }
    else {
      uVar6 = 0xff;
    }
    if ((uVar5 & 0xc000) == 0) {
      uVar5 = FUN_80281e38(0x41,param_7,param_8);
      if (uVar5 < 0x1f81) {
        iVar4 = -1;
        bVar1 = true;
      }
      else {
        iVar4 = FUN_8026a934(uVar8 & 0x7f,param_7,param_8,1,&local_58);
        bVar1 = local_58 == 0;
      }
      if (bVar1) {
        if (iVar4 == -1) {
          iVar4 = FUN_80278464(*puVar9,(int)(short)uVar6 & 0xff,param_3,uVar2,
                               uVar8 & 0xff | param_4 & 0x80,param_5,uVar10,param_7,param_8,param_9,
                               param_10,param_11,1,param_12,param_14,param_15);
        }
      }
      else {
        iVar4 = -1;
      }
    }
    else {
      iVar4 = FUN_8026abd4(uVar5,(int)(short)uVar6,param_3,uVar2,uVar8 & 0xff | param_4 & 0x80,
                           param_5,uVar10,param_7,param_8,param_9,param_10,param_11,1,param_12,
                           param_14,param_15);
    }
  }
  if (iVar4 != -1) {
    uVar3 = FUN_80278e4c(iVar4);
    while (uVar3 != 0xffffffff) {
      iVar7 = (uVar3 & 0xff) * 0x404;
      *(undefined1 *)(DAT_80347cb0 + iVar7 + 0x11c) = 0;
      uVar3 = *(uint *)(DAT_80347cb0 + iVar7 + 0xec);
    }
  }
LAB_8026b634:
  FUN_8025a2e8(iVar4);
  return;
}

/* 8026b64c FUN_8026b64c - 1860 bytes, called from 1 place: FUN_8026c6ac */
void FUN_8026b64c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar5;
  short sVar6;
  ushort uVar7;
  uint uVar4;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [38];

  iVar2 = FUN_8025a2cc();
  iVar10 = DAT_80347cb0 + iVar2 * 0x404;
  iVar3 = FUN_802836c8();
  uVar1 = DAT_80347cc0;
  if ((iVar3 == 0) && (*(int *)(iVar10 + 0x34) == 0)) goto LAB_8026bd5c;
  uVar11 = 0;
  uVar12 = DAT_80347cc4 - *(int *)(iVar10 + 0x28);
  *(int *)(iVar10 + 0x28) = DAT_80347cc4;
  *(undefined4 *)(iVar10 + 0x24) = uVar1;
  iVar3 = iVar10;
  do {
    if (*(int *)(iVar3 + 0x1c0) != 0) {
      *(uint *)(iVar3 + 0x1bc) = *(int *)(iVar3 + 0x1bc) + uVar12;
      uVar9 = *(uint *)(iVar3 + 0x1c0);
      uVar5 = FUN_802832e8(((*(uint *)(iVar3 + 0x1bc) - (*(uint *)(iVar3 + 0x1bc) / uVar9) * uVar9)
                           * 0x10) / (uVar9 >> 8) & 0xffff);
      *(undefined2 *)(iVar3 + 0x1c4) = uVar5;
      if (*(short *)(iVar3 + 0x1c4) != *(short *)(iVar3 + 0x1c6)) {
        *(short *)(iVar3 + 0x1c6) = *(short *)(iVar3 + 0x1c4);
        if (*(char *)(iVar10 + uVar11 + 0x1d4) != '\0') {
          *(undefined1 *)(iVar10 + uVar11 + 0x1d4) = 0;
          *(uint *)(iVar10 + 0x214) = *(uint *)(iVar10 + 0x214) | 0x1fff;
        }
      }
    }
    uVar11 = uVar11 + 1;
    iVar3 = iVar3 + 0xc;
  } while (uVar11 < 2);
  if ((*(uint *)(iVar10 + 0x118) & 0x2000) != 0) {
    *(uint *)(iVar10 + 0x148) = *(int *)(iVar10 + 0x148) + uVar12;
    uVar11 = *(uint *)(iVar10 + 0x144);
    sVar6 = FUN_802832e8(((*(uint *)(iVar10 + 0x148) - (*(uint *)(iVar10 + 0x148) / uVar11) * uVar11
                          ) * 0x10) / (uVar11 >> 8) & 0xffff);
    *(int *)(iVar10 + 0x14c) = (int)sVar6;
  }
  if (*(char *)(iVar10 + 0x1b8) != '\0' || *(char *)(iVar10 + 0x1b9) != '\0') {
    uVar11 = uVar12 * 0x10 & 0xffffff0;
    if (*(char *)(iVar10 + 0x1b8) != '\0') {
      *(uint *)(iVar10 + 0x1b0) = *(int *)(iVar10 + 0x1b0) - uVar11;
      if (*(int *)(iVar10 + 0x1b0) < 1) {
        *(uint *)(iVar10 + 0x1b0) = (uint)*(byte *)(iVar10 + 0x1b8) << 0x10;
        *(undefined4 *)(iVar10 + 0x1a0) = 0;
      }
      else {
        *(uint *)(iVar10 + 0x1a0) =
             *(int *)(iVar10 + 0x1a0) + (*(int *)(iVar10 + 0x1a8) >> 0xc) * (uVar12 & 0xfffffff);
      }
    }
    if (*(char *)(iVar10 + 0x1b9) != '\0') {
      *(uint *)(iVar10 + 0x1b4) = *(int *)(iVar10 + 0x1b4) - uVar11;
      if (*(int *)(iVar10 + 0x1b4) < 1) {
        *(uint *)(iVar10 + 0x1b4) = (uint)*(byte *)(iVar10 + 0x1b9) << 0x10;
        *(undefined4 *)(iVar10 + 0x1a4) = 0;
      }
      else {
        *(uint *)(iVar10 + 0x1a4) =
             *(int *)(iVar10 + 0x1a4) + (*(int *)(iVar10 + 0x1ac) >> 0xc) * (uVar12 & 0xfffffff);
      }
    }
  }
  iVar13 = 2;
  iVar3 = iVar10;
  do {
    if (*(int *)(iVar3 + 0x170) != *(int *)(iVar3 + 0x180)) {
      *(uint *)(iVar3 + 0x188) = *(int *)(iVar3 + 0x188) - uVar12;
      if ((int)*(uint *)(iVar3 + 0x188) < 1) {
        *(undefined4 *)(iVar3 + 0x170) = *(undefined4 *)(iVar3 + 0x180);
        *(undefined4 *)(iVar3 + 0x188) = 0;
      }
      else {
        *(uint *)(iVar3 + 0x170) =
             *(int *)(iVar3 + 0x180) - (*(uint *)(iVar3 + 0x188) >> 8) * *(int *)(iVar3 + 0x178);
        uVar11 = *(uint *)(iVar3 + 0x170);
        if ((int)uVar11 < 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0x7f0000;
          if (uVar11 < 0x7f0001) {
            uVar9 = uVar11;
          }
        }
        *(uint *)(iVar3 + 0x170) = uVar9;
      }
      *(uint *)(iVar10 + 0x114) = *(uint *)(iVar10 + 0x114) | 0x2000;
    }
    iVar3 = iVar3 + 4;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  if ((*(uint *)(iVar10 + 0x114) & 0x200) != 0) {
    iVar3 = FUN_8027ac98(iVar10 + 0x1dc,auStack_26,auStack_28);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x118);
      *(uint *)(iVar10 + 0x114) = *(uint *)(iVar10 + 0x114) & 0xfffffdff;
    }
  }
  uVar11 = (int)*(char *)(iVar10 + 0x12e) << 0x10;
  iVar3 = (int)uVar11 / 100 + ((int)(uVar11 | (uint)(int)*(char *)(iVar10 + 0x12e) >> 0x10) >> 0x1f)
  ;
  uVar11 = (uint)*(ushort *)(iVar10 + 300) * 0x10000 + (iVar3 - (iVar3 >> 0x1f));
  if ((*(uint *)(iVar10 + 0x118) & 0x10030) == 0) {
    uVar7 = *(ushort *)(iVar10 + 0x1d8);
LAB_8026b9d8:
    if (uVar7 != 0x2000) {
      iVar3 = uVar7 - 0x2000;
      if (iVar3 < 0) {
        uVar11 = uVar11 + (uint)*(byte *)(iVar10 + 0x1d6) * iVar3 * 8;
      }
      else {
        uVar11 = uVar11 + (uint)*(byte *)(iVar10 + 0x1d7) * iVar3 * 8;
      }
    }
  }
  else if (*(char *)(iVar10 + 0x121) != -1) {
    uVar7 = FUN_80282908(iVar10);
    *(ushort *)(iVar10 + 0x1d8) = uVar7;
    goto LAB_8026b9d8;
  }
  if ((*(uint *)(iVar10 + 0x118) & 0x2000) != 0) {
    uVar9 = FUN_80282998(iVar10);
    iVar3 = (uint)*(byte *)(iVar10 + 0x140) * 0x100 + ((uint)*(byte *)(iVar10 + 0x141) << 8) / 100;
    if (*(short *)(iVar10 + 0x150) != 0) {
      iVar3 = iVar3 + ((int)*(short *)(iVar10 + 0x150) * ((int)(uVar9 & 0xffff) >> 7) >> 7);
    }
    if ((*(uint *)(iVar10 + 0x118) & 0x4000) == 0) {
      iVar13 = *(int *)(iVar10 + 0x14c);
    }
    else {
      iVar13 = *(int *)(iVar10 + 0x14c) * ((int)(uVar9 & 0xffff) >> 7) >> 7;
    }
    uVar11 = uVar11 + (iVar3 * iVar13 >> 4);
  }
  if (*(char *)(iVar10 + 0x121) != -1) {
    uVar7 = FUN_80281e38(0x41,*(char *)(iVar10 + 0x121),*(undefined1 *)(iVar10 + 0x122));
    if ((uVar7 != *(ushort *)(iVar10 + 0x132)) || ((*(uint *)(iVar10 + 0x118) & 0x21000) == 0x20000)
       ) {
      if (uVar7 < 0x1f81) {
        *(uint *)(iVar10 + 0x118) = *(uint *)(iVar10 + 0x118) & 0xfffffbff;
        *(undefined4 *)(iVar10 + 0x114) = *(undefined4 *)(iVar10 + 0x114);
      }
      else {
        uVar9 = *(uint *)(iVar10 + 0x118);
        if (((uVar9 & 0x400) == 0) && ((uVar9 & 0x20000) == 0)) {
          if (*(char *)(iVar10 + 0x131) == '\x01') {
            if ((uVar9 & 0x1000) == 0) {
              *(undefined4 *)(iVar10 + 0x13c) = 0;
            }
            else {
              *(undefined4 *)(iVar10 + 0x13c) = *(undefined4 *)(iVar10 + 0x134);
            }
          }
          else {
            *(undefined4 *)(iVar10 + 0x13c) = *(undefined4 *)(iVar10 + 0x134);
          }
          *(uint *)(iVar10 + 0x138) = (uint)*(byte *)(iVar10 + 0x130) << 0x10;
        }
        *(uint *)(iVar10 + 0x118) = *(uint *)(iVar10 + 0x118) | 0x400;
      }
      *(uint *)(iVar10 + 0x118) = *(uint *)(iVar10 + 0x118) | 0x1000;
      *(ushort *)(iVar10 + 0x132) = uVar7;
    }
  }
  if ((*(uint *)(iVar10 + 0x118) & 0x400) != 0) {
    uVar9 = (uint)(*(int *)(iVar10 + 0x134) - *(int *)(iVar10 + 0x13c)) >> 8;
    if (uVar9 != 0) {
      uVar4 = *(uint *)(iVar10 + 0x138);
      *(uint *)(iVar10 + 0x138) = uVar4 + (int)(uVar12 * ((int)(uVar11 - uVar4) >> 8)) / (int)uVar9;
      if (uVar4 < uVar11) {
        if (uVar11 <= *(uint *)(iVar10 + 0x138)) goto LAB_8026bc74;
LAB_8026bc88:
        uVar11 = *(uint *)(iVar10 + 0x138);
        *(uint *)(iVar10 + 0x13c) = *(int *)(iVar10 + 0x13c) + uVar12;
      }
      else {
LAB_8026bc74:
        if (uVar11 < uVar4) {
          if (uVar11 < *(uint *)(iVar10 + 0x138)) goto LAB_8026bc88;
        }
        *(undefined4 *)(iVar10 + 0x13c) = *(undefined4 *)(iVar10 + 0x134);
      }
    }
  }
  if ((*(uint *)(iVar10 + 0x114) & 0x200) != 0) {
    uVar11 = uVar11 + ((int)*(short *)(iVar10 + 0x204) * (*(int *)(iVar10 + 0x1e4) >> 0x10) >> 7);
  }
  uVar12 = FUN_8027a478(uVar11 >> 0x10 & 0xff,*(undefined4 *)(iVar10 + 0x124));
  iVar3 = uVar12 * 0x10000;
  if ((uVar11 & 0xffff) != 0) {
    uVar9 = FUN_8027a43c(uVar12 & 0xffff);
    iVar3 = iVar3 + (uVar11 & 0xffff) * ((uVar9 & 0xffff) - (uVar12 & 0xffff));
  }
  iVar13 = *(int *)(iVar10 + 0x1a4);
  iVar8 = *(int *)(iVar10 + 0x1a0);
  uVar11 = FUN_80282950(iVar10);
  *(short *)(iVar10 + 0x206) =
       (short)(((uint)(iVar8 + iVar13 + iVar3) >> 0x10) * (uVar11 & 0xffff) >> 0xd);
  FUN_80283b88(iVar2);
  FUN_8026c48c(iVar10,0,0xf00);
LAB_8026bd5c:
  if (*(char *)(iVar10 + 0xa8) != '\0') {
    *(undefined1 *)(iVar10 + 0xa8) = 0;
    *(undefined4 *)(iVar10 + 0x214) = 0x1fff;
  }
  FUN_8025a318();
  return;
}

/* 8026bd90 FUN_8026bd90 - 1788 bytes, called from 1 place: FUN_8026c6ac */
void FUN_8026bd90(int param_1)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short sVar14;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar15;
  uint uVar16;
  bool bVar17;
  double dVar18;

  iVar15 = DAT_80347cb0 + param_1 * 0x404;
  iVar9 = FUN_802836c8();
  uVar7 = DAT_80347cc0;
  if ((iVar9 != 0) || (*(int *)(iVar15 + 0x34) != 0)) {
    uVar16 = DAT_80347cc4 - *(int *)(iVar15 + 0x30);
    *(int *)(iVar15 + 0x30) = DAT_80347cc4;
    *(undefined4 *)(iVar15 + 0x2c) = uVar7;
    if ((*(uint *)(iVar15 + 0x118) & 0x8000) == 0) {
      bVar17 = (*(uint *)(iVar15 + 0x114) & 0x1000) != 0;
    }
    else {
      *(uint *)(iVar15 + 0x19c) =
           *(int *)(iVar15 + 0x19c) + *(int *)(iVar15 + 0x194) * (uVar16 >> 8);
      if (*(int *)(iVar15 + 0x194) < 0) {
        if (*(int *)(iVar15 + 0x19c) <= *(int *)(iVar15 + 0x198)) {
          *(int *)(iVar15 + 0x19c) = *(int *)(iVar15 + 0x198);
          *(uint *)(iVar15 + 0x118) = *(uint *)(iVar15 + 0x118) & 0xffff7fff;
          *(undefined4 *)(iVar15 + 0x114) = *(undefined4 *)(iVar15 + 0x114);
        }
      }
      else if (*(int *)(iVar15 + 0x198) <= *(int *)(iVar15 + 0x19c)) {
        *(int *)(iVar15 + 0x19c) = *(int *)(iVar15 + 0x198);
        *(uint *)(iVar15 + 0x118) = *(uint *)(iVar15 + 0x118) & 0xffff7fff;
        *(undefined4 *)(iVar15 + 0x114) = *(undefined4 *)(iVar15 + 0x114);
      }
      bVar17 = true;
      *(undefined4 *)(iVar15 + 0x154) = *(undefined4 *)(iVar15 + 0x19c);
    }
    *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x118);
    *(uint *)(iVar15 + 0x114) = *(uint *)(iVar15 + 0x114) & 0xffffefff;
    fVar4 = (float)(&DAT_8032b5b0)[(uint)*(byte *)(iVar15 + 0x11e) * 0xc] *
            (float)(&DAT_8032b59c)[(uint)*(byte *)(iVar15 + 0x11e) * 0xc] *
            (float)(&DAT_8032b59c)[(0x15 - ((int)-(uint)*(byte *)(iVar15 + 0x11d) >> 0x1f)) * 0xc];
    if (*(byte *)(iVar15 + 0x120) != 0xff) {
      fVar4 = fVar4 * (float)((double)CONCAT44(0x43300000,
                                               (uint)(byte)(&DAT_8032bb9c)
                                                           [*(byte *)(iVar15 + 0x120)]) -
                             4503599627370496.0) * 0.007874016;
    }
    if (fVar4 != *(float *)(iVar15 + 0x15c)) {
      *(float *)(iVar15 + 0x15c) = fVar4;
      bVar17 = true;
    }
    fVar6 = (float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar15 + 0x154)) -
                   4503599627370496.0) * 1.2014794e-07;
    if (*(short *)(iVar15 + 0x16c) != 0 || *(short *)(iVar15 + 0x16e) != 0) {
      uVar10 = FUN_80282998(iVar15);
      sVar14 = FUN_80282b48(iVar15);
      fVar3 = *(float *)(iVar15 + 0x168);
      fVar5 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 0x16c)) -
                     4503599627370496.0) *
              (1.0 - (float)((double)CONCAT44(0x43300000,uVar10 & 0xffff) - 4503599627370496.0) *
                     (float)((double)CONCAT44(0x43300000,
                                              0x1000 - *(ushort *)(iVar15 + 0x16e) ^ 0x80000000) -
                            4503601774854144.0) * 1.490207e-08) * 0.00024414062;
      if (fVar5 <= fVar3) {
        if ((fVar5 < fVar3) && (*(float *)(iVar15 + 0x168) = fVar3 - 0.2, fVar3 - 0.2 < fVar5)) {
          *(float *)(iVar15 + 0x168) = fVar5;
        }
      }
      else {
        *(float *)(iVar15 + 0x168) = fVar3 + 0.2;
        if (fVar5 < fVar3 + 0.2) {
          *(float *)(iVar15 + 0x168) = fVar5;
        }
      }
      bVar17 = true;
      fVar6 = fVar6 * (1.0 - (float)((double)CONCAT44(0x43300000,
                                                      0x2000U - (0x2000 - (sVar14 + -0x2000) >> 1) ^
                                                      0x80000000) - 4503601774854144.0) *
                             0.00012207031 * (1.0 - *(float *)(iVar15 + 0x168)));
    }
    if ((DAT_80347cac & 1) == 0) {
      if (((*(uint *)(iVar15 + 0x114) & 0x2000) == 0) && ((*(uint *)(iVar15 + 0x214) & 6) == 0)) {
        if ((DAT_80347cac & 2) == 0) {
          *(undefined4 *)(iVar15 + 0x164) = 0;
        }
      }
      else {
        *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x118);
        *(uint *)(iVar15 + 0x114) = *(uint *)(iVar15 + 0x114) & 0xffffdfff;
        uVar10 = FUN_80282878(iVar15);
        iVar9 = *(int *)(iVar15 + 0x170) + ((uVar10 & 0xffff) - 0x2000) * 0x200;
        if (iVar9 < 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0x7f0000;
          if (iVar9 < 0x7f0001) {
            iVar8 = iVar9;
          }
        }
        *(int *)(iVar15 + 0x160) = iVar8;
        if ((DAT_80347cac & 2) == 0) {
          *(undefined4 *)(iVar15 + 0x164) = 0;
        }
        else {
          uVar10 = FUN_802828c0(iVar15);
          uVar10 = *(int *)(iVar15 + 0x174) + (uVar10 & 0xffff) * 0x200;
          *(uint *)(iVar15 + 0x164) = uVar10;
          if (0x7f0000 < uVar10) {
            *(undefined4 *)(iVar15 + 0x164) = 0x7f0000;
          }
        }
        bVar17 = true;
      }
    }
    else {
      *(undefined4 *)(iVar15 + 0x160) = 0x400000;
      *(undefined4 *)(iVar15 + 0x164) = 0;
      uVar10 = *(uint *)(iVar15 + 0x114);
      *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x118);
      *(uint *)(iVar15 + 0x114) = uVar10 & 0xffffdfff;
      bVar17 = (bool)(bVar17 | (uVar10 & 0x2000) != 0);
    }
    if ((bVar17) || ((*(uint *)(iVar15 + 0x214) & 0xf01) != 0)) {
      uVar10 = FUN_80282830(iVar15);
      dVar18 = (double)(fVar6 * fVar4 *
                        (float)((double)CONCAT44(0x43300000,uVar10 & 0xffff) - 4503599627370496.0) *
                       6.103888e-05);
      uVar10 = FUN_80282a70(iVar15);
      bVar1 = *(byte *)(iVar15 + 400);
      uVar11 = FUN_80282a28(iVar15);
      bVar2 = *(byte *)(iVar15 + 0x191);
      uVar12 = FUN_80282b00(iVar15);
      uVar13 = FUN_80282ab8(iVar15);
      *(short *)(iVar15 + 0x400) = (short)(int)(dVar18 * 32767.0);
      FUN_80283cb4(dVar18,(double)((float)((double)CONCAT44(0x43300000,(uint)bVar2) -
                                          4503599627370496.0) * 0.007874016 +
                                  fVar6 * (float)((double)CONCAT44(0x43300000,uVar11 & 0xffff) -
                                                 4503599627370496.0) * 6.103888e-05 +
                                  (float)((double)CONCAT44(0x43300000,(uint)bVar1) -
                                         4503599627370496.0) *
                                  (float)(dVar18 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                    uVar10 & 0xffff)
                                                                  - 4503599627370496.0)) *
                                  6.103888e-05 * 0.007874016),
                   (double)(fVar6 * (float)((double)CONCAT44(0x43300000,uVar13 & 0xffff) -
                                           4503599627370496.0) * 6.103888e-05 +
                           (float)(dVar18 * (double)(float)((double)CONCAT44(0x43300000,
                                                                             uVar12 & 0xffff) -
                                                           4503599627370496.0)) * 6.103888e-05),
                   param_1,*(undefined1 *)(iVar15 + 0x192),*(undefined4 *)(iVar15 + 0x160),
                   *(undefined4 *)(iVar15 + 0x164));
    }
    if (*(int *)(iVar15 + 0x110) != 0) {
      iVar9 = *(int *)(iVar15 + 0x110) - *(ushort *)(iVar15 + 0x10e) * uVar16;
      *(int *)(iVar15 + 0x110) = iVar9;
      if (iVar9 < 0) {
        *(undefined4 *)(iVar15 + 0x110) = 0;
      }
      FUN_802836f0(param_1,(uint)*(byte *)(iVar15 + 0x10c) << 0x18 |
                           *(uint *)(iVar15 + 0x110) >> 0xf);
    }
    uVar16 = FUN_802836c0();
    FUN_8026c48c(iVar15,1,(5 - (uVar16 & 0xff)) * 0x100);
  }
  if (*(char *)(iVar15 + 0xa8) != '\0') {
    *(undefined1 *)(iVar15 + 0xa8) = 0;
    *(undefined4 *)(iVar15 + 0x214) = 0x1fff;
  }
  return;
}

/* 8026c48c FUN_8026c48c - 336 bytes, called from 7 places: FUN_8026b64c, FUN_8026bd90, FUN_8026c5dc, FUN_8026c640, FUN_8026c684 */
void FUN_8026c48c(int *param_1,int *param_2,uint param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = (param_3 >> 8) + (uint)DAT_80347c81 & 0x1f;
  if (param_2 == (int *)0x1) {
    param_2 = param_1 + 3;
    if (*(byte *)((int)param_1 + 0x15) != 0xff) {
      if (*(byte *)((int)param_1 + 0x15) == uVar2) {
        return;
      }
      if (*param_2 != 0) {
        *(int *)(*param_2 + 4) = param_1[4];
      }
      if ((int *)param_1[4] == (int *)0x0) {
        (&DAT_8032bbe4)[(uint)*(byte *)((int)param_1 + 0x15) * 3] = *param_2;
      }
      else {
        *(int *)param_1[4] = *param_2;
      }
    }
    param_5 = &DAT_8032bbe4 + uVar2 * 3;
  }
  else if ((int)param_2 < 1) {
    if (-1 < (int)param_2) {
      if (*(byte *)((int)param_1 + 9) != 0xff) {
        if (*(byte *)((int)param_1 + 9) == uVar2) {
          return;
        }
        if (*param_1 != 0) {
          *(int *)(*param_1 + 4) = param_1[1];
        }
        if ((int *)param_1[1] == (int *)0x0) {
          (&DAT_8032bbdc)[(uint)*(byte *)((int)param_1 + 9) * 3] = *param_1;
        }
        else {
          *(int *)param_1[1] = *param_1;
        }
      }
      param_2 = param_1;
      param_5 = &DAT_8032bbdc + uVar2 * 3;
    }
  }
  else if ((int)param_2 < 3) {
    param_2 = param_1 + 6;
    if (*(char *)((int)param_1 + 0x21) != -1) {
      return;
    }
    param_5 = &DAT_8032bbe0 + uVar2 * 3;
  }
  *(char *)((int)param_2 + 9) = (char)uVar2;
  iVar1 = *param_5;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int **)(*param_5 + 4) = param_2;
  }
  param_2[1] = 0;
  *param_5 = (int)param_2;
  return;
}

/* 8026c5dc FUN_8026c5dc - 100 bytes, called from 1 place: FUN_80276e70 */
void FUN_8026c5dc(int param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_80347cc0;
  *(undefined4 *)(param_1 + 0x28) = DAT_80347cc4;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = DAT_80347cc0;
  *(undefined4 *)(param_1 + 0x30) = DAT_80347cc4;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  FUN_8026c48c(param_1,0,0);
  FUN_8026c48c(param_1,1,0);
  return;
}

/* 8026c640 FUN_8026c640 - 68 bytes, called from 2 places: FUN_80278260, FUN_80278464 */
void FUN_8026c640(undefined4 param_1)

{
  FUN_8026c48c(param_1,0,0);
  FUN_8026c48c(param_1,1,0);
  return;
}

/* 8026c684 FUN_8026c684 - 40 bytes, called from 4 places: FUN_802743e0, FUN_80276e70, FUN_8028161c
 *   Wrapper: just calls FUN_8026c48c.
 */
void FUN_8026c684(undefined4 param_1)

{
  FUN_8026c48c(param_1,2,0);
  return;
}

/* 8026c6ac FUN_8026c6ac - 1296 bytes, called from 1 place: FUN_80283478 */
void FUN_8026c6ac(void)

{
  byte bVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char cVar9;
  undefined2 uVar8;
  float *pfVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  char *pcVar22;
  bool bVar23;
  undefined2 local_48 [6];
  undefined2 local_3c [30];

  uVar4 = FUN_8025a2b0();
  if (DAT_8032b38c != 0) {
    FUN_80277dc8();
    uVar3 = (uint)DAT_80347c81;
    piVar7 = (int *)(&DAT_8032bbdc)[uVar3 * 3];
    while (piVar7 != (int *)0x0) {
      iVar17 = *piVar7;
      *(undefined1 *)((int)piVar7 + 9) = 0xff;
      if (*(char *)(DAT_80347cb0 + (uint)*(byte *)(piVar7 + 2) * 0x404 + 0x11c) == '\0') {
        FUN_8026b64c();
      }
      piVar7 = (int *)iVar17;
    }
    (&DAT_8032bbdc)[uVar3 * 3] = 0;
    piVar7 = (int *)(&DAT_8032bbe0)[uVar3 * 3];
    while (piVar7 != (int *)0x0) {
      iVar17 = *piVar7;
      *(undefined1 *)((int)piVar7 + 9) = 0xff;
      uVar11 = (uint)*(byte *)(piVar7 + 2);
      if (*(char *)(DAT_80347cb0 + uVar11 * 0x404 + 0x11c) == '\0') {
        iVar16 = DAT_80347cb0 + uVar11 * 0x404;
        iVar5 = FUN_802836c8(uVar11);
        if ((iVar5 != 0) || (*(int *)(iVar16 + 0x34) != 0)) {
          uVar6 = FUN_802829e0(iVar16);
          FUN_802780b4(iVar16,0x1f80 - (uVar6 & 0xffff) >> 0x1f);
          if ((*(uint *)(iVar16 + 0x118) & 0x20) != 0) {
            *(uint *)(iVar16 + 0x118) = *(uint *)(iVar16 + 0x118) & 0xffffffdf;
            *(undefined4 *)(iVar16 + 0x114) = *(undefined4 *)(iVar16 + 0x114);
            *(uint *)(iVar16 + 0x118) = *(uint *)(iVar16 + 0x118) | 0x10;
            FUN_80283b24(uVar11,*(undefined1 *)(iVar16 + 0x11f));
          }
          if ((*(uint *)(iVar16 + 0x118) & 0x90) == 0x90 && (*(uint *)(iVar16 + 0x114) & 0x100) == 0
             ) {
            *(uint *)(iVar16 + 0x118) = *(uint *)(iVar16 + 0x118) & 0xffffff6f;
            *(uint *)(iVar16 + 0x114) = *(uint *)(iVar16 + 0x114);
            FUN_80283b60(uVar11);
            if (((*(uint *)(iVar16 + 0x114) & 0x200) != 0) &&
               (iVar5 = FUN_8027a998(iVar16 + 0x1dc), iVar5 != 0)) {
              *(undefined4 *)(iVar16 + 0x118) = *(undefined4 *)(iVar16 + 0x118);
              *(uint *)(iVar16 + 0x114) = *(uint *)(iVar16 + 0x114) & 0xfffffdff;
            }
          }
        }
        if (*(char *)(iVar16 + 0xa8) != '\0') {
          *(undefined1 *)(iVar16 + 0xa8) = 0;
          *(undefined4 *)(iVar16 + 0x214) = 0x1fff;
        }
      }
      piVar7 = (int *)iVar17;
    }
    (&DAT_8032bbe0)[uVar3 * 3] = 0;
    piVar7 = (int *)(&DAT_8032bbe4)[uVar3 * 3];
    while (piVar7 != (int *)0x0) {
      iVar17 = *piVar7;
      *(undefined1 *)((int)piVar7 + 9) = 0xff;
      if (*(char *)(DAT_80347cb0 + (uint)*(byte *)(piVar7 + 2) * 0x404 + 0x11c) == '\0') {
        FUN_8026bd90();
      }
      piVar7 = (int *)iVar17;
    }
    (&DAT_8032bbe4)[uVar3 * 3] = 0;
    DAT_80347c81 = DAT_80347c81 + 1 & 0x1f;
    cVar9 = FUN_802836c0();
    if (cVar9 == '\0') {
      if (DAT_80347ca8 != 0 || DAT_80347ca4 != 0) {
        pfVar10 = (float *)&DAT_8032b59c;
        uVar11 = 0;
        uVar3 = 1;
        do {
          if ((DAT_80347ca8 & uVar3) != 0) {
            *pfVar10 = pfVar10[1] - pfVar10[3] * (pfVar10[1] - pfVar10[2]);
            fVar2 = pfVar10[3];
            pfVar10[3] = fVar2 - pfVar10[4];
            if (fVar2 - pfVar10[4] <= 0.0) {
              *pfVar10 = pfVar10[1];
              bVar1 = *(byte *)(pfVar10 + 0xb);
              if (bVar1 == 2) {
                FUN_80267408(pfVar10[10]);
              }
              else if (bVar1 < 2) {
                if (bVar1 != 0) {
                  FUN_80267684(pfVar10[10]);
                }
              }
              else if (bVar1 < 4) {
                FUN_80267c0c(pfVar10[10],0,0);
              }
              DAT_80347ca8 = DAT_80347ca8 & ~uVar3;
              if ((DAT_80347ca8 == 0) && (DAT_80347ca4 == 0)) break;
            }
          }
          uVar6 = DAT_80347ca4;
          if ((DAT_80347ca4 & uVar3) != 0) {
            pfVar10[5] = pfVar10[6] - pfVar10[8] * (pfVar10[6] - pfVar10[7]);
            fVar2 = pfVar10[8];
            pfVar10[8] = fVar2 - pfVar10[9];
            if (fVar2 - pfVar10[9] <= 0.0) {
              DAT_80347ca4 = uVar6 & ~uVar3;
              pfVar10[5] = pfVar10[6];
              if ((DAT_80347ca4 == 0) && (DAT_80347ca8 == 0)) break;
            }
          }
          uVar11 = uVar11 + 1;
          uVar3 = uVar3 << 1;
          pfVar10 = pfVar10 + 0xc;
        } while (uVar11 < 0x20);
      }
      puVar20 = &DAT_8032bd5c;
      puVar21 = &DAT_8032bd7c;
      puVar13 = &DAT_8032bd9c;
      puVar12 = &DAT_8032bdbc;
      uVar3 = 0;
      pcVar18 = &DAT_80347c9c;
      puVar19 = &DAT_80347c94;
      pcVar22 = &DAT_80347c8c;
      puVar14 = &DAT_80347c84;
      do {
        if (*pcVar18 != -1) {
          uVar11 = 0;
          puVar15 = local_3c;
          do {
            uVar8 = FUN_80282b90(uVar3 & 0xff,uVar11 & 0xff,*pcVar18,*puVar19);
            uVar11 = uVar11 + 1;
            *puVar15 = uVar8;
            puVar15 = puVar15 + 1;
          } while (uVar11 < 4);
          (*(code *)*puVar21)(1,local_3c,*puVar20);
        }
        if (*pcVar22 != -1) {
          uVar11 = 0;
          puVar15 = local_48;
          do {
            uVar8 = FUN_80282c44(uVar3 & 0xff,uVar11 & 0xff,*pcVar22,*puVar14);
            uVar11 = uVar11 + 1;
            *puVar15 = uVar8;
            puVar15 = puVar15 + 1;
          } while (uVar11 < 4);
          (*(code *)*puVar12)(1,local_48,*puVar13);
        }
        uVar3 = uVar3 + 1;
        puVar19 = puVar19 + 1;
        puVar20 = puVar20 + 1;
        puVar21 = puVar21 + 1;
        pcVar22 = pcVar22 + 1;
        puVar14 = puVar14 + 1;
        puVar13 = puVar13 + 1;
        puVar12 = puVar12 + 1;
        pcVar18 = pcVar18 + 1;
      } while (uVar3 < 8);
    }
    FUN_802843e4();
    bVar23 = CARRY4(DAT_80347cc4,uVar4);
    DAT_80347cc4 = DAT_80347cc4 + uVar4;
    DAT_80347cc0 = DAT_80347cc0 + (uint)bVar23;
  }
  FUN_8025a2fc();
  return;
}

/* 8026cbbc FUN_8026cbbc - 200 bytes, called from 2 places: FUN_80280734, FUN_80280ae4 */
void FUN_8026cbbc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint extraout_r4;
  uint uVar2;
  undefined4 uVar3;

  FUN_8025a2cc();
  uVar3 = 0xffffffff;
  iVar1 = FUN_80273ac8();
  if (iVar1 != 0) {
    uVar2 = extraout_r4;
    if ((extraout_r4 & 0xff) == 0xff) {
      uVar2 = (uint)*(byte *)(iVar1 + 6);
    }
    if ((param_3 & 0xff) == 0xff) {
      param_3 = (uint)*(byte *)(iVar1 + 7);
    }
    uVar3 = FUN_8026b1f0(*(undefined2 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 5),
                         *(undefined1 *)(iVar1 + 4),*(byte *)(iVar1 + 8) | 0x80,uVar2,param_3,0xff,
                         0xff,0,0,0xff,*(undefined1 *)(iVar1 + 9),0,param_4,param_5);
  }
  FUN_8025a318(uVar3);
  return;
}

/* 8026cc84 FUN_8026cc84 - 228 bytes, called from 10 places: FUN_80280734, FUN_80280ae4 */
undefined4 FUN_8026cc84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar1 = FUN_80278e4c();
  while( true ) {
    if (uVar1 == 0xffffffff) {
      return uVar4;
    }
    uVar2 = uVar1 & 0xff;
    iVar3 = DAT_80347cb0 + uVar2 * 0x404;
    if (uVar1 != *(uint *)(iVar3 + 0xf4)) break;
    if ((*(uint *)(iVar3 + 0x118) & 2) == 0) {
      FUN_8028161c(param_2,uVar2,*(undefined1 *)(iVar3 + 0x122),param_3);
    }
    else {
      FUN_8028161c(param_2,uVar2,*(undefined1 *)(iVar3 + 0x20b),param_3);
    }
    uVar4 = 1;
    uVar1 = *(uint *)(DAT_80347cb0 + uVar2 * 0x404 + 0xec);
  }
  return uVar4;
}

/* 8026cd68 FUN_8026cd68 - 228 bytes, called from 4 places: FUN_80280734, FUN_80280ae4 */
undefined4 FUN_8026cd68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar1 = FUN_80278e4c();
  while( true ) {
    if (uVar1 == 0xffffffff) {
      return uVar4;
    }
    uVar2 = uVar1 & 0xff;
    iVar3 = DAT_80347cb0 + uVar2 * 0x404;
    if (uVar1 != *(uint *)(iVar3 + 0xf4)) break;
    if ((*(uint *)(iVar3 + 0x118) & 2) == 0) {
      FUN_80281c24(param_2,uVar2,*(undefined1 *)(iVar3 + 0x122),param_3);
    }
    else {
      FUN_80281c24(param_2,uVar2,*(undefined1 *)(iVar3 + 0x20b),param_3);
    }
    uVar4 = 1;
    uVar1 = *(uint *)(DAT_80347cb0 + uVar2 * 0x404 + 0xec);
  }
  return uVar4;
}

/* 8026ce4c FUN_8026ce4c - 132 bytes, called from 1 place: FUN_8027417c */
void FUN_8026ce4c(undefined4 param_1,undefined4 param_2)

{
  FUN_80282204(7,param_1,param_2);
  FUN_80282204(10,param_1,param_2);
  FUN_80282204(0x5b,param_1,param_2);
  FUN_80282204(0x80,param_1,param_2);
  FUN_80282204(0x84,param_1,param_2);
  return;
}

/* 8026ced0 FUN_8026ced0 - 136 bytes, called from 9 places: FUN_80268c04, FUN_80269ca8, FUN_8027fa64, FUN_80280434, FUN_802804ec, ... */
undefined4 FUN_8026ced0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = 0;
  if (DAT_80347c80 != '\0') {
    uVar1 = FUN_80278e4c();
    while (uVar1 != 0xffffffff) {
      iVar4 = (uVar1 & 0xff) * 0x404;
      iVar2 = DAT_80347cb0 + iVar4;
      if (uVar1 == *(uint *)(iVar2 + 0xf4)) {
        FUN_80277fc4(iVar2);
        uVar3 = 1;
      }
      uVar1 = *(uint *)(DAT_80347cb0 + iVar4 + 0xec);
    }
  }
  return uVar3;
}

/* 8026cf58 FUN_8026cf58 - 1328 bytes, called from 14 places: FUN_802668e0, FUN_80267cc8, FUN_80267e94, FUN_8026de58 */
void FUN_8026cf58(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4,
                 undefined4 param_5)

{
  byte bVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  ulonglong uVar7;
  uint local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;

  uVar7 = FUN_8025a2cc();
  uVar4 = (uint)(uVar7 >> 0x20);
  local_48[0] = (uint)uVar7 & 0xffff;
  if ((uVar7 & 0xffff) != 0) {
    FUN_80283418(local_48);
  }
  uVar6 = param_3 & 0xff;
  if (uVar6 == 0xfd) {
    cVar3 = '\0';
  }
  else if (uVar6 < 0xfd) {
    if (uVar6 == 0xfb) {
      cVar3 = '\x03';
    }
    else {
      if (0xfa < uVar6) {
        uStack_3c = uVar4 & 0xff;
        pfVar5 = (float *)&DAT_8032b59c;
        local_40 = 0x43300000;
        uVar4 = 0;
        fVar2 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) * 0.007874016;
        do {
          if ((*(char *)((int)pfVar5 + 0x2d) == '\x02') || (*(char *)((int)pfVar5 + 0x2d) == '\x03')
             ) {
            *(undefined1 *)(pfVar5 + 0xb) = param_4;
            pfVar5[10] = -NAN;
            if (local_48[0] == 0) {
              pfVar5[1] = fVar2;
              *pfVar5 = fVar2;
              if (pfVar5[10] != -NAN) {
                bVar1 = *(byte *)(pfVar5 + 0xb);
                if (bVar1 == 2) {
                  FUN_80267408();
                }
                else if (bVar1 < 2) {
                  if (bVar1 != 0) {
                    FUN_80267684();
                  }
                }
                else if (bVar1 < 4) {
                  FUN_80267c0c(pfVar5[10],0,0);
                }
              }
            }
            else {
              uStack_3c = local_48[0];
              local_40 = 0x43300000;
              pfVar5[2] = *pfVar5;
              pfVar5[1] = fVar2;
              pfVar5[3] = 1.0;
              pfVar5[4] = 1280.0 / (float)((double)CONCAT44(0x43300000,local_48[0]) -
                                          4503599627370496.0);
            }
            DAT_80347ca8 = DAT_80347ca8 | 1 << (uVar4 & 0x3f);
          }
          uVar4 = uVar4 + 1;
          pfVar5 = pfVar5 + 0xc;
        } while (uVar4 < 0x20);
        goto LAB_8026d468;
      }
      if (uVar6 < 0xfa) goto LAB_8026d340;
      cVar3 = '\x02';
    }
  }
  else {
    if (uVar6 == 0xff) {
      uStack_3c = uVar4 & 0xff;
      local_40 = 0x43300000;
      pfVar5 = (float *)&DAT_8032b59c;
      uVar4 = 0;
      fVar2 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) * 0.007874016;
      do {
        if ((*(char *)((int)pfVar5 + 0x2d) == '\0') || (*(char *)((int)pfVar5 + 0x2d) == '\x01')) {
          *(undefined1 *)(pfVar5 + 0xb) = param_4;
          pfVar5[10] = -NAN;
          if (local_48[0] == 0) {
            pfVar5[1] = fVar2;
            *pfVar5 = fVar2;
            if (pfVar5[10] != -NAN) {
              bVar1 = *(byte *)(pfVar5 + 0xb);
              if (bVar1 == 2) {
                FUN_80267408();
              }
              else if (bVar1 < 2) {
                if (bVar1 != 0) {
                  FUN_80267684();
                }
              }
              else if (bVar1 < 4) {
                FUN_80267c0c(pfVar5[10],0,0);
              }
            }
          }
          else {
            uStack_3c = local_48[0];
            local_40 = 0x43300000;
            pfVar5[2] = *pfVar5;
            pfVar5[1] = fVar2;
            pfVar5[3] = 1.0;
            pfVar5[4] = 1280.0 / (float)((double)CONCAT44(0x43300000,local_48[0]) -
                                        4503599627370496.0);
          }
          DAT_80347ca8 = DAT_80347ca8 | 1 << (uVar4 & 0x3f);
        }
        uVar4 = uVar4 + 1;
        pfVar5 = pfVar5 + 0xc;
      } while (uVar4 < 0x20);
      goto LAB_8026d468;
    }
    if (0xfe < uVar6) {
LAB_8026d340:
      uVar6 = param_3 & 0xff;
      (&DAT_8032b5c8)[uVar6 * 0x30] = param_4;
      (&DAT_8032b5c4)[uVar6 * 0xc] = param_5;
      if (local_48[0] == 0) {
        uStack_34 = uVar4 & 0xff;
        local_38 = 0x43300000;
        fVar2 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503599627370496.0) * 0.007874016;
        (&DAT_8032b5a0)[uVar6 * 0xc] = fVar2;
        (&DAT_8032b59c)[uVar6 * 0xc] = fVar2;
        if ((&DAT_8032b5c4)[uVar6 * 0xc] != -1) {
          bVar1 = (&DAT_8032b5c8)[uVar6 * 0x30];
          if (bVar1 == 2) {
            FUN_80267408();
          }
          else if (bVar1 < 2) {
            if (bVar1 != 0) {
              FUN_80267684();
            }
          }
          else if (bVar1 < 4) {
            FUN_80267c0c((&DAT_8032b5c4)[uVar6 * 0xc],0,0);
          }
        }
      }
      else {
        uStack_3c = uVar4 & 0xff;
        uStack_34 = local_48[0];
        local_38 = 0x43300000;
        local_40 = 0x43300000;
        (&DAT_8032b5a4)[uVar6 * 0xc] = (&DAT_8032b59c)[uVar6 * 0xc];
        (&DAT_8032b5a0)[uVar6 * 0xc] =
             (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) * 0.007874016;
        (&DAT_8032b5a8)[uVar6 * 0xc] = 0x3f800000;
        (&DAT_8032b5ac)[uVar6 * 0xc] =
             1280.0 / (float)((double)CONCAT44(0x43300000,local_48[0]) - 4503599627370496.0);
      }
      DAT_80347ca8 = DAT_80347ca8 | 1 << (param_3 & 0x3f);
      goto LAB_8026d468;
    }
    cVar3 = '\x01';
  }
  uStack_3c = uVar4 & 0xff;
  pfVar5 = (float *)&DAT_8032b59c;
  local_40 = 0x43300000;
  uVar4 = 0;
  fVar2 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) * 0.007874016;
  do {
    if (*(char *)((int)pfVar5 + 0x2d) == cVar3) {
      *(undefined1 *)(pfVar5 + 0xb) = param_4;
      pfVar5[10] = -NAN;
      if (local_48[0] == 0) {
        pfVar5[1] = fVar2;
        *pfVar5 = fVar2;
        if (pfVar5[10] != -NAN) {
          bVar1 = *(byte *)(pfVar5 + 0xb);
          if (bVar1 == 2) {
            FUN_80267408();
          }
          else if (bVar1 < 2) {
            if (bVar1 != 0) {
              FUN_80267684();
            }
          }
          else if (bVar1 < 4) {
            FUN_80267c0c(pfVar5[10],0,0);
          }
        }
      }
      else {
        uStack_3c = local_48[0];
        local_40 = 0x43300000;
        pfVar5[2] = *pfVar5;
        pfVar5[1] = fVar2;
        pfVar5[3] = 1.0;
        pfVar5[4] = 1280.0 / (float)((double)CONCAT44(0x43300000,local_48[0]) - 4503599627370496.0);
      }
      DAT_80347ca8 = DAT_80347ca8 | 1 << (uVar4 & 0x3f);
    }
    uVar4 = uVar4 + 1;
    pfVar5 = pfVar5 + 0xc;
  } while (uVar4 < 0x20);
LAB_8026d468:
  FUN_8025a318();
  return;
}

/* 8026d488 FUN_8026d488 - 84 bytes, called from 1 place: FUN_80269ca8 */
undefined4 FUN_8026d488(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 & 0xff;
  if ((((&DAT_8032b5c9)[uVar1 * 0x30] != '\x04') && ((DAT_80347ca8 & 1 << (param_1 & 0x3f)) != 0))
     && ((float)(&DAT_8032b5a0)[uVar1 * 0xc] < (float)(&DAT_8032b5a4)[uVar1 * 0xc])) {
    return 1;
  }
  return 0;
}

/* 8026d4dc FUN_8026d4dc - 40 bytes, called from 1 place: FUN_802668e0 */
void FUN_8026d4dc(uint param_1,undefined1 param_2)

{
  if (DAT_80347c80 == '\0') {
    return;
  }
  (&DAT_8032b5c9)[(param_1 & 0xff) * 0x30] = param_2;
  return;
}

/* 8026d504 FUN_8026d504 - 208 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8026d504(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 == 2) {
    uVar1 = FUN_8027add8(param_2 & 0xff);
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      iVar2 = (param_2 & 0xff) * 0x404;
      if (*(char *)(DAT_80347cb0 + iVar2 + 0x11c) == '\0') {
        FUN_80284408();
        FUN_8027b020();
        if (param_2 == *(uint *)(DAT_80347cb0 + iVar2 + 0xf4)) {
          FUN_80277f18();
        }
      }
    }
    else if (-1 < param_1) {
      FUN_80279cc0(param_2 & 0xff);
    }
  }
  else if (param_1 < 4) {
    FUN_80284408(param_2 & 0xff);
    FUN_8027b020();
  }
  return uVar1;
}

/* 8026d5d4 FUN_8026d5d4 - 1396 bytes, called from 1 place: FUN_8028134c
 *   Uses: memset_.
 */
void FUN_8026d5d4(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;

  uVar16 = FUN_8025a298();
  DAT_8032b388 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar15 = (int)uVar16;
  DAT_80347cc4 = 0;
  DAT_80347cc0 = 0;
  DAT_8032b348 = 0x1800;
  DAT_80347cac = 0;
  DAT_80347cb4 = 0;
  DAT_80347cb0 = FUN_802855bc(iVar15 * 0x404);
  memset_(DAT_80347cb0,0,iVar15 * 0x404);
  cVar5 = '\0';
  iVar4 = 0;
  for (; iVar15 != 0; iVar15 = iVar15 + -1) {
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0xf4) = 0xffffffff;
    puVar8 = (undefined4 *)(DAT_80347cb0 + iVar4 + 0x114);
    puVar8[1] = 0;
    *puVar8 = 0;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x110) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x10c) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x121) = 0xff;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x154) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x192) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 400) = 0x80;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x191) = 0;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x180) = 0x400000;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x170) = 0x400000;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x184) = 0;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x174) = 0;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x1a0) = 0;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x1a4) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x1b8) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x1b9) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x11c) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x11e) = 0x17;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x104) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar4 + 0x193) = 1;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x1c0) = 0;
    *(undefined2 *)(DAT_80347cb0 + iVar4 + 0x1c4) = 0;
    *(undefined2 *)(DAT_80347cb0 + iVar4 + 0x1c6) = 0x7fff;
    *(undefined4 *)(DAT_80347cb0 + iVar4 + 0x1cc) = 0;
    iVar14 = iVar4 + 0x13c;
    *(undefined2 *)(DAT_80347cb0 + iVar4 + 0x1d0) = 0;
    iVar13 = iVar4 + 0x131;
    iVar12 = iVar4 + 0x11f;
    iVar11 = iVar4 + 8;
    iVar10 = iVar4 + 9;
    iVar9 = iVar4 + 0x14;
    *(undefined2 *)(DAT_80347cb0 + iVar4 + 0x1d2) = 0x7fff;
    iVar7 = iVar4 + 0x15;
    iVar6 = iVar4 + 0x20;
    iVar2 = iVar4 + 0x21;
    iVar4 = iVar4 + 0x404;
    *(undefined4 *)(DAT_80347cb0 + iVar14) = 0x6400;
    *(undefined1 *)(DAT_80347cb0 + iVar13) = 0;
    *(undefined1 *)(DAT_80347cb0 + iVar12) = 0;
    *(char *)(DAT_80347cb0 + iVar11) = cVar5;
    *(undefined1 *)(DAT_80347cb0 + iVar10) = 0xff;
    *(char *)(DAT_80347cb0 + iVar9) = cVar5;
    *(undefined1 *)(DAT_80347cb0 + iVar7) = 0xff;
    *(char *)(DAT_80347cb0 + iVar6) = cVar5;
    cVar5 = cVar5 + '\x01';
    *(undefined1 *)(DAT_80347cb0 + iVar2) = 0xff;
  }
  puVar8 = &DAT_8032b59c;
  iVar4 = 2;
  do {
    *puVar8 = 0;
    puVar8[5] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x2d) = 4;
    puVar8[0xc] = 0;
    puVar8[0x11] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x5d) = 4;
    puVar8[0x18] = 0;
    puVar8[0x1d] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x8d) = 4;
    puVar8[0x24] = 0;
    puVar8[0x29] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0xbd) = 4;
    puVar8[0x30] = 0;
    puVar8[0x35] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0xed) = 4;
    puVar8[0x3c] = 0;
    puVar8[0x41] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x11d) = 4;
    puVar8[0x48] = 0;
    puVar8[0x4d] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x14d) = 4;
    puVar8[0x54] = 0;
    puVar8[0x59] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x17d) = 4;
    puVar8[0x60] = 0;
    puVar8[0x65] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x1ad) = 4;
    puVar8[0x6c] = 0;
    puVar8[0x71] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x1dd) = 4;
    puVar8[0x78] = 0;
    puVar8[0x7d] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x20d) = 4;
    puVar8[0x84] = 0;
    puVar8[0x89] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x23d) = 4;
    puVar8[0x90] = 0;
    puVar8[0x95] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x26d) = 4;
    puVar8[0x9c] = 0;
    puVar8[0xa1] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x29d) = 4;
    puVar8[0xa8] = 0;
    puVar8[0xad] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x2cd) = 4;
    puVar8[0xb4] = 0;
    puVar8[0xb9] = 0x3f800000;
    *(undefined1 *)((int)puVar8 + 0x2fd) = 4;
    puVar8 = puVar8 + 0xc0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_80347ca8 = 0;
  DAT_80347ca4 = 0;
  DAT_8032bb99 = 1;
  DAT_8032ba19 = 0;
  DAT_8032ba49 = 0;
  DAT_8032ba79 = 0;
  DAT_8032baa9 = 0;
  DAT_8032bad9 = 0;
  DAT_8032bb09 = 0;
  DAT_8032bb39 = 0;
  DAT_8032bb69 = 0;
  DAT_8032b98c = 0x3f800000;
  DAT_8032b9bc = 0x3f800000;
  FUN_80282cf8(0);
  DAT_8032bd7c = 0;
  DAT_80347c9c = 0xff;
  DAT_8032bdbc = 0;
  DAT_80347c8c = 0xff;
  DAT_8032bddd = 0;
  DAT_8032bddc = 0;
  DAT_8032bd80 = 0;
  DAT_80347c9d = 0xff;
  DAT_8032bdc0 = 0;
  DAT_80347c8d = 0xff;
  DAT_8032bddf = 0;
  DAT_8032bdde = 0;
  DAT_8032bd84 = 0;
  DAT_80347c9e = 0xff;
  DAT_8032bdc4 = 0;
  DAT_80347c8e = 0xff;
  DAT_8032bde1 = 0;
  DAT_8032bde0 = 0;
  DAT_8032bd88 = 0;
  DAT_80347c9f = 0xff;
  DAT_8032bdc8 = 0;
  DAT_80347c8f = 0xff;
  DAT_8032bde3 = 0;
  DAT_8032bde2 = 0;
  DAT_8032bd8c = 0;
  DAT_80347ca0 = 0xff;
  DAT_8032bdcc = 0;
  DAT_80347c90 = 0xff;
  DAT_8032bde5 = 0;
  DAT_8032bde4 = 0;
  DAT_8032bd90 = 0;
  DAT_80347ca1 = 0xff;
  DAT_8032bdd0 = 0;
  DAT_80347c91 = 0xff;
  DAT_8032bde7 = 0;
  DAT_8032bde6 = 0;
  DAT_8032bd94 = 0;
  DAT_80347ca2 = 0xff;
  DAT_8032bdd4 = 0;
  DAT_80347c92 = 0xff;
  DAT_8032bde9 = 0;
  DAT_8032bde8 = 0;
  DAT_8032bd98 = 0;
  DAT_80347ca3 = 0xff;
  DAT_8032bdd8 = 0;
  DAT_80347c93 = 0xff;
  DAT_8032bdeb = 0;
  DAT_8032bdea = 0;
  FUN_8027889c();
  FUN_80278904();
  FUN_8027970c();
  DAT_8032bdec = 0;
  DAT_8032bdf0 = 0;
  DAT_8032bdf4 = 0;
  DAT_8032bdf8 = 0;
  DAT_8032bdfc = 0;
  DAT_8032be00 = 0;
  DAT_8032be04 = 0;
  DAT_8032be08 = 0;
  DAT_8032be0c = 0;
  DAT_8032be10 = 0;
  DAT_8032be14 = 0;
  DAT_8032be18 = 0;
  DAT_8032be1c = 0;
  DAT_8032be20 = 0;
  DAT_8032be24 = 0;
  DAT_8032be28 = 0;
  FUN_8027a2f8();
  for (bVar3 = 0; bVar3 < 0x20; bVar3 = bVar3 + 8) {
    uVar1 = (uint)bVar3;
    (&DAT_8032bbdc)[uVar1 * 3] = 0;
    (&DAT_8032bbe0)[uVar1 * 3] = 0;
    (&DAT_8032bbe4)[uVar1 * 3] = 0;
    (&DAT_8032bbe8)[uVar1 * 3] = 0;
    (&DAT_8032bbec)[uVar1 * 3] = 0;
    (&DAT_8032bbf0)[uVar1 * 3] = 0;
    (&DAT_8032bbf4)[uVar1 * 3] = 0;
    (&DAT_8032bbf8)[uVar1 * 3] = 0;
    (&DAT_8032bbfc)[uVar1 * 3] = 0;
    (&DAT_8032bc00)[uVar1 * 3] = 0;
    (&DAT_8032bc04)[uVar1 * 3] = 0;
    (&DAT_8032bc08)[uVar1 * 3] = 0;
    (&DAT_8032bc0c)[uVar1 * 3] = 0;
    (&DAT_8032bc10)[uVar1 * 3] = 0;
    (&DAT_8032bc14)[uVar1 * 3] = 0;
    (&DAT_8032bc18)[uVar1 * 3] = 0;
    (&DAT_8032bc1c)[uVar1 * 3] = 0;
    (&DAT_8032bc20)[uVar1 * 3] = 0;
    (&DAT_8032bc24)[uVar1 * 3] = 0;
    (&DAT_8032bc28)[uVar1 * 3] = 0;
    (&DAT_8032bc2c)[uVar1 * 3] = 0;
    (&DAT_8032bc30)[uVar1 * 3] = 0;
    (&DAT_8032bc34)[uVar1 * 3] = 0;
    (&DAT_8032bc38)[uVar1 * 3] = 0;
  }
  DAT_80347c81 = 0;
  FUN_802836e8(FUN_8026d504);
  FUN_8025a2e4();
  return;
}

/* 8026db48 FUN_8026db48 - 36 bytes, called from 1 place: FUN_80281464
 *   Wrapper: just calls FUN_802855e4.
 */
void FUN_8026db48(void)

{
  FUN_802855e4(DAT_80347cb0);
  return;
}

/* 8026db6c FUN_8026db6c - 48 bytes, called from 3 places: FUN_80216f48, FUN_80218678 */
uint FUN_8026db6c(void)

{
  int iVar1;

  iVar1 = FUN_80266878();
  return (-iVar1 - 1U | iVar1 + 1U) >> 0x1f;
}

/* 8026db9c FUN_8026db9c - 56 bytes, called from 2 places: FUN_80217608, FUN_80217790 */
void FUN_8026db9c(undefined4 param_1)

{
  FUN_80285544();
  FUN_80267408(param_1);
  FUN_8028550c();
  return;
}

/* 8026dbd4 FUN_8026dbd4 - 56 bytes, called from 17 places: FUN_80217554, FUN_8021768c, FUN_80217b98, FUN_80217c24, FUN_80217cb0, ... */
void FUN_8026dbd4(undefined4 param_1)

{
  FUN_80285544();
  FUN_80267684(param_1);
  FUN_8028550c();
  return;
}

/* 8026dc0c FUN_8026dc0c - 72 bytes, called from 1 place: FUN_80267e94 */
void FUN_8026dc0c(undefined4 param_1,undefined4 param_2)

{
  FUN_80285544();
  FUN_80267a20(param_1,param_2);
  FUN_8028550c();
  return;
}

/* 8026dc54 FUN_8026dc54 - 56 bytes, called from 4 places: FUN_80217554, FUN_8021768c, FUN_80267e94 */
void FUN_8026dc54(undefined4 param_1)

{
  FUN_80285544();
  FUN_80267b04(param_1);
  FUN_8028550c();
  return;
}

/* 8026dc8c FUN_8026dc8c - 88 bytes, called from 2 places: FUN_80267e94 */
void FUN_8026dc8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80285544();
  FUN_80267c0c(param_1,param_2,param_3);
  FUN_8028550c();
  return;
}

/* 8026dce4 FUN_8026dce4 - 104 bytes, called from 20 places: FUN_80217134, FUN_802171f0, FUN_802173f4, FUN_80217554, FUN_80217608, ... */
void FUN_8026dce4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80285544();
  FUN_80267cc8(param_1,param_2,param_3,param_4);
  FUN_8028550c();
  return;
}

/* 8026dd4c FUN_8026dd4c - 124 bytes, called from 3 places: FUN_8009cbbc, FUN_8009cdb8 */
void FUN_8026dd4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = FUN_8025a2cc();
  FUN_80285544();
  uVar1 = FUN_80266878((int)((ulonglong)uVar2 >> 0x20));
  if (uVar1 != 0xffffffff) {
    FUN_8028161c(param_3,(int)uVar2,uVar1 & 0xff,param_4);
  }
  FUN_8028550c();
  FUN_8025a318(uVar1 != 0xffffffff);
  return;
}

/* 8026ddc8 FUN_8026ddc8 - 28 bytes, called from 1 place: FUN_80278464 */
undefined2 FUN_8026ddc8(uint param_1,uint param_2)

{
  return (&DAT_8032b048)[(param_1 & 0xff) * 0x10 + (param_2 & 0xff)];
}

/* 8026dde4 FUN_8026dde4 - 64 bytes, called from 3 places: FUN_80269ca8, FUN_80280ae4 */
undefined4 FUN_8026dde4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80278e4c();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = param_1;
  }
  return uVar2;
}

/* 8026de24 FUN_8026de24 - 52 bytes, called from 1 place: FUN_80217cb0 */
void FUN_8026de24(void)

{
  FUN_80285544();
  FUN_80267934();
  FUN_80280434();
  FUN_80279fb8(0);
  FUN_8028550c();
  return;
}

/* 8026de58 FUN_8026de58 - 96 bytes, called from 1 place: FUN_80219d78 */
void FUN_8026de58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80285544();
  FUN_8026cf58(param_1,param_2,param_3,0,0xffffffff);
  FUN_8028550c();
  return;
}

/* 8026deb8 FUN_8026deb8 - 236 bytes, called from 2 places: FUN_80194268, FUN_801dc288 */
void FUN_8026deb8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;

  uVar6 = DAT_80347cac;
  if (param_1 == 1) {
    DAT_80347cac = DAT_80347cac & 0xfffffffc;
    FUN_802843fc();
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      DAT_80347cac = DAT_80347cac & 0xfffffffd | 1;
      FUN_802843fc();
    }
  }
  else if (param_1 < 3) {
    DAT_80347cac = DAT_80347cac & 0xfffffffe | 2;
    FUN_802843fc();
  }
  if (uVar6 != DAT_80347cac) {
    iVar5 = 0;
    for (uVar6 = 0; uVar6 < DAT_8032b598; uVar6 = uVar6 + 1) {
      iVar1 = iVar5 + 0x114;
      iVar5 = iVar5 + 0x404;
      puVar4 = (uint *)(DAT_80347cb0 + iVar1);
      puVar3 = (uint *)(DAT_80347cb0 + iVar1);
      uVar2 = *puVar4;
      puVar3[1] = puVar4[1];
      *puVar3 = uVar2 | 0x2000;
    }
    FUN_8026f20c();
  }
  return;
}

/* 8026dfa4 FUN_8026dfa4 - 344 bytes, called from 2 places: FUN_80219c84, FUN_80219d78 */
void FUN_8026dfa4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,uint param_8,undefined4 param_9)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = FUN_8025a2b8();
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  FUN_80285544();
  if (iVar3 == 0) {
    (&DAT_8032bd7c)[uVar1 & 0xff] = 0;
    (&DAT_80347c9c)[uVar1 & 0xff] = 0xff;
  }
  else {
    uVar4 = uVar1 & 0xff;
    (&DAT_80347c9c)[uVar4] = (char)param_4;
    if ((param_4 & 0xff) != 0xff) {
      uVar2 = FUN_80266878(param_5);
      (&DAT_80347c94)[uVar4] = uVar2;
      (&DAT_8032bd7c)[uVar4] = iVar3;
      (&DAT_8032bd5c)[uVar4] = param_3;
    }
  }
  if (param_6 == 0) {
    (&DAT_8032bdbc)[uVar1 & 0xff] = 0;
    (&DAT_80347c8c)[uVar1 & 0xff] = 0xff;
  }
  else {
    uVar4 = uVar1 & 0xff;
    (&DAT_80347c8c)[uVar4] = (char)param_8;
    if ((param_8 & 0xff) != 0xff) {
      uVar2 = FUN_80266878(param_9);
      (&DAT_80347c84)[uVar4] = uVar2;
      (&DAT_8032bdbc)[uVar4] = param_6;
      (&DAT_8032bd9c)[uVar4] = param_7;
    }
  }
  FUN_80283fa0(uVar1,iVar3,param_3,param_6,param_7);
  FUN_8028550c();
  FUN_8025a304();
  return;
}

/* 8026e0fc FUN_8026e0fc - 168 bytes, called from 6 places: FUN_8027fa64 */
void FUN_8026e0fc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_80285544();
  iVar1 = (param_1 & 0xff) * 2;
  (&DAT_8032bddd)[iVar1] = 0;
  (&DAT_8032bd7c)[param_1 & 0xff] = 0;
  (&DAT_8032bdbc)[param_1 & 0xff] = 0;
  (&DAT_80347c9c)[param_1 & 0xff] = 0xff;
  (&DAT_80347c8c)[param_1 & 0xff] = 0xff;
  (&DAT_8032bddc)[iVar1] = 0;
  FUN_80283fc8(param_1,param_2,param_3);
  FUN_8028550c();
  return;
}

/* 8026e1a4 FUN_8026e1a4 - 240 bytes, called from 1 place: FUN_8027fa64 */
void FUN_8026e1a4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = FUN_8025a2cc();
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < DAT_8032b598; uVar3 = uVar3 + 1) {
    iVar2 = DAT_80347cb0 + iVar4;
    if ((uVar1 & 0xff) == (uint)*(byte *)(iVar2 + 0x11f)) {
      if (*(int *)(iVar2 + 0xf4) == -1) {
        iVar2 = FUN_802836c8(uVar3);
        if (iVar2 != 0) {
          FUN_80283f74(uVar3);
        }
      }
      else {
        FUN_80279ef4(*(undefined4 *)(*(int *)(iVar2 + 0xf8) + 8));
      }
    }
    iVar4 = iVar4 + 0x404;
  }
  FUN_80285544();
  (&DAT_8032bd7c)[uVar1 & 0xff] = 0;
  (&DAT_8032bdbc)[uVar1 & 0xff] = 0;
  (&DAT_80347c9c)[uVar1 & 0xff] = 0xff;
  (&DAT_80347c8c)[uVar1 & 0xff] = 0xff;
  FUN_8028550c();
  FUN_80283fe8(uVar1);
  FUN_8025a318();
  return;
}

/* 8026e294 FUN_8026e294 - 32 bytes, called from 2 places: FUN_80280ae4
 *   Wrapper: just calls FUN_80284008.
 */
void FUN_8026e294(void)

{
  FUN_80284008();
  return;
}

/* 8026e2b4 FUN_8026e2b4 - 32 bytes, called from 1 place: FUN_80280ae4
 *   Wrapper: just calls FUN_8028403c.
 */
void FUN_8026e2b4(void)

{
  FUN_8028403c();
  return;
}

/* 8026e2d4 FUN_8026e2d4 - 188 bytes, called from 1 place: FUN_8028134c */
void FUN_8026e2d4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  uVar2 = (uint)DAT_8032b598;
  iVar4 = 0;
  DAT_80347ccd = 0;
  DAT_80347ccc = 3;
  if (uVar2 != 0) {
    if (8 < uVar2) {
      uVar5 = uVar2 - 1 >> 3;
      puVar3 = &DAT_8032c730;
      if (0 < (int)(uVar2 - 8)) {
        do {
          *(undefined1 *)(puVar3 + 3) = 0;
          iVar4 = iVar4 + 8;
          *(undefined1 *)(puVar3 + 0x1c) = 0;
          *(undefined1 *)(puVar3 + 0x35) = 0;
          *(undefined1 *)(puVar3 + 0x4e) = 0;
          *(undefined1 *)(puVar3 + 0x67) = 0;
          *(undefined1 *)(puVar3 + 0x80) = 0;
          *(undefined1 *)(puVar3 + 0x99) = 0;
          *(undefined1 *)(puVar3 + 0xb2) = 0;
          puVar3 = puVar3 + 200;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    iVar1 = (uint)DAT_8032b598 - iVar4;
    puVar3 = &DAT_8032c730 + iVar4 * 0x19;
    if (iVar4 < (int)(uint)DAT_8032b598) {
      do {
        *(undefined1 *)(puVar3 + 3) = 0;
        puVar3 = puVar3 + 0x19;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  DAT_80347cc8 = 0;
  return;
}

/* 8026e390 FUN_8026e390 - 140 bytes, called from 1 place: FUN_8026fed4
 *   Wrapper: just calls FUN_80283cb4.
 */
void FUN_8026e390(int param_1)

{
  FUN_80283cb4((double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x59)) -
                               4503599627370496.0) * 0.007874016),
               (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x5c)) -
                               4503599627370496.0) * 0.007874016),
               (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x5d)) -
                               4503599627370496.0) * 0.007874016),*(undefined4 *)(param_1 + 0x4c),0,
               (uint)*(byte *)(param_1 + 0x5a) << 0x10,(uint)*(byte *)(param_1 + 0x5b) << 0x10);
  return;
}

/* 8026e41c FUN_8026e41c - 2220 bytes, called from 1 place: FUN_80283478 */
void FUN_8026e41c(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  FUN_8025a2cc();
  if (DAT_80347ccd == '\0') {
    DAT_80347ccd = DAT_80347ccc;
    puVar8 = &DAT_8032c730;
    for (uVar9 = 0; uVar9 < DAT_8032b598; uVar9 = uVar9 + 1) {
      bVar1 = *(byte *)(puVar8 + 3);
      if (bVar1 == 2) {
        uVar4 = FUN_80284070(puVar8[0x13]);
        cVar2 = *(char *)((int)puVar8 + 0xd);
        if (cVar2 == '\x01') {
          uVar4 = (uVar4 / 0xe) * 0xe;
        }
        uVar3 = puVar8[8];
        if (uVar3 != uVar4) {
          if (uVar3 < uVar4) {
            if (cVar2 == '\x01') {
              uVar10 = (uint)((ulonglong)uVar3 * 0x124924925 >> 0x21) & 0xfffffff8;
              iVar5 = (*(code *)puVar8[4])(puVar8[5] + uVar10,uVar4 - uVar3,0,0,puVar8[0x14]);
              if ((iVar5 != 0) && (*(char *)(puVar8 + 3) == '\x02')) {
                iVar5 = (puVar8[8] + iVar5) -
                        ((uint)(puVar8[8] + iVar5) / (uint)puVar8[6]) * puVar8[6];
                if ((puVar8[2] & 0x20000) == 0) {
                  if (iVar5 == 0) {
                    FUN_80284114(puVar8[5],uVar10,puVar8[7] - uVar10,
                                 *(undefined1 *)((int)puVar8 + 0xe),0,0);
                  }
                  else {
                    FUN_80284114(puVar8[5],uVar10,
                                 ((uint)((ulonglong)(iVar5 + 0xd) * 0x124924925 >> 0x21) &
                                 0xfffffff8) - uVar10,*(undefined1 *)((int)puVar8 + 0xe),0,0);
                  }
                }
                puVar8[8] = iVar5;
              }
            }
            else if (((cVar2 == '\0') &&
                     (iVar5 = (*(code *)puVar8[4])
                                        (puVar8[5] + uVar3 * 2,uVar4 - uVar3,0,0,puVar8[0x14]),
                     iVar5 != 0)) && (*(char *)(puVar8 + 3) == '\x02')) {
              iVar6 = puVar8[8];
              uVar4 = puVar8[6];
              iVar5 = (iVar6 + iVar5) - ((uint)(iVar6 + iVar5) / uVar4) * uVar4;
              if ((puVar8[2] & 0x20000) == 0) {
                if (iVar5 == 0) {
                  FUN_80284114(puVar8[5],iVar6 << 1,(uVar4 - iVar6) * 2,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
                else {
                  FUN_80284114(puVar8[5],iVar6 << 1,(iVar5 - iVar6) * 2,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
              }
              puVar8[8] = iVar5;
            }
          }
          else if (uVar4 == 0) {
            if (cVar2 == '\x01') {
              uVar4 = (uint)((ulonglong)uVar3 * 0x124924925 >> 0x21) & 0xfffffff8;
              iVar5 = (*(code *)puVar8[4])(puVar8[5] + uVar4,puVar8[6] - uVar3,0,0,puVar8[0x14]);
              if ((iVar5 != 0) && (*(char *)(puVar8 + 3) == '\x02')) {
                iVar5 = (puVar8[8] + iVar5) -
                        ((uint)(puVar8[8] + iVar5) / (uint)puVar8[6]) * puVar8[6];
                if ((puVar8[2] & 0x20000) == 0) {
                  if (iVar5 == 0) {
                    FUN_80284114(puVar8[5],uVar4,puVar8[7] - uVar4,
                                 *(undefined1 *)((int)puVar8 + 0xe),0,0);
                  }
                  else {
                    FUN_80284114(puVar8[5],uVar4,
                                 ((uint)((ulonglong)(iVar5 + 0xd) * 0x124924925 >> 0x21) &
                                 0xfffffff8) - uVar4,*(undefined1 *)((int)puVar8 + 0xe),0,0);
                  }
                }
                puVar8[8] = iVar5;
              }
            }
            else if (((cVar2 == '\0') &&
                     (iVar5 = (*(code *)puVar8[4])
                                        (puVar8[5] + uVar3 * 2,puVar8[6] - uVar3,0,0,puVar8[0x14]),
                     iVar5 != 0)) && (*(char *)(puVar8 + 3) == '\x02')) {
              iVar6 = puVar8[8];
              iVar5 = (iVar6 + iVar5) - ((uint)(iVar6 + iVar5) / (uint)puVar8[6]) * puVar8[6];
              if ((puVar8[2] & 0x20000) == 0) {
                if (iVar5 == 0) {
                  FUN_80284114(puVar8[5],iVar6 * 2,puVar8[7] + iVar6 * -2,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
                else {
                  FUN_80284114(puVar8[5],iVar6 << 1,(iVar5 - iVar6) * 2,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
              }
              puVar8[8] = iVar5;
            }
          }
          else if (cVar2 == '\x01') {
            uVar10 = (uint)((ulonglong)uVar3 * 0x124924925 >> 0x21) & 0xfffffff8;
            uVar4 = (*(code *)puVar8[4])
                              (puVar8[5] + uVar10,puVar8[6] - uVar3,puVar8[5],uVar4,puVar8[0x14]);
            if ((uVar4 != 0) && (*(char *)(puVar8 + 3) == '\x02')) {
              uVar7 = puVar8[6];
              uVar3 = puVar8[8] + uVar4;
              uVar3 = uVar3 - (uVar3 / uVar7) * uVar7;
              if ((puVar8[2] & 0x20000) == 0) {
                if (uVar7 - puVar8[8] < uVar4) {
                  FUN_80284114(puVar8[5],uVar10,puVar8[7] - uVar10,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                  FUN_80284114(puVar8[5],0,
                               (uint)((ulonglong)uVar3 * 0x124924925 >> 0x21) & 0xfffffff8,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
                else if (uVar3 == 0) {
                  FUN_80284114(puVar8[5],uVar10,puVar8[7] - uVar10,
                               *(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
                else {
                  FUN_80284114(puVar8[5],uVar10,
                               ((uint)((ulonglong)(uVar3 + 0xd) * 0x124924925 >> 0x21) & 0xfffffff8)
                               - uVar10,*(undefined1 *)((int)puVar8 + 0xe),0,0);
                }
              }
              puVar8[8] = uVar3;
            }
          }
          else if (((cVar2 == '\0') &&
                   (uVar4 = (*(code *)puVar8[4])
                                      (puVar8[5] + uVar3 * 2,puVar8[6] - uVar3,puVar8[5],uVar4,
                                       puVar8[0x14]), uVar4 != 0)) &&
                  (*(char *)(puVar8 + 3) == '\x02')) {
            iVar5 = puVar8[8];
            uVar3 = puVar8[6];
            iVar6 = (iVar5 + uVar4) - ((iVar5 + uVar4) / uVar3) * uVar3;
            if ((puVar8[2] & 0x20000) == 0) {
              if (uVar3 - iVar5 < uVar4) {
                FUN_80284114(puVar8[5],iVar5 * 2,puVar8[7] + iVar5 * -2,
                             *(undefined1 *)((int)puVar8 + 0xe),0,0);
                FUN_80284114(puVar8[5],0,iVar6 * 2,*(undefined1 *)((int)puVar8 + 0xe),0,0);
              }
              else if (iVar6 == 0) {
                FUN_80284114(puVar8[5],iVar5 * 2,puVar8[7] + iVar5 * -2,
                             *(undefined1 *)((int)puVar8 + 0xe),0,0);
              }
              else {
                FUN_80284114(puVar8[5],iVar5 << 1,(iVar6 - iVar5) * 2,
                             *(undefined1 *)((int)puVar8 + 0xe),0,0);
              }
            }
            puVar8[8] = iVar6;
          }
          if (((*(char *)(puVar8 + 3) == '\x02') && ((puVar8[2] & 0x20000) == 0)) &&
             (*(char *)((int)puVar8 + 0xd) == '\x01')) {
            *(char *)((int)puVar8 + 0xf) =
                 (char)((uint)*(undefined4 *)(puVar8[5] + 0x40000000) >> 0x18);
            FUN_80283b10(puVar8[0x13]);
          }
        }
      }
      else if ((bVar1 < 2) && (bVar1 != 0)) {
        local_68 = puVar8[0x15] | 0x40000000;
        local_64 = FUN_802841e4(*(undefined1 *)((int)puVar8 + 0xe));
        local_58 = puVar8[6];
        local_5c = 0;
        local_54 = 0;
        local_50 = local_58;
        if (*(char *)((int)puVar8 + 0xd) == '\x01') {
          local_60 = puVar8 + 9;
          local_4c = 4;
          FUN_80283b10(puVar8[0x13],*(undefined1 *)((int)puVar8 + 0xf));
          *(undefined1 *)((int)puVar8 + 0x26) = *(undefined1 *)((int)puVar8 + 0xf);
          *(undefined1 *)((int)puVar8 + 0x27) = *(undefined1 *)((int)puVar8 + 0xf);
        }
        else if (*(char *)((int)puVar8 + 0xd) == '\0') {
          local_4c = 2;
        }
        FUN_80283704(puVar8[0x13],0xffff,&local_68,1,0xffffffff,
                     *(undefined4 *)(DAT_80347cb0 + puVar8[0x13] * 0x404 + 0xf4),1,1);
        uStack_44 = puVar8[0x15];
        local_48 = 0x43300000;
        uStack_3c = DAT_8032b388;
        local_40 = 0x43300000;
        iVar5 = (int)(((float)((double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0) /
                      (float)((double)CONCAT44(0x43300000,DAT_8032b388) - 4503599627370496.0)) *
                     4096.0);
        local_38 = (longlong)iVar5;
        FUN_80283b88(puVar8[0x13],iVar5);
        uStack_2c = (uint)*(byte *)((int)puVar8 + 0x59);
        uStack_24 = (uint)*(byte *)(puVar8 + 0x17);
        uStack_1c = (uint)*(byte *)((int)puVar8 + 0x5d);
        local_30 = 0x43300000;
        local_28 = 0x43300000;
        local_20 = 0x43300000;
        FUN_80283cb4((double)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) *
                             0.007874016),
                     (double)((float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) *
                             0.007874016),
                     (double)((float)((double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0) *
                             0.007874016),puVar8[0x13],0,(uint)*(byte *)((int)puVar8 + 0x5a) << 0x10
                     ,(uint)*(byte *)((int)puVar8 + 0x5b) << 0x10);
        FUN_80283b24(puVar8[0x13],*(undefined1 *)(puVar8 + 0x18));
        *(undefined1 *)(puVar8 + 3) = 2;
        if ((puVar8[2] & 0x20000) == 0) {
          FUN_80284114(puVar8[5],0,puVar8[7],*(undefined1 *)((int)puVar8 + 0xe),0,0);
        }
      }
      puVar8 = puVar8 + 0x19;
    }
  }
  else {
    DAT_80347ccd = DAT_80347ccd + -1;
  }
  FUN_8025a318();
  return;
}

/* 8026ecc8 FUN_8026ecc8 - 4 bytes, called from 1 place: FUN_80283478
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8026ecc8(void)

{
  return;
}

/* 8026eccc FUN_8026eccc - 132 bytes, called from 1 place: FUN_80279cc0 */
void FUN_8026eccc(int param_1)

{
  byte bVar1;

  bVar1 = (&DAT_8032c73c)[param_1 * 100];
  if ((bVar1 < 3) && (bVar1 != 0)) {
    if (bVar1 == 2) {
      FUN_80279aa8((&DAT_8032c77c)[param_1 * 0x19]);
    }
    (&DAT_8032c73c)[param_1 * 100] = 3;
    (*(code *)(&DAT_8032c740)[param_1 * 0x19])(0,0,0,0,(&DAT_8032c780)[param_1 * 0x19]);
  }
  return;
}

/* 8026ed50 FUN_8026ed50 - 352 bytes, called from 6 places: FUN_8026f7d8, FUN_8026fed4, FUN_80270430, FUN_80270a98, FUN_8027116c, ... */
int FUN_8026ed50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = &DAT_8032c730;
  iVar2 = 0;
  iVar3 = 8;
  while( true ) {
    if ((*(char *)(puVar1 + 3) != '\0') && (param_1 == puVar1[1])) {
      return iVar2;
    }
    if ((*(char *)(puVar1 + 0x1c) != '\0') && (param_1 == puVar1[0x1a])) {
      return iVar2 + 1;
    }
    if ((*(char *)(puVar1 + 0x35) != '\0') && (param_1 == puVar1[0x33])) {
      return iVar2 + 2;
    }
    if ((*(char *)(puVar1 + 0x4e) != '\0') && (param_1 == puVar1[0x4c])) {
      return iVar2 + 3;
    }
    if ((*(char *)(puVar1 + 0x67) != '\0') && (param_1 == puVar1[0x65])) {
      return iVar2 + 4;
    }
    if ((*(char *)(puVar1 + 0x80) != '\0') && (param_1 == puVar1[0x7e])) {
      return iVar2 + 5;
    }
    if ((*(char *)(puVar1 + 0x99) != '\0') && (param_1 == puVar1[0x97])) {
      return iVar2 + 6;
    }
    if ((*(char *)(puVar1 + 0xb2) != '\0') && (param_1 == puVar1[0xb0])) break;
    puVar1 = puVar1 + 200;
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return -1;
    }
  }
  return iVar2 + 7;
}

/* 8026eeb0 FUN_8026eeb0 - 740 bytes, called from 5 places: FUN_80216030, FUN_80216744 */
void FUN_8026eeb0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;

  uVar7 = FUN_8025a2c8();
  iVar5 = (int)(uVar7 >> 0x20);
  uVar4 = (uint)uVar7;
  FUN_80285544();
  puVar3 = &DAT_8032c730;
  iVar1 = 0;
  iVar6 = 8;
  do {
    if (((((((*(char *)(puVar3 + 3) != '\0') && (iVar2 = iVar1, iVar5 == puVar3[1])) ||
           ((iVar2 = iVar1 + 1, *(char *)(puVar3 + 0x1c) != '\0' && (iVar5 == puVar3[0x1a])))) ||
          ((iVar2 = iVar1 + 2, *(char *)(puVar3 + 0x35) != '\0' && (iVar5 == puVar3[0x33])))) ||
         ((iVar2 = iVar1 + 3, *(char *)(puVar3 + 0x4e) != '\0' && (iVar5 == puVar3[0x4c])))) ||
        ((((iVar2 = iVar1 + 4, *(char *)(puVar3 + 0x67) != '\0' && (iVar5 == puVar3[0x65])) ||
          ((iVar2 = iVar1 + 5, *(char *)(puVar3 + 0x80) != '\0' && (iVar5 == puVar3[0x7e])))) ||
         ((iVar2 = iVar1 + 6, *(char *)(puVar3 + 0x99) != '\0' && (iVar5 == puVar3[0x97])))))) ||
       ((iVar2 = iVar1 + 7, *(char *)(puVar3 + 0xb2) != '\0' && (iVar5 == puVar3[0xb0]))))
    goto LAB_8026f018;
    puVar3 = puVar3 + 200;
    iVar1 = iVar1 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar2 = -1;
LAB_8026f018:
  if (iVar2 != -1) {
    iVar5 = iVar2 * 100;
    if ((&DAT_8032c73d)[iVar5] == '\x01') {
      uVar4 = (uint)((uVar7 & 0xffffffff) * 0x124924925 >> 0x21) & 0xfffffff8;
      param_3 = (uint)((ulonglong)(param_3 + 0xd) * 0x124924925 >> 0x21) & 0xfffffff8;
      param_4 = (uint)((ulonglong)param_4 * 0x124924925 >> 0x21) & 0xfffffff8;
      param_5 = (uint)((ulonglong)(param_5 + 0xd) * 0x124924925 >> 0x21) & 0xfffffff8;
    }
    else if ((&DAT_8032c73d)[iVar5] == '\0') {
      uVar4 = uVar4 << 1;
      param_3 = param_3 << 1;
      param_4 = param_4 << 1;
      param_5 = param_5 << 1;
    }
    if (param_3 != 0) {
      FUN_80284114((&DAT_8032c744)[iVar2 * 0x19],uVar4,param_3,(&DAT_8032c73e)[iVar5],0,0);
    }
    if (param_5 != 0) {
      FUN_80284114((&DAT_8032c744)[iVar2 * 0x19],param_4,param_5,(&DAT_8032c73e)[iVar5],0,0);
    }
    if ((&DAT_8032c73d)[iVar5] == '\x01') {
      (&DAT_8032c73f)[iVar5] =
           (char)((uint)*(undefined4 *)((&DAT_8032c744)[iVar2 * 0x19] + 0x40000000) >> 0x18);
      if ((&DAT_8032c77c)[iVar2 * 0x19] != -1) {
        FUN_80283b10((&DAT_8032c77c)[iVar2 * 0x19],(&DAT_8032c73f)[iVar5]);
      }
    }
  }
  FUN_8028550c();
  FUN_8025a314();
  return;
}

/* 8026f194 FUN_8026f194 - 52 bytes, called from 1 place: FUN_8026fed4 */
void FUN_8026f194(undefined1 *param_1,undefined1 *param_2)

{
  if ((DAT_80347cac & 1) != 0) {
    *param_1 = 0x40;
    *param_2 = 0;
    return;
  }
  if ((DAT_80347cac & 2) == 0) {
    *param_2 = 0;
    return;
  }
  return;
}

/* 8026f1c8 FUN_8026f1c8 - 68 bytes, called from 1 place: FUN_8026fed4 */
void FUN_8026f1c8(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  *(undefined1 *)(param_1 + 0x5e) = param_3;
  *(undefined1 *)(param_1 + 0x5f) = param_4;
  if ((DAT_80347cac & 1) == 0) {
    if ((DAT_80347cac & 2) == 0) {
      param_4 = 0;
    }
  }
  else {
    param_3 = 0x40;
    param_4 = 0;
  }
  *(undefined1 *)(param_1 + 0x59) = param_2;
  *(undefined1 *)(param_1 + 0x5a) = param_3;
  *(undefined1 *)(param_1 + 0x5b) = param_4;
  *(undefined1 *)(param_1 + 0x5c) = param_5;
  *(undefined1 *)(param_1 + 0x5d) = param_6;
  return;
}

/* 8026f20c FUN_8026f20c - 304 bytes, called from 1 place: FUN_8026deb8 */
void FUN_8026f20c(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;

  FUN_80285544();
  puVar3 = &DAT_8032c730;
  for (uVar2 = 0; uVar1 = DAT_80347cac, uVar2 < DAT_8032b598; uVar2 = uVar2 + 1) {
    if (*(char *)(puVar3 + 3) != '\0') {
      *(undefined1 *)((int)puVar3 + 0x5a) = *(undefined1 *)((int)puVar3 + 0x5e);
      *(undefined1 *)((int)puVar3 + 0x5b) = *(undefined1 *)((int)puVar3 + 0x5f);
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          *(undefined1 *)((int)puVar3 + 0x5b) = 0;
        }
      }
      else {
        *(undefined1 *)((int)puVar3 + 0x5a) = 0x40;
        *(undefined1 *)((int)puVar3 + 0x5b) = 0;
      }
      if (*(char *)(puVar3 + 3) != '\x03') {
        FUN_80283cb4((double)((float)((double)CONCAT44(0x43300000,
                                                       (uint)*(byte *)((int)puVar3 + 0x59)) -
                                     4503599627370496.0) * 0.007874016),
                     (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(puVar3 + 0x17)) -
                                     4503599627370496.0) * 0.007874016),
                     (double)((float)((double)CONCAT44(0x43300000,
                                                       (uint)*(byte *)((int)puVar3 + 0x5d)) -
                                     4503599627370496.0) * 0.007874016),puVar3[0x13],0,
                     (uint)*(byte *)((int)puVar3 + 0x5a) << 0x10,
                     (uint)*(byte *)((int)puVar3 + 0x5b) << 0x10);
      }
    }
    puVar3 = puVar3 + 0x19;
  }
  FUN_8028550c();
  return;
}

/* 8026f33c FUN_8026f33c - 1112 bytes, called from 1 place: FUN_80219d78 */
void FUN_8026f33c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined1 param_9,undefined1 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined2 *param_14)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar6;
  int iVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined5 uVar10;

  uVar10 = FUN_8025a2a0();
  FUN_80285544();
  iVar7 = 0;
  puVar2 = &DAT_8032c730;
  iVar8 = 8;
  do {
    iVar5 = iVar7;
    if (*(char *)(puVar2 + 3) == '\0') break;
    iVar5 = iVar7 + 1;
    if (*(char *)(puVar2 + 0x1c) == '\0') break;
    iVar5 = iVar7 + 2;
    if (*(char *)(puVar2 + 0x35) == '\0') break;
    iVar5 = iVar7 + 3;
    if (*(char *)(puVar2 + 0x4e) == '\0') break;
    iVar5 = iVar7 + 4;
    if (*(char *)(puVar2 + 0x67) == '\0') break;
    iVar5 = iVar7 + 5;
    if (*(char *)(puVar2 + 0x80) == '\0') break;
    iVar5 = iVar7 + 6;
    if (*(char *)(puVar2 + 0x99) == '\0') break;
    iVar5 = iVar7 + 7;
    if (*(char *)(puVar2 + 0xb2) == '\0') break;
    puVar2 = puVar2 + 200;
    iVar7 = iVar7 + 8;
    iVar8 = iVar8 + -1;
    iVar5 = iVar7;
  } while (iVar8 != 0);
  if (iVar5 == 0x40) {
    iVar7 = -1;
  }
  else {
    iVar8 = DAT_80347cc8;
    do {
      DAT_80347cc8 = iVar8 + 1;
      iVar7 = iVar8;
      if (iVar8 == -1) {
        DAT_80347cc8 = 1;
        iVar7 = iVar8 + 1;
      }
      puVar2 = &DAT_8032c730;
      iVar8 = 0;
      iVar9 = 8;
      do {
        if (((((((*(char *)(puVar2 + 3) != '\0') && (iVar3 = iVar8, iVar7 == puVar2[1])) ||
               ((*(char *)(puVar2 + 0x1c) != '\0' && (iVar3 = iVar8 + 1, iVar7 == puVar2[0x1a]))))
              || ((*(char *)(puVar2 + 0x35) != '\0' && (iVar3 = iVar8 + 2, iVar7 == puVar2[0x33]))))
             || ((*(char *)(puVar2 + 0x4e) != '\0' && (iVar3 = iVar8 + 3, iVar7 == puVar2[0x4c]))))
            || ((((*(char *)(puVar2 + 0x67) != '\0' && (iVar3 = iVar8 + 4, iVar7 == puVar2[0x65]))
                 || ((*(char *)(puVar2 + 0x80) != '\0' && (iVar3 = iVar8 + 5, iVar7 == puVar2[0x7e])
                     ))) ||
                ((*(char *)(puVar2 + 0x99) != '\0' && (iVar3 = iVar8 + 6, iVar7 == puVar2[0x97])))))
            ) || ((*(char *)(puVar2 + 0xb2) != '\0' && (iVar3 = iVar8 + 7, iVar7 == puVar2[0xb0]))))
        break;
        puVar2 = puVar2 + 200;
        iVar8 = iVar8 + 8;
        iVar9 = iVar9 + -1;
        iVar3 = iVar8;
      } while (iVar9 != 0);
      iVar8 = DAT_80347cc8;
    } while (iVar3 != 0x40);
    iVar8 = iVar5 * 100;
    (&DAT_8032c734)[iVar5 * 0x19] = iVar7;
    (&DAT_8032c738)[iVar5 * 0x19] = param_11;
    uVar4 = FUN_8026f794(param_3,param_11);
    (&DAT_8032c744)[iVar5 * 0x19] = (int)uVar10;
    (&DAT_8032c748)[iVar5 * 0x19] = param_3;
    (&DAT_8032c74c)[iVar5 * 0x19] = uVar4;
    (&DAT_8032c740)[iVar5 * 0x19] = param_12;
    (&DAT_8032c77c)[iVar5 * 0x19] = 0xffffffff;
    if ((param_11 & 1) == 0) {
      (&DAT_8032c73d)[iVar8] = 0;
    }
    else {
      if (param_14 != (undefined2 *)0x0) {
        (&DAT_8032c75c)[iVar5 * 0x32] = *param_14;
        (&DAT_8032c75e)[iVar5 * 0x32] = param_14[1];
        (&DAT_8032c760)[iVar5 * 0x32] = param_14[2];
        (&DAT_8032c762)[iVar5 * 0x32] = param_14[3];
        (&DAT_8032c764)[iVar5 * 0x32] = param_14[4];
        (&DAT_8032c766)[iVar5 * 0x32] = param_14[5];
        (&DAT_8032c768)[iVar5 * 0x32] = param_14[6];
        (&DAT_8032c76a)[iVar5 * 0x32] = param_14[7];
        (&DAT_8032c76c)[iVar5 * 0x32] = param_14[8];
        (&DAT_8032c76e)[iVar5 * 0x32] = param_14[9];
        (&DAT_8032c770)[iVar5 * 0x32] = param_14[10];
        (&DAT_8032c772)[iVar5 * 0x32] = param_14[0xb];
        (&DAT_8032c774)[iVar5 * 0x32] = param_14[0xc];
        (&DAT_8032c776)[iVar5 * 0x32] = param_14[0xd];
        (&DAT_8032c778)[iVar5 * 0x32] = param_14[0xe];
        (&DAT_8032c77a)[iVar5 * 0x32] = param_14[0xf];
        (&DAT_8032c754)[iVar5 * 0x32] = 8;
      }
      (&DAT_8032c73d)[iVar8] = 1;
    }
    uVar1 = DAT_80347cac;
    (&DAT_8032c784)[iVar5 * 0x19] = param_4;
    (&DAT_8032c790)[iVar8] = param_10;
    (&DAT_8032c788)[iVar8] = (char)((uint5)uVar10 >> 0x20);
    (&DAT_8032c78e)[iVar8] = param_6;
    (&DAT_8032c78f)[iVar8] = param_7;
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        param_7 = 0;
      }
    }
    else {
      param_6 = 0x40;
      param_7 = 0;
    }
    (&DAT_8032c789)[iVar8] = param_5;
    (&DAT_8032c78a)[iVar8] = param_6;
    (&DAT_8032c78b)[iVar8] = param_7;
    (&DAT_8032c78c)[iVar8] = param_8;
    (&DAT_8032c78d)[iVar8] = param_9;
    (&DAT_8032c780)[iVar5 * 0x19] = param_13;
    (&DAT_8032c730)[iVar5 * 0x19] = 0xffffffff;
    (&DAT_8032c73c)[iVar8] = 3;
    cVar6 = FUN_802841a4();
    (&DAT_8032c73e)[iVar8] = cVar6;
    if (cVar6 == -1) {
      iVar7 = -1;
    }
    else if (((param_11 & 0x10000) == 0) && (iVar5 = FUN_8027116c(iVar7), iVar5 == 0)) {
      iVar7 = -1;
    }
    if (iVar7 == -1) {
      (&DAT_8032c73c)[iVar8] = 0;
    }
  }
  FUN_8028550c();
  FUN_8025a2ec(iVar7);
  return;
}

/* 8026f794 FUN_8026f794 - 68 bytes, called from 1 place: FUN_8026f33c */
uint FUN_8026f794(int param_1,uint param_2)

{
  if ((param_2 & 1) == 0) {
    return param_1 * 2 + 0x1fU & 0xffffffe0;
  }
  return ((uint)((ulonglong)(param_1 + 0xd) * 0x124924925 >> 0x21) & 0xfffffff8) + 0x1f & 0xffffffe0
  ;
}

/* 8026f7d8 FUN_8026f7d8 - 1788 bytes, called from 4 places: FUN_80216030, FUN_8026f7d8 */
void FUN_8026f7d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar8;

  uVar8 = FUN_8025a2c8();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  puVar3 = (undefined2 *)uVar8;
  FUN_80285544();
  puVar6 = &DAT_8032c730;
  iVar4 = 0;
  puVar1 = &DAT_8032c730;
  iVar7 = 8;
  do {
    if (((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar4, iVar5 == puVar1[1])) ||
         ((iVar2 = iVar4 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar5 == puVar1[0x1a])))) ||
        ((iVar2 = iVar4 + 2, *(char *)(puVar1 + 0x35) != '\0' && (iVar5 == puVar1[0x33])))) ||
       ((((iVar2 = iVar4 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (iVar5 == puVar1[0x4c])) ||
         ((((iVar2 = iVar4 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar5 == puVar1[0x65])) ||
           ((iVar2 = iVar4 + 5, *(char *)(puVar1 + 0x80) != '\0' && (iVar5 == puVar1[0x7e])))) ||
          ((iVar2 = iVar4 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar5 == puVar1[0x97])))))) ||
        ((*(char *)(puVar1 + 0xb2) != '\0' && (iVar2 = iVar4 + 7, iVar5 == puVar1[0xb0]))))))
    goto LAB_8026f938;
    puVar1 = puVar1 + 200;
    iVar4 = iVar4 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar2 = -1;
LAB_8026f938:
  if (iVar2 != -1) {
    (&DAT_8032c75c)[iVar2 * 0x32] = *puVar3;
    (&DAT_8032c75e)[iVar2 * 0x32] = puVar3[1];
    (&DAT_8032c760)[iVar2 * 0x32] = puVar3[2];
    (&DAT_8032c762)[iVar2 * 0x32] = puVar3[3];
    (&DAT_8032c764)[iVar2 * 0x32] = puVar3[4];
    (&DAT_8032c766)[iVar2 * 0x32] = puVar3[5];
    (&DAT_8032c768)[iVar2 * 0x32] = puVar3[6];
    (&DAT_8032c76a)[iVar2 * 0x32] = puVar3[7];
    (&DAT_8032c76c)[iVar2 * 0x32] = puVar3[8];
    (&DAT_8032c76e)[iVar2 * 0x32] = puVar3[9];
    (&DAT_8032c770)[iVar2 * 0x32] = puVar3[10];
    (&DAT_8032c772)[iVar2 * 0x32] = puVar3[0xb];
    (&DAT_8032c774)[iVar2 * 0x32] = puVar3[0xc];
    (&DAT_8032c776)[iVar2 * 0x32] = puVar3[0xd];
    (&DAT_8032c778)[iVar2 * 0x32] = puVar3[0xe];
    (&DAT_8032c77a)[iVar2 * 0x32] = puVar3[0xf];
    (&DAT_8032c754)[iVar2 * 0x32] = 8;
    iVar5 = (&DAT_8032c730)[iVar2 * 0x19];
    if (iVar5 != -1) {
      FUN_80285544();
      puVar1 = &DAT_8032c730;
      iVar4 = 0;
      iVar7 = 8;
      do {
        if ((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar4, iVar5 == puVar1[1])) ||
            ((iVar2 = iVar4 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar5 == puVar1[0x1a])))) ||
           (((((iVar2 = iVar4 + 2, *(char *)(puVar1 + 0x35) != '\0' && (iVar5 == puVar1[0x33])) ||
              ((iVar2 = iVar4 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (iVar5 == puVar1[0x4c])))) ||
             ((((iVar2 = iVar4 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar5 == puVar1[0x65])) ||
               ((iVar2 = iVar4 + 5, *(char *)(puVar1 + 0x80) != '\0' && (iVar5 == puVar1[0x7e]))))
              || ((iVar2 = iVar4 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar5 == puVar1[0x97]))))
             )) || ((iVar2 = iVar4 + 7, *(char *)(puVar1 + 0xb2) != '\0' && (iVar5 == puVar1[0xb0]))
                   )))) goto LAB_8026fb38;
        puVar1 = puVar1 + 200;
        iVar4 = iVar4 + 8;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar2 = -1;
LAB_8026fb38:
      if (iVar2 != -1) {
        (&DAT_8032c75c)[iVar2 * 0x32] = *puVar3;
        (&DAT_8032c75e)[iVar2 * 0x32] = puVar3[1];
        (&DAT_8032c760)[iVar2 * 0x32] = puVar3[2];
        (&DAT_8032c762)[iVar2 * 0x32] = puVar3[3];
        (&DAT_8032c764)[iVar2 * 0x32] = puVar3[4];
        (&DAT_8032c766)[iVar2 * 0x32] = puVar3[5];
        (&DAT_8032c768)[iVar2 * 0x32] = puVar3[6];
        (&DAT_8032c76a)[iVar2 * 0x32] = puVar3[7];
        (&DAT_8032c76c)[iVar2 * 0x32] = puVar3[8];
        (&DAT_8032c76e)[iVar2 * 0x32] = puVar3[9];
        (&DAT_8032c770)[iVar2 * 0x32] = puVar3[10];
        (&DAT_8032c772)[iVar2 * 0x32] = puVar3[0xb];
        (&DAT_8032c774)[iVar2 * 0x32] = puVar3[0xc];
        (&DAT_8032c776)[iVar2 * 0x32] = puVar3[0xd];
        (&DAT_8032c778)[iVar2 * 0x32] = puVar3[0xe];
        (&DAT_8032c77a)[iVar2 * 0x32] = puVar3[0xf];
        (&DAT_8032c754)[iVar2 * 0x32] = 8;
        iVar5 = (&DAT_8032c730)[iVar2 * 0x19];
        if (iVar5 != -1) {
          FUN_80285544();
          iVar4 = 0;
          iVar7 = 8;
          do {
            if (((((*(char *)(puVar6 + 3) != '\0') && (iVar2 = iVar4, iVar5 == puVar6[1])) ||
                 ((iVar2 = iVar4 + 1, *(char *)(puVar6 + 0x1c) != '\0' && (iVar5 == puVar6[0x1a]))))
                || (((iVar2 = iVar4 + 2, *(char *)(puVar6 + 0x35) != '\0' && (iVar5 == puVar6[0x33])
                     ) || ((iVar2 = iVar4 + 3, *(char *)(puVar6 + 0x4e) != '\0' &&
                           (iVar5 == puVar6[0x4c])))))) ||
               (((((iVar2 = iVar4 + 4, *(char *)(puVar6 + 0x67) != '\0' && (iVar5 == puVar6[0x65]))
                  || ((iVar2 = iVar4 + 5, *(char *)(puVar6 + 0x80) != '\0' &&
                      (iVar5 == puVar6[0x7e])))) ||
                 ((iVar2 = iVar4 + 6, *(char *)(puVar6 + 0x99) != '\0' && (iVar5 == puVar6[0x97]))))
                || ((iVar2 = iVar4 + 7, *(char *)(puVar6 + 0xb2) != '\0' && (iVar5 == puVar6[0xb0]))
                   )))) goto LAB_8026fd28;
            puVar6 = puVar6 + 200;
            iVar4 = iVar4 + 8;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar2 = -1;
LAB_8026fd28:
          if (iVar2 != -1) {
            (&DAT_8032c75c)[iVar2 * 0x32] = *puVar3;
            (&DAT_8032c75e)[iVar2 * 0x32] = puVar3[1];
            (&DAT_8032c760)[iVar2 * 0x32] = puVar3[2];
            (&DAT_8032c762)[iVar2 * 0x32] = puVar3[3];
            (&DAT_8032c764)[iVar2 * 0x32] = puVar3[4];
            (&DAT_8032c766)[iVar2 * 0x32] = puVar3[5];
            (&DAT_8032c768)[iVar2 * 0x32] = puVar3[6];
            (&DAT_8032c76a)[iVar2 * 0x32] = puVar3[7];
            (&DAT_8032c76c)[iVar2 * 0x32] = puVar3[8];
            (&DAT_8032c76e)[iVar2 * 0x32] = puVar3[9];
            (&DAT_8032c770)[iVar2 * 0x32] = puVar3[10];
            (&DAT_8032c772)[iVar2 * 0x32] = puVar3[0xb];
            (&DAT_8032c774)[iVar2 * 0x32] = puVar3[0xc];
            (&DAT_8032c776)[iVar2 * 0x32] = puVar3[0xd];
            (&DAT_8032c778)[iVar2 * 0x32] = puVar3[0xe];
            (&DAT_8032c77a)[iVar2 * 0x32] = puVar3[0xf];
            (&DAT_8032c754)[iVar2 * 0x32] = 8;
            iVar5 = (&DAT_8032c730)[iVar2 * 0x19];
            if (iVar5 != -1) {
              FUN_80285544();
              iVar5 = FUN_8026ed50(iVar5);
              if (iVar5 != -1) {
                (&DAT_8032c75c)[iVar5 * 0x32] = *puVar3;
                (&DAT_8032c75e)[iVar5 * 0x32] = puVar3[1];
                (&DAT_8032c760)[iVar5 * 0x32] = puVar3[2];
                (&DAT_8032c762)[iVar5 * 0x32] = puVar3[3];
                (&DAT_8032c764)[iVar5 * 0x32] = puVar3[4];
                (&DAT_8032c766)[iVar5 * 0x32] = puVar3[5];
                (&DAT_8032c768)[iVar5 * 0x32] = puVar3[6];
                (&DAT_8032c76a)[iVar5 * 0x32] = puVar3[7];
                (&DAT_8032c76c)[iVar5 * 0x32] = puVar3[8];
                (&DAT_8032c76e)[iVar5 * 0x32] = puVar3[9];
                (&DAT_8032c770)[iVar5 * 0x32] = puVar3[10];
                (&DAT_8032c772)[iVar5 * 0x32] = puVar3[0xb];
                (&DAT_8032c774)[iVar5 * 0x32] = puVar3[0xc];
                (&DAT_8032c776)[iVar5 * 0x32] = puVar3[0xd];
                (&DAT_8032c778)[iVar5 * 0x32] = puVar3[0xe];
                (&DAT_8032c77a)[iVar5 * 0x32] = puVar3[0xf];
                (&DAT_8032c754)[iVar5 * 0x32] = 8;
                if ((&DAT_8032c730)[iVar5 * 0x19] != -1) {
                  FUN_8026f7d8((&DAT_8032c730)[iVar5 * 0x19],puVar3);
                }
              }
              FUN_8028550c();
            }
          }
          FUN_8028550c();
        }
      }
      FUN_8028550c();
    }
  }
  FUN_8028550c();
  FUN_8025a314();
  return;
}

/* 8026fed4 FUN_8026fed4 - 1372 bytes, called from 29 places: FUN_802159e0, FUN_80216030, FUN_802163fc, FUN_80216a9c, sound_list_remove, ... */
void FUN_8026fed4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 local_48;
  undefined1 local_47 [7];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  uVar13 = FUN_8025a2c0();
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  FUN_80285544();
  uVar1 = DAT_80347cac;
  puVar9 = &DAT_8032c730;
  iVar2 = 0;
  puVar4 = &DAT_8032c730;
  iVar12 = 8;
  do {
    if (((((*(char *)(puVar4 + 3) != '\0') && (iVar3 = iVar2, iVar10 == puVar4[1])) ||
         ((iVar3 = iVar2 + 1, *(char *)(puVar4 + 0x1c) != '\0' && (iVar10 == puVar4[0x1a])))) ||
        ((iVar3 = iVar2 + 2, *(char *)(puVar4 + 0x35) != '\0' && (iVar10 == puVar4[0x33])))) ||
       ((((iVar3 = iVar2 + 3, *(char *)(puVar4 + 0x4e) != '\0' && (iVar10 == puVar4[0x4c])) ||
         (((iVar3 = iVar2 + 4, *(char *)(puVar4 + 0x67) != '\0' && (iVar10 == puVar4[0x65])) ||
          ((iVar3 = iVar2 + 5, *(char *)(puVar4 + 0x80) != '\0' && (iVar10 == puVar4[0x7e])))))) ||
        (((iVar3 = iVar2 + 6, *(char *)(puVar4 + 0x99) != '\0' && (iVar10 == puVar4[0x97])) ||
         ((*(char *)(puVar4 + 0xb2) != '\0' && (iVar3 = iVar2 + 7, iVar10 == puVar4[0xb0]))))))))
    goto LAB_80270044;
    puVar4 = puVar4 + 200;
    iVar2 = iVar2 + 8;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  iVar3 = -1;
LAB_80270044:
  if (iVar3 != -1) {
    iVar10 = iVar3 * 100;
    uVar7 = (undefined1)param_3;
    (&DAT_8032c78e)[iVar10] = uVar7;
    uVar8 = (undefined1)param_4;
    (&DAT_8032c78f)[iVar10] = uVar8;
    if ((uVar1 & 1) == 0) {
      uVar5 = param_3;
      uVar6 = param_4;
      if ((uVar1 & 2) == 0) {
        uVar6 = 0;
      }
    }
    else {
      uVar5 = 0x40;
      uVar6 = 0;
    }
    (&DAT_8032c789)[iVar10] = (char)uVar13;
    (&DAT_8032c78a)[iVar10] = (char)uVar5;
    (&DAT_8032c78b)[iVar10] = (char)uVar6;
    (&DAT_8032c78c)[iVar10] = (char)param_5;
    (&DAT_8032c78d)[iVar10] = (char)param_6;
    if ((&DAT_8032c73c)[iVar10] == '\x02') {
      uStack_3c = (uint)(byte)(&DAT_8032c789)[iVar10];
      uStack_34 = (uint)(byte)(&DAT_8032c78c)[iVar10];
      uStack_2c = (uint)(byte)(&DAT_8032c78d)[iVar10];
      local_40 = 0x43300000;
      local_38 = 0x43300000;
      local_30 = 0x43300000;
      FUN_80283cb4((double)((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) *
                           0.007874016),
                   (double)((float)((double)CONCAT44(0x43300000,uStack_34) - 4503599627370496.0) *
                           0.007874016),
                   (double)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) *
                           0.007874016),(&DAT_8032c77c)[iVar3 * 0x19],0,
                   (uint)(byte)(&DAT_8032c78a)[iVar10] << 0x10,
                   (uint)(byte)(&DAT_8032c78b)[iVar10] << 0x10);
    }
    iVar10 = (&DAT_8032c730)[iVar3 * 0x19];
    if (iVar10 != -1) {
      FUN_80285544();
      iVar2 = 0;
      iVar12 = 8;
      do {
        if (((((*(char *)(puVar9 + 3) != '\0') && (iVar3 = iVar2, iVar10 == puVar9[1])) ||
             ((iVar3 = iVar2 + 1, *(char *)(puVar9 + 0x1c) != '\0' && (iVar10 == puVar9[0x1a])))) ||
            (((iVar3 = iVar2 + 2, *(char *)(puVar9 + 0x35) != '\0' && (iVar10 == puVar9[0x33])) ||
             ((iVar3 = iVar2 + 3, *(char *)(puVar9 + 0x4e) != '\0' && (iVar10 == puVar9[0x4c]))))))
           || (((((iVar3 = iVar2 + 4, *(char *)(puVar9 + 0x67) != '\0' && (iVar10 == puVar9[0x65]))
                 || ((iVar3 = iVar2 + 5, *(char *)(puVar9 + 0x80) != '\0' &&
                     (iVar10 == puVar9[0x7e])))) ||
                ((iVar3 = iVar2 + 6, *(char *)(puVar9 + 0x99) != '\0' && (iVar10 == puVar9[0x97]))))
               || ((iVar3 = iVar2 + 7, *(char *)(puVar9 + 0xb2) != '\0' && (iVar10 == puVar9[0xb0]))
                  )))) goto LAB_802702ac;
        puVar9 = puVar9 + 200;
        iVar2 = iVar2 + 8;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      iVar3 = -1;
LAB_802702ac:
      if (iVar3 != -1) {
        iVar10 = iVar3 * 100;
        (&DAT_8032c78e)[iVar10] = uVar7;
        (&DAT_8032c78f)[iVar10] = uVar8;
        local_48 = uVar8;
        local_47[0] = uVar7;
        FUN_8026f194(local_47,&local_48);
        (&DAT_8032c789)[iVar10] = (char)uVar13;
        (&DAT_8032c78a)[iVar10] = local_47[0];
        (&DAT_8032c78b)[iVar10] = local_48;
        (&DAT_8032c78c)[iVar10] = (char)param_5;
        (&DAT_8032c78d)[iVar10] = (char)param_6;
        if ((&DAT_8032c73c)[iVar10] == '\x02') {
          uStack_2c = (uint)(byte)(&DAT_8032c789)[iVar10];
          uStack_34 = (uint)(byte)(&DAT_8032c78c)[iVar10];
          uStack_3c = (uint)(byte)(&DAT_8032c78d)[iVar10];
          local_30 = 0x43300000;
          local_38 = 0x43300000;
          local_40 = 0x43300000;
          FUN_80283cb4((double)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0)
                               * 0.007874016),
                       (double)((float)((double)CONCAT44(0x43300000,uStack_34) - 4503599627370496.0)
                               * 0.007874016),
                       (double)((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0)
                               * 0.007874016),(&DAT_8032c77c)[iVar3 * 0x19],0,
                       (uint)(byte)(&DAT_8032c78a)[iVar10] << 0x10,
                       (uint)(byte)(&DAT_8032c78b)[iVar10] << 0x10);
        }
        iVar10 = (&DAT_8032c730)[iVar3 * 0x19];
        if (iVar10 != -1) {
          FUN_80285544();
          iVar10 = FUN_8026ed50(iVar10);
          if (iVar10 != -1) {
            piVar11 = &DAT_8032c730 + iVar10 * 0x19;
            FUN_8026f1c8(piVar11,(int)uVar13,param_3,param_4,param_5,param_6);
            if ((&DAT_8032c73c)[iVar10 * 100] == '\x02') {
              FUN_8026e390(piVar11);
            }
            if (*piVar11 != -1) {
              FUN_8026fed4(*piVar11,(int)uVar13,param_3,param_4,param_5,param_6);
            }
          }
          FUN_8028550c();
        }
      }
      FUN_8028550c();
    }
  }
  FUN_8028550c();
  FUN_8025a30c();
  return;
}

/* 80270430 FUN_80270430 - 1640 bytes, called from 4 places: FUN_80216030, FUN_80270430 */
void FUN_80270430(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_28;

  uVar8 = FUN_8025a2cc();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  uVar3 = (undefined4)uVar8;
  FUN_80285544();
  puVar6 = &DAT_8032c730;
  iVar4 = 0;
  puVar1 = &DAT_8032c730;
  iVar7 = 8;
  do {
    if (((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar4, iVar5 == puVar1[1])) ||
         ((iVar2 = iVar4 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar5 == puVar1[0x1a])))) ||
        ((iVar2 = iVar4 + 2, *(char *)(puVar1 + 0x35) != '\0' && (iVar5 == puVar1[0x33])))) ||
       ((((iVar2 = iVar4 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (iVar5 == puVar1[0x4c])) ||
         ((((iVar2 = iVar4 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar5 == puVar1[0x65])) ||
           ((iVar2 = iVar4 + 5, *(char *)(puVar1 + 0x80) != '\0' && (iVar5 == puVar1[0x7e])))) ||
          ((iVar2 = iVar4 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar5 == puVar1[0x97])))))) ||
        ((*(char *)(puVar1 + 0xb2) != '\0' && (iVar2 = iVar4 + 7, iVar5 == puVar1[0xb0]))))))
    goto LAB_80270590;
    puVar1 = puVar1 + 200;
    iVar4 = iVar4 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar2 = -1;
LAB_80270590:
  if (iVar2 != -1) {
    (&DAT_8032c784)[iVar2 * 0x19] = uVar3;
    if ((&DAT_8032c73c)[iVar2 * 100] == '\x02') {
      local_38 = (double)CONCAT44(0x43300000,uVar3);
      FUN_80283b88((&DAT_8032c77c)[iVar2 * 0x19],
                   (int)(((float)(local_38 - 4503599627370496.0) * 4096.0) /
                        (float)((double)CONCAT44(0x43300000,DAT_8032b388) - 4503599627370496.0)));
    }
    iVar5 = (&DAT_8032c730)[iVar2 * 0x19];
    if (iVar5 != -1) {
      FUN_80285544();
      puVar1 = &DAT_8032c730;
      iVar4 = 0;
      iVar7 = 8;
      do {
        if ((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar4, iVar5 == puVar1[1])) ||
            ((iVar2 = iVar4 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar5 == puVar1[0x1a])))) ||
           (((((iVar2 = iVar4 + 2, *(char *)(puVar1 + 0x35) != '\0' && (iVar5 == puVar1[0x33])) ||
              ((iVar2 = iVar4 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (iVar5 == puVar1[0x4c])))) ||
             ((((iVar2 = iVar4 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar5 == puVar1[0x65])) ||
               ((iVar2 = iVar4 + 5, *(char *)(puVar1 + 0x80) != '\0' && (iVar5 == puVar1[0x7e]))))
              || ((iVar2 = iVar4 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar5 == puVar1[0x97]))))
             )) || ((iVar2 = iVar4 + 7, *(char *)(puVar1 + 0xb2) != '\0' && (iVar5 == puVar1[0xb0]))
                   )))) goto LAB_80270768;
        puVar1 = puVar1 + 200;
        iVar4 = iVar4 + 8;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar2 = -1;
LAB_80270768:
      if (iVar2 != -1) {
        (&DAT_8032c784)[iVar2 * 0x19] = uVar3;
        if ((&DAT_8032c73c)[iVar2 * 100] == '\x02') {
          local_28 = (double)CONCAT44(0x43300000,uVar3);
          FUN_80283b88((&DAT_8032c77c)[iVar2 * 0x19],
                       (int)(((float)(local_28 - 4503599627370496.0) * 4096.0) /
                            (float)((double)CONCAT44(0x43300000,DAT_8032b388) - 4503599627370496.0))
                      );
        }
        iVar5 = (&DAT_8032c730)[iVar2 * 0x19];
        if (iVar5 != -1) {
          FUN_80285544();
          iVar4 = 0;
          iVar7 = 8;
          do {
            if (((((*(char *)(puVar6 + 3) != '\0') && (iVar2 = iVar4, iVar5 == puVar6[1])) ||
                 ((iVar2 = iVar4 + 1, *(char *)(puVar6 + 0x1c) != '\0' && (iVar5 == puVar6[0x1a]))))
                || (((iVar2 = iVar4 + 2, *(char *)(puVar6 + 0x35) != '\0' && (iVar5 == puVar6[0x33])
                     ) || ((iVar2 = iVar4 + 3, *(char *)(puVar6 + 0x4e) != '\0' &&
                           (iVar5 == puVar6[0x4c])))))) ||
               (((((iVar2 = iVar4 + 4, *(char *)(puVar6 + 0x67) != '\0' && (iVar5 == puVar6[0x65]))
                  || ((iVar2 = iVar4 + 5, *(char *)(puVar6 + 0x80) != '\0' &&
                      (iVar5 == puVar6[0x7e])))) ||
                 ((iVar2 = iVar4 + 6, *(char *)(puVar6 + 0x99) != '\0' && (iVar5 == puVar6[0x97]))))
                || ((iVar2 = iVar4 + 7, *(char *)(puVar6 + 0xb2) != '\0' && (iVar5 == puVar6[0xb0]))
                   )))) goto LAB_80270934;
            puVar6 = puVar6 + 200;
            iVar4 = iVar4 + 8;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar2 = -1;
LAB_80270934:
          if (iVar2 != -1) {
            (&DAT_8032c784)[iVar2 * 0x19] = uVar3;
            if ((&DAT_8032c73c)[iVar2 * 100] == '\x02') {
              local_28 = (double)CONCAT44(0x43300000,uVar3);
              FUN_80283b88((&DAT_8032c77c)[iVar2 * 0x19],
                           (int)(((float)(local_28 - 4503599627370496.0) * 4096.0) /
                                (float)((double)CONCAT44(0x43300000,DAT_8032b388) -
                                       4503599627370496.0)));
            }
            iVar5 = (&DAT_8032c730)[iVar2 * 0x19];
            if (iVar5 != -1) {
              FUN_80285544();
              iVar5 = FUN_8026ed50(iVar5);
              if (iVar5 != -1) {
                (&DAT_8032c784)[iVar5 * 0x19] = uVar3;
                if ((&DAT_8032c73c)[iVar5 * 100] == '\x02') {
                  local_28 = (double)CONCAT44(0x43300000,uVar3);
                  FUN_80283b88((&DAT_8032c77c)[iVar5 * 0x19],
                               (int)(((float)(local_28 - 4503599627370496.0) * 4096.0) /
                                    (float)((double)CONCAT44(0x43300000,DAT_8032b388) -
                                           4503599627370496.0)));
                }
                if ((&DAT_8032c730)[iVar5 * 0x19] != -1) {
                  FUN_80270430((&DAT_8032c730)[iVar5 * 0x19],uVar3);
                }
              }
              FUN_8028550c();
            }
          }
          FUN_8028550c();
        }
      }
      FUN_8028550c();
    }
  }
  FUN_8028550c();
  FUN_8025a318();
  return;
}

/* 80270a98 FUN_80270a98 - 1748 bytes, called from 2 places: FUN_80219c84, FUN_80270a98 */
void FUN_80270a98(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar1 = FUN_8025a2c4();
  FUN_80285544();
  puVar8 = &DAT_8032c730;
  iVar4 = 0;
  puVar2 = &DAT_8032c730;
  iVar9 = 8;
  do {
    if ((((((*(char *)(puVar2 + 3) != '\0') && (iVar5 = iVar4, iVar1 == puVar2[1])) ||
          ((iVar5 = iVar4 + 1, *(char *)(puVar2 + 0x1c) != '\0' && (iVar1 == puVar2[0x1a])))) ||
         ((iVar5 = iVar4 + 2, *(char *)(puVar2 + 0x35) != '\0' && (iVar1 == puVar2[0x33])))) ||
        ((iVar5 = iVar4 + 3, *(char *)(puVar2 + 0x4e) != '\0' && (iVar1 == puVar2[0x4c])))) ||
       (((((iVar5 = iVar4 + 4, *(char *)(puVar2 + 0x67) != '\0' && (iVar1 == puVar2[0x65])) ||
          ((iVar5 = iVar4 + 5, *(char *)(puVar2 + 0x80) != '\0' && (iVar1 == puVar2[0x7e])))) ||
         ((iVar5 = iVar4 + 6, *(char *)(puVar2 + 0x99) != '\0' && (iVar1 == puVar2[0x97])))) ||
        ((*(char *)(puVar2 + 0xb2) != '\0' && (iVar5 = iVar4 + 7, iVar1 == puVar2[0xb0]))))))
    goto LAB_80270bf4;
    puVar2 = puVar2 + 200;
    iVar4 = iVar4 + 8;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar5 = -1;
LAB_80270bf4:
  if (iVar5 != -1) {
    FUN_802717c4(iVar1);
    FUN_802841c4((&DAT_8032c73e)[iVar5 * 100]);
    iVar1 = (&DAT_8032c730)[iVar5 * 0x19];
    if (iVar1 != -1) {
      FUN_80285544();
      puVar2 = &DAT_8032c730;
      iVar4 = 0;
      iVar9 = 8;
      do {
        if (((((*(char *)(puVar2 + 3) != '\0') && (iVar6 = iVar4, iVar1 == puVar2[1])) ||
             ((iVar6 = iVar4 + 1, *(char *)(puVar2 + 0x1c) != '\0' && (iVar1 == puVar2[0x1a])))) ||
            (((iVar6 = iVar4 + 2, *(char *)(puVar2 + 0x35) != '\0' && (iVar1 == puVar2[0x33])) ||
             ((iVar6 = iVar4 + 3, *(char *)(puVar2 + 0x4e) != '\0' && (iVar1 == puVar2[0x4c]))))))
           || (((((iVar6 = iVar4 + 4, *(char *)(puVar2 + 0x67) != '\0' && (iVar1 == puVar2[0x65]))
                 || ((iVar6 = iVar4 + 5, *(char *)(puVar2 + 0x80) != '\0' && (iVar1 == puVar2[0x7e])
                     ))) ||
                ((iVar6 = iVar4 + 6, *(char *)(puVar2 + 0x99) != '\0' && (iVar1 == puVar2[0x97]))))
               || ((iVar6 = iVar4 + 7, *(char *)(puVar2 + 0xb2) != '\0' && (iVar1 == puVar2[0xb0])))
               ))) goto LAB_80270d74;
        puVar2 = puVar2 + 200;
        iVar4 = iVar4 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar6 = -1;
LAB_80270d74:
      if (iVar6 != -1) {
        FUN_802717c4(iVar1);
        FUN_802841c4((&DAT_8032c73e)[iVar6 * 100]);
        iVar1 = (&DAT_8032c730)[iVar6 * 0x19];
        if (iVar1 != -1) {
          FUN_80285544();
          puVar2 = &DAT_8032c730;
          iVar4 = 0;
          iVar9 = 8;
          do {
            if ((((*(char *)(puVar2 + 3) != '\0') && (iVar7 = iVar4, iVar1 == puVar2[1])) ||
                ((iVar7 = iVar4 + 1, *(char *)(puVar2 + 0x1c) != '\0' && (iVar1 == puVar2[0x1a]))))
               || ((((iVar7 = iVar4 + 2, *(char *)(puVar2 + 0x35) != '\0' && (iVar1 == puVar2[0x33])
                     ) || (((iVar7 = iVar4 + 3, *(char *)(puVar2 + 0x4e) != '\0' &&
                            (iVar1 == puVar2[0x4c])) ||
                           ((((iVar7 = iVar4 + 4, *(char *)(puVar2 + 0x67) != '\0' &&
                              (iVar1 == puVar2[0x65])) ||
                             ((iVar7 = iVar4 + 5, *(char *)(puVar2 + 0x80) != '\0' &&
                              (iVar1 == puVar2[0x7e])))) ||
                            ((iVar7 = iVar4 + 6, *(char *)(puVar2 + 0x99) != '\0' &&
                             (iVar1 == puVar2[0x97])))))))) ||
                   ((iVar7 = iVar4 + 7, *(char *)(puVar2 + 0xb2) != '\0' && (iVar1 == puVar2[0xb0]))
                   )))) goto LAB_80270ee8;
            puVar2 = puVar2 + 200;
            iVar4 = iVar4 + 8;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          iVar7 = -1;
LAB_80270ee8:
          if (iVar7 != -1) {
            FUN_802717c4(iVar1);
            FUN_802841c4((&DAT_8032c73e)[iVar7 * 100]);
            iVar1 = (&DAT_8032c730)[iVar7 * 0x19];
            if (iVar1 != -1) {
              FUN_80285544();
              iVar4 = 0;
              iVar9 = 8;
              do {
                if (((((((*(char *)(puVar8 + 3) != '\0') && (iVar3 = iVar4, iVar1 == puVar8[1])) ||
                       ((iVar3 = iVar4 + 1, *(char *)(puVar8 + 0x1c) != '\0' &&
                        (iVar1 == puVar8[0x1a])))) ||
                      ((iVar3 = iVar4 + 2, *(char *)(puVar8 + 0x35) != '\0' &&
                       (iVar1 == puVar8[0x33])))) ||
                     ((iVar3 = iVar4 + 3, *(char *)(puVar8 + 0x4e) != '\0' &&
                      (iVar1 == puVar8[0x4c])))) ||
                    (((iVar3 = iVar4 + 4, *(char *)(puVar8 + 0x67) != '\0' &&
                      (iVar1 == puVar8[0x65])) ||
                     ((iVar3 = iVar4 + 5, *(char *)(puVar8 + 0x80) != '\0' &&
                      (iVar1 == puVar8[0x7e])))))) ||
                   (((iVar3 = iVar4 + 6, *(char *)(puVar8 + 0x99) != '\0' && (iVar1 == puVar8[0x97])
                     ) || ((iVar3 = iVar4 + 7, *(char *)(puVar8 + 0xb2) != '\0' &&
                           (iVar1 == puVar8[0xb0])))))) goto LAB_80271058;
                puVar8 = puVar8 + 200;
                iVar4 = iVar4 + 8;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              iVar3 = -1;
LAB_80271058:
              if (iVar3 != -1) {
                FUN_802717c4(iVar1);
                FUN_802841c4((&DAT_8032c73e)[iVar3 * 100]);
                iVar1 = (&DAT_8032c730)[iVar3 * 0x19];
                if (iVar1 != -1) {
                  FUN_80285544();
                  iVar4 = FUN_8026ed50(iVar1);
                  if (iVar4 != -1) {
                    FUN_802717c4(iVar1);
                    FUN_802841c4((&DAT_8032c73e)[iVar4 * 100]);
                    if ((&DAT_8032c730)[iVar4 * 0x19] != -1) {
                      FUN_80270a98();
                    }
                    (&DAT_8032c73c)[iVar4 * 100] = 0;
                  }
                  FUN_8028550c();
                }
                (&DAT_8032c73c)[iVar3 * 100] = 0;
              }
              FUN_8028550c();
            }
            (&DAT_8032c73c)[iVar7 * 100] = 0;
          }
          FUN_8028550c();
        }
        (&DAT_8032c73c)[iVar6 * 100] = 0;
      }
      FUN_8028550c();
    }
    (&DAT_8032c73c)[iVar5 * 100] = 0;
  }
  FUN_8028550c();
  FUN_8025a310();
  return;
}

/* 8027116c FUN_8027116c - 1624 bytes, called from 5 places: FUN_80216030, FUN_8026f33c, FUN_8027116c */
undefined4 FUN_8027116c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  uVar4 = 0;
  FUN_80285544();
  puVar5 = &DAT_8032c730;
  iVar3 = 0;
  puVar1 = &DAT_8032c730;
  iVar6 = 8;
  do {
    if (((((*(char *)(puVar1 + 3) != '\0') && (iVar7 = iVar3, param_1 == puVar1[1])) ||
         ((iVar7 = iVar3 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (param_1 == puVar1[0x1a])))) ||
        ((iVar7 = iVar3 + 2, *(char *)(puVar1 + 0x35) != '\0' && (param_1 == puVar1[0x33])))) ||
       ((((iVar7 = iVar3 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (param_1 == puVar1[0x4c])) ||
         ((((iVar7 = iVar3 + 4, *(char *)(puVar1 + 0x67) != '\0' && (param_1 == puVar1[0x65])) ||
           ((iVar7 = iVar3 + 5, *(char *)(puVar1 + 0x80) != '\0' && (param_1 == puVar1[0x7e])))) ||
          ((iVar7 = iVar3 + 6, *(char *)(puVar1 + 0x99) != '\0' && (param_1 == puVar1[0x97])))))) ||
        ((*(char *)(puVar1 + 0xb2) != '\0' && (iVar7 = iVar3 + 7, param_1 == puVar1[0xb0]))))))
    goto LAB_802712d4;
    puVar1 = puVar1 + 200;
    iVar3 = iVar3 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar7 = -1;
LAB_802712d4:
  if (iVar7 == -1) goto LAB_8027179c;
  iVar3 = iVar7 * 100;
  if ((&DAT_8032c73c)[iVar3] == '\x03') {
    iVar6 = FUN_802799ac((&DAT_8032c788)[iVar3]);
    (&DAT_8032c77c)[iVar7 * 0x19] = iVar6;
    if (iVar6 == -1) {
      FUN_8028550c();
      return 0;
    }
    (&DAT_8032c750)[iVar7 * 0x19] = 0;
    (&DAT_8032c73c)[iVar3] = 1;
  }
  iVar3 = (&DAT_8032c730)[iVar7 * 0x19];
  if (iVar3 == -1) {
    uVar4 = 1;
    goto LAB_8027179c;
  }
  uVar4 = 0;
  FUN_80285544();
  puVar1 = &DAT_8032c730;
  iVar6 = 0;
  iVar7 = 8;
  do {
    if ((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar6, iVar3 == puVar1[1])) ||
        ((iVar2 = iVar6 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar3 == puVar1[0x1a])))) ||
       (((((iVar2 = iVar6 + 2, *(char *)(puVar1 + 0x35) != '\0' && (iVar3 == puVar1[0x33])) ||
          ((iVar2 = iVar6 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (iVar3 == puVar1[0x4c])))) ||
         ((((iVar2 = iVar6 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar3 == puVar1[0x65])) ||
           ((iVar2 = iVar6 + 5, *(char *)(puVar1 + 0x80) != '\0' && (iVar3 == puVar1[0x7e])))) ||
          ((iVar2 = iVar6 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar3 == puVar1[0x97])))))) ||
        ((iVar2 = iVar6 + 7, *(char *)(puVar1 + 0xb2) != '\0' && (iVar3 == puVar1[0xb0]))))))
    goto LAB_80271498;
    puVar1 = puVar1 + 200;
    iVar6 = iVar6 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar2 = -1;
LAB_80271498:
  if (iVar2 != -1) {
    iVar3 = iVar2 * 100;
    if ((&DAT_8032c73c)[iVar3] == '\x03') {
      iVar6 = FUN_802799ac((&DAT_8032c788)[iVar3]);
      (&DAT_8032c77c)[iVar2 * 0x19] = iVar6;
      if (iVar6 == -1) {
        FUN_8028550c();
        uVar4 = 0;
        goto LAB_8027179c;
      }
      (&DAT_8032c750)[iVar2 * 0x19] = 0;
      (&DAT_8032c73c)[iVar3] = 1;
    }
    iVar3 = (&DAT_8032c730)[iVar2 * 0x19];
    if (iVar3 == -1) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
      FUN_80285544();
      iVar6 = 0;
      iVar7 = 8;
      do {
        if (((((*(char *)(puVar5 + 3) != '\0') && (iVar2 = iVar6, iVar3 == puVar5[1])) ||
             ((iVar2 = iVar6 + 1, *(char *)(puVar5 + 0x1c) != '\0' && (iVar3 == puVar5[0x1a])))) ||
            (((iVar2 = iVar6 + 2, *(char *)(puVar5 + 0x35) != '\0' && (iVar3 == puVar5[0x33])) ||
             ((iVar2 = iVar6 + 3, *(char *)(puVar5 + 0x4e) != '\0' && (iVar3 == puVar5[0x4c]))))))
           || (((((iVar2 = iVar6 + 4, *(char *)(puVar5 + 0x67) != '\0' && (iVar3 == puVar5[0x65]))
                 || ((iVar2 = iVar6 + 5, *(char *)(puVar5 + 0x80) != '\0' && (iVar3 == puVar5[0x7e])
                     ))) ||
                ((iVar2 = iVar6 + 6, *(char *)(puVar5 + 0x99) != '\0' && (iVar3 == puVar5[0x97]))))
               || ((iVar2 = iVar6 + 7, *(char *)(puVar5 + 0xb2) != '\0' && (iVar3 == puVar5[0xb0])))
               ))) goto LAB_80271654;
        puVar5 = puVar5 + 200;
        iVar6 = iVar6 + 8;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar2 = -1;
LAB_80271654:
      if (iVar2 != -1) {
        iVar3 = iVar2 * 100;
        if ((&DAT_8032c73c)[iVar3] == '\x03') {
          iVar6 = FUN_802799ac((&DAT_8032c788)[iVar3]);
          (&DAT_8032c77c)[iVar2 * 0x19] = iVar6;
          if (iVar6 == -1) {
            FUN_8028550c();
            uVar4 = 0;
            goto LAB_8027178c;
          }
          (&DAT_8032c750)[iVar2 * 0x19] = 0;
          (&DAT_8032c73c)[iVar3] = 1;
        }
        iVar3 = (&DAT_8032c730)[iVar2 * 0x19];
        if (iVar3 == -1) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
          FUN_80285544();
          iVar3 = FUN_8026ed50(iVar3);
          if (iVar3 != -1) {
            iVar6 = iVar3 * 100;
            if ((&DAT_8032c73c)[iVar6] == '\x03') {
              iVar7 = FUN_802799ac((&DAT_8032c788)[iVar6]);
              (&DAT_8032c77c)[iVar3 * 0x19] = iVar7;
              if (iVar7 == -1) {
                FUN_8028550c();
                uVar4 = 0;
                goto LAB_80271780;
              }
              (&DAT_8032c750)[iVar3 * 0x19] = 0;
              (&DAT_8032c73c)[iVar6] = 1;
            }
            if ((&DAT_8032c730)[iVar3 * 0x19] == -1) {
              uVar4 = 1;
            }
            else {
              uVar4 = FUN_8027116c();
            }
          }
          FUN_8028550c();
        }
      }
LAB_80271780:
      FUN_8028550c();
    }
  }
LAB_8027178c:
  FUN_8028550c();
LAB_8027179c:
  FUN_8028550c();
  return uVar4;
}

/* 802717c4 FUN_802717c4 - 1812 bytes, called from 30 places: FUN_802159e0, FUN_80216030, FUN_802163fc, FUN_80216744, sound_list_remove, ... */
void FUN_802717c4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  FUN_80285544();
  puVar4 = &DAT_8032c730;
  iVar3 = 0;
  puVar1 = &DAT_8032c730;
  iVar5 = 8;
  do {
    if ((((((*(char *)(puVar1 + 3) != '\0') && (iVar6 = iVar3, param_1 == puVar1[1])) ||
          ((iVar6 = iVar3 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (param_1 == puVar1[0x1a])))) ||
         ((iVar6 = iVar3 + 2, *(char *)(puVar1 + 0x35) != '\0' && (param_1 == puVar1[0x33])))) ||
        ((iVar6 = iVar3 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (param_1 == puVar1[0x4c])))) ||
       (((((iVar6 = iVar3 + 4, *(char *)(puVar1 + 0x67) != '\0' && (param_1 == puVar1[0x65])) ||
          ((iVar6 = iVar3 + 5, *(char *)(puVar1 + 0x80) != '\0' && (param_1 == puVar1[0x7e])))) ||
         ((iVar6 = iVar3 + 6, *(char *)(puVar1 + 0x99) != '\0' && (param_1 == puVar1[0x97])))) ||
        ((*(char *)(puVar1 + 0xb2) != '\0' && (iVar6 = iVar3 + 7, param_1 == puVar1[0xb0]))))))
    goto LAB_80271924;
    puVar1 = puVar1 + 200;
    iVar3 = iVar3 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar6 = -1;
LAB_80271924:
  if (iVar6 != -1) {
    if (((&DAT_8032c73c)[iVar6 * 100] == '\x01') || ((&DAT_8032c73c)[iVar6 * 100] == '\x02')) {
      FUN_80279aa8((&DAT_8032c77c)[iVar6 * 0x19]);
      (&DAT_8032c73c)[iVar6 * 100] = 3;
    }
    iVar3 = (&DAT_8032c730)[iVar6 * 0x19];
    if (iVar3 != -1) {
      FUN_80285544();
      puVar1 = &DAT_8032c730;
      iVar5 = 0;
      iVar6 = 8;
      do {
        if (((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar5, iVar3 == puVar1[1])) ||
             ((iVar2 = iVar5 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar3 == puVar1[0x1a])))) ||
            ((((iVar2 = iVar5 + 2, *(char *)(puVar1 + 0x35) != '\0' && (iVar3 == puVar1[0x33])) ||
              ((iVar2 = iVar5 + 3, *(char *)(puVar1 + 0x4e) != '\0' && (iVar3 == puVar1[0x4c])))) ||
             ((((iVar2 = iVar5 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar3 == puVar1[0x65])) ||
               ((iVar2 = iVar5 + 5, *(char *)(puVar1 + 0x80) != '\0' && (iVar3 == puVar1[0x7e]))))
              || ((iVar2 = iVar5 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar3 == puVar1[0x97]))))
             )))) || ((iVar2 = iVar5 + 7, *(char *)(puVar1 + 0xb2) != '\0' &&
                      (iVar3 == puVar1[0xb0])))) goto LAB_80271ac4;
        puVar1 = puVar1 + 200;
        iVar5 = iVar5 + 8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar2 = -1;
LAB_80271ac4:
      if (iVar2 != -1) {
        if (((&DAT_8032c73c)[iVar2 * 100] == '\x01') || ((&DAT_8032c73c)[iVar2 * 100] == '\x02')) {
          FUN_80279aa8((&DAT_8032c77c)[iVar2 * 0x19]);
          (&DAT_8032c73c)[iVar2 * 100] = 3;
        }
        iVar3 = (&DAT_8032c730)[iVar2 * 0x19];
        if (iVar3 != -1) {
          FUN_80285544();
          puVar1 = &DAT_8032c730;
          iVar5 = 0;
          iVar6 = 8;
          do {
            if ((((((*(char *)(puVar1 + 3) != '\0') && (iVar2 = iVar5, iVar3 == puVar1[1])) ||
                  ((iVar2 = iVar5 + 1, *(char *)(puVar1 + 0x1c) != '\0' && (iVar3 == puVar1[0x1a])))
                  ) || (((iVar2 = iVar5 + 2, *(char *)(puVar1 + 0x35) != '\0' &&
                         (iVar3 == puVar1[0x33])) ||
                        ((iVar2 = iVar5 + 3, *(char *)(puVar1 + 0x4e) != '\0' &&
                         (iVar3 == puVar1[0x4c])))))) ||
                ((((iVar2 = iVar5 + 4, *(char *)(puVar1 + 0x67) != '\0' && (iVar3 == puVar1[0x65]))
                  || ((iVar2 = iVar5 + 5, *(char *)(puVar1 + 0x80) != '\0' &&
                      (iVar3 == puVar1[0x7e])))) ||
                 ((iVar2 = iVar5 + 6, *(char *)(puVar1 + 0x99) != '\0' && (iVar3 == puVar1[0x97]))))
                )) || ((iVar2 = iVar5 + 7, *(char *)(puVar1 + 0xb2) != '\0' &&
                       (iVar3 == puVar1[0xb0])))) goto LAB_80271c58;
            puVar1 = puVar1 + 200;
            iVar5 = iVar5 + 8;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          iVar2 = -1;
LAB_80271c58:
          if (iVar2 != -1) {
            if (((&DAT_8032c73c)[iVar2 * 100] == '\x01') || ((&DAT_8032c73c)[iVar2 * 100] == '\x02')
               ) {
              FUN_80279aa8((&DAT_8032c77c)[iVar2 * 0x19]);
              (&DAT_8032c73c)[iVar2 * 100] = 3;
            }
            iVar3 = (&DAT_8032c730)[iVar2 * 0x19];
            if (iVar3 != -1) {
              FUN_80285544();
              iVar5 = 0;
              iVar6 = 8;
              do {
                if (((((((*(char *)(puVar4 + 3) != '\0') && (iVar2 = iVar5, iVar3 == puVar4[1])) ||
                       ((iVar2 = iVar5 + 1, *(char *)(puVar4 + 0x1c) != '\0' &&
                        (iVar3 == puVar4[0x1a])))) ||
                      ((iVar2 = iVar5 + 2, *(char *)(puVar4 + 0x35) != '\0' &&
                       (iVar3 == puVar4[0x33])))) ||
                     ((iVar2 = iVar5 + 3, *(char *)(puVar4 + 0x4e) != '\0' &&
                      (iVar3 == puVar4[0x4c])))) ||
                    (((iVar2 = iVar5 + 4, *(char *)(puVar4 + 0x67) != '\0' &&
                      (iVar3 == puVar4[0x65])) ||
                     ((iVar2 = iVar5 + 5, *(char *)(puVar4 + 0x80) != '\0' &&
                      (iVar3 == puVar4[0x7e])))))) ||
                   (((iVar2 = iVar5 + 6, *(char *)(puVar4 + 0x99) != '\0' && (iVar3 == puVar4[0x97])
                     ) || ((iVar2 = iVar5 + 7, *(char *)(puVar4 + 0xb2) != '\0' &&
                           (iVar3 == puVar4[0xb0])))))) goto LAB_80271de8;
                puVar4 = puVar4 + 200;
                iVar5 = iVar5 + 8;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
              iVar2 = -1;
LAB_80271de8:
              if (iVar2 != -1) {
                if (((&DAT_8032c73c)[iVar2 * 100] == '\x01') ||
                   ((&DAT_8032c73c)[iVar2 * 100] == '\x02')) {
                  FUN_80279aa8((&DAT_8032c77c)[iVar2 * 0x19]);
                  (&DAT_8032c73c)[iVar2 * 100] = 3;
                }
                iVar3 = (&DAT_8032c730)[iVar2 * 0x19];
                if (iVar3 != -1) {
                  FUN_80285544();
                  iVar3 = FUN_8026ed50(iVar3);
                  if (iVar3 != -1) {
                    if (((&DAT_8032c73c)[iVar3 * 100] == '\x01') ||
                       ((&DAT_8032c73c)[iVar3 * 100] == '\x02')) {
                      FUN_80279aa8((&DAT_8032c77c)[iVar3 * 0x19]);
                      (&DAT_8032c73c)[iVar3 * 100] = 3;
                    }
                    if ((&DAT_8032c730)[iVar3 * 0x19] != -1) {
                      FUN_802717c4();
                    }
                  }
                  FUN_8028550c();
                }
              }
              FUN_8028550c();
            }
          }
          FUN_8028550c();
        }
      }
      FUN_8028550c();
    }
  }
  FUN_8028550c();
  return;
}

/* 80271ed8 FUN_80271ed8 - 496 bytes, called from 2 places: FUN_8027b4dc */
undefined4 FUN_80271ed8(ushort param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  FUN_80285544();
  uVar3 = (uint)DAT_80347d0e;
  iVar4 = 0;
  for (puVar2 = &DAT_8032e030; (iVar4 < (int)uVar3 && (*(ushort *)(puVar2 + 1) < param_1));
      puVar2 = puVar2 + 2) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 < (int)uVar3) {
    if (param_1 == *(ushort *)(&DAT_8032e034 + iVar4 * 2)) {
      *(short *)((int)&DAT_8032e034 + iVar4 * 8 + 2) =
           *(short *)((int)&DAT_8032e034 + iVar4 * 8 + 2) + 1;
      FUN_8028550c();
      return 0;
    }
    if (0xff < uVar3) {
      FUN_8028550c();
      return 0;
    }
    puVar2 = &DAT_8032e030 + (uVar3 - 1) * 2;
    uVar1 = uVar3 - iVar4;
    if (iVar4 <= (int)(uVar3 - 1)) {
      uVar3 = uVar1 >> 3;
      if (uVar3 != 0) {
        do {
          puVar2[2] = *puVar2;
          puVar2[3] = puVar2[1];
          *puVar2 = puVar2[-2];
          puVar2[1] = puVar2[-1];
          puVar2[-2] = puVar2[-4];
          puVar2[-1] = puVar2[-3];
          puVar2[-4] = puVar2[-6];
          puVar2[-3] = puVar2[-5];
          puVar2[-6] = puVar2[-8];
          puVar2[-5] = puVar2[-7];
          puVar2[-8] = puVar2[-10];
          puVar2[-7] = puVar2[-9];
          puVar2[-10] = puVar2[-0xc];
          puVar2[-9] = puVar2[-0xb];
          puVar2[-0xc] = puVar2[-0xe];
          puVar2[-0xb] = puVar2[-0xd];
          puVar2 = puVar2 + -0x10;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        uVar1 = uVar1 & 7;
        if (uVar1 == 0) goto LAB_80272088;
      }
      do {
        puVar2[2] = *puVar2;
        puVar2[3] = puVar2[1];
        puVar2 = puVar2 + -2;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else if (0xff < uVar3) {
    FUN_8028550c();
    return 0;
  }
LAB_80272088:
  DAT_80347d0e = DAT_80347d0e + 1;
  *(ushort *)(&DAT_8032e034 + iVar4 * 2) = param_1;
  (&DAT_8032e030)[iVar4 * 2] = param_2;
  *(undefined2 *)((int)&DAT_8032e034 + iVar4 * 8 + 2) = 1;
  FUN_8028550c();
  return 1;
}

/* 802720c8 FUN_802720c8 - 380 bytes, called from 1 place: FUN_8027b4dc */
undefined4 FUN_802720c8(short param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  FUN_80285544();
  uVar4 = (uint)DAT_80347d0e;
  uVar5 = 0;
  for (puVar3 = &DAT_8032e030; ((int)uVar5 < (int)uVar4 && (param_1 != *(short *)(puVar3 + 1)));
      puVar3 = puVar3 + 2) {
    uVar5 = uVar5 + 1;
  }
  if ((uVar5 == uVar4) ||
     (sVar1 = *(short *)((int)&DAT_8032e034 + uVar5 * 8 + 2),
     *(short *)((int)&DAT_8032e034 + uVar5 * 8 + 2) = sVar1 + -1, sVar1 != 1)) {
    FUN_8028550c();
    return 0;
  }
  iVar2 = uVar5 + 1;
  uVar5 = uVar4 - iVar2;
  puVar3 = &DAT_8032e030 + iVar2 * 2;
  if (iVar2 < (int)uVar4) {
    uVar4 = uVar5 >> 3;
    if (uVar4 != 0) {
      do {
        puVar3[-2] = *puVar3;
        puVar3[-1] = puVar3[1];
        *puVar3 = puVar3[2];
        puVar3[1] = puVar3[3];
        puVar3[2] = puVar3[4];
        puVar3[3] = puVar3[5];
        puVar3[4] = puVar3[6];
        puVar3[5] = puVar3[7];
        puVar3[6] = puVar3[8];
        puVar3[7] = puVar3[9];
        puVar3[8] = puVar3[10];
        puVar3[9] = puVar3[0xb];
        puVar3[10] = puVar3[0xc];
        puVar3[0xb] = puVar3[0xd];
        puVar3[0xc] = puVar3[0xe];
        puVar3[0xd] = puVar3[0xf];
        puVar3 = puVar3 + 0x10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_80272210;
    }
    do {
      puVar3[-2] = *puVar3;
      puVar3[-1] = puVar3[1];
      puVar3 = puVar3 + 2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_80272210:
  DAT_80347d0e = DAT_80347d0e - 1;
  FUN_8028550c();
  return 1;
}

/* 80272244 FUN_80272244 - 584 bytes, called from 2 places: FUN_8027b4dc */
undefined4 FUN_80272244(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  FUN_80285544();
  uVar3 = (uint)DAT_80347d0c;
  iVar4 = 0;
  for (puVar2 = &DAT_8032e830; (iVar4 < (int)uVar3 && (*(ushort *)(puVar2 + 1) < param_1));
      puVar2 = puVar2 + 3) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 < (int)uVar3) {
    if (param_1 == *(ushort *)(&DAT_8032e834 + iVar4 * 3)) {
      *(short *)(&DAT_8032e838 + iVar4 * 3) = *(short *)(&DAT_8032e838 + iVar4 * 3) + 1;
      FUN_8028550c();
      return 0;
    }
    if (0xff < uVar3) {
      FUN_8028550c();
      return 0;
    }
    puVar2 = &DAT_8032e830 + (uVar3 - 1) * 3;
    uVar1 = uVar3 - iVar4;
    if (iVar4 <= (int)(uVar3 - 1)) {
      uVar3 = uVar1 >> 3;
      if (uVar3 != 0) {
        do {
          puVar2[3] = *puVar2;
          puVar2[4] = puVar2[1];
          puVar2[5] = puVar2[2];
          *puVar2 = puVar2[-3];
          puVar2[1] = puVar2[-2];
          puVar2[2] = puVar2[-1];
          puVar2[-3] = puVar2[-6];
          puVar2[-2] = puVar2[-5];
          puVar2[-1] = puVar2[-4];
          puVar2[-6] = puVar2[-9];
          puVar2[-5] = puVar2[-8];
          puVar2[-4] = puVar2[-7];
          puVar2[-9] = puVar2[-0xc];
          puVar2[-8] = puVar2[-0xb];
          puVar2[-7] = puVar2[-10];
          puVar2[-0xc] = puVar2[-0xf];
          puVar2[-0xb] = puVar2[-0xe];
          puVar2[-10] = puVar2[-0xd];
          puVar2[-0xf] = puVar2[-0x12];
          puVar2[-0xe] = puVar2[-0x11];
          puVar2[-0xd] = puVar2[-0x10];
          puVar2[-0x12] = puVar2[-0x15];
          puVar2[-0x11] = puVar2[-0x14];
          puVar2[-0x10] = puVar2[-0x13];
          puVar2 = puVar2 + -0x18;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        uVar1 = uVar1 & 7;
        if (uVar1 == 0) goto LAB_80272444;
      }
      do {
        puVar2[3] = *puVar2;
        puVar2[4] = puVar2[1];
        puVar2[5] = puVar2[2];
        puVar2 = puVar2 + -3;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else if (0xff < uVar3) {
    FUN_8028550c();
    return 0;
  }
LAB_80272444:
  DAT_80347d0c = DAT_80347d0c + 1;
  *(ushort *)(&DAT_8032e834 + iVar4 * 3) = param_1;
  (&DAT_8032e830)[iVar4 * 3] = param_2;
  *(undefined2 *)((int)&DAT_8032e834 + iVar4 * 0xc + 2) = param_3;
  *(undefined2 *)(&DAT_8032e838 + iVar4 * 3) = 1;
  FUN_8028550c();
  return 1;
}

/* 8027248c FUN_8027248c - 452 bytes, called from 1 place: FUN_8027b4dc */
undefined4 FUN_8027248c(short param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  FUN_80285544();
  uVar4 = (uint)DAT_80347d0c;
  uVar5 = 0;
  for (puVar3 = &DAT_8032e830; ((int)uVar5 < (int)uVar4 && (param_1 != *(short *)(puVar3 + 1)));
      puVar3 = puVar3 + 3) {
    uVar5 = uVar5 + 1;
  }
  if ((uVar5 == uVar4) ||
     (sVar1 = *(short *)(&DAT_8032e838 + uVar5 * 3),
     *(short *)(&DAT_8032e838 + uVar5 * 3) = sVar1 + -1, sVar1 != 1)) {
    FUN_8028550c();
    return 0;
  }
  iVar2 = uVar5 + 1;
  uVar5 = uVar4 - iVar2;
  puVar3 = &DAT_8032e830 + iVar2 * 3;
  if (iVar2 < (int)uVar4) {
    uVar4 = uVar5 >> 3;
    if (uVar4 != 0) {
      do {
        puVar3[-3] = *puVar3;
        puVar3[-2] = puVar3[1];
        puVar3[-1] = puVar3[2];
        *puVar3 = puVar3[3];
        puVar3[1] = puVar3[4];
        puVar3[2] = puVar3[5];
        puVar3[3] = puVar3[6];
        puVar3[4] = puVar3[7];
        puVar3[5] = puVar3[8];
        puVar3[6] = puVar3[9];
        puVar3[7] = puVar3[10];
        puVar3[8] = puVar3[0xb];
        puVar3[9] = puVar3[0xc];
        puVar3[10] = puVar3[0xd];
        puVar3[0xb] = puVar3[0xe];
        puVar3[0xc] = puVar3[0xf];
        puVar3[0xd] = puVar3[0x10];
        puVar3[0xe] = puVar3[0x11];
        puVar3[0xf] = puVar3[0x12];
        puVar3[0x10] = puVar3[0x13];
        puVar3[0x11] = puVar3[0x14];
        puVar3[0x12] = puVar3[0x15];
        puVar3[0x13] = puVar3[0x16];
        puVar3[0x14] = puVar3[0x17];
        puVar3 = puVar3 + 0x18;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_8027261c;
    }
    do {
      puVar3[-3] = *puVar3;
      puVar3[-2] = puVar3[1];
      puVar3[-1] = puVar3[2];
      puVar3 = puVar3 + 3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_8027261c:
  DAT_80347d0c = DAT_80347d0c - 1;
  FUN_8028550c();
  return 1;
}

/* 80272650 FUN_80272650 - 516 bytes, called from 2 places: FUN_8027b4dc */
undefined4 FUN_80272650(ushort param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  FUN_80285544();
  uVar3 = (uint)DAT_80347d10;
  iVar4 = 0;
  for (puVar2 = &DAT_8032f430; (iVar4 < (int)uVar3 && (*(ushort *)(puVar2 + 1) < param_1));
      puVar2 = puVar2 + 2) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 < (int)uVar3) {
    if (param_1 == (&DAT_8032f434)[iVar4 * 4]) {
      FUN_8028550c();
      (&DAT_8032f436)[iVar4 * 4] = (&DAT_8032f436)[iVar4 * 4] + 1;
      return 0;
    }
    if (0x7ff < uVar3) {
      FUN_8028550c();
      return 0;
    }
    puVar2 = &DAT_8032f430 + (uVar3 - 1) * 2;
    uVar1 = uVar3 - iVar4;
    if (iVar4 <= (int)(uVar3 - 1)) {
      uVar3 = uVar1 >> 3;
      if (uVar3 != 0) {
        do {
          puVar2[2] = *puVar2;
          puVar2[3] = puVar2[1];
          *puVar2 = puVar2[-2];
          puVar2[1] = puVar2[-1];
          puVar2[-2] = puVar2[-4];
          puVar2[-1] = puVar2[-3];
          puVar2[-4] = puVar2[-6];
          puVar2[-3] = puVar2[-5];
          puVar2[-6] = puVar2[-8];
          puVar2[-5] = puVar2[-7];
          puVar2[-8] = puVar2[-10];
          puVar2[-7] = puVar2[-9];
          puVar2[-10] = puVar2[-0xc];
          puVar2[-9] = puVar2[-0xb];
          puVar2[-0xc] = puVar2[-0xe];
          puVar2[-0xb] = puVar2[-0xd];
          puVar2 = puVar2 + -0x10;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        uVar1 = uVar1 & 7;
        if (uVar1 == 0) goto LAB_80272810;
      }
      do {
        puVar2[2] = *puVar2;
        puVar2[3] = puVar2[1];
        puVar2 = puVar2 + -2;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else if (0x7ff < uVar3) {
    FUN_8028550c();
    return 0;
  }
LAB_80272810:
  DAT_80347d10 = DAT_80347d10 + 1;
  (&DAT_8032f434)[iVar4 * 4] = param_1;
  (&DAT_8032f430)[iVar4 * 2] = param_2;
  (&DAT_8032f436)[iVar4 * 4] = 1;
  FUN_8028550c();
  return 1;
}

/* 80272854 FUN_80272854 - 380 bytes, called from 1 place: FUN_8027b4dc */
undefined4 FUN_80272854(short param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  FUN_80285544();
  uVar4 = (uint)DAT_80347d10;
  uVar5 = 0;
  for (puVar3 = &DAT_8032f430; ((int)uVar5 < (int)uVar4 && (param_1 != *(short *)(puVar3 + 1)));
      puVar3 = puVar3 + 2) {
    uVar5 = uVar5 + 1;
  }
  if ((uVar5 == uVar4) ||
     (sVar1 = (&DAT_8032f436)[uVar5 * 4], (&DAT_8032f436)[uVar5 * 4] = sVar1 + -1, sVar1 != 1)) {
    FUN_8028550c();
    return 0;
  }
  iVar2 = uVar5 + 1;
  uVar5 = uVar4 - iVar2;
  puVar3 = &DAT_8032f430 + iVar2 * 2;
  if (iVar2 < (int)uVar4) {
    uVar4 = uVar5 >> 3;
    if (uVar4 != 0) {
      do {
        puVar3[-2] = *puVar3;
        puVar3[-1] = puVar3[1];
        *puVar3 = puVar3[2];
        puVar3[1] = puVar3[3];
        puVar3[2] = puVar3[4];
        puVar3[3] = puVar3[5];
        puVar3[4] = puVar3[6];
        puVar3[5] = puVar3[7];
        puVar3[6] = puVar3[8];
        puVar3[7] = puVar3[9];
        puVar3[8] = puVar3[10];
        puVar3[9] = puVar3[0xb];
        puVar3[10] = puVar3[0xc];
        puVar3[0xb] = puVar3[0xd];
        puVar3[0xc] = puVar3[0xe];
        puVar3[0xd] = puVar3[0xf];
        puVar3 = puVar3 + 0x10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_8027299c;
    }
    do {
      puVar3[-2] = *puVar3;
      puVar3[-1] = puVar3[1];
      puVar3 = puVar3 + 2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_8027299c:
  DAT_80347d10 = DAT_80347d10 - 1;
  FUN_8028550c();
  return 1;
}

/* 802729d0 FUN_802729d0 - 392 bytes, called from 1 place: FUN_8027b758 */
undefined4 FUN_802729d0(short *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;

  uVar4 = 0;
  uVar5 = (uint)DAT_80347d12;
  for (puVar1 = &DAT_80333430; ((int)uVar4 < (int)uVar5 && ((short *)*puVar1 != param_1));
      puVar1 = puVar1 + 3) {
    uVar4 = uVar4 + 1;
  }
  if (uVar4 == uVar5) {
    if (uVar5 < 0x80) {
      uVar9 = 0;
      for (psVar2 = param_1; *psVar2 != -1; psVar2 = psVar2 + 0x10) {
        uVar9 = uVar9 + 1;
      }
      FUN_80285544();
      for (uVar7 = 0; uVar7 < uVar9; uVar7 = uVar7 + 1) {
        piVar6 = &DAT_80333430;
        uVar5 = 0;
        psVar2 = param_1 + (uint)uVar7 * 0x10;
        for (uVar4 = (uint)DAT_80347d12; uVar4 != 0; uVar4 = uVar4 - 1) {
          for (uVar8 = 0; uVar8 < *(ushort *)(piVar6 + 2); uVar8 = uVar8 + 1) {
            if (*psVar2 == *(short *)(*piVar6 + (uint)uVar8 * 0x20)) goto LAB_80272ac8;
          }
          piVar6 = piVar6 + 3;
          uVar5 = uVar5 + 1;
        }
LAB_80272ac8:
        if (uVar5 == DAT_80347d12) {
          psVar2[1] = 0;
        }
        else {
          psVar2[1] = -1;
        }
      }
      uVar4 = (uint)DAT_80347d12;
      DAT_80347d12 = DAT_80347d12 + 1;
      (&DAT_80333430)[uVar4 * 3] = param_1;
      (&DAT_80333438)[uVar4 * 6] = uVar9;
      (&DAT_80333434)[uVar4 * 3] = param_2;
      FUN_8028550c();
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

/* 80272b58 FUN_80272b58 - 712 bytes, called from 1 place: FUN_8027ba84 */
undefined4 FUN_80272b58(short *param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = 0;
  for (puVar1 = &DAT_80333430;
      ((int)uVar7 < (int)(uint)DAT_80347d12 && ((short *)*puVar1 != param_1)); puVar1 = puVar1 + 3)
  {
    uVar7 = uVar7 + 1;
  }
  if (uVar7 != DAT_80347d12) {
    FUN_80285544();
    for (psVar2 = param_1; (*psVar2 != -1 && ((psVar2[1] == -1 || (psVar2[1] == 0))));
        psVar2 = psVar2 + 0x10) {
    }
    if (*psVar2 == -1) {
      for (psVar2 = param_1; *psVar2 != -1; psVar2 = psVar2 + 0x10) {
        if (psVar2[1] != -1) {
          piVar4 = &DAT_80333430;
          for (iVar5 = 0; iVar5 < (int)(uint)DAT_80347d12; iVar5 = iVar5 + 1) {
            if ((short *)*piVar4 != param_1) {
              uVar6 = 0;
              iVar3 = 0;
              for (uVar8 = (uint)*(ushort *)(piVar4 + 2); uVar8 != 0; uVar8 = uVar8 - 1) {
                if ((*psVar2 == *(short *)(*piVar4 + iVar3)) &&
                   (((short *)(*piVar4 + iVar3))[1] == -1)) {
                  ((short *)*piVar4)[uVar6 * 0x10 + 1] = 0;
                  break;
                }
                iVar3 = iVar3 + 0x20;
                uVar6 = uVar6 + 1;
              }
              if (uVar6 != *(ushort *)(piVar4 + 2)) break;
            }
            piVar4 = piVar4 + 3;
          }
        }
      }
      for (; *param_1 != -1; param_1 = param_1 + 0x10) {
        param_1[1] = 0;
      }
      iVar5 = uVar7 + 1;
      puVar1 = &DAT_80333430 + iVar5 * 3;
      uVar7 = (uint)DAT_80347d12 - iVar5;
      if (iVar5 < (int)(uint)DAT_80347d12) {
        uVar8 = uVar7 >> 3;
        if (uVar8 != 0) {
          do {
            puVar1[-3] = *puVar1;
            puVar1[-2] = puVar1[1];
            puVar1[-1] = puVar1[2];
            *puVar1 = puVar1[3];
            puVar1[1] = puVar1[4];
            puVar1[2] = puVar1[5];
            puVar1[3] = puVar1[6];
            puVar1[4] = puVar1[7];
            puVar1[5] = puVar1[8];
            puVar1[6] = puVar1[9];
            puVar1[7] = puVar1[10];
            puVar1[8] = puVar1[0xb];
            puVar1[9] = puVar1[0xc];
            puVar1[10] = puVar1[0xd];
            puVar1[0xb] = puVar1[0xe];
            puVar1[0xc] = puVar1[0xf];
            puVar1[0xd] = puVar1[0x10];
            puVar1[0xe] = puVar1[0x11];
            puVar1[0xf] = puVar1[0x12];
            puVar1[0x10] = puVar1[0x13];
            puVar1[0x11] = puVar1[0x14];
            puVar1[0x12] = puVar1[0x15];
            puVar1[0x13] = puVar1[0x16];
            puVar1[0x14] = puVar1[0x17];
            puVar1 = puVar1 + 0x18;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          uVar7 = uVar7 & 7;
          if (uVar7 == 0) goto LAB_80272de4;
        }
        do {
          puVar1[-3] = *puVar1;
          puVar1[-2] = puVar1[1];
          puVar1[-1] = puVar1[2];
          puVar1 = puVar1 + 3;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
LAB_80272de4:
      DAT_80347d12 = DAT_80347d12 - 1;
      FUN_8028550c();
      return 1;
    }
    FUN_8028550c();
  }
  return 0;
}

/* 80272e20 FUN_80272e20 - 216 bytes, called from 1 place: FUN_8027b4dc */
undefined4 FUN_80272e20(short param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  short *psVar4;
  short *local_18 [5];

  puVar2 = &DAT_80333430;
  iVar3 = 0;
  for (uVar1 = (uint)DAT_80347d12; psVar4 = (short *)0x0, uVar1 != 0; uVar1 = uVar1 - 1) {
    for (psVar4 = (short *)*puVar2; *psVar4 != -1; psVar4 = psVar4 + 0x10) {
      if ((*psVar4 == param_1) && (psVar4[1] != -1)) goto LAB_80272e94;
    }
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + 1;
  }
LAB_80272e94:
  if (psVar4[1] == 0) {
    local_18[0] = psVar4 + 6;
    *(int *)(psVar4 + 4) = *(int *)(psVar4 + 2) + (&DAT_80333434)[iVar3 * 3];
    FUN_802842ac(local_18,psVar4 + 4);
  }
  psVar4[1] = psVar4[1] + 1;
  return 1;
}

/* 80272ef8 FUN_80272ef8 - 152 bytes, called from 1 place: FUN_8027b4dc */
undefined4 FUN_80272ef8(short param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;

  puVar1 = &DAT_80333430;
  uVar2 = (uint)DAT_80347d12;
  do {
    if (uVar2 == 0) {
      return 0;
    }
    for (psVar3 = (short *)*puVar1; *psVar3 != -1; psVar3 = psVar3 + 0x10) {
      if ((*psVar3 == param_1) && (psVar3[1] != -1)) {
        psVar3[1] = psVar3[1] + -1;
        if (psVar3[1] == 0) {
          FUN_80284340(psVar3 + 6,*(undefined4 *)(psVar3 + 4));
        }
        return 1;
      }
    }
    puVar1 = puVar1 + 3;
    uVar2 = uVar2 - 1;
  } while( true );
}

/* 80272f90 FUN_80272f90 - 284 bytes, called from 1 place: FUN_8027b758 */
undefined4 FUN_80272f90(short param_1,int param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;

  uVar1 = 0;
  uVar3 = (uint)DAT_80347d08;
  for (psVar2 = &DAT_80333a30; ((int)uVar1 < (int)uVar3 && (param_1 != *psVar2));
      psVar2 = psVar2 + 4) {
    uVar1 = uVar1 + 1;
  }
  if ((uVar1 != uVar3) || (0x7f < uVar3)) {
    return 0;
  }
  FUN_80285544();
  uVar1 = (uint)DAT_80347d08;
  uVar3 = param_3 & 0xffff;
  (&DAT_80333a30)[uVar1 * 4] = param_1;
  *(short *)(&DAT_80333a32 + uVar1 * 8) = (short)param_3;
  (&DAT_80333a34)[uVar1 * 2] = param_2;
  if (uVar3 != 0) {
    uVar1 = uVar3 >> 3;
    if (uVar1 != 0) {
      do {
        *(undefined1 *)(param_2 + 9) = 0x1f;
        *(undefined1 *)(param_2 + 0x13) = 0x1f;
        *(undefined1 *)(param_2 + 0x1d) = 0x1f;
        *(undefined1 *)(param_2 + 0x27) = 0x1f;
        *(undefined1 *)(param_2 + 0x31) = 0x1f;
        *(undefined1 *)(param_2 + 0x3b) = 0x1f;
        *(undefined1 *)(param_2 + 0x45) = 0x1f;
        *(undefined1 *)(param_2 + 0x4f) = 0x1f;
        param_2 = param_2 + 0x50;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      uVar3 = param_3 & 7;
      if (uVar3 == 0) goto LAB_80273074;
    }
    do {
      *(undefined1 *)(param_2 + 9) = 0x1f;
      param_2 = param_2 + 10;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
LAB_80273074:
  DAT_80347d08 = DAT_80347d08 + 1;
  FUN_8028550c();
  return 1;
}

/* 802730ac FUN_802730ac - 348 bytes, called from 1 place: FUN_8027ba84 */
undefined4 FUN_802730ac(short param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0;
  for (psVar1 = &DAT_80333a30; ((int)uVar4 < (int)(uint)DAT_80347d08 && (param_1 != *psVar1));
      psVar1 = psVar1 + 4) {
    uVar4 = uVar4 + 1;
  }
  if (uVar4 == DAT_80347d08) {
    return 0;
  }
  FUN_80285544();
  iVar3 = uVar4 + 1;
  uVar4 = (uint)DAT_80347d08 - iVar3;
  puVar2 = (undefined4 *)(&DAT_80333a30 + iVar3 * 4);
  if (iVar3 < (int)(uint)DAT_80347d08) {
    uVar5 = uVar4 >> 3;
    if (uVar5 != 0) {
      do {
        puVar2[-2] = *puVar2;
        puVar2[-1] = puVar2[1];
        *puVar2 = puVar2[2];
        puVar2[1] = puVar2[3];
        puVar2[2] = puVar2[4];
        puVar2[3] = puVar2[5];
        puVar2[4] = puVar2[6];
        puVar2[5] = puVar2[7];
        puVar2[6] = puVar2[8];
        puVar2[7] = puVar2[9];
        puVar2[8] = puVar2[10];
        puVar2[9] = puVar2[0xb];
        puVar2[10] = puVar2[0xc];
        puVar2[0xb] = puVar2[0xd];
        puVar2[0xc] = puVar2[0xe];
        puVar2[0xd] = puVar2[0xf];
        puVar2 = puVar2 + 0x10;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 == 0) goto LAB_802731d8;
    }
    do {
      puVar2[-2] = *puVar2;
      puVar2[-1] = puVar2[1];
      puVar2 = puVar2 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_802731d8:
  DAT_80347d08 = DAT_80347d08 - 1;
  FUN_8028550c();
  return 1;
}

/* 80273208 FUN_80273208 - 772 bytes, called from 2 places: FUN_8027b4dc */
undefined4 FUN_80273208(uint param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;

  FUN_80285544();
  uVar2 = param_1 >> 4 & 0xffc;
  uVar5 = (uint)*(ushort *)((int)&DAT_80333e30 + uVar2);
  if (uVar5 == 0) {
    uVar5 = (uint)DAT_80347d0a;
    *(ushort *)((int)&DAT_80333e32 + uVar2) = DAT_80347d0a;
    uVar4 = uVar5;
  }
  else {
    uVar4 = (uint)*(ushort *)((int)&DAT_80333e32 + uVar2);
    iVar7 = 0;
    while ((iVar7 < (int)uVar5 &&
           ((uint)*(ushort *)(&DAT_80334634 + (uVar4 + iVar7) * 8) < (param_1 & 0xffff)))) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 < (int)uVar5) {
      uVar5 = uVar4 + iVar7;
      iVar7 = uVar5 * 8;
      if ((param_1 & 0xffff) == (uint)*(ushort *)(&DAT_80334634 + iVar7)) {
        *(short *)(&DAT_80334636 + iVar7) = *(short *)(&DAT_80334636 + iVar7) + 1;
        FUN_8028550c();
        return 0;
      }
    }
    else {
      uVar5 = uVar4 + iVar7;
    }
  }
  if (0x7ff < DAT_80347d0a) {
    FUN_8028550c();
    return 0;
  }
  puVar3 = &DAT_80333e30;
  iVar7 = 0x40;
  do {
    if (uVar4 < (ushort)puVar3[1]) {
      puVar3[1] = puVar3[1] + 1;
    }
    if (uVar4 < (ushort)puVar3[3]) {
      puVar3[3] = puVar3[3] + 1;
    }
    if (uVar4 < (ushort)puVar3[5]) {
      puVar3[5] = puVar3[5] + 1;
    }
    if (uVar4 < (ushort)puVar3[7]) {
      puVar3[7] = puVar3[7] + 1;
    }
    if (uVar4 < (ushort)puVar3[9]) {
      puVar3[9] = puVar3[9] + 1;
    }
    if (uVar4 < (ushort)puVar3[0xb]) {
      puVar3[0xb] = puVar3[0xb] + 1;
    }
    if (uVar4 < (ushort)puVar3[0xd]) {
      puVar3[0xd] = puVar3[0xd] + 1;
    }
    if (uVar4 < (ushort)puVar3[0xf]) {
      puVar3[0xf] = puVar3[0xf] + 1;
    }
    puVar3 = puVar3 + 0x10;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = DAT_80347d0a - 1;
  puVar6 = (undefined4 *)(&DAT_80334630 + iVar7 * 8);
  uVar4 = DAT_80347d0a - uVar5;
  if ((int)uVar5 <= iVar7) {
    uVar8 = uVar4 >> 3;
    if (uVar8 != 0) {
      do {
        puVar6[2] = *puVar6;
        puVar6[3] = puVar6[1];
        *puVar6 = puVar6[-2];
        puVar6[1] = puVar6[-1];
        puVar6[-2] = puVar6[-4];
        puVar6[-1] = puVar6[-3];
        puVar6[-4] = puVar6[-6];
        puVar6[-3] = puVar6[-5];
        puVar6[-6] = puVar6[-8];
        puVar6[-5] = puVar6[-7];
        puVar6[-8] = puVar6[-10];
        puVar6[-7] = puVar6[-9];
        puVar6[-10] = puVar6[-0xc];
        puVar6[-9] = puVar6[-0xb];
        puVar6[-0xc] = puVar6[-0xe];
        puVar6[-0xb] = puVar6[-0xd];
        puVar6 = puVar6 + -0x10;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 == 0) goto LAB_802734a8;
    }
    do {
      puVar6[2] = *puVar6;
      puVar6[3] = puVar6[1];
      puVar6 = puVar6 + -2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_802734a8:
  sVar1 = *(short *)((int)&DAT_80333e30 + uVar2);
  iVar7 = uVar5 * 8;
  *(short *)(&DAT_80334634 + iVar7) = (short)param_1;
  DAT_80347d0a = DAT_80347d0a + 1;
  *(undefined4 *)(&DAT_80334630 + iVar7) = param_2;
  *(undefined2 *)(&DAT_80334636 + iVar7) = 1;
  *(short *)((int)&DAT_80333e30 + uVar2) = sVar1 + 1;
  FUN_8028550c();
  return 1;
}

/* 8027350c FUN_8027350c - 644 bytes, called from 1 place: FUN_8027b4dc */
undefined4 FUN_8027350c(uint param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;

  FUN_80285544();
  uVar3 = param_1 >> 4 & 0xffc;
  uVar6 = (uint)*(ushort *)((int)&DAT_80333e30 + uVar3);
  if (uVar6 == 0) goto LAB_80273774;
  uVar4 = (uint)*(ushort *)((int)&DAT_80333e32 + uVar3);
  iVar8 = 0;
  while ((iVar8 < (int)uVar6 &&
         ((param_1 & 0xffff) != (uint)*(ushort *)(&DAT_80334634 + (uVar4 + iVar8) * 8)))) {
    iVar8 = iVar8 + 1;
  }
  if ((int)uVar6 <= iVar8) goto LAB_80273774;
  iVar2 = (uVar4 + iVar8) * 8;
  sVar1 = *(short *)(&DAT_80334636 + iVar2);
  *(short *)(&DAT_80334636 + iVar2) = sVar1 + -1;
  if (sVar1 != 1) goto LAB_80273774;
  iVar8 = uVar4 + iVar8 + 1;
  uVar6 = (uint)DAT_80347d0a - iVar8;
  puVar7 = (undefined4 *)(&DAT_80334630 + iVar8 * 8);
  if (iVar8 < (int)(uint)DAT_80347d0a) {
    uVar9 = uVar6 >> 3;
    if (uVar9 != 0) {
      do {
        puVar7[-2] = *puVar7;
        puVar7[-1] = puVar7[1];
        *puVar7 = puVar7[2];
        puVar7[1] = puVar7[3];
        puVar7[2] = puVar7[4];
        puVar7[3] = puVar7[5];
        puVar7[4] = puVar7[6];
        puVar7[5] = puVar7[7];
        puVar7[6] = puVar7[8];
        puVar7[7] = puVar7[9];
        puVar7[8] = puVar7[10];
        puVar7[9] = puVar7[0xb];
        puVar7[10] = puVar7[0xc];
        puVar7[0xb] = puVar7[0xd];
        puVar7[0xc] = puVar7[0xe];
        puVar7[0xd] = puVar7[0xf];
        puVar7 = puVar7 + 0x10;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar6 = uVar6 & 7;
      if (uVar6 == 0) goto LAB_80273680;
    }
    do {
      puVar7[-2] = *puVar7;
      puVar7[-1] = puVar7[1];
      puVar7 = puVar7 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_80273680:
  puVar5 = &DAT_80333e30;
  iVar8 = 0x40;
  do {
    if (uVar4 < (ushort)puVar5[1]) {
      puVar5[1] = puVar5[1] - 1;
    }
    if (uVar4 < (ushort)puVar5[3]) {
      puVar5[3] = puVar5[3] - 1;
    }
    if (uVar4 < (ushort)puVar5[5]) {
      puVar5[5] = puVar5[5] - 1;
    }
    if (uVar4 < (ushort)puVar5[7]) {
      puVar5[7] = puVar5[7] - 1;
    }
    if (uVar4 < (ushort)puVar5[9]) {
      puVar5[9] = puVar5[9] - 1;
    }
    if (uVar4 < (ushort)puVar5[0xb]) {
      puVar5[0xb] = puVar5[0xb] - 1;
    }
    if (uVar4 < (ushort)puVar5[0xd]) {
      puVar5[0xd] = puVar5[0xd] - 1;
    }
    if (uVar4 < (ushort)puVar5[0xf]) {
      puVar5[0xf] = puVar5[0xf] - 1;
    }
    puVar5 = puVar5 + 0x10;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  DAT_80347d0a = DAT_80347d0a - 1;
  *(short *)((int)&DAT_80333e30 + uVar3) = *(short *)((int)&DAT_80333e30 + uVar3) + -1;
LAB_80273774:
  FUN_8028550c();
  return 0;
}

/* 80273790 FUN_80273790 - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_80273790(int param_1,int param_2)

{
  return (uint)*(ushort *)(param_1 + 4) - (uint)*(ushort *)(param_2 + 4);
}

/* 802737a0 FUN_802737a0 - 140 bytes, called from 8 places: FUN_80273f58, FUN_80276e70, FUN_80278464 */
undefined4 FUN_802737a0(uint param_1)

{
  short sVar1;
  uint uVar2;

  uVar2 = param_1 >> 4 & 0xffc;
  DAT_80347d00 = param_1 >> 6 & 0x3ff;
  sVar1 = *(short *)((int)&DAT_80333e30 + uVar2);
  if (sVar1 != 0) {
    DAT_80347d04 = (uint)*(ushort *)((int)&DAT_80333e32 + uVar2);
    DAT_80347cfc = (undefined2)param_1;
    DAT_80347cf4 = (undefined4 *)
                   FUN_80283374(&DAT_80347cf8,&DAT_80334630 + DAT_80347d04 * 8,sVar1,8,FUN_80273790)
    ;
    if (DAT_80347cf4 != (undefined4 *)0x0) {
      return *DAT_80347cf4;
    }
  }
  return 0;
}

/* 8027382c FUN_8027382c - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_8027382c(ushort *param_1,ushort *param_2)

{
  return (uint)*param_1 - (uint)*param_2;
}

/* 8027383c FUN_8027383c - 296 bytes, called from 1 place: FUN_802743e0 */
void FUN_8027383c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined6 uVar5;

  uVar5 = FUN_8025a2cc();
  DAT_80338630 = (undefined2)((uint6)uVar5 >> 0x20);
  puVar2 = (undefined4 *)uVar5;
  puVar3 = &DAT_80333430;
  iVar4 = 0;
  do {
    if ((int)(uint)DAT_80347d12 <= iVar4) {
      uVar1 = 0xffffffff;
LAB_8027394c:
      FUN_8025a318(uVar1);
      return;
    }
    DAT_80347cf0 = FUN_80283374(&DAT_80338630,*puVar3,*(undefined2 *)(puVar3 + 2),0x20,FUN_8027382c)
    ;
    if ((DAT_80347cf0 != 0) && (*(short *)(DAT_80347cf0 + 2) != -1)) {
      DAT_80347cec = (undefined4 *)(DAT_80347cf0 + 0xc);
      *puVar2 = *DAT_80347cec;
      puVar2[1] = *(undefined4 *)(DAT_80347cf0 + 8);
      puVar2[3] = 0;
      puVar2[5] = DAT_80347cec[2];
      puVar2[4] = DAT_80347cec[1] & 0xffffff;
      puVar2[6] = DAT_80347cec[3];
      *(char *)(puVar2 + 7) = (char)((uint)DAT_80347cec[1] >> 0x18);
      if (*(int *)(DAT_80347cf0 + 0x1c) != 0) {
        puVar2[2] = *(int *)(DAT_80347cf0 + 0x1c) + (&DAT_80333430)[iVar4 * 3];
      }
      uVar1 = 0;
      goto LAB_8027394c;
    }
    puVar3 = puVar3 + 3;
    iVar4 = iVar4 + 1;
  } while( true );
}

/* 80273964 FUN_80273964 - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_80273964(int param_1,int param_2)

{
  return (uint)*(ushort *)(param_1 + 4) - (uint)*(ushort *)(param_2 + 4);
}

/* 80273974 FUN_80273974 - 92 bytes, called from 5 places: FUN_802748f8, FUN_80274c7c, FUN_80275030, FUN_80275164, FUN_80275294 */
undefined4 FUN_80273974(undefined2 param_1)

{
  undefined4 uVar1;

  DAT_80347ce8 = param_1;
  DAT_80347ce0 = (undefined4 *)FUN_80283374(&DAT_80347ce4,&DAT_8032f430,DAT_80347d10,8,FUN_80273964)
  ;
  if (DAT_80347ce0 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_80347ce0;
  }
  return uVar1;
}

/* 802739d0 FUN_802739d0 - 92 bytes, called from 2 places: FUN_8026af94, FUN_8026b1f0 */
undefined4 FUN_802739d0(undefined2 param_1)

{
  undefined4 uVar1;

  DAT_80347cdc = param_1;
  DAT_80347cd4 = (undefined4 *)FUN_80283374(&DAT_80347cd8,&DAT_8032e030,DAT_80347d0e,8,FUN_80273964)
  ;
  if (DAT_80347cd4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_80347cd4;
  }
  return uVar1;
}

/* 80273a2c FUN_80273a2c - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_80273a2c(int param_1,int param_2)

{
  return (uint)*(ushort *)(param_1 + 4) - (uint)*(ushort *)(param_2 + 4);
}

/* 80273a3c FUN_80273a3c - 124 bytes, called from 1 place: FUN_8026abd4 */
undefined4 FUN_80273a3c(undefined2 param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  DAT_80338654 = param_1;
  DAT_80347cd0 = (undefined4 *)
                 FUN_80283374(&DAT_80338650,&DAT_8032e830,DAT_80347d0c,0xc,FUN_80273a2c);
  if (DAT_80347cd0 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined2 *)((int)DAT_80347cd0 + 6);
    uVar1 = *DAT_80347cd0;
  }
  return uVar1;
}

/* 80273ab8 FUN_80273ab8 - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_80273ab8(ushort *param_1,ushort *param_2)

{
  return (uint)*param_1 - (uint)*param_2;
}

/* 80273ac8 FUN_80273ac8 - 156 bytes, called from 1 place: FUN_8026cbbc */
int FUN_80273ac8(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  puVar3 = &DAT_80333a30;
  iVar2 = 0;
  DAT_8033865c = param_1;
  while( true ) {
    if ((int)(uint)DAT_80347d08 <= iVar2) {
      return 0;
    }
    iVar1 = FUN_80283374(&DAT_8033865c,*(undefined4 *)(puVar3 + 2),puVar3[1],10,FUN_80273ab8);
    if (iVar1 != 0) break;
    puVar3 = puVar3 + 4;
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}

/* 80273b64 FUN_80273b64 - 228 bytes, called from 1 place: FUN_8028134c */
void FUN_80273b64(void)

{
  undefined2 *puVar1;
  int iVar2;

  DAT_80347d12 = 0;
  DAT_80347d10 = 0;
  DAT_80347d0e = 0;
  DAT_80347d0c = 0;
  DAT_80347d08 = 0;
  DAT_80347d0a = 0;
  puVar1 = &DAT_80333e30;
  iVar2 = 0x20;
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
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80284268();
  return;
}

/* 80273c48 FUN_80273c48 - 32 bytes, called from 1 place: FUN_80281464
 *   Wrapper: just calls FUN_8028428c.
 */
void FUN_80273c48(void)

{
  FUN_8028428c();
  return;
}

/* 80273c68 FUN_80273c68 - 752 bytes, called from 8 places: FUN_80274308, FUN_802753d0, FUN_80276e70 */
undefined4 FUN_80273c68(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint local_18 [2];

  local_18[0] = param_2[1] >> 0x10;
  if (local_18[0] != 0) {
    if ((*param_2 >> 8 & 1) == 0) {
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffb;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
    }
    else {
      if ((*(uint *)(param_1 + 0x118) & 8) != 0) {
        if ((*(uint *)(param_1 + 0x114) & 0x100) == 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118);
        *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x400;
      }
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 4;
    }
    if ((*param_2 >> 0x18 & 1) == 0) {
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffbffff;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
    }
    else {
      if (((*(uint *)(param_1 + 0x118) & 0x20) == 0) &&
         (iVar1 = FUN_802836c8(*(uint *)(param_1 + 0xf4) & 0xff), iVar1 == 0)) {
        return 0;
      }
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x40000;
    }
    if ((*param_2 >> 0x10 & 1) != 0) {
      uVar2 = FUN_802832cc();
      local_18[0] = (uVar2 & 0xffff) - ((uVar2 & 0xffff) / local_18[0]) * local_18[0];
    }
    if (local_18[0] == 0xffff) {
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
    }
    else {
      if ((param_2[1] >> 8 & 1) == 0) {
        FUN_80283428(local_18,param_1);
        if ((param_2[1] & 1) == 0) {
          *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0xa4) + local_18[0];
          *(uint *)(param_1 + 0x98) =
               *(int *)(param_1 + 0xa0) + (uint)CARRY4(*(uint *)(param_1 + 0xa4),local_18[0]);
        }
        else {
          *(uint *)(param_1 + 0x9c) = local_18[0];
          *(undefined4 *)(param_1 + 0x98) = 0;
        }
      }
      else {
        FUN_80283418(local_18);
        uVar2 = DAT_80347d20;
        if ((param_2[1] & 1) == 0) {
          bVar3 = CARRY4(DAT_80347d24,local_18[0]);
          *(uint *)(param_1 + 0x9c) = DAT_80347d24 + local_18[0];
          *(uint *)(param_1 + 0x98) = uVar2 + bVar3;
        }
        else {
          *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x94) + local_18[0];
          *(uint *)(param_1 + 0x98) =
               *(int *)(param_1 + 0x90) + (uint)CARRY4(*(uint *)(param_1 + 0x94),local_18[0]);
        }
      }
      uVar2 = *(uint *)(param_1 + 0x98);
      if (uVar2 <= DAT_80347d20 &&
          (uint)(DAT_80347d24 < *(uint *)(param_1 + 0x9c)) <= DAT_80347d20 - uVar2) {
        *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0x9c);
        *(uint *)(param_1 + 0xa0) = uVar2;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
      }
    }
    if (*(int *)(param_1 + 0x9c) != 0 || *(int *)(param_1 + 0x98) != 0) {
      if (*(int *)(param_1 + 0x9c) != -1 || *(int *)(param_1 + 0x98) != -1) {
        FUN_802781bc(param_1);
      }
      FUN_80278368(param_1,1);
      return 1;
    }
  }
  return 0;
}

/* 80273f58 FUN_80273f58 - 208 bytes, called from 1 place: FUN_80276e70 */
undefined4 FUN_80273f58(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_802737a0(*param_2 >> 0x10);
  if (iVar2 == 0) {
    FUN_802789e4(param_1);
    FUN_80279548(param_1);
    uVar3 = 1;
  }
  else {
    *(byte *)(param_1 + 0x8d) = *(char *)(param_1 + 0x8d) + 1U & 3;
    *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x8d) * 8 + 0x6c) =
         *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x8d) * 8 + 0x70) =
         *(undefined4 *)(param_1 + 0x38);
    cVar1 = *(char *)(param_1 + 0x8c);
    *(char *)(param_1 + 0x8c) = cVar1 + '\x01';
    if (4 < (byte)(cVar1 + 1U)) {
      *(undefined1 *)(param_1 + 0x8c) = 4;
    }
    *(int *)(param_1 + 0x34) = iVar2;
    uVar3 = 0;
    *(uint *)(param_1 + 0x38) = iVar2 + (param_2[1] & 0xffff) * 8;
  }
  return uVar3;
}

/* 80274028 FUN_80274028 - 340 bytes, called from 1 place: FUN_80276e70 */
void FUN_80274028(int param_1,uint *param_2)

{
  short sVar1;
  ushort uVar3;
  int iVar2;

  if (*(short *)(param_1 + 0xaa) == 0) {
    if ((*param_2 >> 0x10 & 1) == 0) {
      *(short *)(param_1 + 0xaa) = (short)(param_2[1] >> 0x10);
    }
    else {
      uVar3 = FUN_802832cc();
      *(ushort *)(param_1 + 0xaa) =
           uVar3 - (short)((uint)uVar3 / (param_2[1] >> 0x10)) * (short)(param_2[1] >> 0x10);
    }
    if (*(short *)(param_1 + 0xaa) == -1) goto LAB_802740c0;
    *(short *)(param_1 + 0xaa) = *(short *)(param_1 + 0xaa) + 1;
  }
  else if (*(short *)(param_1 + 0xaa) == -1) goto LAB_802740c0;
  sVar1 = *(short *)(param_1 + 0xaa);
  *(short *)(param_1 + 0xaa) = sVar1 + -1;
  if (sVar1 == 1) {
    return;
  }
LAB_802740c0:
  if (((*param_2 >> 8 & 1) == 0) ||
     ((*(uint *)(param_1 + 0x118) & 8) != 8 || (*(uint *)(param_1 + 0x114) & 0x100) != 0)) {
    if (((*param_2 >> 0x18 & 1) == 0) ||
       (((*(uint *)(param_1 + 0x118) & 0x20) != 0 ||
        (iVar2 = FUN_802836c8(*(uint *)(param_1 + 0xf4) & 0xff), iVar2 != 0)))) {
      *(uint *)(param_1 + 0x38) = *(int *)(param_1 + 0x34) + (param_2[1] & 0xffff) * 8;
    }
    else {
      *(undefined2 *)(param_1 + 0xaa) = 0;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0xaa) = 0;
  }
  return;
}

/* 8027417c FUN_8027417c - 396 bytes, called from 1 place: FUN_80276e70 */
void FUN_8027417c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = (uint)*(byte *)(param_1 + 0x12f) + (int)(char)(*param_2 >> 8);
  if ((int)uVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x7f;
    if ((int)uVar1 < 0x80) {
      uVar2 = uVar1;
    }
  }
  if (*(char *)(param_1 + 0x11d) != '\0') {
    uVar2 = uVar2 | 0x80;
  }
  *(undefined1 *)(param_1 + 0x11c) = 1;
  uVar1 = param_2[1];
  uVar1 = FUN_80278464(*param_2 >> 0x10,uVar1 >> 0x10 & 0xff,uVar1 >> 0x18,
                       *(undefined2 *)(param_1 + 0x100),uVar2 & 0xff,
                       *(uint *)(param_1 + 0x154) >> 0x10 & 0xff,
                       *(uint *)(param_1 + 0x170) >> 0x10 & 0xff,*(undefined1 *)(param_1 + 0x121),
                       *(undefined1 *)(param_1 + 0x122),*(undefined1 *)(param_1 + 0x123),
                       uVar1 & 0xffff,*(undefined1 *)(param_1 + 0x120),0,
                       *(undefined1 *)(param_1 + 0x11e),*(undefined1 *)(param_1 + 0x11f),
                       *(char *)(param_1 + 0x193) == '\0');
  *(undefined1 *)(param_1 + 0x11c) = 0;
  if (uVar1 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  }
  else {
    iVar3 = (uVar1 & 0xff) * 0x404;
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(*(int *)(DAT_80347cb0 + iVar3 + 0xf8) + 8);
    *(undefined4 *)(DAT_80347cb0 + iVar3 + 0xf0) = *(undefined4 *)(param_1 + 0xf4);
    if (*(int *)(param_1 + 0xec) != -1) {
      *(int *)(DAT_80347cb0 + iVar3 + 0xec) = *(int *)(param_1 + 0xec);
      *(uint *)(DAT_80347cb0 + (*(uint *)(param_1 + 0xec) & 0xff) * 0x404 + 0xf0) = uVar1;
    }
    *(uint *)(param_1 + 0xec) = uVar1;
    if (*(char *)(param_1 + 0x11d) != '\0') {
      FUN_8026ce4c(DAT_80347cb0 + iVar3,param_1);
    }
  }
  return;
}

/* 80274308 FUN_80274308 - 216 bytes, called from 1 place: FUN_80276e70 */
void FUN_80274308(int param_1,uint *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;

  cVar2 = (char)(*param_2 >> 8);
  if (*param_2 >> 0x18 == 0) {
    *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + (short)cVar2;
  }
  else {
    *(ushort *)(param_1 + 300) = (ushort)*(byte *)(param_1 + 0x12f) + (short)cVar2;
  }
  uVar1 = *(ushort *)(param_1 + 300);
  if ((short)uVar1 < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x7f;
    if (uVar1 < 0x80) {
      uVar3 = uVar1;
    }
  }
  *(ushort *)(param_1 + 300) = uVar3;
  *(char *)(param_1 + 0x12e) = (char)(*param_2 >> 0x10);
  iVar4 = FUN_8027a1bc(param_1);
  if (iVar4 != 0) {
    FUN_80282318(*(undefined1 *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122),
                 *(ushort *)(param_1 + 300) & 0xff);
  }
  *param_2 = 4;
  FUN_80273c68(param_1,param_2);
  return;
}

/* 802743e0 FUN_802743e0 - 508 bytes, called from 1 place: FUN_80276e70 */
void FUN_802743e0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_2 >> 8 & 0xffff;
  iVar2 = FUN_8027383c(uVar3,&DAT_80338668);
  if (iVar2 == 0) {
    uVar1 = *param_2 >> 0x18;
    if (uVar1 == 1) {
      DAT_80338674 = (param_2[1] * (0x7f - (*(uint *)(param_1 + 0x154) >> 0x10) & 0xff)) / 0x7f;
    }
    else if (uVar1 == 0) {
      DAT_80338674 = param_2[1];
    }
    else if (uVar1 < 3) {
      DAT_80338674 = (param_2[1] * (*(uint *)(param_1 + 0x154) >> 0x10 & 0xff)) / 0x7f;
    }
    else {
      DAT_80338674 = 0;
    }
    if (DAT_80338678 <= DAT_80338674) {
      DAT_80338674 = DAT_80338678 - 1;
    }
    FUN_80283704(*(uint *)(param_1 + 0xf4) & 0xff,uVar3,&DAT_80338668,
                 (*(uint *)(param_1 + 0x118) & 0x100) == 0,
                 (uint)*(byte *)(param_1 + 0x10c) << 0x18 | *(uint *)(param_1 + 0x110) >> 0xf,
                 *(uint *)(param_1 + 0xf4),(*(uint *)(param_1 + 0x114) & 0x800) == 0,
                 *(undefined1 *)(param_1 + 0x193));
    *(undefined4 *)(param_1 + 0x124) = DAT_80338668;
    if (*(int *)(param_1 + 0x128) != -1) {
      FUN_80274758(param_1);
    }
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x20;
    FUN_8026c684(param_1);
  }
  return;
}

/* 802745dc FUN_802745dc - 380 bytes, called from 1 place: FUN_80276e70 */
void FUN_802745dc(int param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint local_18 [4];

  if ((*param_2 >> 0x18 & 3) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xffffbfff;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x4000;
  }
  local_18[0] = param_2[1] >> 0x10;
  if ((param_2[1] >> 8 & 1) == 0) {
    FUN_80283428(local_18,param_1);
  }
  else {
    FUN_80283418(local_18);
  }
  if (local_18[0] == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xffffdfff;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000;
    *(uint *)(param_1 + 0x144) = local_18[0];
    cVar2 = (char)(*param_2 >> 8);
    cVar1 = (char)(*param_2 >> 0x10);
    if (cVar2 < '\0') {
      if (cVar1 < '\0') {
        *(char *)(param_1 + 0x141) = -cVar1;
      }
      else {
        *(char *)(param_1 + 0x141) = cVar1;
      }
      *(char *)(param_1 + 0x140) = -cVar2;
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x144) >> 1;
    }
    else {
      if (cVar1 < '\0') {
        if (cVar2 == '\0') {
          *(char *)(param_1 + 0x141) = -cVar1;
          *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x144) >> 1;
        }
        else {
          *(char *)(param_1 + 0x141) = 'd' - cVar1;
          cVar2 = cVar2 + -1;
          *(undefined4 *)(param_1 + 0x148) = 0;
        }
      }
      else {
        *(char *)(param_1 + 0x141) = cVar1;
        *(undefined4 *)(param_1 + 0x148) = 0;
      }
      *(char *)(param_1 + 0x140) = cVar2;
    }
  }
  return;
}

/* 80274758 FUN_80274758 - 416 bytes, called from 2 places: FUN_802743e0, FUN_80276e70 */
void FUN_80274758(int param_1)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar4 = *(uint *)(param_1 + 0x124);
  uVar5 = *(uint *)(param_1 + 0x128) & 0xffffff;
  uVar6 = uVar4 & 0xffffff;
  bVar1 = (byte)(uVar4 >> 0x18);
  if (uVar6 == uVar5) {
    *(ushort *)(param_1 + 300) = (ushort)bVar1;
    *(undefined1 *)(param_1 + 0x12e) = 0;
    return;
  }
  if (uVar5 <= uVar6) {
    uVar5 = (uVar4 << 0xc) / uVar5;
    uVar6 = 0;
    iVar7 = 0xb;
    do {
      if (uVar5 >> 0xc < (uint)(1 << (uVar6 + 1 & 0x3f))) break;
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar7 = 0xb;
    uVar5 = uVar5 / (uint)(1 << (uVar6 & 0x3f));
    for (puVar2 = &DAT_802fc906; uVar5 <= *puVar2; puVar2 = puVar2 + -1) {
      iVar7 = iVar7 + -1;
    }
    iVar3 = iVar7 + uVar6 * 0xc;
    if ((int)(uVar4 >> 0x18) < iVar3) {
      *(undefined1 *)(param_1 + 0x12e) = 0;
      *(undefined2 *)(param_1 + 300) = 0;
      return;
    }
    *(ushort *)(param_1 + 300) = (ushort)bVar1 - (short)iVar3;
    uVar4 = (uint)*(ushort *)(iVar7 * 2 + -0x7fd03710);
    *(char *)(param_1 + 0x12e) =
         (char)(((uVar4 - uVar5) * 100) / (*(ushort *)(iVar7 * 2 + -0x7fd0370e) - uVar4));
    return;
  }
  uVar6 = (*(uint *)(param_1 + 0x128) << 0xc) / uVar6;
  uVar4 = 0;
  iVar7 = 0xb;
  do {
    if (uVar6 >> 0xc < (uint)(1 << (uVar4 + 1 & 0x3f))) break;
    uVar4 = uVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = 0xb;
  uVar6 = uVar6 / (uint)(1 << (uVar4 & 0x3f));
  for (puVar2 = &DAT_802fc906; uVar6 <= *puVar2; puVar2 = puVar2 + -1) {
    iVar7 = iVar7 + -1;
  }
  *(ushort *)(param_1 + 300) = (ushort)bVar1 + (short)uVar4 * 0xc + (short)iVar7;
  uVar4 = (uint)*(ushort *)(iVar7 * 2 + -0x7fd03710);
  *(char *)(param_1 + 0x12e) =
       (char)(((uVar6 - uVar4) * 100) / (*(ushort *)(iVar7 * 2 + -0x7fd0370e) - uVar4));
  return;
}

/* 802748f8 FUN_802748f8 - 600 bytes, called from 1 place: FUN_80276e70 */
void FUN_802748f8(int param_1,uint *param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  ushort local_3e;
  longlong local_30;
  undefined8 local_28;
  undefined4 local_20;
  uint uStack_1c;
  undefined8 local_18;

  puVar2 = (ushort *)FUN_80273974(*param_2 >> 8 & 0xffff);
  if (puVar2 != (ushort *)0x0) {
    if (*param_2 >> 0x18 == 0) {
      local_48 = CONCAT22(*puVar2 << 8 | *puVar2 >> 8,puVar2[1] << 8 | puVar2[1] >> 8);
      local_44 = CONCAT22(puVar2[2] << 8 | puVar2[2] >> 8,puVar2[3] << 8 | puVar2[3] >> 8);
      FUN_80283908(*(uint *)(param_1 + 0xf4) & 0xff,&local_48,0);
    }
    else {
      local_48 = CONCAT13(*(undefined1 *)((int)puVar2 + 3),
                          CONCAT12(*(undefined1 *)(puVar2 + 1),
                                   CONCAT11((char)*puVar2,*(undefined1 *)puVar2)));
      local_30 = (longlong)
                 (int)(*(float *)(&DAT_802fd6bc +
                                 ((int)((puVar2[4] & 0xff) << 8 | (int)(uint)puVar2[4] >> 8) >> 5) *
                                 4) * 4096.0);
      local_44 = CONCAT13(*(undefined1 *)((int)puVar2 + 7),
                          CONCAT12(*(undefined1 *)(puVar2 + 3),
                                   CONCAT11(*(undefined1 *)((int)puVar2 + 5),
                                            *(undefined1 *)(puVar2 + 2))));
      local_40 = (undefined2)
                 (int)(*(float *)(&DAT_802fd6bc +
                                 ((int)((puVar2[4] & 0xff) << 8 | (int)(uint)puVar2[4] >> 8) >> 5) *
                                 4) * 4096.0);
      local_3e = puVar2[5] << 8 | puVar2[5] >> 8;
      uVar4 = CONCAT13(*(undefined1 *)((int)puVar2 + 0xf),
                       CONCAT12(*(undefined1 *)(puVar2 + 7),
                                CONCAT11(*(undefined1 *)((int)puVar2 + 0xd),
                                         *(undefined1 *)(puVar2 + 6))));
      uVar3 = CONCAT13(*(undefined1 *)((int)puVar2 + 0x13),
                       CONCAT12(*(undefined1 *)(puVar2 + 9),
                                CONCAT11(*(undefined1 *)((int)puVar2 + 0x11),
                                         *(undefined1 *)(puVar2 + 8))));
      if (uVar4 != 0x80000000) {
        uStack_1c = uVar4 ^ 0x80000000;
        local_28 = (double)CONCAT44(0x43300000,*(undefined4 *)(param_1 + 0x158));
        local_20 = 0x43300000;
        iVar1 = (int)((float)(local_28 - 4503599627370496.0) * 1.1920929e-07 *
                     (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0));
        local_18 = (double)(longlong)iVar1;
        local_48 = local_48 + iVar1;
      }
      if (uVar3 != 0x80000000) {
        uStack_1c = uVar3 ^ 0x80000000;
        local_18 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x12f));
        local_20 = 0x43300000;
        iVar1 = (int)((float)(local_18 - 4503599627370496.0) * 0.0078125 *
                     (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0));
        local_28 = (double)(longlong)iVar1;
        local_44 = local_44 + iVar1;
      }
      FUN_80283908(*(uint *)(param_1 + 0xf4) & 0xff,&local_48,1);
    }
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x100;
  }
  return;
}

/* 80274b50 FUN_80274b50 - 300 bytes, called from 1 place: FUN_80276e70
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_80274b50(int param_1,uint *param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 local_34;
  short local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;

  uVar2 = FUN_80281e38(*param_2 >> 0x18,*(undefined1 *)(param_1 + 0x121),
                       *(undefined1 *)(param_1 + 0x122));
  fVar1 = *(float *)(&DAT_802fd6bc + (uVar2 >> 5 & 0x7fc));
  uVar2 = FUN_80281e38(*param_2 >> 8 & 0xff,*(undefined1 *)(param_1 + 0x121),
                       *(undefined1 *)(param_1 + 0x122));
  local_38 = *(undefined4 *)(&DAT_802fc90c + (uVar2 >> 5 & 0x7fc));
  uVar2 = FUN_80281e38(*param_2 >> 0x10 & 0xff,*(undefined1 *)(param_1 + 0x121),
                       *(undefined1 *)(param_1 + 0x122));
  local_34 = *(undefined4 *)(&DAT_802fc90c + (uVar2 >> 5 & 0x7fc));
  iVar3 = __cvt_fp2unsigned((double)(fVar1 * 1023.0));
  local_30 = 0xc1 - (ushort)(byte)(&DAT_802fd2bc)[iVar3];
  uVar2 = FUN_80281e38(param_2[1] & 0xff,*(undefined1 *)(param_1 + 0x121),
                       *(undefined1 *)(param_1 + 0x122));
  local_2c = 0x80000000;
  local_28 = 0x80000000;
  local_2e = (undefined2)*(undefined4 *)(&DAT_802fc90c + (uVar2 >> 5 & 0x7fc));
  FUN_80283908(*(uint *)(param_1 + 0xf4) & 0xff,&local_38,2);
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x100;
  return;
}

/* 80274c7c FUN_80274c7c - 636 bytes, called from 1 place: FUN_80276e70 */
void FUN_80274c7c(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;

  uVar12 = FUN_8025a2cc();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  puVar9 = (uint *)uVar12;
  puVar7 = (undefined1 *)FUN_80273974(*puVar9 >> 8 & 0xffff);
  if (puVar7 != (undefined1 *)0x0) {
    *(short *)(iVar6 + 0x204) = (short)(char)puVar9[1] << 8;
    sVar1 = *(short *)(iVar6 + 0x204);
    if (sVar1 < 0) {
      uVar4 = (uint)(char)(puVar9[1] >> 8);
      uVar10 = uVar4 << 8;
      iVar5 = (int)uVar10 / 100 + ((int)(uVar10 | uVar4 >> 0x18) >> 0x1f);
      *(short *)(iVar6 + 0x204) = sVar1 - ((short)iVar5 - (short)(iVar5 >> 0x1f));
    }
    else {
      uVar4 = (uint)(char)(puVar9[1] >> 8);
      uVar10 = uVar4 << 8;
      iVar5 = (int)uVar10 / 100 + ((int)(uVar10 | uVar4 >> 0x18) >> 0x1f);
      *(short *)(iVar6 + 0x204) = sVar1 + ((short)iVar5 - (short)(iVar5 >> 0x1f));
    }
    uVar2 = *(ushort *)(puVar7 + 8);
    uVar4 = CONCAT13(puVar7[0xf],CONCAT12(puVar7[0xe],CONCAT11(puVar7[0xd],puVar7[0xc])));
    iVar5 = CONCAT13(puVar7[3],CONCAT12(puVar7[2],CONCAT11(puVar7[1],*puVar7)));
    uVar3 = *(ushort *)(puVar7 + 10);
    iVar11 = CONCAT13(puVar7[7],CONCAT12(puVar7[6],CONCAT11(puVar7[5],puVar7[4])));
    uVar10 = CONCAT13(puVar7[0x13],CONCAT12(puVar7[0x12],CONCAT11(puVar7[0x11],puVar7[0x10])));
    if (uVar4 != 0x80000000) {
      iVar5 = iVar5 + (int)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar6 + 0x158)) -
                                   4503599627370496.0) * 1.1920929e-07 *
                           (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0));
    }
    if (uVar10 != 0x80000000) {
      iVar11 = iVar11 + (int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 0x12f)) -
                                     4503599627370496.0) * 0.0078125 *
                             (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) -
                                    4503601774854144.0));
    }
    *(undefined1 *)(iVar6 + 0x1dc) = 1;
    *(undefined1 *)(iVar6 + 0x202) = 0;
    uVar8 = FUN_8027a55c(iVar5);
    *(undefined4 *)(iVar6 + 0x1f0) = uVar8;
    uVar8 = FUN_8027a55c(iVar11);
    uVar10 = ((uVar2 & 0xff) << 8 | (int)(uint)uVar2 >> 8) >> 2;
    *(undefined4 *)(iVar6 + 500) = uVar8;
    if (0x3ff < uVar10) {
      uVar10 = 0x3ff;
    }
    *(ushort *)(iVar6 + 0x1f8) = 0xc1 - (ushort)(byte)(&DAT_802fd2bc)[uVar10];
    *(uint *)(iVar6 + 0x1fc) = (uVar3 & 0xff) << 8 | (int)(uint)uVar3 >> 8;
    FUN_8027a820(iVar6 + 0x1dc);
    *(uint *)(iVar6 + 0x114) = *(uint *)(iVar6 + 0x114) | 0x200;
  }
  FUN_8025a318();
  return;
}

/* 80274ef8 FUN_80274ef8 - 156 bytes, called from 1 place: FUN_80276e70 */
void FUN_80274ef8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2;
  *(uint *)(param_1 + 0x188) = uVar2 >> 0x10;
  FUN_80283418(param_1 + 0x188);
  uVar3 = param_2[1];
  *(uint *)(param_1 + 0x170) = (*param_2 & 0xff00) << 8;
  iVar1 = (char)uVar3 * 0x10000;
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x170) + iVar1;
  if (*(int *)(param_1 + 0x188) == 0) {
    *(int *)(param_1 + 0x178) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x178) = iVar1 / (int)(uVar2 >> 0x10);
  }
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x2000;
  return;
}

/* 80274f94 FUN_80274f94 - 156 bytes, called from 1 place: FUN_80276e70 */
void FUN_80274f94(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2;
  *(uint *)(param_1 + 0x18c) = uVar2 >> 0x10;
  FUN_80283418(param_1 + 0x18c);
  uVar3 = param_2[1];
  *(uint *)(param_1 + 0x174) = (*param_2 & 0xff00) << 8;
  iVar1 = (char)uVar3 * 0x10000;
  *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x174) + iVar1;
  if (*(int *)(param_1 + 0x18c) == 0) {
    *(int *)(param_1 + 0x17c) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x17c) = iVar1 / (int)(uVar2 >> 0x10);
  }
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x2000;
  return;
}

/* 80275030 FUN_80275030 - 308 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275030(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_2 >> 8 & 0xff;
  if ((param_2[1] >> 8 & 0xff) == 0) {
    *(uint *)(param_1 + 0x154) = (*(int *)(param_1 + 0x154) * uVar3) / 0x7f;
  }
  else {
    *(uint *)(param_1 + 0x154) = (*(int *)(param_1 + 0x158) * uVar3) / 0x7f;
  }
  *(uint *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + (*param_2 & 0xff0000);
  if (0x7f0000 < *(uint *)(param_1 + 0x154)) {
    *(undefined4 *)(param_1 + 0x154) = 0x7f0000;
  }
  uVar3 = *(uint *)(param_1 + 0x154);
  if ((((param_2[1] & 0xff) << 8 | *param_2 >> 0x18) != 0xffff) &&
     (iVar2 = FUN_80273974(), iVar2 != 0)) {
    uVar1 = uVar3 >> 0x10;
    if (uVar1 < 0x7f) {
      uVar3 = (uVar3 & 0xffff) *
              ((uint)*(byte *)(iVar2 + uVar1 + 1) - (uint)*(byte *)(iVar2 + uVar1)) +
              (uint)*(byte *)(iVar2 + uVar1) * 0x10000;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar2 + uVar1) << 0x10;
    }
  }
  *(uint *)(param_1 + 0x154) = uVar3;
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x1000;
  return;
}

/* 80275164 FUN_80275164 - 304 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275164(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_28 [10];

  uVar8 = FUN_8025a2cc();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  puVar4 = (uint *)uVar8;
  iVar7 = *(int *)(iVar1 + 0x154);
  local_28[0] = puVar4[1] >> 0x10;
  if ((puVar4[1] >> 8 & 1) == 0) {
    FUN_80283428(local_28,iVar1);
  }
  else {
    FUN_80283418(local_28);
  }
  iVar2 = FUN_80283470(local_28[0]);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  uVar5 = *puVar4;
  uVar6 = (*(int *)(iVar1 + 0x154) * (uVar5 >> 8 & 0xff) >> 7) + (uVar5 & 0xff0000);
  if (0x7f0000 < uVar6) {
    uVar6 = 0x7f0000;
  }
  if ((((puVar4[1] & 0xff) << 8 | uVar5 >> 0x18) != 0xffff) && (iVar3 = FUN_80273974(), iVar3 != 0))
  {
    uVar5 = uVar6 >> 0x10;
    if (uVar5 < 0x7f) {
      uVar6 = (uVar6 & 0xffff) *
              ((uint)*(byte *)(iVar3 + uVar5 + 1) - (uint)*(byte *)(iVar3 + uVar5)) +
              (uint)*(byte *)(iVar3 + uVar5) * 0x10000;
    }
    else {
      uVar6 = (uint)*(byte *)(iVar3 + uVar5) << 0x10;
    }
  }
  *(uint *)(iVar1 + 0x198) = uVar6;
  *(int *)(iVar1 + 0x19c) = iVar7;
  *(int *)(iVar1 + 0x194) = (int)(uVar6 - iVar7) / iVar2;
  *(int *)(iVar1 + 0x154) = iVar7;
  *(uint *)(iVar1 + 0x118) = *(uint *)(iVar1 + 0x118) | 0x8000;
  FUN_8025a318();
  return;
}

/* 80275294 FUN_80275294 - 316 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275294(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_18 [2];

  local_18[0] = param_2[1] >> 0x10;
  if ((param_2[1] >> 8 & 1) == 0) {
    FUN_80283428(local_18,param_1);
  }
  else {
    FUN_80283418(local_18);
  }
  iVar1 = FUN_80283470(local_18[0]);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  uVar3 = *param_2;
  uVar4 = (*(int *)(param_1 + 0x154) * (uVar3 >> 8 & 0xff) >> 7) + (uVar3 & 0xff0000);
  if (0x7f0000 < uVar4) {
    uVar4 = 0x7f0000;
  }
  if ((((param_2[1] & 0xff) << 8 | uVar3 >> 0x18) != 0xffff) && (iVar2 = FUN_80273974(), iVar2 != 0)
     ) {
    uVar3 = uVar4 >> 0x10;
    if (uVar3 < 0x7f) {
      uVar4 = (uVar4 & 0xffff) *
              ((uint)*(byte *)(iVar2 + uVar3 + 1) - (uint)*(byte *)(iVar2 + uVar3)) +
              (uint)*(byte *)(iVar2 + uVar3) * 0x10000;
    }
    else {
      uVar4 = (uint)*(byte *)(iVar2 + uVar3) << 0x10;
    }
  }
  *(uint *)(param_1 + 0x198) = uVar4;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(int *)(param_1 + 0x194) = (int)uVar4 / iVar1;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x8000;
  return;
}

/* 802753d0 FUN_802753d0 - 412 bytes, called from 1 place: FUN_80276e70 */
void FUN_802753d0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;

  uVar8 = FUN_8025a2cc();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  puVar5 = (uint *)uVar8;
  if ((puVar5[1] >> 8 & 0xff) == 0) {
    uVar3 = *puVar5 >> 0x18;
    uVar7 = *puVar5 >> 8 & 0xff;
    uVar2 = uVar3;
    if (uVar3 < uVar7) {
      uVar2 = uVar7;
      uVar7 = uVar3;
    }
  }
  else {
    uVar2 = (uint)*(ushort *)(iVar1 + 300) - (*puVar5 >> 8 & 0xff);
    uVar3 = (uint)*(ushort *)(iVar1 + 300) + (*puVar5 >> 0x18);
    if ((int)uVar2 < 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0x7f;
      if ((int)uVar2 < 0x80) {
        uVar7 = uVar2;
      }
    }
    uVar7 = uVar7 & 0xff;
    uVar2 = 0x7f;
    if (uVar3 < 0x80) {
      uVar2 = uVar3;
    }
    uVar2 = uVar2 & 0xff;
  }
  if ((puVar5[1] & 0xff) == 0) {
    uVar3 = *puVar5 >> 0x10;
  }
  else {
    uVar3 = FUN_802832cc();
    uVar3 = (uVar3 & 0xffff) % 0xc9 - 100;
  }
  uVar4 = FUN_802832cc();
  iVar6 = (uVar2 - uVar7) + 1;
  *puVar5 = (uVar3 & 0xff) << 0x10 | 0x19 |
            (uVar7 + ((uVar4 & 0xffff) - ((int)(uVar4 & 0xffff) / iVar6) * iVar6)) * 0x100;
  puVar5[1] = 0;
  *(ushort *)(iVar1 + 300) = (ushort)(*puVar5 >> 8) & 0x7f;
  *(char *)(iVar1 + 0x12e) = (char)(*puVar5 >> 0x10);
  iVar6 = FUN_8027a1bc(iVar1);
  if (iVar6 != 0) {
    FUN_80282318(*(undefined1 *)(iVar1 + 0x121),*(undefined1 *)(iVar1 + 0x122),
                 *(ushort *)(iVar1 + 300) & 0xff);
  }
  *puVar5 = 4;
  FUN_80273c68(iVar1,puVar5);
  FUN_8025a318();
  return;
}

/* 8027556c FUN_8027556c - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_8027556c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x80000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x80000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x218,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 1;
  return;
}

/* 80275670 FUN_80275670 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275670(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x100000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x100000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x23c,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 2;
  return;
}

/* 80275774 FUN_80275774 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275774(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x200000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x200000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x284,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 8;
  return;
}

/* 80275878 FUN_80275878 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275878(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x400000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x400000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x2cc,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x20;
  return;
}

/* 8027597c FUN_8027597c - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_8027597c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x2000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x2f0,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x40;
  return;
}

/* 80275a80 FUN_80275a80 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275a80(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x1000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x1000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x314,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x80;
  return;
}

/* 80275b84 FUN_80275b84 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275b84(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x800000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x800000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x35c,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x200;
  return;
}

/* 80275c88 FUN_80275c88 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275c88(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x20000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x20000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x338,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x100;
  return;
}

/* 80275d8c FUN_80275d8c - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275d8c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x40000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x40000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x380,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x400;
  return;
}

/* 80275e90 FUN_80275e90 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275e90(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x80000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x80000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x3a4,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x800;
  return;
}

/* 80275f94 FUN_80275f94 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80275f94(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x4000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x4000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x260,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 4;
  return;
}

/* 80276098 FUN_80276098 - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_80276098(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x8000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x8000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x2a8,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x10;
  return;
}

/* 8027619c FUN_8027619c - 260 bytes, called from 1 place: FUN_80276e70 */
void FUN_8027619c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x10000000) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x10000000;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  }
  else {
    uVar6 = param_2[1] & 0xff;
  }
  uVar2 = *param_2;
  iVar3 = (int)(uVar2 & 0xffff0000) / 100 + ((int)uVar2 >> 0x1f);
  iVar3 = iVar3 - (iVar3 >> 0x1f);
  if (iVar3 < 0) {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = -(iVar5 - (iVar5 >> 0x1f));
  }
  else {
    uVar4 = (uint)(char)(param_2[1] >> 0x10);
    uVar1 = uVar4 << 8;
    iVar5 = (int)uVar1 / 100 + ((int)(uVar1 | uVar4 >> 0x18) >> 0x1f);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  FUN_8028216c(param_1 + 0x3c8,uVar2 >> 8 & 0xff,iVar3 + iVar5,uVar6,
               -(param_2[1] >> 8 & 0xff) >> 0x1f);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | 0x1000;
  return;
}

/* 802762a0 FUN_802762a0 - 380 bytes, called from 1 place: FUN_80276e70 */
void FUN_802762a0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar1 = param_2[1];
  uVar3 = uVar1 >> 0x15 & 0x7f8;
  uVar7 = *(uint *)(&DAT_802fcb10 + uVar3);
  uVar4 = 0;
  uVar8 = *(uint *)((int)&PTR_DAT_802fcb30 + (uVar1 >> 0x16 & 0x3fc));
  if ((*(uint *)(param_1 + 0x118) & *(uint *)(&DAT_802fcb14 + uVar3)) == 0 &&
      (*(uint *)(param_1 + 0x114) & uVar7) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | *(uint *)(&DAT_802fcb14 + uVar3);
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | uVar7;
  }
  else {
    uVar4 = uVar1 & 0xff;
  }
  uVar3 = *param_2;
  iVar2 = (int)(uVar3 & 0xffff0000) / 100 + ((int)uVar3 >> 0x1f);
  iVar2 = iVar2 - (iVar2 >> 0x1f);
  if (iVar2 < 0) {
    uVar5 = (uint)(char)(param_2[1] >> 0x10);
    uVar7 = uVar5 << 8;
    iVar6 = (int)uVar7 / 100 + ((int)(uVar7 | uVar5 >> 0x18) >> 0x1f);
    iVar6 = -(iVar6 - (iVar6 >> 0x1f));
  }
  else {
    uVar5 = (uint)(char)(param_2[1] >> 0x10);
    uVar7 = uVar5 << 8;
    iVar6 = (int)uVar7 / 100 + ((int)(uVar7 | uVar5 >> 0x18) >> 0x1f);
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  FUN_8028216c((uint)*(byte *)(param_1 + 0x11f) * 0x90 + -0x7fcd3d54 + (uVar1 >> 0x18) * 0x24,
               uVar3 >> 8 & 0xff,iVar2 + iVar6,uVar4,-(param_2[1] >> 8 & 0xff) >> 0x1f);
  if ((uVar8 & 0x80000000) == 0) {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | uVar8;
  }
  else {
    FUN_802815f8(*(undefined1 *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122),uVar8);
  }
  return;
}

/* 8027641c FUN_8027641c - 380 bytes, called from 1 place: FUN_80276e70 */
void FUN_8027641c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar1 = param_2[1];
  uVar3 = uVar1 >> 0x15 & 0x7f8;
  uVar7 = *(uint *)(&DAT_802fcb40 + uVar3);
  uVar4 = 0;
  uVar8 = *(uint *)((int)&PTR_DAT_802fcb60 + (uVar1 >> 0x16 & 0x3fc));
  if ((*(uint *)(param_1 + 0x118) & *(uint *)(&DAT_802fcb44 + uVar3)) == 0 &&
      (*(uint *)(param_1 + 0x114) & uVar7) == 0) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | *(uint *)(&DAT_802fcb44 + uVar3);
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | uVar7;
  }
  else {
    uVar4 = uVar1 & 0xff;
  }
  uVar3 = *param_2;
  iVar2 = (int)(uVar3 & 0xffff0000) / 100 + ((int)uVar3 >> 0x1f);
  iVar2 = iVar2 - (iVar2 >> 0x1f);
  if (iVar2 < 0) {
    uVar5 = (uint)(char)(param_2[1] >> 0x10);
    uVar7 = uVar5 << 8;
    iVar6 = (int)uVar7 / 100 + ((int)(uVar7 | uVar5 >> 0x18) >> 0x1f);
    iVar6 = -(iVar6 - (iVar6 >> 0x1f));
  }
  else {
    uVar5 = (uint)(char)(param_2[1] >> 0x10);
    uVar7 = uVar5 << 8;
    iVar6 = (int)uVar7 / 100 + ((int)(uVar7 | uVar5 >> 0x18) >> 0x1f);
    iVar6 = iVar6 - (iVar6 >> 0x1f);
  }
  FUN_8028216c((uint)*(byte *)(param_1 + 0x11f) * 0x90 + -0x7fcd41d4 + (uVar1 >> 0x18) * 0x24,
               uVar3 >> 8 & 0xff,iVar2 + iVar6,uVar4,-(param_2[1] >> 8 & 0xff) >> 0x1f);
  if ((uVar8 & 0x80000000) == 0) {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | uVar8;
  }
  else {
    FUN_802815f8(*(undefined1 *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122),uVar8);
  }
  return;
}

/* 80276598 FUN_80276598 - 356 bytes, called from 1 place: FUN_80276e70 */
void FUN_80276598(int param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  uint local_18 [4];

  *(char *)(param_1 + 0x131) = (char)(*param_2 >> 0x10);
  local_18[0] = param_2[1] >> 0x10;
  if ((param_2[1] >> 8 & 1) == 0) {
    FUN_80283428(local_18,param_1);
  }
  else {
    FUN_80283418(local_18);
  }
  *(uint *)(param_1 + 0x134) = local_18[0];
  uVar1 = *param_2 >> 8 & 0xff;
  if (uVar1 == 1) {
    if (*(char *)(param_1 + 0x121) != -1) {
      FUN_8028161c(0x41,*(char *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122),0x7f);
    }
  }
  else {
    if (uVar1 == 0) {
      if (*(char *)(param_1 + 0x121) != -1) {
        FUN_8028161c(0x41,*(char *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122),0);
      }
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffbff;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
      return;
    }
    if (2 < uVar1) {
      return;
    }
    if (*(char *)(param_1 + 0x121) == -1) {
      return;
    }
    uVar2 = FUN_80281e38(0x41,*(char *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122));
    if (uVar2 < 0x1f81) {
      return;
    }
  }
  if ((*(uint *)(param_1 + 0x118) & 0x400) == 0) {
    FUN_8026a8bc(param_1);
  }
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x400;
  return;
}

/* 802766fc FUN_802766fc - 104 bytes, called from 1 place: FUN_80282390 */
int FUN_802766fc(int param_1,int param_2,uint param_3)

{
  short sVar1;

  if (param_2 == 0) {
    param_3 = param_3 & 0x1f;
    if (param_3 < 0x10) {
      sVar1 = (short)*(undefined4 *)(param_1 + param_3 * 4 + 0xac);
    }
    else {
      sVar1 = (short)*(undefined4 *)(&DAT_8032bdac + param_3 * 4);
    }
  }
  else {
    sVar1 = FUN_80282fec(param_1,param_3);
  }
  return (int)sVar1;
}

/* 80276764 FUN_80276764 - 544 bytes, called from 5 places: FUN_80276e70 */
void FUN_80276764(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  int unaff_r30;
  int iVar5;
  undefined8 uVar6;

  uVar6 = FUN_8025a2cc();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  puVar3 = (uint *)uVar6;
  if (*puVar3 >> 0x18 == 0) {
    uVar1 = puVar3[1] & 0x1f;
    if (uVar1 < 0x10) {
      sVar2 = (short)*(undefined4 *)(iVar4 + uVar1 * 4 + 0xac);
    }
    else {
      sVar2 = (short)*(undefined4 *)(&DAT_8032bdac + uVar1 * 4);
    }
  }
  else {
    sVar2 = FUN_80282fec();
  }
  iVar5 = (int)sVar2;
  if ((param_3 & 0xff) == 4) {
    sVar2 = (short)(puVar3[1] >> 8);
  }
  else if ((puVar3[1] >> 8 & 0xff) == 0) {
    uVar1 = puVar3[1] >> 0x10 & 0x1f;
    if (uVar1 < 0x10) {
      sVar2 = (short)*(undefined4 *)(iVar4 + uVar1 * 4 + 0xac);
    }
    else {
      sVar2 = (short)*(undefined4 *)(&DAT_8032bdac + uVar1 * 4);
    }
  }
  else {
    sVar2 = FUN_80282fec(iVar4);
  }
  param_3 = param_3 & 0xff;
  if (param_3 == 2) {
    unaff_r30 = iVar5 * sVar2;
  }
  else {
    if (param_3 < 2) {
      if (param_3 != 0) {
        unaff_r30 = iVar5 - sVar2;
        goto LAB_802768b4;
      }
    }
    else if (param_3 != 4) {
      if (param_3 < 4) {
        if (sVar2 == 0) {
          unaff_r30 = 0;
        }
        else {
          unaff_r30 = iVar5 / (int)sVar2;
        }
      }
      goto LAB_802768b4;
    }
    unaff_r30 = iVar5 + sVar2;
  }
LAB_802768b4:
  uVar1 = *puVar3 >> 0x10;
  if ((*puVar3 >> 8 & 0xff) == 0) {
    uVar1 = uVar1 & 0x1f;
    if (uVar1 < 0x10) {
      if (unaff_r30 < -0x8000) {
        iVar5 = -0x8000;
      }
      else {
        iVar5 = 0x7fff;
        if (unaff_r30 < 0x8000) {
          iVar5 = unaff_r30;
        }
      }
      *(int *)(iVar4 + uVar1 * 4 + 0xac) = (int)(short)iVar5;
    }
    else {
      if (unaff_r30 < -0x8000) {
        iVar4 = -0x8000;
      }
      else {
        iVar4 = 0x7fff;
        if (unaff_r30 < 0x8000) {
          iVar4 = unaff_r30;
        }
      }
      *(int *)(&DAT_8032bdac + uVar1 * 4) = (int)(short)iVar4;
    }
  }
  else {
    if (unaff_r30 < -0x8000) {
      iVar5 = -0x8000;
    }
    else {
      iVar5 = 0x7fff;
      if (unaff_r30 < 0x8000) {
        iVar5 = unaff_r30;
      }
    }
    FUN_802830e8(iVar4,uVar1 & 0xff,(int)(short)iVar5);
  }
  FUN_8025a318();
  return;
}

/* 80276984 FUN_80276984 - 332 bytes, called from 2 places: FUN_80276e70 */
void FUN_80276984(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint unaff_r31;
  undefined8 uVar5;

  uVar5 = FUN_8025a2cc();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  puVar4 = (uint *)uVar5;
  if ((*puVar4 >> 8 & 0xff) == 0) {
    uVar2 = *puVar4 >> 0x10 & 0x1f;
    if (uVar2 < 0x10) {
      uVar2 = *(uint *)(iVar1 + uVar2 * 4 + 0xac);
    }
    else {
      uVar2 = *(uint *)(&DAT_8032bdac + uVar2 * 4);
    }
  }
  else {
    uVar2 = FUN_80282fec();
    uVar2 = uVar2 & 0xffff;
  }
  if (*puVar4 >> 0x18 == 0) {
    uVar3 = puVar4[1] & 0x1f;
    if (uVar3 < 0x10) {
      uVar3 = *(uint *)(iVar1 + uVar3 * 4 + 0xac);
    }
    else {
      uVar3 = *(uint *)(&DAT_8032bdac + uVar3 * 4);
    }
  }
  else {
    uVar3 = FUN_80282fec(iVar1);
    uVar3 = uVar3 & 0xffff;
  }
  if ((param_3 & 0xff) == 1) {
    unaff_r31 = ((int)(uVar3 ^ uVar2) >> 1) - ((uVar3 ^ uVar2) & uVar3) >> 0x1f;
  }
  else if ((param_3 & 0xff) == 0) {
    unaff_r31 = (uint)(uVar3 == uVar2);
  }
  if ((puVar4[1] >> 8 & 0xff) != 0) {
    unaff_r31 = (uint)((unaff_r31 & 0xff) == 0);
  }
  if ((unaff_r31 & 0xff) != 0) {
    *(uint *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x34) + (puVar4[1] >> 0xd & 0x7fff8);
  }
  FUN_8025a318();
  return;
}

/* 80276ad0 FUN_80276ad0 - 580 bytes, called from 1 place: FUN_80276e70 */
void FUN_80276ad0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;

  uVar1 = param_2[1] >> 8 & 0x1f;
  if (uVar1 < 0x10) {
    uVar6 = *(undefined4 *)(param_1 + uVar1 * 4 + 0xac);
  }
  else {
    uVar6 = *(undefined4 *)(&DAT_8032bdac + uVar1 * 4);
  }
  if ((*param_2 >> 8 & 0xff) == 0) {
    uVar1 = *param_2 >> 0x10;
    if (uVar1 == 0xffff) {
      if (DAT_80347cb4 != (code *)0x0) {
        (*DAT_80347cb4)(*(undefined4 *)(*(int *)(param_1 + 0xf8) + 8),uVar6);
      }
    }
    else {
      for (bVar5 = 0; bVar5 < DAT_8032b598; bVar5 = bVar5 + 1) {
        iVar2 = DAT_80347cb0 + (uint)bVar5 * 0x404;
        if (((*(int *)(iVar2 + 0x34) != 0) && (uVar1 == *(ushort *)(iVar2 + 0x102))) &&
           (uVar3 = FUN_80278e4c(*(undefined4 *)(*(int *)(iVar2 + 0xf8) + 8)), uVar3 != 0xffffffff))
        {
          iVar2 = DAT_80347cb0 + (uVar3 & 0xff) * 0x404;
          if (*(byte *)(iVar2 + 0x3ec) < 4) {
            *(byte *)(iVar2 + 0x3ec) = *(byte *)(iVar2 + 0x3ec) + 1;
            *(undefined4 *)(iVar2 + (uint)*(byte *)(iVar2 + 0x3ee) * 4 + 0x3f0) = uVar6;
            *(byte *)(iVar2 + 0x3ee) = *(char *)(iVar2 + 0x3ee) + 1U & 3;
            if ((*(char *)(iVar2 + 0x68) != '\0') && (*(int *)(iVar2 + 0x58) != 0)) {
              *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 100);
              *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x58);
              *(undefined4 *)(iVar2 + 0x58) = 0;
              FUN_80278260();
            }
          }
        }
      }
    }
  }
  else {
    uVar1 = param_2[1] & 0x1f;
    if (uVar1 < 0x10) {
      uVar4 = *(undefined4 *)(param_1 + uVar1 * 4 + 0xac);
    }
    else {
      uVar4 = *(undefined4 *)(&DAT_8032bdac + uVar1 * 4);
    }
    uVar1 = FUN_80278e4c(uVar4);
    if (uVar1 != 0xffffffff) {
      iVar2 = DAT_80347cb0 + (uVar1 & 0xff) * 0x404;
      if (*(byte *)(iVar2 + 0x3ec) < 4) {
        *(byte *)(iVar2 + 0x3ec) = *(byte *)(iVar2 + 0x3ec) + 1;
        *(undefined4 *)(iVar2 + (uint)*(byte *)(iVar2 + 0x3ee) * 4 + 0x3f0) = uVar6;
        *(byte *)(iVar2 + 0x3ee) = *(char *)(iVar2 + 0x3ee) + 1U & 3;
        if ((*(char *)(iVar2 + 0x68) != '\0') && (*(int *)(iVar2 + 0x58) != 0)) {
          *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 100);
          *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x58);
          *(undefined4 *)(iVar2 + 0x58) = 0;
          FUN_80278260();
        }
      }
    }
  }
  return;
}

/* 80276d14 FUN_80276d14 - 128 bytes, called from 1 place: FUN_80276e70 */
void FUN_80276d14(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *param_2;
  if ((uVar1 >> 0x10 & 0xff) != 0) {
    uVar1 = uVar1 >> 8 & 0x1f;
    if (uVar1 < 0x10) {
      *(undefined4 *)(param_1 + uVar1 * 4 + 0xac) = *(undefined4 *)(param_1 + 0x108);
      return;
    }
    *(undefined4 *)(&DAT_8032bdac + uVar1 * 4) = *(undefined4 *)(param_1 + 0x108);
    return;
  }
  uVar1 = uVar1 >> 8 & 0x1f;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xf8) + 8);
  if (uVar1 < 0x10) {
    *(undefined4 *)(param_1 + uVar1 * 4 + 0xac) = uVar2;
    return;
  }
  *(undefined4 *)(&DAT_8032bdac + uVar1 * 4) = uVar2;
  return;
}

/* 80276d94 FUN_80276d94 - 220 bytes, called from 1 place: FUN_80276e70 */
void FUN_80276d94(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  uVar7 = FUN_8025a2c8();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar6 = 0;
  *(undefined1 *)(iVar2 + 0x104) = 0;
  uVar1 = *(uint *)uVar7;
  uVar4 = uVar1 >> 8 & 0xff;
  if (uVar4 != 0) {
    for (uVar5 = 0; uVar5 < DAT_8032b598; uVar5 = uVar5 + 1) {
      iVar3 = DAT_80347cb0 + iVar6;
      if (*(int *)(iVar3 + 0x34) != 0) {
        if (((*(uint *)(iVar3 + 0x118) & 2) == 0) && (uVar4 == *(byte *)(iVar3 + 0x104))) {
          if ((int)-(uVar1 >> 0x10 & 0xff) < 0) {
            FUN_80279cc0(uVar5);
          }
          else {
            FUN_80277fc4();
          }
        }
      }
      iVar6 = iVar6 + 0x404;
    }
    *(char *)(iVar2 + 0x104) = (char)(uVar1 >> 8);
  }
  FUN_8025a314();
  return;
}

/* 80276e70 FUN_80276e70 - 3928 bytes, called from 1 place: FUN_80277dc8
 *   Uses: memset_.
 */
void FUN_80276e70(void)

{
  short sVar1;
  int iVar2;
  byte bVar6;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar7;
  char cVar10;
  undefined2 uVar9;
  undefined1 *puVar8;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_28;
  uint local_24 [9];

  iVar7 = FUN_8025a2c4();
  uVar15 = *(uint *)(iVar7 + 0x118);
  if ((uVar15 & 3) != 0) {
    if ((uVar15 & 1) != 0) {
      *(uint *)(iVar7 + 0x118) = uVar15 & 0xfffffffe;
      *(undefined4 *)(iVar7 + 0x114) = *(undefined4 *)(iVar7 + 0x114);
      FUN_802838b8(*(uint *)(iVar7 + 0xf4) & 0xff);
    }
    iVar2 = (uint)*(byte *)(iVar7 + 0x209) << 0x10;
    *(int *)(iVar7 + 0x180) = iVar2;
    *(int *)(iVar7 + 0x170) = iVar2;
    *(undefined4 *)(iVar7 + 0x184) = 0;
    *(undefined4 *)(iVar7 + 0x174) = 0;
    *(uint *)(iVar7 + 0x154) = (uint)*(byte *)(iVar7 + 0x208) << 0x10;
    *(undefined1 *)(iVar7 + 0x192) = 0;
    *(undefined4 *)(iVar7 + 0x158) = *(undefined4 *)(iVar7 + 0x154);
    *(undefined1 *)(iVar7 + 0x121) = *(undefined1 *)(iVar7 + 0x20a);
    *(undefined1 *)(iVar7 + 0x122) = *(undefined1 *)(iVar7 + 0x20b);
    *(undefined1 *)(iVar7 + 0x123) = *(undefined1 *)(iVar7 + 0x20c);
    *(undefined1 *)(iVar7 + 0x120) = *(undefined1 *)(iVar7 + 0x20d);
    *(undefined1 *)(iVar7 + 0x193) = *(undefined1 *)(iVar7 + 0x210);
    *(undefined1 *)(iVar7 + 0x104) = 0;
    *(undefined2 *)(iVar7 + 0x150) = 0;
    *(undefined2 *)(iVar7 + 0x16c) = 0;
    FUN_80282cf8(iVar7);
    cVar10 = FUN_80282354(*(undefined1 *)(iVar7 + 0x121),*(undefined1 *)(iVar7 + 0x122));
    if (cVar10 == -1) {
      *(undefined1 *)(iVar7 + 0x130) = *(undefined1 *)(iVar7 + 0x12f);
    }
    else {
      *(char *)(iVar7 + 0x130) = cVar10;
    }
    FUN_80282318(*(undefined1 *)(iVar7 + 0x121),*(undefined1 *)(iVar7 + 0x122),
                 *(undefined1 *)(iVar7 + 0x12f));
    FUN_8027a230(iVar7);
    *(undefined1 *)(iVar7 + 0x11e) = *(undefined1 *)(iVar7 + 0x20e);
    *(undefined1 *)(iVar7 + 0x11f) = *(undefined1 *)(iVar7 + 0x20f);
    *(undefined4 *)(iVar7 + 0x13c) = 0;
    *(undefined4 *)(iVar7 + 0x134) = 0x6400;
    *(undefined1 *)(iVar7 + 0x131) = 0;
    if (*(char *)(iVar7 + 0x121) == -1) {
      *(undefined2 *)(iVar7 + 0x132) = 0;
    }
    else {
      uVar9 = FUN_80281e38(0x41,*(char *)(iVar7 + 0x121),*(undefined1 *)(iVar7 + 0x122));
      *(undefined2 *)(iVar7 + 0x132) = uVar9;
    }
    puVar8 = (undefined1 *)
             FUN_802820fc(*(undefined1 *)(iVar7 + 0x121),*(undefined1 *)(iVar7 + 0x122));
    *(undefined1 *)(iVar7 + 0x1d6) = *puVar8;
    *(undefined1 *)(iVar7 + 0x1d7) = *puVar8;
    *(undefined1 *)(iVar7 + 400) = 0x80;
    *(undefined1 *)(iVar7 + 0x191) = 0;
    *(undefined2 *)(iVar7 + 0xaa) = 0;
    *(undefined1 *)(iVar7 + 0x1b8) = 0;
    *(undefined1 *)(iVar7 + 0x1b9) = 0;
    *(undefined4 *)(iVar7 + 0x1a0) = 0;
    *(undefined4 *)(iVar7 + 0x1a4) = 0;
    *(undefined4 *)(iVar7 + 0x1c0) = 0;
    *(undefined2 *)(iVar7 + 0x1c4) = 0;
    *(undefined2 *)(iVar7 + 0x1c6) = 0x7fff;
    *(undefined4 *)(iVar7 + 0x1cc) = 0;
    *(undefined2 *)(iVar7 + 0x1d0) = 0;
    *(undefined2 *)(iVar7 + 0x1d2) = 0x7fff;
    *(undefined4 *)(iVar7 + 0x50) = 0;
    *(undefined4 *)(iVar7 + 0x54) = 0;
    *(undefined4 *)(iVar7 + 0x58) = 0;
    *(undefined1 *)(iVar7 + 0x68) = 0;
    *(undefined4 *)(iVar7 + 0x124) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x128) = 0xffffffff;
    *(undefined2 *)(iVar7 + 0x1d8) = 0x2000;
    *(undefined2 *)(iVar7 + 0x400) = 0;
    *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) & 8;
    *(undefined4 *)(iVar7 + 0x114) = 0;
    *(uint *)(iVar7 + 0x114) = *(uint *)(iVar7 + 0x114) | 0x3000;
    memset_(iVar7 + 0xac,0,0x40);
    uVar13 = DAT_80347d20;
    *(undefined4 *)(iVar7 + 0xa4) = DAT_80347d24;
    *(undefined4 *)(iVar7 + 0xa0) = uVar13;
    uVar13 = DAT_80347d20;
    *(undefined4 *)(iVar7 + 0x94) = DAT_80347d24;
    *(undefined4 *)(iVar7 + 0x90) = uVar13;
    FUN_8026c5dc(iVar7);
  }
  DAT_80347d30 = '\0';
  do {
    cVar10 = DAT_80347d30 + '\x01';
    bVar6 = DAT_80347d30 + 1;
    DAT_80347d30 = cVar10;
    if (0x20 < bVar6) break;
    puVar11 = *(uint **)(iVar7 + 0x38);
    uVar17 = 0;
    DAT_80347d18 = *puVar11;
    DAT_80347d1c = puVar11[1];
    *(uint **)(iVar7 + 0x38) = puVar11 + 2;
    uVar15 = DAT_80347d18;
    cVar10 = (char)(DAT_80347d18 >> 8);
    uVar5 = (ushort)(DAT_80347d18 >> 8);
    sVar1 = (short)(DAT_80347d18 >> 0x10);
    switch(DAT_80347d18 & 0x7f) {
    case 0:
      FUN_802789e4(iVar7);
      FUN_80279548(iVar7);
      uVar17 = 1;
      break;
    case 1:
      FUN_802789e4(iVar7);
      FUN_80279548(iVar7);
      uVar17 = 1;
      break;
    case 2:
      if (((DAT_80347d18 >> 8 & 0xff) <= (uint)*(ushort *)(iVar7 + 300)) &&
         (iVar2 = FUN_802737a0(DAT_80347d18 >> 0x10), iVar2 != 0)) {
        *(int *)(iVar7 + 0x34) = iVar2;
        *(uint *)(iVar7 + 0x38) = iVar2 + (DAT_80347d1c & 0xffff) * 8;
      }
      break;
    case 3:
      if (((DAT_80347d18 >> 8 & 0xff) <= (*(uint *)(iVar7 + 0x154) >> 0x10 & 0xff)) &&
         (iVar2 = FUN_802737a0(DAT_80347d18 >> 0x10), iVar2 != 0)) {
        *(int *)(iVar7 + 0x34) = iVar2;
        *(uint *)(iVar7 + 0x38) = iVar2 + (DAT_80347d1c & 0xffff) * 8;
      }
      break;
    case 4:
      uVar17 = FUN_80273c68(iVar7,&DAT_80347d18);
      break;
    case 5:
      FUN_80274028(iVar7,&DAT_80347d18);
      break;
    case 6:
      iVar2 = FUN_802737a0(DAT_80347d18 >> 0x10);
      if (iVar2 == 0) {
        FUN_802789e4(iVar7);
        FUN_80279548(iVar7);
      }
      else {
        *(int *)(iVar7 + 0x34) = iVar2;
        *(uint *)(iVar7 + 0x38) = iVar2 + (DAT_80347d1c & 0xffff) * 8;
      }
      uVar17 = (uint)(iVar2 == 0);
      break;
    case 7:
      DAT_80347d1c._2_2_ = CONCAT11(1,(undefined1)DAT_80347d1c);
      uVar17 = FUN_80273c68(iVar7,&DAT_80347d18);
      break;
    case 8:
      FUN_8027417c(iVar7,&DAT_80347d18);
      break;
    case 9:
      bVar6 = *(byte *)(iVar7 + 0x12f);
      uVar15 = DAT_80347d18 >> 8;
      uVar3 = DAT_80347d18 & 0xffff0000;
      iVar2 = 0;
      for (uVar16 = 0; uVar16 < DAT_8032b598; uVar16 = uVar16 + 1) {
        uVar12 = ((uint)bVar6 + (uVar15 & 0xff)) * 0x100 | uVar3 | uVar16;
        if (((*(uint *)(DAT_80347cb0 + iVar2 + 0xf4) == uVar12) && (uVar12 != 0xffffffff)) &&
           (uVar12 == *(uint *)(DAT_80347cb0 + (uVar16 & 0xff) * 0x404 + 0xf4))) {
          FUN_80277fc4();
        }
        iVar2 = iVar2 + 0x404;
      }
      break;
    case 10:
      if (((*(char *)(iVar7 + 0x121) != -1) &&
          (uVar15 = FUN_80282998(iVar7), (DAT_80347d18 >> 8 & 0xff) <= (uVar15 >> 7 & 0xff))) &&
         (iVar2 = FUN_802737a0(DAT_80347d18 >> 0x10), iVar2 != 0)) {
        *(int *)(iVar7 + 0x34) = iVar2;
        *(uint *)(iVar7 + 0x38) = iVar2 + (DAT_80347d1c & 0xffff) * 8;
      }
      break;
    case 0xb:
      iVar2 = ((int)(((uint)*(ushort *)(iVar7 + 300) - (DAT_80347d18 >> 0x10 & 0xff)) * 0x10000 *
                    (int)cVar10) >> 7) + (DAT_80347d18 >> 8 & 0xff0000);
      if (iVar2 < 0) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0x7f0000;
        if (iVar2 < 0x7f0001) {
          iVar14 = iVar2;
        }
      }
      *(int *)(iVar7 + 0x180) = iVar14;
      *(int *)(iVar7 + 0x170) = iVar14;
      break;
    case 0xc:
      FUN_802748f8(iVar7,&DAT_80347d18);
      break;
    case 0xd:
      FUN_80275030(iVar7,&DAT_80347d18);
      break;
    case 0xe:
      FUN_80274ef8(iVar7,&DAT_80347d18);
      break;
    case 0xf:
      FUN_80275164(iVar7,&DAT_80347d18);
      break;
    case 0x10:
      FUN_802743e0(iVar7,&DAT_80347d18);
      break;
    case 0x11:
      FUN_802838b8(*(uint *)(iVar7 + 0xf4) & 0xff);
      break;
    case 0x12:
      *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) | 0x80;
      FUN_8026c684(iVar7);
      break;
    case 0x13:
      uVar15 = FUN_802832cc();
      if (((DAT_80347d18 >> 8 & 0xff) <= (uVar15 & 0xff)) &&
         (iVar2 = FUN_802737a0(DAT_80347d18 >> 0x10), iVar2 != 0)) {
        *(int *)(iVar7 + 0x34) = iVar2;
        *(uint *)(iVar7 + 0x38) = iVar2 + (DAT_80347d1c & 0xffff) * 8;
      }
      break;
    case 0x14:
      FUN_80275294(iVar7,&DAT_80347d18);
      break;
    case 0x15:
      FUN_80274f94(iVar7,&DAT_80347d18);
      break;
    case 0x16:
      FUN_80274b50(iVar7,&DAT_80347d18);
      break;
    case 0x17:
      FUN_802753d0(iVar7,&DAT_80347d18);
      break;
    case 0x18:
      uVar17 = FUN_80274308(iVar7,&DAT_80347d18);
      break;
    case 0x19:
      *(ushort *)(iVar7 + 300) = uVar5 & 0x7f;
      *(char *)(iVar7 + 0x12e) = (char)(DAT_80347d18 >> 0x10);
      iVar2 = FUN_8027a1bc(iVar7);
      if (iVar2 != 0) {
        FUN_80282318(*(undefined1 *)(iVar7 + 0x121),*(undefined1 *)(iVar7 + 0x122),
                     *(ushort *)(iVar7 + 300) & 0xff);
      }
      DAT_80347d18 = 4;
      uVar17 = FUN_80273c68(iVar7,&DAT_80347d18);
      break;
    case 0x1a:
      *(ushort *)(iVar7 + 300) = (ushort)*(byte *)(iVar7 + 0x130) + (short)cVar10;
      uVar5 = *(ushort *)(iVar7 + 300);
      if ((short)uVar5 < 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0x7f;
        if (uVar5 < 0x80) {
          uVar4 = uVar5;
        }
      }
      *(ushort *)(iVar7 + 300) = uVar4;
      *(char *)(iVar7 + 0x12e) = (char)(DAT_80347d18 >> 0x10);
      if (*(char *)(iVar7 + 0x121) != -1) {
        FUN_80282318(*(char *)(iVar7 + 0x121),*(undefined1 *)(iVar7 + 0x122),
                     *(ushort *)(iVar7 + 300) & 0xff);
      }
      DAT_80347d18 = 4;
      uVar17 = FUN_80273c68(iVar7,&DAT_80347d18);
      break;
    case 0x1b:
      FUN_80276598(iVar7,&DAT_80347d18);
      break;
    case 0x1c:
      FUN_802745dc(iVar7,&DAT_80347d18);
      break;
    case 0x1d:
      *(undefined4 *)(iVar7 + 0x1a0) = 0;
      *(char *)(iVar7 + 0x1b8) = (char)(DAT_80347d18 >> 8);
      *(uint *)(iVar7 + 0x1b0) = (uint)*(byte *)(iVar7 + 0x1b8) << 0x10;
      iVar2 = (int)(short)(DAT_80347d18 >> 0x10);
      if (iVar2 < 0) {
        iVar2 = FUN_8028420c(-iVar2);
        iVar2 = -iVar2;
      }
      else {
        iVar2 = FUN_8028420c();
      }
      *(int *)(iVar7 + 0x1a8) = iVar2 << 0x10;
      DAT_80347d18 = 0;
      uVar17 = FUN_80273c68(iVar7,&DAT_80347d18);
      break;
    case 0x1e:
      *(undefined4 *)(iVar7 + 0x1a4) = 0;
      *(char *)(iVar7 + 0x1b9) = (char)(DAT_80347d18 >> 8);
      *(uint *)(iVar7 + 0x1b4) = (uint)*(byte *)(iVar7 + 0x1b9) << 0x10;
      iVar2 = (int)(short)(DAT_80347d18 >> 0x10);
      if (iVar2 < 0) {
        iVar2 = FUN_8028420c(-iVar2);
        iVar2 = -iVar2;
      }
      else {
        iVar2 = FUN_8028420c();
      }
      *(int *)(iVar7 + 0x1ac) = iVar2 << 0x10;
      DAT_80347d18 = 0;
      uVar17 = FUN_80273c68(iVar7,&DAT_80347d18);
      break;
    case 0x1f:
      *(uint *)(iVar7 + 0x128) = DAT_80347d18 >> 8;
      *(uint *)(iVar7 + 0x128) = *(uint *)(iVar7 + 0x128) | DAT_80347d1c & 0xff;
      if (*(int *)(iVar7 + 0x124) != -1) {
        FUN_80274758(iVar7);
      }
      break;
    case 0x20:
      FUN_80274c7c(iVar7,&DAT_80347d18);
      break;
    case 0x21:
      uVar15 = DAT_80347d18 >> 8 & 0xffff;
      if (DAT_80347d18 >> 0x18 == 0) {
        *(uint *)(iVar7 + 0x154) = (*(uint *)(iVar7 + 0x154) >> 5) * uVar15 >> 7;
      }
      else {
        *(uint *)(iVar7 + 0x154) = (*(uint *)(iVar7 + 0x158) >> 5) * uVar15 >> 7;
      }
      if (0x7f0000 < *(uint *)(iVar7 + 0x154)) {
        *(undefined4 *)(iVar7 + 0x154) = 0x7f0000;
      }
      *(uint *)(iVar7 + 0x114) = *(uint *)(iVar7 + 0x114) | 0x1000;
      break;
    case 0x22:
      *(short *)(iVar7 + 0x150) = (short)cVar10 << 8;
      sVar1 = *(short *)(iVar7 + 0x150);
      cVar10 = (char)(DAT_80347d18 >> 0x10);
      if (sVar1 < 0) {
        uVar15 = (int)cVar10 << 8;
        iVar2 = (int)uVar15 / 100 + ((int)(uVar15 | (uint)(int)cVar10 >> 0x18) >> 0x1f);
        *(short *)(iVar7 + 0x150) = sVar1 - ((short)iVar2 - (short)(iVar2 >> 0x1f));
      }
      else {
        uVar15 = (int)cVar10 << 8;
        iVar2 = (int)uVar15 / 100 + ((int)(uVar15 | (uint)(int)cVar10 >> 0x18) >> 0x1f);
        *(short *)(iVar7 + 0x150) = sVar1 + ((short)iVar2 - (short)(iVar2 >> 0x1f));
      }
      break;
    case 0x23:
      *(ushort *)(iVar7 + 0x16c) = uVar5;
      *(short *)(iVar7 + 0x16e) = (short)DAT_80347d1c;
      *(undefined4 *)(iVar7 + 0x168) = 0x3f800000;
      break;
    case 0x24:
      if (*(char *)(iVar7 + 0x8c) != '\0') {
        *(undefined4 *)(iVar7 + 0x34) =
             *(undefined4 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x8d) * 8 + 0x6c);
        *(undefined4 *)(iVar7 + 0x38) =
             *(undefined4 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x8d) * 8 + 0x70);
        *(byte *)(iVar7 + 0x8d) = *(char *)(iVar7 + 0x8d) - 1U & 3;
        *(char *)(iVar7 + 0x8c) = *(char *)(iVar7 + 0x8c) + -1;
      }
      break;
    case 0x25:
      uVar17 = FUN_80273f58(iVar7,&DAT_80347d18);
      break;
    case 0x28:
      iVar2 = FUN_802737a0(DAT_80347d18 >> 0x10);
      if (iVar2 != 0) {
        uVar15 = DAT_80347d18 >> 8;
        iVar14 = iVar7 + (DAT_80347d18 >> 6 & 0x3fc);
        *(int *)(iVar14 + 0x50) = iVar2;
        *(uint *)(iVar14 + 0x5c) = iVar2 + (DAT_80347d1c & 0xffff) * 8;
        *(undefined1 *)(iVar7 + 0x68) = 1;
        if ((uVar15 & 0xff) == 0) {
          if ((*(uint *)(iVar7 + 0x118) & 8) == 8 && (*(uint *)(iVar7 + 0x114) & 0x100) == 0x100) {
            *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118);
            *(uint *)(iVar7 + 0x114) = *(uint *)(iVar7 + 0x114) | 0x400;
          }
        }
      }
      break;
    case 0x29:
      *(undefined4 *)(iVar7 + (DAT_80347d18 >> 6 & 0x3fc) + 0x50) = 0;
      for (bVar6 = 0; bVar6 < 3; bVar6 = bVar6 + 1) {
        if (*(int *)(iVar7 + (uint)bVar6 * 4 + 0x50) != 0) goto switchD_80277138_caseD_26;
      }
      *(undefined1 *)(iVar7 + 0x68) = 0;
      break;
    case 0x2a:
      FUN_80276ad0(iVar7,&DAT_80347d18);
      break;
    case 0x2b:
      uVar13 = 0;
      if (*(char *)(iVar7 + 0x3ec) != '\0') {
        uVar13 = *(undefined4 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x3ed) * 4 + 0x3f0);
        *(byte *)(iVar7 + 0x3ed) = *(byte *)(iVar7 + 0x3ed) + 1 & 3;
        *(char *)(iVar7 + 0x3ec) = *(char *)(iVar7 + 0x3ec) + -1;
      }
      uVar15 = DAT_80347d18 >> 8 & 0x1f;
      if (uVar15 < 0x10) {
        *(undefined4 *)(iVar7 + uVar15 * 4 + 0xac) = uVar13;
      }
      else {
        *(undefined4 *)(&DAT_8032bdac + uVar15 * 4) = uVar13;
      }
      break;
    case 0x2c:
      FUN_80276d14(iVar7,&DAT_80347d18);
      break;
    case 0x30:
      iVar2 = (*(uint *)(iVar7 + 0x110) >> 0xf) + (int)sVar1;
      if (iVar2 < 0) {
        *(undefined4 *)(iVar7 + 0x110) = 0;
      }
      else if (iVar2 < 0x10000) {
        *(int *)(iVar7 + 0x110) = iVar2 * 0x8000;
      }
      else {
        *(undefined4 *)(iVar7 + 0x110) = 0x7fff8000;
      }
      FUN_802836f0(*(uint *)(iVar7 + 0xf4) & 0xff,
                   (uint)*(byte *)(iVar7 + 0x10c) << 0x18 | *(uint *)(iVar7 + 0x110) >> 0xf);
      break;
    case 0x31:
      *(uint *)(iVar7 + 0x110) = DAT_80347d18 >> 1 & 0x7fff8000;
      FUN_802836f0(*(uint *)(iVar7 + 0xf4) & 0xff,
                   (uint)*(byte *)(iVar7 + 0x10c) << 0x18 | *(uint *)(iVar7 + 0x110) >> 0xf);
      break;
    case 0x32:
      *(uint *)((int)&DAT_8032bdec + (DAT_80347d18 >> 6 & 0x3fc)) = DAT_80347d18 >> 0x10 & 0xff;
      break;
    case 0x33:
      *(char *)(iVar7 + 0x1d6) = (char)(DAT_80347d18 >> 0x10);
      *(char *)(iVar7 + 0x1d7) = (char)(DAT_80347d18 >> 8);
      break;
    case 0x34:
      *(char *)(iVar7 + 400) = cVar10;
      *(char *)(iVar7 + 0x191) = (char)(DAT_80347d18 >> 0x10);
      break;
    case 0x35:
      *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) | 0x10000;
      break;
    case 0x36:
      FUN_80278e9c(iVar7,DAT_80347d18 >> 8 & 0xff);
      break;
    case 0x37:
      uVar5 = (ushort)*(byte *)(iVar7 + 0x10c) + sVar1;
      if ((short)uVar5 < 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xff;
        if ((short)uVar5 < 0x100) {
          uVar4 = uVar5;
        }
      }
      FUN_80278e9c(iVar7,uVar4 & 0xff);
      break;
    case 0x38:
      if (DAT_80347d1c == 0) {
        *(undefined2 *)(iVar7 + 0x10e) = 0;
      }
      else {
        *(short *)(iVar7 + 0x10e) = (short)((*(uint *)(iVar7 + 0x110) >> 8) / DAT_80347d1c);
      }
      break;
    case 0x39:
      iVar2 = 0x75300000;
      uVar15 = (DAT_80347d18 >> 0x10) +
               ((int)((DAT_80347d1c & 0xffff) * (*(uint *)(iVar7 + 0x154) >> 0x10 & 0xff)) >> 7);
      if (uVar15 < 0xea61) {
        iVar2 = uVar15 * 0x8000;
      }
      *(int *)(iVar7 + 0x110) = iVar2;
      FUN_802836f0(*(uint *)(iVar7 + 0xf4) & 0xff,
                   (uint)*(byte *)(iVar7 + 0x10c) << 0x18 | *(uint *)(iVar7 + 0x110) >> 0xf);
      break;
    case 0x40:
      FUN_8027556c(iVar7,&DAT_80347d18);
      break;
    case 0x41:
      FUN_80275670(iVar7,&DAT_80347d18);
      break;
    case 0x42:
      FUN_80275774(iVar7,&DAT_80347d18);
      break;
    case 0x43:
      FUN_80275878(iVar7,&DAT_80347d18);
      break;
    case 0x44:
      FUN_8027597c(iVar7,&DAT_80347d18);
      break;
    case 0x45:
      FUN_80275a80(iVar7,&DAT_80347d18);
      break;
    case 0x46:
      FUN_80275b84(iVar7,&DAT_80347d18);
      break;
    case 0x47:
      FUN_80275f94(iVar7,&DAT_80347d18);
      break;
    case 0x48:
      FUN_80276098(iVar7,&DAT_80347d18);
      break;
    case 0x49:
      FUN_8027619c(iVar7,&DAT_80347d18);
      break;
    case 0x4a:
      FUN_80275c88(iVar7,&DAT_80347d18);
      break;
    case 0x4b:
      FUN_80275d8c(iVar7,&DAT_80347d18);
      break;
    case 0x4c:
      FUN_80275e90(iVar7,&DAT_80347d18);
      break;
    case 0x4d:
      FUN_802762a0(iVar7,&DAT_80347d18);
      break;
    case 0x4e:
      FUN_8027641c(iVar7,&DAT_80347d18);
      break;
    case 0x50:
      local_28 = DAT_80347d18 >> 0x10;
      FUN_80283418(&local_28);
      iVar2 = iVar7 + (uVar15 >> 8 & 0xff) * 0xc;
      if (*(int *)(iVar2 + 0x1c0) != 0) {
        local_24[0] = DAT_80347d1c & 0xffff;
        FUN_80283418(local_24);
        *(uint *)(iVar2 + 0x1bc) = local_24[0];
      }
      *(uint *)(iVar2 + 0x1c0) = local_28;
      break;
    case 0x58:
      *(byte *)(iVar7 + 0x192) = (byte)(-(DAT_80347d18 >> 8 & 0xff) >> 0x1f);
      *(bool *)(iVar7 + 0x193) = (DAT_80347d18 >> 0x10 & 0xff) == 0;
      break;
    case 0x59:
      FUN_80276d94(iVar7,&DAT_80347d18);
      break;
    case 0x5a:
      FUN_80283c00(*(uint *)(iVar7 + 0xf4) & 0xff,DAT_80347d18 >> 8 & 0xff);
      FUN_80283c2c(*(uint *)(iVar7 + 0xf4) & 0xff,DAT_80347d18 >> 0x10 & 0xff);
      *(uint *)(iVar7 + 0x114) = *(uint *)(iVar7 + 0x114) | 0x800;
      break;
    case 0x60:
      FUN_80276764(iVar7,&DAT_80347d18,0);
      break;
    case 0x61:
      FUN_80276764(iVar7,&DAT_80347d18,1);
      break;
    case 0x62:
      FUN_80276764(iVar7,&DAT_80347d18,2);
      break;
    case 99:
      FUN_80276764(iVar7,&DAT_80347d18,3);
      break;
    case 100:
      FUN_80276764(iVar7,&DAT_80347d18,4);
      break;
    case 0x65:
      if ((DAT_80347d18 >> 8 & 0xff) == 0) {
        uVar15 = DAT_80347d18 >> 0x10 & 0x1f;
        if (uVar15 < 0x10) {
          *(int *)(iVar7 + uVar15 * 4 + 0xac) = (int)(short)DAT_80347d1c;
        }
        else {
          *(int *)(&DAT_8032bdac + uVar15 * 4) = (int)(short)DAT_80347d1c;
        }
      }
      else {
        FUN_802830e8(iVar7);
      }
      break;
    case 0x70:
      FUN_80276984(iVar7,&DAT_80347d18,0);
      break;
    case 0x71:
      FUN_80276984(iVar7,&DAT_80347d18,1);
    }
switchD_80277138_caseD_26:
  } while (uVar17 == 0);
  FUN_8025a310();
  return;
}

/* 80277dc8 FUN_80277dc8 - 336 bytes, called from 1 place: FUN_8026c6ac */
void FUN_80277dc8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar1 = FUN_8025a2c8();
  iVar5 = DAT_80347d28;
  while( true ) {
    if (iVar5 == 0) break;
    uVar3 = *(uint *)(iVar5 + 0x9c);
    uVar4 = *(uint *)(iVar5 + 0x98);
    if (DAT_80347d20 < uVar4 || DAT_80347d20 - uVar4 < (uint)(DAT_80347d24 < uVar3)) break;
    iVar2 = *(int *)(iVar5 + 0x44);
    FUN_80278260(iVar5);
    *(uint *)(iVar5 + 0xa4) = uVar3;
    *(uint *)(iVar5 + 0xa0) = uVar4;
    iVar5 = iVar2;
  }
  for (iVar5 = DAT_80347d2c; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x3c)) {
    if (*(char *)(iVar5 + 0x68) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = (-*(uint *)(iVar5 + 0x54) | *(uint *)(iVar5 + 0x54)) >> 0x1f;
    }
    if (uVar3 != 0) {
      if (((((*(uint *)(iVar5 + 0x118) & 0x20) == 0) &&
           (iVar2 = FUN_802836c8(*(uint *)(iVar5 + 0xf4) & 0xff), iVar2 == 0)) &&
          (*(char *)(iVar5 + 0x68) != '\0')) && (*(int *)(iVar5 + 0x54) != 0)) {
        *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar5 + 0x60);
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x54);
        *(undefined4 *)(iVar5 + 0x54) = 0;
        FUN_80278260(iVar5);
      }
    }
    FUN_80276e70(iVar5);
  }
  bVar6 = CARRY4(DAT_80347d24,uVar1);
  DAT_80347d24 = DAT_80347d24 + uVar1;
  DAT_80347d20 = DAT_80347d20 + bVar6;
  FUN_8025a314();
  return;
}

/* 80277f18 FUN_80277f18 - 172 bytes, called from 2 places: FUN_8026d504, FUN_8027b2c0 */
void FUN_80277f18(int param_1)

{
  bool bVar1;

  if (*(int *)(param_1 + 0x4c) == 1) {
    if ((*(char *)(param_1 + 0x68) == '\0') || (*(int *)(param_1 + 0x54) == 0)) {
      bVar1 = false;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 0;
      FUN_80278260();
      bVar1 = true;
    }
    if ((!bVar1) && ((*(uint *)(param_1 + 0x118) & 0x40000) != 0)) {
      FUN_80278260(param_1);
    }
  }
  return;
}

/* 80277fc4 FUN_80277fc4 - 240 bytes, called from 3 places: FUN_8026ced0, FUN_80276d94, FUN_80276e70 */
void FUN_80277fc4(int param_1)

{
  bool bVar1;

  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 8;
  if (*(int *)(param_1 + 0x34) != 0) {
    if ((*(uint *)(param_1 + 0x114) & 0x100) == 0) {
      if ((*(char *)(param_1 + 0x68) == '\0') || (*(int *)(param_1 + 0x50) == 0)) {
        bVar1 = false;
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x50) = 0;
        FUN_80278260();
        bVar1 = true;
      }
      if ((!bVar1) && ((*(uint *)(param_1 + 0x118) & 4) != 0)) {
        FUN_80278260(param_1);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x118);
      *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x400;
    }
  }
  return;
}

/* 802780b4 FUN_802780b4 - 264 bytes, called from 1 place: FUN_8026c6ac */
void FUN_802780b4(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x34) != 0) && ((*(uint *)(param_1 + 0x114) & 0x400) != 0)) {
      if ((*(char *)(param_1 + 0x68) == '\0') || (*(int *)(param_1 + 0x50) == 0)) {
        bVar1 = false;
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x50) = 0;
        FUN_80278260();
        bVar1 = true;
      }
      if ((!bVar1) && ((*(uint *)(param_1 + 0x118) & 4) != 0)) {
        FUN_80278260(param_1);
      }
    }
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x118);
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffffaff;
  }
  else {
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x100;
  }
  return;
}

/* 802781bc FUN_802781bc - 164 bytes, called from 1 place: FUN_80273c68 */
void FUN_802781bc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_80347d28;
  iVar3 = 0;
  while( true ) {
    iVar2 = iVar1;
    if ((iVar2 == 0) ||
       (*(uint *)(param_1 + 0x98) <= *(uint *)(iVar2 + 0x98) &&
        (uint)(*(uint *)(iVar2 + 0x9c) < *(uint *)(param_1 + 0x9c)) <=
        *(uint *)(iVar2 + 0x98) - *(uint *)(param_1 + 0x98))) break;
    iVar1 = *(int *)(iVar2 + 0x44);
    iVar3 = iVar2;
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      DAT_80347d28 = param_1;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      return;
    }
    *(int *)(iVar3 + 0x44) = param_1;
    *(int *)(param_1 + 0x48) = iVar3;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  *(int *)(param_1 + 0x44) = iVar2;
  iVar1 = *(int *)(iVar2 + 0x48);
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 == 0) {
    DAT_80347d28 = param_1;
  }
  else {
    *(int *)(*(int *)(iVar2 + 0x48) + 0x44) = param_1;
  }
  *(int *)(iVar2 + 0x48) = param_1;
  return;
}

/* 80278260 FUN_80278260 - 264 bytes, called from 10 places: FUN_80276ad0, FUN_80277dc8, FUN_80277f18, FUN_80277fc4, FUN_802780b4 */
void FUN_80278260(int param_1)

{
  bool bVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x4c) != 0) {
    if (*(int *)(param_1 + 0x9c) != 0 || *(int *)(param_1 + 0x98) != 0) {
      if (*(int *)(param_1 + 0x9c) != -1 || *(int *)(param_1 + 0x98) != -1) {
        if (*(int *)(param_1 + 0x48) == 0) {
          DAT_80347d28 = *(undefined4 *)(param_1 + 0x44);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = *(undefined4 *)(param_1 + 0x44);
        }
        if (*(int *)(param_1 + 0x44) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x48) = *(undefined4 *)(param_1 + 0x48);
        }
      }
      FUN_8026c640(param_1);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      uVar2 = DAT_80347d20;
      *(undefined4 *)(param_1 + 0xa4) = DAT_80347d24;
      *(undefined4 *)(param_1 + 0xa0) = uVar2;
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffbfffb;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
    }
    bVar1 = DAT_80347d2c != 0;
    *(int *)(param_1 + 0x3c) = DAT_80347d2c;
    if (bVar1) {
      *(int *)(DAT_80347d2c + 0x40) = param_1;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    DAT_80347d2c = param_1;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}

/* 80278368 FUN_80278368 - 252 bytes, called from 5 places: FUN_80273c68, FUN_80279548, FUN_802799ac, FUN_80279aa8, FUN_80279cc0 */
void FUN_80278368(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x4c) == param_2) {
    return;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      DAT_80347d2c = *(undefined4 *)(param_1 + 0x3c);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x40) = *(undefined4 *)(param_1 + 0x40);
    }
  }
  if (param_2 == 2) {
    if (*(int *)(param_1 + 0x9c) != 0 || *(int *)(param_1 + 0x98) != 0) {
      if (*(int *)(param_1 + 0x9c) != -1 || *(int *)(param_1 + 0x98) != -1) {
        if (*(int *)(param_1 + 0x48) == 0) {
          DAT_80347d28 = *(undefined4 *)(param_1 + 0x44);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = *(undefined4 *)(param_1 + 0x44);
        }
        if (*(int *)(param_1 + 0x44) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x48) = *(undefined4 *)(param_1 + 0x48);
        }
      }
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      uVar1 = DAT_80347d20;
      *(undefined4 *)(param_1 + 0xa4) = DAT_80347d24;
      *(undefined4 *)(param_1 + 0xa0) = uVar1;
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffbfffb;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
    }
  }
  *(int *)(param_1 + 0x4c) = param_2;
  return;
}

/* 80278464 FUN_80278464 - 1080 bytes, called from 5 places: FUN_8026abd4, FUN_8026af94, FUN_8026b1f0, FUN_8027417c */
void FUN_80278464(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8,
                 undefined1 param_9,undefined1 param_10,ushort param_11,undefined1 param_12,
                 undefined1 param_13,undefined1 param_14,undefined1 param_15,int param_16)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar9 = FUN_8025a298();
  uVar6 = (uint)uVar9;
  iVar3 = FUN_802737a0();
  if (iVar3 != 0) {
    uVar8 = param_5 & 0x80;
    if ((uVar8 == 0) && (uVar4 = FUN_8026ddc8(param_9,param_8), (uVar4 & 0xffff) != 0xffff)) {
      uVar6 = uVar4 & 0xff;
    }
    uVar4 = FUN_802790e8(uVar6,param_3,param_4,-uVar8 >> 0x1f);
    if (uVar4 != 0xffffffff) {
      iVar7 = DAT_80347cb0 + uVar4 * 0x404;
      FUN_802789e4(iVar7);
      if (*(int *)(iVar7 + 0x4c) != 2) {
        if (*(int *)(iVar7 + 0x4c) == 0) {
          if (*(int *)(iVar7 + 0x40) == 0) {
            DAT_80347d2c = *(int *)(iVar7 + 0x3c);
          }
          else {
            *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x3c) = *(undefined4 *)(iVar7 + 0x3c);
          }
          if (*(int *)(iVar7 + 0x3c) != 0) {
            *(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x40) = *(undefined4 *)(iVar7 + 0x40);
          }
        }
        if (*(int *)(iVar7 + 0x9c) != 0 || *(int *)(iVar7 + 0x98) != 0) {
          if (*(int *)(iVar7 + 0x9c) != -1 || *(int *)(iVar7 + 0x98) != -1) {
            if (*(int *)(iVar7 + 0x48) == 0) {
              DAT_80347d28 = *(undefined4 *)(iVar7 + 0x44);
            }
            else {
              *(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x44) = *(undefined4 *)(iVar7 + 0x44);
            }
            if (*(int *)(iVar7 + 0x44) != 0) {
              *(undefined4 *)(*(int *)(iVar7 + 0x44) + 0x48) = *(undefined4 *)(iVar7 + 0x48);
            }
          }
          *(undefined4 *)(iVar7 + 0x9c) = 0;
          *(undefined4 *)(iVar7 + 0x98) = 0;
          uVar2 = DAT_80347d20;
          *(undefined4 *)(iVar7 + 0xa4) = DAT_80347d24;
          *(undefined4 *)(iVar7 + 0xa0) = uVar2;
          *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) & 0xfffbfffb;
          *(undefined4 *)(iVar7 + 0x114) = *(undefined4 *)(iVar7 + 0x114);
        }
        *(undefined4 *)(iVar7 + 0x4c) = 2;
      }
      *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) & 0x10 | 2;
      *(undefined4 *)(iVar7 + 0x114) = 0;
      iVar5 = FUN_802836c8(uVar4);
      if (iVar5 != 0) {
        *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) | 1;
      }
      *(undefined4 *)(iVar7 + 0x9c) = 0;
      *(undefined4 *)(iVar7 + 0x98) = 0;
      if (uVar8 == 0) {
        *(undefined1 *)(iVar7 + 0x11d) = 0;
        *(char *)(iVar7 + 0x20a) = (char)param_8;
        *(undefined1 *)(iVar7 + 0x20b) = param_9;
        *(undefined1 *)(iVar7 + 0x20c) = param_10;
      }
      else {
        param_5 = param_5 & 0x7f;
        *(undefined1 *)(iVar7 + 0x11d) = 1;
        FUN_80281d48(uVar4 & 0xff,0xff,1);
        FUN_80282130(uVar4 & 0xff,0xff);
        *(char *)(iVar7 + 0x20a) = (char)uVar4;
        *(undefined1 *)(iVar7 + 0x20b) = 0xff;
        *(undefined1 *)(iVar7 + 0x20c) = 0;
      }
      *(short *)(iVar7 + 0x102) = (short)((ulonglong)uVar9 >> 0x20);
      *(short *)(iVar7 + 0x100) = (short)param_4;
      *(undefined4 *)(iVar7 + 0x110) = 0x75300000;
      *(undefined2 *)(iVar7 + 0x10e) = 0x400;
      *(int *)(iVar7 + 0x34) = iVar3;
      *(uint *)(iVar7 + 0x38) = iVar3 + (uint)param_11 * 8;
      *(char *)(iVar7 + 0x12f) = (char)param_5;
      *(ushort *)(iVar7 + 300) = (ushort)param_5 & 0xff;
      *(undefined1 *)(iVar7 + 0x12e) = 0;
      *(undefined1 *)(iVar7 + 0x208) = param_6;
      *(undefined1 *)(iVar7 + 0x209) = param_7;
      *(undefined1 *)(iVar7 + 0x20d) = param_12;
      *(undefined1 *)(iVar7 + 0x8c) = 0;
      *(undefined1 *)(iVar7 + 0x8d) = 0;
      *(undefined4 *)(iVar7 + 0xec) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0xf0) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x108) = 0xffffffff;
      *(undefined1 *)(iVar7 + 0x20e) = param_14;
      *(undefined1 *)(iVar7 + 0x20f) = param_15;
      *(bool *)(iVar7 + 0x210) = param_16 == 0;
      *(undefined1 *)(iVar7 + 0x3ee) = 0;
      *(undefined1 *)(iVar7 + 0x3ed) = 0;
      *(undefined1 *)(iVar7 + 0x3ec) = 0;
      *(uint *)(iVar7 + 0xf4) =
           uVar4 | (int)((ulonglong)uVar9 >> 0x20) << 0x10 | (param_5 & 0xff) << 8;
      FUN_80278e9c(iVar7,uVar6);
      iVar3 = FUN_80278d48(iVar7,param_13);
      if (iVar3 != -1) {
        if (*(int *)(iVar7 + 0x4c) != 0) {
          if (*(int *)(iVar7 + 0x9c) != 0 || *(int *)(iVar7 + 0x98) != 0) {
            if (*(int *)(iVar7 + 0x9c) != -1 || *(int *)(iVar7 + 0x98) != -1) {
              if (*(int *)(iVar7 + 0x48) == 0) {
                DAT_80347d28 = *(undefined4 *)(iVar7 + 0x44);
              }
              else {
                *(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x44) = *(undefined4 *)(iVar7 + 0x44);
              }
              if (*(int *)(iVar7 + 0x44) != 0) {
                *(undefined4 *)(*(int *)(iVar7 + 0x44) + 0x48) = *(undefined4 *)(iVar7 + 0x48);
              }
            }
            FUN_8026c640(iVar7);
            *(undefined4 *)(iVar7 + 0x9c) = 0;
            *(undefined4 *)(iVar7 + 0x98) = 0;
            uVar2 = DAT_80347d20;
            *(undefined4 *)(iVar7 + 0xa4) = DAT_80347d24;
            *(undefined4 *)(iVar7 + 0xa0) = uVar2;
            *(uint *)(iVar7 + 0x118) = *(uint *)(iVar7 + 0x118) & 0xfffbfffb;
            *(undefined4 *)(iVar7 + 0x114) = *(undefined4 *)(iVar7 + 0x114);
          }
          bVar1 = DAT_80347d2c != 0;
          *(int *)(iVar7 + 0x3c) = DAT_80347d2c;
          if (bVar1) {
            *(int *)(DAT_80347d2c + 0x40) = iVar7;
          }
          *(undefined4 *)(iVar7 + 0x40) = 0;
          DAT_80347d2c = iVar7;
          *(undefined4 *)(iVar7 + 0x4c) = 0;
        }
        goto LAB_80278884;
      }
      iVar3 = FUN_802836c8(uVar4);
      if (iVar3 != 0) {
        FUN_802838b8(uVar4);
      }
      FUN_80279548(iVar7);
    }
  }
  iVar3 = -1;
LAB_80278884:
  FUN_8025a2e4(iVar3);
  return;
}

/* 8027889c FUN_8027889c - 104 bytes, called from 1 place: FUN_8026d5d4 */
void FUN_8027889c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  DAT_80347d2c = 0;
  iVar3 = 0;
  DAT_80347d28 = 0;
  DAT_80347d24 = 0;
  DAT_80347d20 = 0;
  for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
    iVar2 = iVar3 + 0x4c;
    iVar1 = iVar3 + 0xaa;
    *(undefined4 *)(DAT_80347cb0 + iVar3 + 0x34) = 0;
    iVar3 = iVar3 + 0x404;
    *(undefined4 *)(DAT_80347cb0 + iVar2) = 2;
    *(undefined2 *)(DAT_80347cb0 + iVar1) = 0;
  }
  return;
}

/* 80278904 FUN_80278904 - 224 bytes, called from 1 place: FUN_8026d5d4 */
void FUN_80278904(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar1 = &DAT_80338688;
  DAT_80347d40 = 0;
  puVar3 = (undefined4 *)0x0;
  DAT_80347d3c = 0;
  DAT_80347d38 = &DAT_80338688;
  iVar4 = 0x10;
  do {
    puVar1[1] = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar1;
    }
    puVar1[5] = puVar1;
    puVar3 = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    puVar1[9] = puVar3;
    puVar2 = puVar1 + 8;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar2;
    }
    puVar1[0xd] = puVar2;
    puVar3 = puVar1 + 0xc;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar3;
    }
    puVar1[0x11] = puVar3;
    puVar2 = puVar1 + 0x10;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar2;
    }
    puVar1[0x15] = puVar2;
    puVar3 = puVar1 + 0x14;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar3;
    }
    puVar1[0x19] = puVar3;
    puVar2 = puVar1 + 0x18;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar2;
    }
    puVar1[0x1d] = puVar2;
    puVar3 = puVar1 + 0x1c;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar3;
    }
    puVar1 = puVar1 + 0x20;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *puVar3 = 0;
  return;
}

/* 802789e4 FUN_802789e4 - 848 bytes, called from 8 places: FUN_8026a934, FUN_80273f58, FUN_80276e70, FUN_80278464, FUN_802799ac, ... */
void FUN_802789e4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xf4) != -1) {
    FUN_8027a284();
    if (*(uint *)(param_1 + 0xf0) == 0xffffffff) {
      if (*(int *)(param_1 + 0xec) == -1) {
        puVar1 = *(undefined4 **)(param_1 + 0xf8);
        if (puVar1 == *(undefined4 **)(param_1 + 0xfc)) {
          if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
            DAT_80347d3c = *puVar1;
          }
          else {
            *(undefined4 *)puVar1[1] = *puVar1;
          }
          iVar2 = **(int **)(param_1 + 0xf8);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = (*(int **)(param_1 + 0xf8))[1];
          }
          **(int **)(param_1 + 0xf8) = DAT_80347d38;
          if (DAT_80347d38 != 0) {
            *(undefined4 *)(DAT_80347d38 + 4) = *(undefined4 *)(param_1 + 0xf8);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
          DAT_80347d38 = *(int *)(param_1 + 0xf8);
          *(undefined4 *)(param_1 + 0xf8) = 0;
          *(undefined4 *)(param_1 + 0xfc) = 0;
        }
        else {
          if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
            DAT_80347d3c = *puVar1;
          }
          else {
            *(undefined4 *)puVar1[1] = *puVar1;
          }
          iVar2 = **(int **)(param_1 + 0xf8);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = (*(int **)(param_1 + 0xf8))[1];
          }
          **(int **)(param_1 + 0xf8) = DAT_80347d38;
          if (DAT_80347d38 != 0) {
            *(undefined4 *)(DAT_80347d38 + 4) = *(undefined4 *)(param_1 + 0xf8);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
          DAT_80347d38 = *(int *)(param_1 + 0xf8);
          *(undefined4 *)(param_1 + 0xf8) = 0;
          puVar1 = *(undefined4 **)(param_1 + 0xfc);
          if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
            DAT_80347d3c = *puVar1;
          }
          else {
            *(undefined4 *)puVar1[1] = *puVar1;
          }
          iVar2 = **(int **)(param_1 + 0xfc);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = (*(int **)(param_1 + 0xfc))[1];
          }
          **(int **)(param_1 + 0xfc) = DAT_80347d38;
          if (DAT_80347d38 != 0) {
            *(undefined4 *)(DAT_80347d38 + 4) = *(undefined4 *)(param_1 + 0xfc);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xfc) + 4) = 0;
          DAT_80347d38 = *(int *)(param_1 + 0xfc);
          *(undefined4 *)(param_1 + 0xfc) = 0;
        }
      }
      else {
        *(int *)(*(int *)(param_1 + 0xf8) + 0xc) = *(int *)(param_1 + 0xec);
        *(undefined4 *)(DAT_80347cb0 + (*(uint *)(param_1 + 0xec) & 0xff) * 0x404 + 0xf0) =
             0xffffffff;
        *(undefined4 *)(DAT_80347cb0 + (*(uint *)(param_1 + 0xec) & 0xff) * 0x404 + 0xfc) =
             *(undefined4 *)(param_1 + 0xfc);
        puVar1 = *(undefined4 **)(param_1 + 0xf8);
        if (puVar1 != *(undefined4 **)(param_1 + 0xfc)) {
          if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
            DAT_80347d3c = *puVar1;
          }
          else {
            *(undefined4 *)puVar1[1] = *puVar1;
          }
          iVar2 = **(int **)(param_1 + 0xf8);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = (*(int **)(param_1 + 0xf8))[1];
          }
          **(int **)(param_1 + 0xf8) = DAT_80347d38;
          if (DAT_80347d38 != 0) {
            *(undefined4 *)(DAT_80347d38 + 4) = *(undefined4 *)(param_1 + 0xf8);
          }
          *(undefined4 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
          DAT_80347d38 = *(int *)(param_1 + 0xf8);
          *(undefined4 *)(param_1 + 0xf8) = 0;
        }
        *(undefined4 *)(param_1 + 0xf8) = 0;
        *(undefined4 *)(param_1 + 0xfc) = 0;
      }
    }
    else {
      *(undefined4 *)(DAT_80347cb0 + (*(uint *)(param_1 + 0xf0) & 0xff) * 0x404 + 0xec) =
           *(undefined4 *)(param_1 + 0xec);
      if (*(uint *)(param_1 + 0xec) != 0xffffffff) {
        *(undefined4 *)(DAT_80347cb0 + (*(uint *)(param_1 + 0xec) & 0xff) * 0x404 + 0xf0) =
             *(undefined4 *)(param_1 + 0xf0);
      }
      puVar1 = *(undefined4 **)(param_1 + 0xf8);
      if ((undefined4 *)puVar1[1] == (undefined4 *)0x0) {
        DAT_80347d3c = *puVar1;
      }
      else {
        *(undefined4 *)puVar1[1] = *puVar1;
      }
      iVar2 = **(int **)(param_1 + 0xf8);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = (*(int **)(param_1 + 0xf8))[1];
      }
      **(int **)(param_1 + 0xf8) = DAT_80347d38;
      if (DAT_80347d38 != 0) {
        *(undefined4 *)(DAT_80347d38 + 4) = *(undefined4 *)(param_1 + 0xf8);
      }
      *(undefined4 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
      DAT_80347d38 = *(int *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
  }
  return;
}

/* 80278d34 FUN_80278d34 - 20 bytes, called from 1 place: FUN_8026abd4 */
undefined4 FUN_80278d34(int param_1)

{
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
  return *(undefined4 *)(*(int *)(param_1 + 0xf8) + 8);
}

/* 80278d48 FUN_80278d48 - 260 bytes, called from 3 places: FUN_8026a934, FUN_80278464 */
uint FUN_80278d48(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  piVar1 = DAT_80347d38;
  do {
    uVar3 = DAT_80347d40;
    DAT_80347d40 = uVar3 + 1;
  } while (uVar3 == 0xffffffff);
  piVar2 = DAT_80347d3c;
  piVar5 = (int *)0x0;
  while ((piVar4 = piVar2, piVar4 != (int *)0x0 && ((uint)piVar4[2] <= uVar3))) {
    if (piVar4[2] == uVar3) {
      do {
        uVar3 = DAT_80347d40;
        DAT_80347d40 = uVar3 + 1;
      } while (uVar3 == 0xffffffff);
    }
    piVar5 = piVar4;
    piVar2 = (int *)*piVar4;
  }
  if (DAT_80347d38 == (int *)0x0) {
    return 0xffffffff;
  }
  DAT_80347d38 = (int *)*DAT_80347d38;
  if (DAT_80347d38 != (int *)0x0) {
    *(undefined4 *)((int)DAT_80347d38 + 4) = 0;
  }
  if (piVar5 == (int *)0x0) {
    DAT_80347d3c = piVar1;
  }
  else {
    *piVar5 = (int)piVar1;
  }
  piVar1[1] = (int)piVar5;
  *piVar1 = (int)piVar4;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = (int)piVar1;
  }
  piVar1[2] = uVar3;
  piVar1[3] = *(int *)(param_1 + 0xf4);
  if (param_2 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = piVar1;
  }
  *(int **)(param_1 + 0xfc) = piVar2;
  *(int **)(param_1 + 0xf8) = piVar1;
  if (param_2 == 0) {
    return *(uint *)(param_1 + 0xf4);
  }
  return uVar3;
}

/* 80278e4c FUN_80278e4c - 80 bytes, called from 8 places: FUN_8026b1f0, FUN_8026cc84, FUN_8026cd68, FUN_8026ced0, FUN_8026dde4, ... */
undefined4 FUN_80278e4c(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 != 0xffffffff) {
    for (puVar1 = DAT_80347d3c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == param_1) goto LAB_80278e84;
      if (param_1 < (uint)puVar1[2]) break;
    }
    puVar1 = (undefined4 *)0x0;
LAB_80278e84:
    if (puVar1 != (undefined4 *)0x0) {
      return puVar1[3];
    }
  }
  return 0xffffffff;
}

/* 80278e9c FUN_80278e9c - 588 bytes, called from 4 places: FUN_80276e70, FUN_80278464, FUN_802799ac */
void FUN_80278e9c(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint in_r8;
  uint uVar7;
  ushort uVar8;
  ushort *puVar9;

  uVar7 = *(uint *)(param_1 + 0xf4) & 0xff;
  iVar4 = uVar7 * 4;
  uVar2 = (undefined1)*(uint *)(param_1 + 0xf4);
  if ((&DAT_80338e8a)[uVar7 * 2] == 1) {
    if ((uint)*(byte *)(param_1 + 0x10c) == (param_2 & 0xff)) {
      return;
    }
    pbVar3 = &DAT_80338e88 + iVar4;
    if ((&DAT_80338e8a)[uVar7 * 2] == 1) {
      if (*pbVar3 == 0xff) {
        (&DAT_80338f88)[*(byte *)(param_1 + 0x10c)] = (&DAT_80338e89)[iVar4];
      }
      else {
        (&DAT_80338e89)[(uint)*pbVar3 * 4] = (&DAT_80338e89)[iVar4];
      }
      if ((byte)(&DAT_80338e89)[iVar4] == 0xff) {
        if (*pbVar3 == 0xff) {
          iVar5 = (uint)*(byte *)(param_1 + 0x10c) * 4;
          puVar9 = (ushort *)(&DAT_80339088 + iVar5);
          if (*(ushort *)(&DAT_8033908a + iVar5) == 0xffff) {
            DAT_80347d44 = *puVar9;
          }
          else {
            *(ushort *)(&DAT_80339088 + (uint)*(ushort *)(&DAT_8033908a + iVar5) * 4) = *puVar9;
          }
          if (*puVar9 != 0xffff) {
            *(undefined2 *)(&DAT_8033908a + (uint)*puVar9 * 4) =
                 *(undefined2 *)(&DAT_8033908a + iVar5);
          }
        }
      }
      else {
        (&DAT_80338e88)[(uint)(byte)(&DAT_80338e89)[iVar4] * 4] = *pbVar3;
      }
      (&DAT_80338e8a)[uVar7 * 2] = 0;
    }
  }
  uVar6 = param_2 & 0xff;
  (&DAT_80338e8a)[uVar7 * 2] = 1;
  bVar1 = (&DAT_80338f88)[uVar6];
  (&DAT_80338e88)[iVar4] = 0xff;
  (&DAT_80338e89)[iVar4] = bVar1;
  if (bVar1 == 0xff) {
    uVar7 = (uint)DAT_80347d44;
    uVar8 = (ushort)uVar6;
    if (uVar7 == 0xffff) {
      DAT_80347d44 = uVar8;
      *(undefined2 *)(&DAT_80339088 + uVar6 * 4) = 0xffff;
      *(undefined2 *)(&DAT_8033908a + uVar6 * 4) = 0xffff;
    }
    else if (uVar6 < uVar7) {
      *(ushort *)(&DAT_80339088 + uVar6 * 4) = DAT_80347d44;
      *(undefined2 *)(&DAT_8033908a + uVar6 * 4) = 0xffff;
      *(ushort *)(&DAT_8033908a + uVar7 * 4) = uVar8;
      DAT_80347d44 = uVar8;
    }
    else {
      for (; (uVar7 != 0xffff && (uVar7 <= uVar6));
          uVar7 = (uint)*(ushort *)(&DAT_80339088 + uVar7 * 4)) {
        in_r8 = uVar7;
      }
      uVar8 = (ushort)param_2 & 0xff;
      *(ushort *)(&DAT_80339088 + (in_r8 & 0xffff) * 4) = uVar8;
      *(short *)(&DAT_8033908a + uVar6 * 4) = (short)in_r8;
      *(short *)(&DAT_80339088 + uVar6 * 4) = (short)uVar7;
      if (uVar7 != 0xffff) {
        *(ushort *)(&DAT_8033908a + uVar7 * 4) = uVar8;
      }
    }
  }
  else {
    (&DAT_80338e88)[(uint)bVar1 * 4] = uVar2;
  }
  (&DAT_80338f88)[uVar6] = uVar2;
  *(char *)(param_1 + 0x10c) = (char)param_2;
  FUN_802836f0(*(uint *)(param_1 + 0xf4) & 0xff,param_2 << 0x18 | *(uint *)(param_1 + 0x110) >> 0xf)
  ;
  return;
}

/* 802790e8 FUN_802790e8 - 1120 bytes, called from 2 places: FUN_80278464, FUN_802799ac */
void FUN_802790e8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;

  uVar12 = FUN_8025a2b8();
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar8 = (uint)uVar12;
  if (DAT_80347cb8 == '\0') {
    if ((param_4 & 0xff) == 0) {
      bVar3 = false;
      uVar6 = (uint)DAT_8032b599;
      if ((uVar6 <= DAT_80347d46) && (uVar6 < DAT_8032b598)) {
        bVar3 = true;
      }
      if ((uVar8 & 0xff) < uVar6) goto LAB_80279194;
LAB_8027930c:
      uVar6 = (uint)DAT_80347d49;
      if ((uVar6 == 0xff) || (bVar3)) {
        uVar8 = (uint)DAT_80347d44;
        if ((uVar4 & 0xff) < uVar8) {
          uVar6 = 0xffffffff;
          goto LAB_80279530;
        }
        uVar6 = 0xffffffff;
        while (((uVar8 != 0xffff && (uVar8 <= (uVar4 & 0xff))) && (uVar6 == 0xffffffff))) {
          bVar1 = (&DAT_80338f88)[uVar8];
          while (uVar9 = (uint)bVar1, uVar9 != 0xff) {
            iVar11 = DAT_80347cb0 + uVar9 * 0x404;
            if (((*(char *)(iVar11 + 0x11c) == '\0') &&
                ((!bVar3 || ((param_4 & 0xff) == (uint)*(byte *)(iVar11 + 0x11d))))) &&
               ((*(uint *)(iVar11 + 0x118) & 2) == 0)) {
              if (uVar6 == 0xffffffff) {
                uVar6 = uVar9;
              }
              else if (*(uint *)(iVar11 + 0x110) < *(uint *)(DAT_80347cb0 + uVar6 * 0x404 + 0x110))
              {
                uVar6 = uVar9;
              }
            }
            bVar1 = (&DAT_80338e89)[uVar9 * 4];
          }
          uVar8 = (uint)*(ushort *)(&DAT_80339088 + uVar8 * 4);
        }
        if (uVar6 == 0xffffffff) {
          uVar6 = 0xffffffff;
          goto LAB_80279530;
        }
        if ((uVar4 & 0xff) < (uint)*(byte *)(DAT_80347cb0 + uVar6 * 0x404 + 0x10c))
        goto LAB_8027952c;
      }
    }
    else {
      bVar3 = false;
      uVar6 = (uint)DAT_8032b59a;
      if ((uVar6 <= DAT_80347d47) && (uVar6 < DAT_8032b598)) {
        bVar3 = true;
      }
      if (uVar6 <= (uVar8 & 0xff)) goto LAB_8027930c;
LAB_80279194:
      iVar11 = 0;
      uVar6 = 0xffffffff;
      uVar2 = DAT_80347d44;
      while (((uVar9 = (uint)uVar2, uVar9 != 0xffff && (uVar9 <= (uVar4 & 0xff))) &&
             (uVar6 == 0xffffffff))) {
        bVar1 = (&DAT_80338f88)[uVar9];
        while (uVar10 = (uint)bVar1, uVar10 != 0xff) {
          iVar7 = DAT_80347cb0 + uVar10 * 0x404;
          if ((param_3 & 0xffff) == (uint)*(ushort *)(iVar7 + 0x100)) {
            iVar11 = iVar11 + 1;
            if (((*(char *)(iVar7 + 0x11c) == '\0') &&
                ((!bVar3 || ((param_4 & 0xff) == (uint)*(byte *)(iVar7 + 0x11d))))) &&
               ((*(uint *)(iVar7 + 0x118) & 2) == 0)) {
              if (uVar6 == 0xffffffff) {
                uVar6 = uVar10;
              }
              else if (*(uint *)(iVar7 + 0x110) < *(uint *)(DAT_80347cb0 + uVar6 * 0x404 + 0x110)) {
                uVar6 = uVar10;
              }
            }
          }
          bVar1 = (&DAT_80338e89)[uVar10 * 4];
        }
        uVar2 = *(ushort *)(&DAT_80339088 + uVar9 * 4);
      }
      uVar8 = uVar8 & 0xff;
      if (iVar11 < (int)uVar8) {
        while ((uVar9 != 0xffff && (iVar11 < (int)uVar8))) {
          bVar1 = (&DAT_80338f88)[uVar9];
          while (uVar10 = (uint)bVar1, uVar10 != 0xff) {
            if ((param_3 & 0xffff) == (uint)*(ushort *)(DAT_80347cb0 + uVar10 * 0x404 + 0x100)) {
              iVar11 = iVar11 + 1;
            }
            bVar1 = (&DAT_80338e89)[uVar10 * 4];
          }
          uVar9 = (uint)*(ushort *)(&DAT_80339088 + uVar9 * 4);
        }
        if (iVar11 < (int)uVar8) goto LAB_8027930c;
      }
    }
    if (uVar6 != 0xffffffff) {
      iVar11 = uVar6 * 4;
      pbVar5 = &DAT_80339488 + iVar11;
      if ((&DAT_8033948a)[uVar6 * 2] == 1) {
        if (*pbVar5 == 0xff) {
          DAT_80347d49 = (&DAT_80339489)[iVar11];
        }
        else {
          (&DAT_80339489)[(uint)*pbVar5 * 4] = (&DAT_80339489)[iVar11];
        }
        if ((byte)(&DAT_80339489)[iVar11] != 0xff) {
          (&DAT_80339488)[(uint)(byte)(&DAT_80339489)[iVar11] * 4] = *pbVar5;
        }
        if (uVar6 == DAT_80347d48) {
          DAT_80347d48 = *pbVar5;
        }
        (&DAT_8033948a)[uVar6 * 2] = 0;
      }
      else if (*(char *)(DAT_80347cb0 + uVar6 * 0x404 + 0x11d) == '\0') {
        DAT_80347d46 = DAT_80347d46 - 1;
      }
      else {
        DAT_80347d47 = DAT_80347d47 - 1;
      }
      if ((param_4 & 0xff) != 0) {
        DAT_80347d47 = DAT_80347d47 + 1;
      }
      if ((param_4 & 0xff) == 0) {
        DAT_80347d46 = DAT_80347d46 + 1;
      }
      goto LAB_80279530;
    }
  }
LAB_8027952c:
  uVar6 = 0xffffffff;
LAB_80279530:
  FUN_8025a304(uVar6);
  return;
}

/* 80279548 FUN_80279548 - 452 bytes, called from 5 places: FUN_80273f58, FUN_80276e70, FUN_80278464 */
void FUN_80279548(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  ushort *puVar6;

  FUN_80278368(param_1,2);
  uVar2 = *(uint *)(param_1 + 0xf4) & 0xff;
  iVar4 = uVar2 * 4;
  pbVar5 = &DAT_80338e88 + iVar4;
  if ((&DAT_80338e8a)[uVar2 * 2] == 1) {
    if (*pbVar5 == 0xff) {
      (&DAT_80338f88)[*(byte *)(param_1 + 0x10c)] = (&DAT_80338e89)[iVar4];
    }
    else {
      (&DAT_80338e89)[(uint)*pbVar5 * 4] = (&DAT_80338e89)[iVar4];
    }
    if ((byte)(&DAT_80338e89)[iVar4] == 0xff) {
      if (*pbVar5 == 0xff) {
        iVar4 = (uint)*(byte *)(param_1 + 0x10c) * 4;
        puVar6 = (ushort *)(&DAT_80339088 + iVar4);
        if (*(ushort *)(&DAT_8033908a + iVar4) == 0xffff) {
          DAT_80347d44 = *puVar6;
        }
        else {
          *(ushort *)(&DAT_80339088 + (uint)*(ushort *)(&DAT_8033908a + iVar4) * 4) = *puVar6;
        }
        if (*puVar6 != 0xffff) {
          *(undefined2 *)(&DAT_8033908a + (uint)*puVar6 * 4) =
               *(undefined2 *)(&DAT_8033908a + iVar4);
        }
      }
    }
    else {
      (&DAT_80338e88)[(uint)(byte)(&DAT_80338e89)[iVar4] * 4] = *pbVar5;
    }
    (&DAT_80338e8a)[uVar2 * 2] = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  bVar3 = DAT_80347d49;
  uVar2 = *(uint *)(param_1 + 0xf4) & 0xff;
  iVar4 = uVar2 * 4;
  bVar1 = (byte)*(uint *)(param_1 + 0xf4);
  if ((&DAT_8033948a)[uVar2 * 2] == 0) {
    (&DAT_8033948a)[uVar2 * 2] = 1;
    if (bVar3 == 0xff) {
      DAT_80347d49 = bVar1;
      (&DAT_80339489)[iVar4] = 0xff;
      (&DAT_80339488)[iVar4] = 0xff;
    }
    else {
      (&DAT_80339489)[iVar4] = 0xff;
      (&DAT_80339488)[iVar4] = DAT_80347d48;
      (&DAT_80339489)[(uint)DAT_80347d48 * 4] = bVar1;
    }
    DAT_80347d48 = bVar1;
    if (*(char *)(param_1 + 0x11d) == '\0') {
      DAT_80347d46 = DAT_80347d46 + -1;
    }
    else {
      DAT_80347d47 = DAT_80347d47 + -1;
    }
  }
  *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
  return;
}

/* 8027970c FUN_8027970c - 672 bytes, called from 1 place: FUN_8026d5d4 */
void FUN_8027970c(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = 0;
  uVar4 = (uint)DAT_8032b598;
  if (uVar4 != 0) {
    if (8 < uVar4) {
      pcVar6 = &DAT_80339488;
      uVar8 = uVar4 - 1 >> 3;
      if (uVar4 != 8) {
        do {
          cVar1 = (char)uVar7;
          *pcVar6 = cVar1 + -1;
          pcVar6[1] = cVar1 + '\x01';
          pcVar6[2] = '\0';
          pcVar6[3] = '\x01';
          pcVar6[4] = cVar1;
          uVar7 = uVar7 + 8;
          pcVar6[5] = cVar1 + '\x02';
          pcVar6[6] = '\0';
          pcVar6[7] = '\x01';
          pcVar6[8] = cVar1 + '\x01';
          pcVar6[9] = cVar1 + '\x03';
          pcVar6[10] = '\0';
          pcVar6[0xb] = '\x01';
          pcVar6[0xc] = cVar1 + '\x02';
          pcVar6[0xd] = cVar1 + '\x04';
          pcVar6[0xe] = '\0';
          pcVar6[0xf] = '\x01';
          pcVar6[0x10] = cVar1 + '\x03';
          pcVar6[0x11] = cVar1 + '\x05';
          pcVar6[0x12] = '\0';
          pcVar6[0x13] = '\x01';
          pcVar6[0x14] = cVar1 + '\x04';
          pcVar6[0x15] = cVar1 + '\x06';
          pcVar6[0x16] = '\0';
          pcVar6[0x17] = '\x01';
          pcVar6[0x18] = cVar1 + '\x05';
          pcVar6[0x19] = cVar1 + '\a';
          pcVar6[0x1a] = '\0';
          pcVar6[0x1b] = '\x01';
          pcVar6[0x1c] = cVar1 + '\x06';
          pcVar6[0x1d] = cVar1 + '\b';
          pcVar6[0x1e] = '\0';
          pcVar6[0x1f] = '\x01';
          pcVar6 = pcVar6 + 0x20;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    iVar2 = DAT_8032b598 - uVar7;
    pcVar6 = &DAT_80339488 + uVar7 * 4;
    if (uVar7 < DAT_8032b598) {
      do {
        cVar1 = (char)uVar7;
        *pcVar6 = cVar1 + -1;
        uVar7 = uVar7 + 1;
        pcVar6[1] = cVar1 + '\x01';
        pcVar6[2] = '\0';
        pcVar6[3] = '\x01';
        pcVar6 = pcVar6 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  uVar7 = (uint)DAT_8032b598;
  DAT_80339488 = 0xff;
  DAT_80347d48 = DAT_8032b598 - 1;
  DAT_80347d49 = 0;
  uVar4 = 0;
  (&DAT_80339485)[uVar7 * 4] = 0xff;
  if (uVar7 != 0) {
    if (8 < uVar7) {
      puVar5 = &DAT_80338e88;
      uVar8 = uVar7 - 1 >> 3;
      if (uVar7 != 8) {
        do {
          *(undefined2 *)(puVar5 + 2) = 0;
          uVar4 = uVar4 + 8;
          *(undefined2 *)(puVar5 + 6) = 0;
          *(undefined2 *)(puVar5 + 10) = 0;
          *(undefined2 *)(puVar5 + 0xe) = 0;
          *(undefined2 *)(puVar5 + 0x12) = 0;
          *(undefined2 *)(puVar5 + 0x16) = 0;
          *(undefined2 *)(puVar5 + 0x1a) = 0;
          *(undefined2 *)(puVar5 + 0x1e) = 0;
          puVar5 = puVar5 + 0x20;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    iVar2 = DAT_8032b598 - uVar4;
    puVar5 = &DAT_80338e88 + uVar4 * 4;
    if (uVar4 < DAT_8032b598) {
      do {
        *(undefined2 *)(puVar5 + 2) = 0;
        puVar5 = puVar5 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  puVar3 = &DAT_80338f88;
  iVar2 = 8;
  do {
    *puVar3 = 0xff;
    puVar3[1] = 0xff;
    puVar3[2] = 0xff;
    puVar3[3] = 0xff;
    puVar3[4] = 0xff;
    puVar3[5] = 0xff;
    puVar3[6] = 0xff;
    puVar3[7] = 0xff;
    puVar3[8] = 0xff;
    puVar3[9] = 0xff;
    puVar3[10] = 0xff;
    puVar3[0xb] = 0xff;
    puVar3[0xc] = 0xff;
    puVar3[0xd] = 0xff;
    puVar3[0xe] = 0xff;
    puVar3[0xf] = 0xff;
    puVar3[0x10] = 0xff;
    puVar3[0x11] = 0xff;
    puVar3[0x12] = 0xff;
    puVar3[0x13] = 0xff;
    puVar3[0x14] = 0xff;
    puVar3[0x15] = 0xff;
    puVar3[0x16] = 0xff;
    puVar3[0x17] = 0xff;
    puVar3[0x18] = 0xff;
    puVar3[0x19] = 0xff;
    puVar3[0x1a] = 0xff;
    puVar3[0x1b] = 0xff;
    puVar3[0x1c] = 0xff;
    puVar3[0x1d] = 0xff;
    puVar3[0x1e] = 0xff;
    puVar3[0x1f] = 0xff;
    puVar3 = puVar3 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DAT_80347d47 = 0;
  DAT_80347d44 = 0xffff;
  DAT_80347d46 = 0;
  return;
}

/* 802799ac FUN_802799ac - 252 bytes, called from 4 places: FUN_8027116c */
uint FUN_802799ac(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_802790e8(param_1,0xff,0xffff,1);
  if (uVar1 != 0xffffffff) {
    iVar3 = uVar1 * 0x404;
    *(undefined1 *)(DAT_80347cb0 + iVar3 + 0x11c) = 1;
    *(undefined1 *)(DAT_80347cb0 + iVar3 + 0x11d) = 1;
    *(undefined2 *)(DAT_80347cb0 + iVar3 + 0x100) = 0xffff;
    FUN_802789e4(DAT_80347cb0 + iVar3);
    *(uint *)(DAT_80347cb0 + iVar3 + 0xf4) = uVar1 | 0xffffff00;
    iVar2 = FUN_802836c8(uVar1);
    if (iVar2 != 0) {
      FUN_802838b8(uVar1);
    }
    FUN_80278368(DAT_80347cb0 + iVar3,2);
    *(undefined4 *)(DAT_80347cb0 + iVar3 + 0x34) = 0;
    FUN_80278e9c(DAT_80347cb0 + iVar3,param_1);
  }
  return uVar1;
}

/* 80279aa8 FUN_80279aa8 - 536 bytes, called from 6 places: FUN_8026eccc, FUN_802717c4 */
void FUN_80279aa8(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;

  if (param_1 != -1) {
    iVar4 = FUN_802836c8();
    if (iVar4 != 0) {
      FUN_802838b8(param_1);
    }
    iVar7 = param_1 * 0x404;
    *(int *)(DAT_80347cb0 + iVar7 + 0xf4) = param_1;
    iVar8 = DAT_80347cb0 + iVar7;
    FUN_80278368(iVar8,2);
    uVar2 = *(uint *)(iVar8 + 0xf4) & 0xff;
    iVar4 = uVar2 * 4;
    pbVar5 = &DAT_80338e88 + iVar4;
    if ((&DAT_80338e8a)[uVar2 * 2] == 1) {
      if (*pbVar5 == 0xff) {
        (&DAT_80338f88)[*(byte *)(iVar8 + 0x10c)] = (&DAT_80338e89)[iVar4];
      }
      else {
        (&DAT_80338e89)[(uint)*pbVar5 * 4] = (&DAT_80338e89)[iVar4];
      }
      if ((byte)(&DAT_80338e89)[iVar4] == 0xff) {
        if (*pbVar5 == 0xff) {
          iVar4 = (uint)*(byte *)(iVar8 + 0x10c) * 4;
          puVar6 = (ushort *)(&DAT_80339088 + iVar4);
          if (*(ushort *)(&DAT_8033908a + iVar4) == 0xffff) {
            DAT_80347d44 = *puVar6;
          }
          else {
            *(ushort *)(&DAT_80339088 + (uint)*(ushort *)(&DAT_8033908a + iVar4) * 4) = *puVar6;
          }
          if (*puVar6 != 0xffff) {
            *(undefined2 *)(&DAT_8033908a + (uint)*puVar6 * 4) =
                 *(undefined2 *)(&DAT_8033908a + iVar4);
          }
        }
      }
      else {
        (&DAT_80338e88)[(uint)(byte)(&DAT_80338e89)[iVar4] * 4] = *pbVar5;
      }
      (&DAT_80338e8a)[uVar2 * 2] = 0;
    }
    *(undefined4 *)(iVar8 + 0x34) = 0;
    *(undefined1 *)(iVar8 + 0x10c) = 0;
    bVar3 = DAT_80347d49;
    uVar2 = *(uint *)(iVar8 + 0xf4) & 0xff;
    iVar4 = uVar2 * 4;
    bVar1 = (byte)*(uint *)(iVar8 + 0xf4);
    if ((&DAT_8033948a)[uVar2 * 2] == 0) {
      (&DAT_8033948a)[uVar2 * 2] = 1;
      if (bVar3 == 0xff) {
        DAT_80347d49 = bVar1;
        (&DAT_80339489)[iVar4] = 0xff;
        (&DAT_80339488)[iVar4] = 0xff;
      }
      else {
        (&DAT_80339489)[iVar4] = 0xff;
        (&DAT_80339488)[iVar4] = DAT_80347d48;
        (&DAT_80339489)[(uint)DAT_80347d48 * 4] = bVar1;
      }
      DAT_80347d48 = bVar1;
      if (*(char *)(iVar8 + 0x11d) == '\0') {
        DAT_80347d46 = DAT_80347d46 + -1;
      }
      else {
        DAT_80347d47 = DAT_80347d47 + -1;
      }
    }
    *(undefined4 *)(iVar8 + 0xf4) = 0xffffffff;
    *(undefined1 *)(DAT_80347cb0 + iVar7 + 0x11c) = 0;
  }
  return;
}

/* 80279cc0 FUN_80279cc0 - 564 bytes, called from 9 places: FUN_8026d504, FUN_80276d94, FUN_80279ef4, FUN_80279fb8, FUN_8027a060, ... */
void FUN_80279cc0(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  ushort *puVar6;
  byte bVar7;
  int iVar8;

  iVar8 = DAT_80347cb0 + param_1 * 0x404;
  if (*(int *)(iVar8 + 0x34) != 0) {
    FUN_802789e4(iVar8);
    *(uint *)(iVar8 + 0x118) = *(uint *)(iVar8 + 0x118) & 0xfffffffc;
    *(undefined4 *)(iVar8 + 0x114) = *(undefined4 *)(iVar8 + 0x114);
    *(undefined4 *)(iVar8 + 0x110) = 0;
    FUN_80278368(iVar8,2);
    uVar1 = *(uint *)(iVar8 + 0xf4) & 0xff;
    iVar3 = uVar1 * 4;
    pbVar4 = &DAT_80338e88 + iVar3;
    if ((&DAT_80338e8a)[uVar1 * 2] == 1) {
      if (*pbVar4 == 0xff) {
        (&DAT_80338f88)[*(byte *)(iVar8 + 0x10c)] = (&DAT_80338e89)[iVar3];
      }
      else {
        (&DAT_80338e89)[(uint)*pbVar4 * 4] = (&DAT_80338e89)[iVar3];
      }
      if ((byte)(&DAT_80338e89)[iVar3] == 0xff) {
        if (*pbVar4 == 0xff) {
          iVar3 = (uint)*(byte *)(iVar8 + 0x10c) * 4;
          puVar6 = (ushort *)(&DAT_80339088 + iVar3);
          if (*(ushort *)(&DAT_8033908a + iVar3) == 0xffff) {
            DAT_80347d44 = *puVar6;
          }
          else {
            *(ushort *)(&DAT_80339088 + (uint)*(ushort *)(&DAT_8033908a + iVar3) * 4) = *puVar6;
          }
          if (*puVar6 != 0xffff) {
            *(undefined2 *)(&DAT_8033908a + (uint)*puVar6 * 4) =
                 *(undefined2 *)(&DAT_8033908a + iVar3);
          }
        }
      }
      else {
        (&DAT_80338e88)[(uint)(byte)(&DAT_80338e89)[iVar3] * 4] = *pbVar4;
      }
      (&DAT_80338e8a)[uVar1 * 2] = 0;
    }
    *(undefined4 *)(iVar8 + 0x34) = 0;
    *(undefined1 *)(iVar8 + 0x10c) = 0;
    bVar2 = DAT_80347d49;
    uVar5 = *(uint *)(iVar8 + 0xf4);
    uVar1 = uVar5 & 0xff;
    iVar3 = uVar1 * 4;
    if ((&DAT_8033948a)[uVar1 * 2] == 0) {
      (&DAT_8033948a)[uVar1 * 2] = 1;
      bVar7 = (byte)uVar5;
      if (bVar2 == 0xff) {
        DAT_80347d49 = bVar7;
        (&DAT_80339489)[iVar3] = 0xff;
        (&DAT_80339488)[iVar3] = 0xff;
      }
      else {
        (&DAT_80339489)[iVar3] = 0xff;
        (&DAT_80339488)[iVar3] = DAT_80347d48;
        (&DAT_80339489)[(uint)DAT_80347d48 * 4] = bVar7;
      }
      DAT_80347d48 = bVar7;
      if (*(char *)(iVar8 + 0x11d) == '\0') {
        DAT_80347d46 = DAT_80347d46 + -1;
      }
      else {
        DAT_80347d47 = DAT_80347d47 + -1;
      }
    }
    *(undefined4 *)(iVar8 + 0xf4) = 0xffffffff;
  }
  if (*(char *)(iVar8 + 0x11c) != '\0') {
    FUN_8026eccc(param_1);
  }
  FUN_802838b8(param_1);
  return;
}

/* 80279ef4 FUN_80279ef4 - 196 bytes, called from 5 places: FUN_80267408, FUN_80267684, FUN_8026e1a4 */
undefined4 FUN_80279ef4(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar4 = 0xffffffff;
  if (DAT_80347c80 == '\0') {
    return 0xffffffff;
  }
  if (param_1 != 0xffffffff) {
    for (puVar2 = DAT_80347d3c; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == param_1) goto LAB_80279f4c;
      if (param_1 < (uint)puVar2[2]) break;
    }
    puVar2 = (undefined4 *)0x0;
LAB_80279f4c:
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = puVar2[3];
      goto LAB_80279f60;
    }
  }
  uVar1 = 0xffffffff;
LAB_80279f60:
  while (uVar1 != 0xffffffff) {
    iVar3 = DAT_80347cb0 + (uVar1 & 0xff) * 0x404;
    uVar5 = *(uint *)(iVar3 + 0xec);
    if (uVar1 == *(uint *)(iVar3 + 0xf4)) {
      FUN_80279cc0();
      uVar4 = 0;
    }
    uVar1 = uVar5;
  }
  return uVar4;
}

/* 80279fb8 FUN_80279fb8 - 168 bytes, called from 1 place: FUN_8026de24 */
void FUN_80279fb8(char param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_8032b598; uVar1 = uVar1 + 1) {
    if (*(int *)(DAT_80347cb0 + iVar2 + 0x34) == 0) {
      FUN_80279cc0(uVar1);
    }
    else if ((param_1 == '\0') || (*(char *)(DAT_80347cb0 + iVar2 + 0x11d) == '\0')) {
      FUN_80279cc0(uVar1);
    }
    iVar2 = iVar2 + 0x404;
  }
  return;
}

/* 8027a060 FUN_8027a060 - 348 bytes, called from 1 place: FUN_8027ba84 */
void FUN_8027a060(void)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;

  puVar2 = (ushort *)FUN_8025a2c8();
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < DAT_8032b598; uVar3 = uVar3 + 1) {
    if ((*(int *)(DAT_80347cb0 + iVar4 + 0x34) == 0) &&
       (*(char *)(DAT_80347cb0 + iVar4 + 0x11c) == '\0')) {
      FUN_80279cc0(uVar3);
    }
    iVar4 = iVar4 + 0x404;
  }
  while (uVar1 = *puVar2, uVar1 != 0xffff) {
    if ((uVar1 & 0x8000) == 0) {
      iVar4 = 0;
      for (uVar3 = 0; uVar3 < DAT_8032b598; uVar3 = uVar3 + 1) {
        if ((*(int *)(DAT_80347cb0 + iVar4 + 0x34) != 0) &&
           (*puVar2 == *(ushort *)(DAT_80347cb0 + iVar4 + 0x102))) {
          FUN_80279cc0(uVar3);
        }
        iVar4 = iVar4 + 0x404;
      }
      puVar2 = puVar2 + 1;
    }
    else {
      for (uVar1 = uVar1 & 0x3fff; uVar1 <= puVar2[1]; uVar1 = uVar1 + 1) {
        iVar4 = 0;
        for (uVar3 = 0; uVar3 < DAT_8032b598; uVar3 = uVar3 + 1) {
          if ((*(int *)(DAT_80347cb0 + iVar4 + 0x34) != 0) &&
             (uVar1 == *(ushort *)(DAT_80347cb0 + iVar4 + 0x102))) {
            FUN_80279cc0(uVar3);
          }
          iVar4 = iVar4 + 0x404;
        }
      }
      puVar2 = puVar2 + 2;
    }
  }
  FUN_8025a314();
  return;
}

/* 8027a1bc FUN_8027a1bc - 116 bytes, called from 3 places: FUN_80274308, FUN_802753d0, FUN_80276e70 */
undefined4 FUN_8027a1bc(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0xf4) != 0xffffffff) && (*(byte *)(param_1 + 0x121) != 0xff)) {
    uVar1 = *(uint *)(param_1 + 0xf4) & 0xff;
    if (*(byte *)(param_1 + 0x122) == 0xff) {
      if ((byte)(&DAT_80339588)[uVar1] == uVar1) {
        return 1;
      }
    }
    else if (uVar1 == (byte)(&DAT_803395c8)
                            [(uint)*(byte *)(param_1 + 0x121) +
                             (uint)*(byte *)(param_1 + 0x122) * 0x10]) {
      return 1;
    }
  }
  return 0;
}

/* 8027a230 FUN_8027a230 - 84 bytes, called from 2 places: FUN_8026a934, FUN_80276e70 */
void FUN_8027a230(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xf4);
  if (uVar1 == 0xffffffff) {
    return;
  }
  if (*(byte *)(param_1 + 0x121) == 0xff) {
    return;
  }
  if (*(byte *)(param_1 + 0x122) == 0xff) {
    (&DAT_80339588)[uVar1 & 0xff] = (char)uVar1;
    return;
  }
  (&DAT_803395c8)[(uint)*(byte *)(param_1 + 0x121) + (uint)*(byte *)(param_1 + 0x122) * 0x10] =
       (char)uVar1;
  return;
}

/* 8027a284 FUN_8027a284 - 116 bytes, called from 1 place: FUN_802789e4 */
void FUN_8027a284(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (*(uint *)(param_1 + 0xf4) == 0xffffffff) {
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x121);
  if (uVar2 == 0xff) {
    return;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x122);
  uVar3 = *(uint *)(param_1 + 0xf4) & 0xff;
  if (uVar1 != 0xff) {
    if (uVar3 == (byte)(&DAT_803395c8)[uVar2 + uVar1 * 0x10]) {
      (&DAT_803395c8)[uVar2 + uVar1 * 0x10] = 0xff;
      return;
    }
    return;
  }
  if ((byte)(&DAT_80339588)[uVar3] == uVar3) {
    (&DAT_80339588)[uVar3] = 0xff;
    return;
  }
  return;
}

/* 8027a2f8 FUN_8027a2f8 - 324 bytes, called from 1 place: FUN_8026d5d4 */
void FUN_8027a2f8(void)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = &DAT_803395c8;
  iVar2 = 4;
  do {
    *puVar1 = 0xff;
    puVar1[1] = 0xff;
    puVar1[2] = 0xff;
    puVar1[3] = 0xff;
    puVar1[4] = 0xff;
    puVar1[5] = 0xff;
    puVar1[6] = 0xff;
    puVar1[7] = 0xff;
    puVar1[8] = 0xff;
    puVar1[9] = 0xff;
    puVar1[10] = 0xff;
    puVar1[0xb] = 0xff;
    puVar1[0xc] = 0xff;
    puVar1[0xd] = 0xff;
    puVar1[0xe] = 0xff;
    puVar1[0xf] = 0xff;
    puVar1[0x10] = 0xff;
    puVar1[0x11] = 0xff;
    puVar1[0x12] = 0xff;
    puVar1[0x13] = 0xff;
    puVar1[0x14] = 0xff;
    puVar1[0x15] = 0xff;
    puVar1[0x16] = 0xff;
    puVar1[0x17] = 0xff;
    puVar1[0x18] = 0xff;
    puVar1[0x19] = 0xff;
    puVar1[0x1a] = 0xff;
    puVar1[0x1b] = 0xff;
    puVar1[0x1c] = 0xff;
    puVar1[0x1d] = 0xff;
    puVar1[0x1e] = 0xff;
    puVar1[0x1f] = 0xff;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = &DAT_80339588;
  iVar2 = 2;
  do {
    *puVar1 = 0xff;
    puVar1[1] = 0xff;
    puVar1[2] = 0xff;
    puVar1[3] = 0xff;
    puVar1[4] = 0xff;
    puVar1[5] = 0xff;
    puVar1[6] = 0xff;
    puVar1[7] = 0xff;
    puVar1[8] = 0xff;
    puVar1[9] = 0xff;
    puVar1[10] = 0xff;
    puVar1[0xb] = 0xff;
    puVar1[0xc] = 0xff;
    puVar1[0xd] = 0xff;
    puVar1[0xe] = 0xff;
    puVar1[0xf] = 0xff;
    puVar1[0x10] = 0xff;
    puVar1[0x11] = 0xff;
    puVar1[0x12] = 0xff;
    puVar1[0x13] = 0xff;
    puVar1[0x14] = 0xff;
    puVar1[0x15] = 0xff;
    puVar1[0x16] = 0xff;
    puVar1[0x17] = 0xff;
    puVar1[0x18] = 0xff;
    puVar1[0x19] = 0xff;
    puVar1[0x1a] = 0xff;
    puVar1[0x1b] = 0xff;
    puVar1[0x1c] = 0xff;
    puVar1[0x1d] = 0xff;
    puVar1[0x1e] = 0xff;
    puVar1[0x1f] = 0xff;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

/* 8027a43c FUN_8027a43c - 60 bytes, called from 1 place: FUN_8026b64c */
int FUN_8027a43c(uint param_1)

{
  return (int)((float)((double)CONCAT44(0x43300000,param_1 & 0xffff) - 4503599627370496.0) *
              1.0594631);
}

/* 8027a478 FUN_8027a478 - 228 bytes, called from 1 place: FUN_8026b64c
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_8027a478(uint param_1,uint param_2)

{
  float fVar1;
  uint uVar2;

  if (param_2 == 0xffffffff) {
    param_2 = 0x40005622;
  }
  uVar2 = param_2 >> 0x18;
  param_1 = param_1 & 0xff;
  if (param_1 == uVar2) {
    fVar1 = (float)((double)CONCAT44(0x43300000,param_2 & 0xffffff) - 4503599627370496.0);
  }
  else {
    if (uVar2 < param_1) {
      fVar1 = *(float *)(&DAT_802fcd38 + (param_1 - uVar2) * 4);
    }
    else {
      fVar1 = *(float *)(&DAT_802fcf38 + (uVar2 - param_1) * 4);
    }
    fVar1 = (float)((double)CONCAT44(0x43300000,param_2 & 0xffffff) - 4503599627370496.0) * fVar1;
  }
  __cvt_fp2unsigned((double)((fVar1 * 4096.0) /
                       (float)((double)CONCAT44(0x43300000,DAT_8032b388) - 4503599627370496.0)));
  return;
}

/* 8027a55c FUN_8027a55c - 88 bytes, called from 4 places: FUN_80274c7c, FUN_80283908
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_8027a55c(uint param_1)

{
  double dVar1;

  dVar1 = (double)FUN_802629f0(0x4000000000000000,
                               (double)((float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) -
                                               4503601774854144.0) * 1.2715658e-08));
  __cvt_fp2unsigned((double)((float)dVar1 * 1000.0));
  return;
}

/* 8027a5b4 FUN_8027a5b4 - 620 bytes, called from 3 places: FUN_8027a820, FUN_8027ab00 */
undefined4 FUN_8027a5b4(char *param_1)

{
  byte bVar1;
  uint uVar2;

  if (*param_1 != '\x01') {
    if (*param_1 != '\0') {
      return 0;
    }
    bVar1 = param_1[1];
    if (bVar1 != 2) {
      if (1 < bVar1) {
        if (bVar1 != 4) {
          return 0;
        }
        goto LAB_8027a6a0;
      }
      if ((bVar1 == 0) &&
         (*(int *)(param_1 + 4) = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) != 0)) {
        param_1[1] = '\x01';
        param_1[8] = '\0';
        param_1[9] = '\0';
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        *(uint *)(param_1 + 0x10) = 0x7fff0000 / *(uint *)(param_1 + 0x14);
        return 0;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x18) != 0) {
        param_1[1] = '\x02';
        param_1[8] = '\x7f';
        param_1[9] = -1;
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        *(uint *)(param_1 + 0x10) =
             -(((uint)*(ushort *)(param_1 + 0x1c) * -0x10000 + 0x7fff0000) /
              *(uint *)(param_1 + 0x18));
        return 0;
      }
    }
    if (*(short *)(param_1 + 0x1c) != 0) {
      param_1[1] = '\x03';
      *(uint *)(param_1 + 8) = (uint)*(ushort *)(param_1 + 0x1c) << 0x10;
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      return 0;
    }
LAB_8027a6a0:
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    return 1;
  }
  bVar1 = param_1[1];
  if (bVar1 != 2) {
    if (1 < bVar1) {
      if (bVar1 != 4) {
        return 0;
      }
      goto LAB_8027a80c;
    }
    if ((bVar1 == 0) &&
       (*(int *)(param_1 + 4) = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) != 0)) {
      param_1[1] = '\x01';
      if (param_1[0x26] == '\0') {
        param_1[8] = '\0';
        param_1[9] = '\0';
        param_1[10] = '\0';
        param_1[0xb] = '\0';
        *(uint *)(param_1 + 0x10) = 0x7fff0000 / *(uint *)(param_1 + 4);
        return 0;
      }
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      *(uint *)(param_1 + 0x10) = 0xc10000 / *(uint *)(param_1 + 4);
      return 0;
    }
    *(uint *)(param_1 + 4) =
         *(int *)(param_1 + 0x18) * (((0xc1 - (uint)*(ushort *)(param_1 + 0x1c)) * 0x10000) / 0xc1)
         >> 0x10;
    if (*(int *)(param_1 + 4) != 0) {
      param_1[1] = '\x02';
      param_1[8] = '\x7f';
      param_1[9] = -1;
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = -0x3f;
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      *(uint *)(param_1 + 0x10) =
           -(((0xc1 - (uint)*(ushort *)(param_1 + 0x1c)) * 0x10000) / *(uint *)(param_1 + 4));
      return 0;
    }
  }
  if (*(short *)(param_1 + 0x1c) != 0) {
    param_1[1] = '\x03';
    *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(param_1 + 0x1c) << 0x10;
    uVar2 = 0xc1 - (*(int *)(param_1 + 0xc) + 0x8000 >> 0x10);
    *(uint *)(param_1 + 8) =
         (uint)*(ushort *)(&DAT_802fd138 + (uVar2 & ~((int)uVar2 >> 0x1f)) * 2) << 0x10;
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    return 0;
  }
LAB_8027a80c:
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  return 1;
}

/* 8027a820 FUN_8027a820 - 40 bytes, called from 3 places: FUN_80274c7c, FUN_8027cdf4 */
void FUN_8027a820(int param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_8027a5b4();
  return;
}

/* 8027a848 FUN_8027a848 - 336 bytes, called from 1 place: FUN_8027cdf4
 *   Uses: __cvt_fp2unsigned.
 */
undefined4 FUN_8027a848(char *param_1,uint param_2)

{
  uint uVar1;

  if (*param_1 == '\x01') {
    if ((param_1[0x26] == '\0') && (param_1[1] == '\x01')) {
      *(uint *)(param_1 + 0xc) =
           (0xc1 - (uint)(byte)(&DAT_802fd2bc)[*(int *)(param_1 + 8) >> 0x15]) * 0x10000;
    }
    uVar1 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,
                                                           *(uint *)(param_1 + 0xc) ^ 0x80000000) -
                                         4503601774854144.0) * 0.0003238342 *
                                 (float)((double)CONCAT44(0x43300000,param_2) - 4503599627370496.0))
                        );
    *(uint *)(param_1 + 4) = uVar1 >> 0xc;
    param_1[1] = '\x04';
    if (*(uint *)(param_1 + 4) == 0) {
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\x01';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      return 1;
    }
    *(uint *)(param_1 + 0x10) = -(*(uint *)(param_1 + 0xc) / *(uint *)(param_1 + 4));
  }
  else if (*param_1 == '\0') {
    param_1[1] = '\x04';
    *(uint *)(param_1 + 4) = param_2;
    if (param_2 == 0) {
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\x01';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      return 1;
    }
    *(uint *)(param_1 + 0x10) = -(*(uint *)(param_1 + 8) / param_2);
  }
  return 0;
}

/* 8027a998 FUN_8027a998 - 360 bytes, called from 3 places: FUN_8026c6ac, FUN_8027cdf4
 *   Uses: __cvt_fp2unsigned.
 */
undefined4 FUN_8027a998(byte *param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *param_1;
  if (bVar1 < 2) {
    uVar2 = *(uint *)(param_1 + 0x20);
    if (bVar1 == 1) {
      if ((param_1[0x26] == 0) && (param_1[1] == 1)) {
        *(uint *)(param_1 + 0xc) =
             (0xc1 - (uint)(byte)(&DAT_802fd2bc)[*(int *)(param_1 + 8) >> 0x15]) * 0x10000;
      }
      uVar2 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,
                                                             *(uint *)(param_1 + 0xc) ^ 0x80000000)
                                           - 4503601774854144.0) * 0.0003238342 *
                                   (float)((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0))
                          );
      *(uint *)(param_1 + 4) = uVar2 >> 0xc;
      param_1[1] = 4;
      if (*(uint *)(param_1 + 4) == 0) {
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 1;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        return 1;
      }
      *(uint *)(param_1 + 0x10) = -(*(uint *)(param_1 + 0xc) / *(uint *)(param_1 + 4));
    }
    else if (bVar1 == 0) {
      param_1[1] = 4;
      *(uint *)(param_1 + 4) = uVar2;
      if (uVar2 == 0) {
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 1;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        return 1;
      }
      *(uint *)(param_1 + 0x10) = -(*(uint *)(param_1 + 8) / uVar2);
    }
  }
  return 0;
}

/* 8027ab00 FUN_8027ab00 - 408 bytes, called from 3 places: FUN_8027ac98, FUN_8027cdf4 */
undefined4 FUN_8027ab00(char *param_1,undefined2 *param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = 0;
  if (*param_1 == '\x01') {
    if (param_1[1] == '\x03') {
      *param_2 = (short)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      *param_3 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((param_1[0x26] == '\0') && (param_1[1] == '\x01')) {
        *(int *)(param_1 + 8) = iVar2 + *(int *)(param_1 + 0x10);
      }
      else {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
        uVar3 = 0xc1 - (*(int *)(param_1 + 0xc) + 0x8000 >> 0x10);
        *(uint *)(param_1 + 8) =
             (uint)*(ushort *)(&DAT_802fd138 + (uVar3 & ~((int)uVar3 >> 0x1f)) * 2) << 0x10;
      }
      *param_2 = (short)((uint)iVar2 >> 0x10);
      iVar2 = *(int *)(param_1 + 8) - iVar2;
      if (iVar2 < 0) {
        *param_3 = -(short)(-iVar2 >> 0x15);
      }
      else {
        *param_3 = (short)(iVar2 >> 0x15);
      }
      iVar2 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        uVar1 = FUN_8027a5b4();
      }
    }
  }
  else if (*param_1 == '\0') {
    if (param_1[1] == '\x03') {
      *param_2 = (short)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      *param_3 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar2 + *(int *)(param_1 + 0x10);
      *param_2 = (short)((uint)iVar2 >> 0x10);
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 < 0) {
        *param_3 = -(short)(-iVar2 >> 0x15);
      }
      else {
        *param_3 = (short)(iVar2 >> 0x15);
      }
      iVar2 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        uVar1 = FUN_8027a5b4();
      }
    }
  }
  return uVar1;
}

/* 8027ac98 FUN_8027ac98 - 132 bytes, called from 1 place: FUN_8026b64c */
undefined4 FUN_8027ac98(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  bVar2 = 0;
  while( true ) {
    if (0xe < bVar2) {
      return 0;
    }
    iVar1 = FUN_8027ab00(param_1,param_2,param_3);
    if (iVar1 != 0) break;
    bVar2 = bVar2 + 1;
  }
  return 1;
}

/* 8027ad1c FUN_8027ad1c - 188 bytes, called from 1 place: FUN_8028134c */
void FUN_8027ad1c(void)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = &DAT_80339648;
  DAT_80339648 = 0;
  iVar2 = 2;
  do {
    puVar1[0x908] = 0xff;
    puVar1[0x909] = 0xff;
    puVar1[0x90a] = 0xff;
    puVar1[0x90b] = 0xff;
    puVar1[0x90c] = 0xff;
    puVar1[0x90d] = 0xff;
    puVar1[0x90e] = 0xff;
    puVar1[0x90f] = 0xff;
    puVar1[0x910] = 0xff;
    puVar1[0x911] = 0xff;
    puVar1[0x912] = 0xff;
    puVar1[0x913] = 0xff;
    puVar1[0x914] = 0xff;
    puVar1[0x915] = 0xff;
    puVar1[0x916] = 0xff;
    puVar1[0x917] = 0xff;
    puVar1[0x918] = 0xff;
    puVar1[0x919] = 0xff;
    puVar1[0x91a] = 0xff;
    puVar1[0x91b] = 0xff;
    puVar1[0x91c] = 0xff;
    puVar1[0x91d] = 0xff;
    puVar1[0x91e] = 0xff;
    puVar1[0x91f] = 0xff;
    puVar1[0x920] = 0xff;
    puVar1[0x921] = 0xff;
    puVar1[0x922] = 0xff;
    puVar1[0x923] = 0xff;
    puVar1[0x924] = 0xff;
    puVar1[0x925] = 0xff;
    puVar1[0x926] = 0xff;
    puVar1[0x927] = 0xff;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DAT_80339f90 = 0;
  DAT_80339f94 = 0;
  return;
}

/* 8027add8 FUN_8027add8 - 584 bytes, called from 1 place: FUN_8026d504 */
uint FUN_8027add8(uint param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  byte bVar8;
  int iVar7;

  for (bVar8 = 0; bVar8 < DAT_80339648; bVar8 = bVar8 + 1) {
    iVar7 = (uint)bVar8 * 0x24;
    if (((&DAT_80339650)[iVar7] != '\0') && ((uint)(byte)(&DAT_80339653)[iVar7] == (param_1 & 0xff))
       ) {
      (&DAT_80339650)[iVar7] = 0;
      (&DAT_80339f50)[(byte)(&DAT_80339653)[iVar7]] = 0xff;
    }
  }
  bVar8 = 0;
  do {
    if (DAT_80339648 <= bVar8) {
      bVar8 = 0xff;
LAB_8027aec0:
      uVar6 = param_1 & 0xff;
      (&DAT_80339f50)[uVar6] = bVar8;
      if (bVar8 == 0xff) {
        FUN_80283ab4(uVar6,0,0);
      }
      else {
        uVar2 = FUN_80284f94((&DAT_80339f50)[uVar6],0);
        FUN_80283ab4(uVar6,uVar2,DAT_8033964c);
        uVar3 = FUN_80283afc(uVar6);
        iVar7 = (uint)bVar8 * 0x24;
        *(undefined2 *)(iVar7 + -0x7fcc69a0) = uVar3;
        uVar1 = DAT_80339f90;
        do {
          DAT_80339f90 = uVar1;
          bVar4 = 0;
          while ((bVar4 < DAT_80339648 &&
                 (((&DAT_80339650)[(uint)bVar4 * 0x24] == '\0' ||
                  ((&DAT_80339662)[(uint)bVar4 * 0x12] != DAT_80339f90))))) {
            bVar4 = bVar4 + 1;
          }
          uVar1 = DAT_80339f90 + 1;
        } while (bVar4 != DAT_80339648);
        (&DAT_80339662)[(uint)bVar8 * 0x12] = DAT_80339f90;
        DAT_80339f90 = uVar1;
        uVar5 = FUN_80283ae8(uVar6);
        (&DAT_80339652)[iVar7] = uVar5;
        (&DAT_80339653)[iVar7] = (char)param_1;
        if (DAT_80339f94 != (code *)0x0) {
          (*DAT_80339f94)(0,iVar7 + -0x7fcc69a0);
          return (uint)(ushort)(&DAT_80339662)[(uint)bVar8 * 0x12] << 8 | param_1 & 0xff0000ff;
        }
        FUN_80283ab4(uVar6,0,0);
      }
      return 0xffffffff;
    }
    iVar7 = (uint)bVar8 * 0x24;
    if ((&DAT_80339650)[iVar7] == '\0') {
      (&DAT_80339650)[iVar7] = 1;
      (&DAT_80339654)[(uint)bVar8 * 9] = 0;
      goto LAB_8027aec0;
    }
    bVar8 = bVar8 + 1;
  } while( true );
}

/* 8027b020 FUN_8027b020 - 168 bytes, called from 2 places: FUN_8026d504 */
void FUN_8027b020(uint param_1)

{
  uint uVar1;
  int iVar2;

  if (((param_1 != 0xffffffff) &&
      (uVar1 = (uint)(byte)(&DAT_80339f50)[param_1 & 0xff], uVar1 != 0xff)) &&
     (iVar2 = uVar1 * 0x24, (uint)(ushort)(&DAT_80339662)[uVar1 * 0x12] == (param_1 >> 8 & 0xffff)))
  {
    if (DAT_80339f94 != (code *)0x0) {
      (*DAT_80339f94)(2,iVar2 + -0x7fcc69a0);
    }
    (&DAT_80339650)[iVar2] = 0;
    (&DAT_80339f50)[(byte)(&DAT_80339653)[iVar2]] = 0xff;
  }
  return;
}

/* 8027b0c8 FUN_8027b0c8 - 504 bytes, called from 2 places: FUN_8027b2c0 */
void FUN_8027b0c8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 != param_2) {
    if (uVar2 < param_2) {
      if (*(char *)(param_1 + 2) == '\x05') {
        *(uint *)(param_1 + 0x14) = (uint)((ulonglong)uVar2 * 0x124924925 >> 0x21) & 0xfffffff8;
        *(uint *)(param_1 + 0x18) = param_2 - *(int *)(param_1 + 4);
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        iVar1 = (*DAT_80339f94)(1,param_1 + 0x10);
        if (iVar1 != 0) {
          uVar2 = *(int *)(param_1 + 4) + iVar1;
          *(uint *)(param_1 + 4) = uVar2 - (uVar2 / DAT_8033964c) * DAT_8033964c;
        }
      }
    }
    else if (param_2 == 0) {
      if (*(char *)(param_1 + 2) == '\x05') {
        *(uint *)(param_1 + 0x14) = (uint)((ulonglong)uVar2 * 0x124924925 >> 0x21) & 0xfffffff8;
        *(uint *)(param_1 + 0x18) = DAT_8033964c - *(int *)(param_1 + 4);
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        iVar1 = (*DAT_80339f94)(1,param_1 + 0x10);
        if (iVar1 != 0) {
          uVar2 = *(int *)(param_1 + 4) + iVar1;
          *(uint *)(param_1 + 4) = uVar2 - (uVar2 / DAT_8033964c) * DAT_8033964c;
        }
      }
    }
    else if (*(char *)(param_1 + 2) == '\x05') {
      *(uint *)(param_1 + 0x14) = (uint)((ulonglong)uVar2 * 0x124924925 >> 0x21) & 0xfffffff8;
      *(uint *)(param_1 + 0x18) = DAT_8033964c - *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(uint *)(param_1 + 0x20) = param_2;
      iVar1 = (*DAT_80339f94)(1,param_1 + 0x10);
      if (iVar1 != 0) {
        uVar2 = *(int *)(param_1 + 4) + iVar1;
        *(uint *)(param_1 + 4) = uVar2 - (uVar2 / DAT_8033964c) * DAT_8033964c;
      }
    }
  }
  return;
}

/* 8027b2c0 FUN_8027b2c0 - 528 bytes, called from 1 place: FUN_80283478 */
void FUN_8027b2c0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 *puVar10;

  FUN_8025a2c8();
  if (DAT_80339f94 != 0) {
    uVar9 = 0;
    puVar10 = &DAT_80339648;
    do {
      if ((puVar10[0x908] != -1) && (iVar3 = FUN_80283ad4(uVar9), iVar3 != 0)) {
        bVar1 = puVar10[0x908];
        iVar3 = (uint)bVar1 * 0x24;
        pbVar8 = &DAT_80339650 + iVar3;
        uVar4 = FUN_80284070(uVar9);
        if ((&DAT_80339652)[iVar3] == '\x05') {
          uVar7 = (uVar4 / 0xe) * 0xe;
        }
        else {
          uVar7 = uVar4;
        }
        bVar2 = *pbVar8;
        if (bVar2 == 1) {
          FUN_8027b0c8(pbVar8,uVar7);
        }
        else if ((bVar2 != 0) && (bVar2 < 4)) {
          uVar5 = FUN_80284408((&DAT_80339653)[iVar3]);
          if (CONCAT21((&DAT_80339662)[(uint)bVar1 * 0x12],(&DAT_80339653)[iVar3]) == uVar5) {
            FUN_8027b0c8(pbVar8,uVar7);
            uVar7 = *(uint *)(&DAT_8033965c + iVar3);
            if (uVar4 < uVar7) {
              *(uint *)(&DAT_80339658 + iVar3) =
                   *(int *)(&DAT_80339658 + iVar3) - (DAT_8033964c - (uVar7 - uVar4));
            }
            else {
              *(uint *)(&DAT_80339658 + iVar3) = *(int *)(&DAT_80339658 + iVar3) - (uVar4 - uVar7);
            }
            *(uint *)(&DAT_8033965c + iVar3) = uVar4;
            if (*(int *)(&DAT_80339658 + iVar3) <
                (int)((uint)*(ushort *)
                             (DAT_80347cb0 + (uint)(byte)(&DAT_80339653)[iVar3] * 0x404 + 0x206) *
                      0xa0 + 0xfff) >> 0xc) {
              iVar6 = FUN_80284430();
              if (iVar6 == 0) {
                if (*pbVar8 == 2) {
                  FUN_802838b8((&DAT_80339653)[iVar3]);
                  FUN_80277f18(DAT_80347cb0 + (uint)(byte)(&DAT_80339653)[iVar3] * 0x404);
                }
                else {
                  FUN_80279cc0((&DAT_80339653)[iVar3]);
                }
              }
              *pbVar8 = 0;
              (&DAT_80339f50)[(byte)(&DAT_80339653)[iVar3]] = 0xff;
            }
          }
          else {
            *pbVar8 = 0;
            (&DAT_80339f50)[(byte)(&DAT_80339653)[iVar3]] = 0xff;
          }
        }
      }
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar9 < 0x40);
  }
  FUN_8025a314();
  return;
}

/* 8027b4d0 FUN_8027b4d0 - 12 bytes, called from 1 place: FUN_8028134c */
void FUN_8027b4d0(void)

{
  DAT_80347d50 = 0;
  return;
}

/* 8027b4dc FUN_8027b4dc - 636 bytes, called from 21 places: FUN_8027b758, FUN_8027ba84 */
void FUN_8027b4dc(uint param_1,int *param_2,byte param_3,int param_4)

{
  if (param_3 == 2) {
    if (param_4 == 0) {
      if (param_2 == (int *)0x0) {
        param_2 = (int *)0x0;
      }
      else {
        for (param_2 = (int *)((int)param_2 + param_2[2]); *param_2 != -1;
            param_2 = (int *)((int)param_2 + *param_2)) {
          if ((uint)*(ushort *)(param_2 + 1) == (param_1 & 0xffff | 0x4000)) goto LAB_8027b5ec;
        }
        param_2 = (int *)0x0;
      }
LAB_8027b5ec:
      if (param_2 == (int *)0x0) {
        FUN_80271ed8(param_1 | 0x4000,0);
      }
      else {
        FUN_80271ed8(param_1 | 0x4000,param_2 + 2);
      }
    }
    else {
      FUN_802720c8(param_1 | 0x4000);
    }
  }
  else if (param_3 < 2) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        if (param_2 == (int *)0x0) {
          param_2 = (int *)0x0;
        }
        else {
          for (param_2 = (int *)((int)param_2 + *param_2); *param_2 != -1;
              param_2 = (int *)((int)param_2 + *param_2)) {
            if ((uint)*(ushort *)(param_2 + 1) == (param_1 & 0xffff)) goto LAB_8027b56c;
          }
          param_2 = (int *)0x0;
        }
LAB_8027b56c:
        if (param_2 == (int *)0x0) {
          FUN_80273208(param_1,0);
        }
        else {
          FUN_80273208(param_1,param_2 + 2);
        }
      }
      else {
        FUN_8027350c();
      }
    }
    else if (param_4 == 0) {
      FUN_80272e20();
    }
    else {
      FUN_80272ef8();
    }
  }
  else if (param_3 == 4) {
    if (param_4 == 0) {
      if (param_2 == (int *)0x0) {
        param_2 = (int *)0x0;
      }
      else {
        for (param_2 = (int *)((int)param_2 + param_2[1]); *param_2 != -1;
            param_2 = (int *)((int)param_2 + *param_2)) {
          if ((uint)*(ushort *)(param_2 + 1) == (param_1 & 0xffff)) goto LAB_8027b70c;
        }
        param_2 = (int *)0x0;
      }
LAB_8027b70c:
      if (param_2 == (int *)0x0) {
        FUN_80272650(param_1,0);
      }
      else {
        FUN_80272650(param_1,param_2 + 2);
      }
    }
    else {
      FUN_80272854();
    }
  }
  else if (param_3 < 4) {
    if (param_4 == 0) {
      if (param_2 == (int *)0x0) {
        param_2 = (int *)0x0;
      }
      else {
        for (param_2 = (int *)((int)param_2 + param_2[3]); *param_2 != -1;
            param_2 = (int *)((int)param_2 + *param_2)) {
          if ((uint)*(ushort *)(param_2 + 1) == (param_1 & 0xffff | 0x8000)) goto LAB_8027b678;
        }
        param_2 = (int *)0x0;
      }
LAB_8027b678:
      if (param_2 == (int *)0x0) {
        FUN_80272244(param_1 | 0x8000,0,0);
      }
      else {
        FUN_80272244(param_1 | 0x8000,param_2 + 3,param_2[2] & 0xffff);
      }
    }
    else {
      FUN_8027248c(param_1 | 0x8000);
    }
  }
  return;
}

/* 8027b758 FUN_8027b758 - 812 bytes, called from 1 place: FUN_80219b7c */
void FUN_8027b758(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;

  uVar8 = FUN_8025a2c4();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  if ((DAT_80347c80 != '\0') && (iVar4 = (int)DAT_80347d50, iVar4 < 0x80)) {
    for (piVar7 = piVar2; *piVar7 != -1; piVar7 = (int *)((int)piVar2 + *piVar7)) {
      if ((uint)*(ushort *)(piVar7 + 1) == ((uint)uVar8 & 0xffff)) {
        (&DAT_80339f98)[iVar4 * 3] = piVar7;
        (&DAT_80339fa0)[iVar4 * 3] = piVar2;
        *(undefined4 *)(&DAT_80339f9c + iVar4 * 0xc) = param_4;
        puVar5 = (ushort *)((int)piVar2 + piVar7[3]);
        uVar3 = FUN_80284208(param_3);
        iVar4 = FUN_802729d0(param_4,uVar3);
        if (iVar4 != 0) {
          while (uVar1 = *puVar5, uVar1 != 0xffff) {
            if ((uVar1 & 0x8000) == 0) {
              uVar1 = *puVar5;
              puVar5 = puVar5 + 1;
              FUN_8027b4dc(uVar1,param_4,1,0);
            }
            else {
              for (uVar6 = uVar1 & 0x3fff; (uVar6 & 0xffff) <= (uint)puVar5[1]; uVar6 = uVar6 + 1) {
                FUN_8027b4dc(uVar6,param_4,1,0);
              }
              puVar5 = puVar5 + 2;
            }
          }
        }
        puVar5 = (ushort *)((int)piVar2 + piVar7[2]);
        while (uVar1 = *puVar5, uVar1 != 0xffff) {
          if ((uVar1 & 0x8000) == 0) {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            FUN_8027b4dc(uVar1,param_5,0,0);
          }
          else {
            for (uVar6 = uVar1 & 0x3fff; (uVar6 & 0xffff) <= (uint)puVar5[1]; uVar6 = uVar6 + 1) {
              FUN_8027b4dc(uVar6,param_5,0,0);
            }
            puVar5 = puVar5 + 2;
          }
        }
        puVar5 = (ushort *)((int)piVar2 + piVar7[4]);
        while (uVar1 = *puVar5, uVar1 != 0xffff) {
          if ((uVar1 & 0x8000) == 0) {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            FUN_8027b4dc(uVar1,param_5,4,0);
          }
          else {
            for (uVar6 = uVar1 & 0x3fff; (uVar6 & 0xffff) <= (uint)puVar5[1]; uVar6 = uVar6 + 1) {
              FUN_8027b4dc(uVar6,param_5,4,0);
            }
            puVar5 = puVar5 + 2;
          }
        }
        puVar5 = (ushort *)((int)piVar2 + piVar7[5]);
        while (uVar1 = *puVar5, uVar1 != 0xffff) {
          if ((uVar1 & 0x8000) == 0) {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            FUN_8027b4dc(uVar1,param_5,2,0);
          }
          else {
            for (uVar6 = uVar1 & 0x3fff; (uVar6 & 0xffff) <= (uint)puVar5[1]; uVar6 = uVar6 + 1) {
              FUN_8027b4dc(uVar6,param_5,2,0);
            }
            puVar5 = puVar5 + 2;
          }
        }
        puVar5 = (ushort *)((int)piVar2 + piVar7[6]);
        while (uVar1 = *puVar5, uVar1 != 0xffff) {
          if ((uVar1 & 0x8000) == 0) {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            FUN_8027b4dc(uVar1,param_5,3,0);
          }
          else {
            for (uVar6 = uVar1 & 0x3fff; (uVar6 & 0xffff) <= (uint)puVar5[1]; uVar6 = uVar6 + 1) {
              FUN_8027b4dc(uVar6,param_5,3,0);
            }
            puVar5 = puVar5 + 2;
          }
        }
        if (*(short *)((int)piVar7 + 6) == 1) {
          FUN_80272f90((uint)uVar8,(undefined2 *)((int)piVar2 + piVar7[7]) + 2,
                       *(undefined2 *)((int)piVar2 + piVar7[7]));
        }
        FUN_802843c4();
        uVar3 = 1;
        DAT_80347d50 = DAT_80347d50 + 1;
        goto LAB_8027ba6c;
      }
    }
  }
  uVar3 = 0;
LAB_8027ba6c:
  FUN_8025a310(uVar3);
  return;
}

/* 8027ba84 FUN_8027ba84 - 828 bytes, called from 2 places: FUN_80219834, FUN_80219c84 */
void FUN_8027ba84(void)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  short sVar6;
  uint uVar5;
  short *psVar7;
  ushort *puVar8;
  short *psVar9;
  int iVar10;
  int iVar11;

  FUN_8025a2c8();
  DAT_80347d50 = DAT_80347d50 + -1;
  iVar2 = (int)DAT_80347d50;
  iVar11 = (&DAT_80339f98)[iVar2 * 3];
  iVar10 = (&DAT_80339fa0)[iVar2 * 3];
  uVar4 = *(undefined4 *)(&DAT_80339f9c + iVar2 * 0xc);
  FUN_80285544();
  if (*(short *)(iVar11 + 6) == 1) {
    puVar3 = (undefined2 *)(iVar10 + *(int *)(iVar11 + 0x1c));
    FUN_802804ec(puVar3 + 2,*puVar3);
  }
  else {
    FUN_80267990(*(undefined2 *)(iVar11 + 4));
  }
  FUN_8027a060(iVar10 + *(int *)(iVar11 + 8));
  FUN_8028550c();
  psVar9 = (short *)(iVar10 + *(int *)(iVar11 + 0xc));
  if (*psVar9 != -1) {
    for (psVar7 = psVar9; *psVar7 != -1; psVar7 = psVar7 + 1) {
    }
    psVar7 = psVar7 + -1;
    while (psVar9 <= psVar7) {
      if (psVar7 == psVar9) {
        FUN_8027b4dc(*psVar7,0,1,1);
        psVar7 = psVar7 + -1;
      }
      else if ((psVar7[-1] & 0x8000U) == 0) {
        FUN_8027b4dc(*psVar7,0,1,1);
        psVar7 = psVar7 + -1;
      }
      else {
        for (sVar6 = *psVar7; (int)((ushort)psVar7[-1] & 0x3fff) <= (int)sVar6; sVar6 = sVar6 + -1)
        {
          FUN_8027b4dc(sVar6,0,1,1);
        }
        psVar7 = psVar7 + -2;
      }
    }
  }
  FUN_80272b58(uVar4);
  puVar8 = (ushort *)(iVar10 + *(int *)(iVar11 + 8));
  while( true ) {
    uVar1 = *puVar8;
    if (uVar1 == 0xffff) break;
    if ((uVar1 & 0x8000) == 0) {
      uVar1 = *puVar8;
      puVar8 = puVar8 + 1;
      FUN_8027b4dc(uVar1,0,0,1);
    }
    else {
      for (uVar5 = uVar1 & 0x3fff; (uVar5 & 0xffff) <= (uint)puVar8[1]; uVar5 = uVar5 + 1) {
        FUN_8027b4dc(uVar5,0,0,1);
      }
      puVar8 = puVar8 + 2;
    }
  }
  puVar8 = (ushort *)(iVar10 + *(int *)(iVar11 + 0x10));
  while( true ) {
    uVar1 = *puVar8;
    if (uVar1 == 0xffff) break;
    if ((uVar1 & 0x8000) == 0) {
      uVar1 = *puVar8;
      puVar8 = puVar8 + 1;
      FUN_8027b4dc(uVar1,0,4,1);
    }
    else {
      for (uVar5 = uVar1 & 0x3fff; (uVar5 & 0xffff) <= (uint)puVar8[1]; uVar5 = uVar5 + 1) {
        FUN_8027b4dc(uVar5,0,4,1);
      }
      puVar8 = puVar8 + 2;
    }
  }
  puVar8 = (ushort *)(iVar10 + *(int *)(iVar11 + 0x14));
  while( true ) {
    uVar1 = *puVar8;
    if (uVar1 == 0xffff) break;
    if ((uVar1 & 0x8000) == 0) {
      uVar1 = *puVar8;
      puVar8 = puVar8 + 1;
      FUN_8027b4dc(uVar1,0,2,1);
    }
    else {
      for (uVar5 = uVar1 & 0x3fff; (uVar5 & 0xffff) <= (uint)puVar8[1]; uVar5 = uVar5 + 1) {
        FUN_8027b4dc(uVar5,0,2,1);
      }
      puVar8 = puVar8 + 2;
    }
  }
  puVar8 = (ushort *)(iVar10 + *(int *)(iVar11 + 0x18));
  while( true ) {
    uVar1 = *puVar8;
    if (uVar1 == 0xffff) break;
    if ((uVar1 & 0x8000) == 0) {
      uVar1 = *puVar8;
      puVar8 = puVar8 + 1;
      FUN_8027b4dc(uVar1,0,3,1);
    }
    else {
      for (uVar5 = uVar1 & 0x3fff; (uVar5 & 0xffff) <= (uint)puVar8[1]; uVar5 = uVar5 + 1) {
        FUN_8027b4dc(uVar5,0,3,1);
      }
      puVar8 = puVar8 + 2;
    }
  }
  if (*(short *)(iVar11 + 6) == 1) {
    FUN_802730ac(*(undefined2 *)(iVar11 + 4));
  }
  FUN_8025a314(1);
  return;
}

/* 8027bdc0 FUN_8027bdc0 - 332 bytes, called from 1 place: FUN_80267e94 */
void FUN_8027bdc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;

  uVar9 = FUN_8025a2c4();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)DAT_80347d50;
  piVar5 = &DAT_80339f98;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      if ((uVar2 & 0xffff) == (uint)*(ushort *)(*piVar5 + 4)) {
        iVar1 = (&DAT_80339f98)[iVar4 * 3];
        if (*(short *)(iVar1 + 6) != 0) {
          uVar3 = 0xffffffff;
          goto LAB_8027bef4;
        }
        iVar4 = (&DAT_80339fa0)[iVar4 * 3];
        iVar8 = iVar4 + *(int *)(iVar1 + 0x1c);
        iVar7 = iVar4 + *(int *)(iVar1 + 0x20);
        puVar6 = (ushort *)(iVar4 + *(int *)(iVar1 + 0x24));
        goto LAB_8027bec8;
      }
      piVar5 = piVar5 + 3;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar3 = 0xffffffff;
LAB_8027bef4:
  FUN_8025a310(uVar3);
  return;
LAB_8027bec8:
  if (*puVar6 == 0xffff) goto code_r0x8027bed4;
  if ((uint)*puVar6 == ((uint)uVar9 & 0xffff)) {
    if ((param_5 & 0xff) == 0) {
      FUN_80285544();
      uVar3 = FUN_802668e0(iVar8,iVar7,puVar6,param_3,param_4,param_6,uVar2);
      FUN_8028550c();
    }
    else {
      uVar3 = FUN_802668e0(iVar8,iVar7,puVar6,param_3,param_4,param_6,uVar2);
    }
    goto LAB_8027bef4;
  }
  puVar6 = puVar6 + 0x2a;
  goto LAB_8027bec8;
code_r0x8027bed4:
  uVar3 = 0xffffffff;
  goto LAB_8027bef4;
}

/* 8027bf0c FUN_8027bf0c - 284 bytes, called from 3 places: FUN_80217ff4, FUN_80218678, FUN_80267e94 */
void FUN_8027bf0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;

  uVar9 = FUN_8025a2c4();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)DAT_80347d50;
  piVar6 = &DAT_80339f98;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      if ((uVar2 & 0xffff) == (uint)*(ushort *)(*piVar6 + 4)) {
        iVar1 = (&DAT_80339f98)[iVar4 * 3];
        if (*(short *)(iVar1 + 6) == 0) {
          iVar3 = *(int *)(iVar1 + 0x1c);
          iVar5 = (&DAT_80339fa0)[iVar4 * 3];
          iVar4 = *(int *)(iVar1 + 0x20);
          puVar7 = (ushort *)(iVar5 + *(int *)(iVar1 + 0x24));
          goto LAB_8027bfe0;
        }
        uVar8 = 0xffffffff;
        goto LAB_8027c00c;
      }
      piVar6 = piVar6 + 3;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar8 = 0xffffffff;
LAB_8027c00c:
  FUN_8025a310(uVar8);
  return;
LAB_8027bfe0:
  if (*puVar7 == 0xffff) goto code_r0x8027bfec;
  if ((uint)*puVar7 == ((uint)uVar9 & 0xffff)) {
    FUN_80285544();
    uVar8 = FUN_802668e0(iVar5 + iVar3,iVar5 + iVar4,puVar7,param_3,param_4,param_5,uVar2);
    FUN_8028550c();
    goto LAB_8027c00c;
  }
  puVar7 = puVar7 + 0x2a;
  goto LAB_8027bfe0;
code_r0x8027bfec:
  uVar8 = 0xffffffff;
  goto LAB_8027c00c;
}

/* 8027c028 FUN_8027c028 - 948 bytes, called from 1 place: FUN_802835cc
 *   Uses: memset_.
 */
undefined4 FUN_8027c028(byte param_1,byte param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;

  DAT_80347dc4 = param_2;
  DAT_80347dc5 = param_1;
  DAT_80347d58 = FUN_802849d4();
  DAT_80347d78 = FUN_802855bc(0x800);
  if ((DAT_80347d78 != 0) && (DAT_80347d84 = FUN_802855bc(0x280), DAT_80347d84 != 0)) {
    memset_(DAT_80347d84,0,0x280);
    FUN_80232e64(DAT_80347d84,0x280);
    DAT_80347d8c = FUN_802855bc((uint)DAT_80347dc5 * 0xf4);
    if ((DAT_80347d8c != 0) &&
       (DAT_80347d88 = FUN_802855bc((uint)DAT_80347dc5 << 6), DAT_80347d88 != 0)) {
      FUN_80232e38(DAT_80347d88,(uint)DAT_80347dc5 << 6);
      iVar8 = 0;
      iVar4 = DAT_80347d88;
      for (uVar7 = 0; uVar7 < DAT_80347dc5; uVar7 = uVar7 + 1) {
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xec) = 0;
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xed) = 0;
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xee) = 0;
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xe4) = 0xff;
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xe5) = 0xff;
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xe6) = 0xff;
        *(undefined1 *)(DAT_80347d8c + iVar8 + 0xe7) = 0xff;
        uVar2 = FUN_802855bc(0xbc);
        *(undefined4 *)(DAT_80347d8c + iVar8) = uVar2;
        memset_(*(undefined4 *)(DAT_80347d8c + iVar8),0,0xbc);
        uVar2 = FUN_802855bc(0x80);
        *(undefined4 *)(DAT_80347d8c + iVar8 + 4) = uVar2;
        *(short *)(*(int *)(DAT_80347d8c + iVar8) + 4) =
             (short)((uint)*(int *)(DAT_80347d8c + iVar8) >> 0x10);
        *(short *)(*(int *)(DAT_80347d8c + iVar8) + 6) = (short)*(int *)(DAT_80347d8c + iVar8);
        *(short *)(*(int *)(DAT_80347d8c + iVar8) + 0x4e) =
             (short)((uint)((int *)(DAT_80347d8c + iVar8))[1] >> 0x10);
        *(short *)(*(int *)(DAT_80347d8c + iVar8) + 0x50) =
             (short)((int *)(DAT_80347d8c + iVar8))[1];
        *(short *)(*(int *)(DAT_80347d8c + iVar8) + 0x38) = (short)((uint)iVar4 >> 0x10);
        *(short *)(*(int *)(DAT_80347d8c + iVar8) + 0x3a) = (short)iVar4;
        *(int *)(DAT_80347d8c + iVar8 + 8) = iVar4;
        iVar4 = iVar4 + 0x40;
        *(undefined4 *)(DAT_80347d8c + iVar8 + 0xe8) = 0xffffffff;
        FUN_80232ef0(*(undefined4 *)(DAT_80347d8c + iVar8),0xbc);
        iVar6 = iVar8 + 0x28;
        *(undefined4 *)(DAT_80347d8c + iVar8 + 0x24) = 0;
        iVar5 = iVar8 + 0x2c;
        iVar3 = iVar8 + 0x30;
        iVar1 = iVar8 + 0x34;
        iVar8 = iVar8 + 0xf4;
        *(undefined4 *)(DAT_80347d8c + iVar6) = 0;
        *(undefined4 *)(DAT_80347d8c + iVar5) = 0;
        *(undefined4 *)(DAT_80347d8c + iVar3) = 0;
        *(undefined4 *)(DAT_80347d8c + iVar1) = 0;
      }
      uVar7 = 0;
      piVar9 = &DAT_8033a598;
      while( true ) {
        if (DAT_80347dc4 <= uVar7) {
          FUN_8027c4f4(0,1,(-param_3 | param_3) >> 0x1f);
          DAT_80347d80 = FUN_802855bc(0x100);
          if (DAT_80347d80 == 0) {
            return 0;
          }
          FUN_8027c3dc();
          return 1;
        }
        *(undefined1 *)(piVar9 + 0x14) = 0;
        iVar4 = FUN_802855bc(0x36);
        *piVar9 = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = FUN_802855bc(0x3c00);
        piVar9[10] = iVar4;
        if (iVar4 == 0) break;
        memset_(piVar9[10],0,0x3c00);
        FUN_80232ec4(piVar9[10],0x3c00);
        piVar9[0xb] = piVar9[10] + 0x780;
        piVar9[0xc] = piVar9[0xb] + 0x780;
        piVar9[0xd] = piVar9[0xc] + 0x780;
        piVar9[0xe] = piVar9[0xd] + 0x780;
        piVar9[0xf] = piVar9[0xe] + 0x780;
        piVar9[0x10] = piVar9[0xf] + 0x780;
        piVar9[0x11] = piVar9[0x10] + 0x780;
        memset_(*piVar9,0,0x36);
        piVar9[3] = 0;
        piVar9[2] = 0;
        piVar9[1] = 0;
        piVar9[6] = 0;
        piVar9[5] = 0;
        piVar9[4] = 0;
        piVar9[9] = 0;
        piVar9[8] = 0;
        piVar9[7] = 0;
        FUN_80232ec4(*piVar9,0x36);
        piVar9 = piVar9 + 0x2f;
        uVar7 = uVar7 + 1;
      }
      return 0;
    }
  }
  return 0;
}

/* 8027c3dc FUN_8027c3dc - 56 bytes, called from 1 place: FUN_8027c028
 *   Uses: memset_.
 */
void FUN_8027c3dc(void)

{
  memset_(DAT_80347d80,0,0x100);
  FUN_80232ec4(DAT_80347d80,0x100);
  return;
}

/* 8027c414 FUN_8027c414 - 224 bytes, called from 1 place: FUN_80283684 */
undefined4 FUN_8027c414(void)

{
  byte bVar1;

  FUN_802855e4(DAT_80347d80);
  for (bVar1 = 0; bVar1 < DAT_80347dc5; bVar1 = bVar1 + 1) {
    FUN_802855e4(*(undefined4 *)(DAT_80347d8c + (uint)bVar1 * 0xf4));
    FUN_802855e4(*(undefined4 *)(DAT_80347d8c + (uint)bVar1 * 0xf4 + 4));
  }
  for (bVar1 = 0; bVar1 < DAT_80347dc4; bVar1 = bVar1 + 1) {
    FUN_802855e4((&DAT_8033a598)[(uint)bVar1 * 0x2f]);
    FUN_802855e4((&DAT_8033a5c0)[(uint)bVar1 * 0x2f]);
  }
  FUN_802855e4(DAT_80347d88);
  FUN_802855e4(DAT_80347d8c);
  FUN_802855e4(DAT_80347d84);
  FUN_802855e4(DAT_80347d78);
  return 1;
}

/* 8027c4f4 FUN_8027c4f4 - 336 bytes, called from 2 places: FUN_8027c028, FUN_80283fc8
 *   Uses: memset_.
 */
void FUN_8027c4f4(uint param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;

  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0xbc;
  memset_((&DAT_8033a5c0)[param_1 * 0x2f],0,0x3c00);
  FUN_80232ec4((&DAT_8033a5c0)[param_1 * 0x2f],0x3c00);
  memset_((&DAT_8033a598)[param_1 * 0x2f],0,0x36);
  (&DAT_8033a5a4)[param_1 * 0x2f] = 0;
  (&DAT_8033a5a0)[param_1 * 0x2f] = 0;
  (&DAT_8033a59c)[param_1 * 0x2f] = 0;
  (&DAT_8033a5b0)[param_1 * 0x2f] = 0;
  (&DAT_8033a5ac)[param_1 * 0x2f] = 0;
  (&DAT_8033a5a8)[param_1 * 0x2f] = 0;
  (&DAT_8033a5bc)[param_1 * 0x2f] = 0;
  (&DAT_8033a5b8)[param_1 * 0x2f] = 0;
  (&DAT_8033a5b4)[param_1 * 0x2f] = 0;
  FUN_80232ec4((&DAT_8033a598)[param_1 * 0x2f],0x36);
  memset_((&DAT_8033a5c8)[param_1 * 0x2f],0,0x780);
  FUN_80232ec4((&DAT_8033a5c8)[param_1 * 0x2f],0x780);
  memset_((&DAT_8033a5d4)[param_1 * 0x2f],0,0x780);
  FUN_80232ec4((&DAT_8033a5d4)[param_1 * 0x2f],0x780);
  *(undefined4 *)(&DAT_8033a5e0 + iVar1) = 0;
  *(undefined4 *)(&DAT_8033a5e4 + iVar1) = 0;
  (&DAT_8033a5e8)[iVar1] = 1;
  (&DAT_8033a5e9)[iVar1] = param_2;
  (&DAT_8033a5ea)[iVar1] = 0;
  (&DAT_8033a5ec)[param_1 * 0x2f] = param_3;
  (&DAT_8033a648)[param_1 * 0x2f] = 0;
  (&DAT_8033a644)[param_1 * 0x2f] = 0;
  return;
}

/* 8027c644 FUN_8027c644 - 32 bytes, called from 1 place: FUN_80283fe8 */
void FUN_8027c644(uint param_1)

{
  (&DAT_8033a5e8)[(param_1 & 0xff) * 0xbc] = 0;
  return;
}

/* 8027c664 FUN_8027c664 - 244 bytes, called from 11 places: FUN_8027cdf4 */
undefined4
FUN_8027c664(undefined2 *param_1,undefined2 *param_2,short *param_3,short param_4,int param_5,
            ushort param_6)

{
  int iVar1;

  if (param_4 != *param_3) {
    iVar1 = (int)(short)(param_4 - *param_3);
    if ((0x1f < iVar1) && (iVar1 < 0xa0)) {
      iVar1 = (int)(short)(iVar1 >> 5);
      if (iVar1 < 5) {
        *(ushort *)(param_5 + iVar1 * 2) = *(ushort *)(param_5 + iVar1 * 2) | param_6;
      }
      *param_2 = 1;
      *param_3 = *param_3 + (short)(iVar1 << 5);
      return 1;
    }
    if ((iVar1 < -0x1f) && (-0xa0 < iVar1)) {
      iVar1 = (int)(short)(-iVar1 >> 5);
      if (iVar1 < 5) {
        *(ushort *)(param_5 + iVar1 * 2) = *(ushort *)(param_5 + iVar1 * 2) | param_6;
      }
      *param_2 = 0xffff;
      *param_3 = *param_3 - (short)(iVar1 << 5);
      return 1;
    }
    if ((param_4 == 0) && (-0x20 < iVar1)) {
      *param_3 = 0;
      *param_1 = 0;
    }
  }
  *param_2 = 0;
  return 0;
}

/* 8027c758 FUN_8027c758 - 72 bytes, called from 11 places: FUN_8027cdf4 */
void FUN_8027c758(short *param_1,short *param_2,short param_3)

{
  int iVar1;

  iVar1 = ((int)param_3 - (int)*param_2) / 0xa0 + ((int)param_3 - (int)*param_2 >> 0x1f);
  *param_1 = (short)iVar1 - (short)(iVar1 >> 0x1f);
  *param_2 = *param_2 + *param_1 * 0xa0;
  return;
}

/* 8027c7a0 FUN_8027c7a0 - 116 bytes, called from 2 places: FUN_8027cdf4 */
void FUN_8027c7a0(int *param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1[0x23] != 0) {
    return;
  }
  if (*(short *)(*param_1 + 8) == 2) {
    uVar2 = 0x200000;
  }
  else {
    uVar2 = param_1[0x38] << 5;
  }
  uVar1 = param_1[0x37];
  param_1[0x37] = uVar1 + uVar2 * 0x10000;
  if ((uint)param_1[0x37] < uVar1) {
    param_1[0x36] = (uVar2 >> 0x10) + param_1[0x36] + 1;
    return;
  }
  param_1[0x36] = param_1[0x36] + (uVar2 >> 0x10);
  return;
}

/* 8027c814 FUN_8027c814 - 172 bytes, called from 9 places: FUN_8027cdf4 */
void FUN_8027c814(int *param_1,short *param_2,int *param_3)

{
  int iVar1;
  short sVar2;

  iVar1 = *param_3;
  if (iVar1 < -0x9f) {
    if (iVar1 < -0xc7f) {
      sVar2 = 0x14;
    }
    else {
      iVar1 = -iVar1 / 0xa0 + (-iVar1 >> 0x1f);
      sVar2 = (short)iVar1 - (short)(iVar1 >> 0x1f);
    }
    *param_2 = sVar2;
  }
  else if (iVar1 < 0xa0) {
    *param_2 = 0;
  }
  else {
    if (iVar1 < 0xc80) {
      iVar1 = -iVar1 / 0xa0 + (-iVar1 >> 0x1f);
      sVar2 = (short)iVar1 - (short)(iVar1 >> 0x1f);
    }
    else {
      sVar2 = -0x14;
    }
    *param_2 = sVar2;
  }
  *param_1 = *param_3;
  *param_3 = *param_3 + *param_2 * 0xa0;
  return;
}

/* 8027c8c0 FUN_8027c8c0 - 732 bytes, called from 5 places: FUN_8027cdf4 */
void FUN_8027c8c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(undefined1 *)((int)param_2 + 0xed) = 0;
  iVar3 = 0x7fffff;
  *(undefined2 *)(*param_2 + 0xe) = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + (int)*(short *)(iVar2 + 0x52);
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 4) = iVar3;
  iVar3 = 0x7fffff;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + (int)*(short *)(iVar2 + 0x58);
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 8) = iVar3;
  if ((*(ushort *)(iVar2 + 0xc) & 4) != 0) {
    iVar3 = 0x7fffff;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (int)*(short *)(iVar2 + 0x5e);
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
      iVar3 = iVar1;
    }
    *(int *)(param_1 + 0xc) = iVar3;
  }
  if ((*(ushort *)(iVar2 + 0xc) & 1) != 0) {
    iVar3 = 0x7fffff;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (int)*(short *)(iVar2 + 0x54);
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
      iVar3 = iVar1;
    }
    *(int *)(param_1 + 0x10) = iVar3;
    iVar3 = 0x7fffff;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (int)*(short *)(iVar2 + 0x5a);
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
      iVar3 = iVar1;
    }
    *(int *)(param_1 + 0x14) = iVar3;
    if ((*(ushort *)(iVar2 + 0xc) & 0x14) != 0) {
      iVar3 = 0x7fffff;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)*(short *)(iVar2 + 0x60);
      iVar1 = *(int *)(param_1 + 0x18);
      if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
        iVar3 = iVar1;
      }
      *(int *)(param_1 + 0x18) = iVar3;
    }
  }
  if ((*(ushort *)(iVar2 + 0xc) & 0x12) == 0) {
    return;
  }
  iVar3 = 0x7fffff;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (int)*(short *)(iVar2 + 0x56);
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x1c) = iVar3;
  iVar3 = 0x7fffff;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)*(short *)(iVar2 + 0x5c);
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x20) = iVar3;
  if ((*(ushort *)(iVar2 + 0xc) & 4) == 0) {
    return;
  }
  iVar3 = 0x7fffff;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (int)*(short *)(iVar2 + 0x62);
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 < 0x800000) && (iVar3 = -0x7fffff, -0x800000 < iVar1)) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x24) = iVar3;
  return;
}

/* 8027cb9c FUN_8027cb9c - 600 bytes, called from 5 places: FUN_8027cb9c, FUN_8027cdf4 */
void FUN_8027cb9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;

  uVar13 = FUN_8025a2c8();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iVar12 = (int)uVar13;
  if (iVar12 < param_3) {
    iVar6 = iVar12 + 1;
    piVar3 = (int *)(iVar2 + iVar12 * 4);
    iVar10 = ((iVar12 + param_3) / 2) * 4;
    iVar8 = *piVar3;
    iVar1 = (param_3 + 1) - iVar6;
    piVar4 = (int *)(iVar2 + iVar6 * 4);
    *piVar3 = *(int *)(iVar2 + iVar10);
    *(int *)(iVar2 + iVar10) = iVar8;
    piVar11 = piVar3;
    iVar10 = iVar12;
    if (iVar6 <= param_3) {
      do {
        if (*(uint *)(*piVar4 + 0x1c) < *(uint *)(*piVar3 + 0x1c)) {
          iVar6 = piVar11[1];
          iVar10 = iVar10 + 1;
          piVar11 = piVar11 + 1;
          *piVar11 = *piVar4;
          *piVar4 = iVar6;
        }
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    piVar11 = (int *)(iVar2 + iVar10 * 4);
    iVar1 = *piVar3;
    *piVar3 = *piVar11;
    *piVar11 = iVar1;
    if (iVar12 < iVar10 + -1) {
      iVar7 = iVar12 + 1;
      iVar8 = *piVar3;
      iVar6 = iVar10 - iVar7;
      iVar1 = ((iVar10 + iVar12 + -1) / 2) * 4;
      piVar9 = (int *)(iVar2 + iVar7 * 4);
      *piVar3 = *(int *)(iVar2 + iVar1);
      *(int *)(iVar2 + iVar1) = iVar8;
      piVar4 = piVar3;
      iVar1 = iVar12;
      if (iVar7 <= iVar10 + -1) {
        do {
          if (*(uint *)(*piVar9 + 0x1c) < *(uint *)(*piVar3 + 0x1c)) {
            iVar8 = piVar4[1];
            iVar1 = iVar1 + 1;
            piVar4 = piVar4 + 1;
            *piVar4 = *piVar9;
            *piVar9 = iVar8;
          }
          piVar9 = piVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar6 = *piVar3;
      *piVar3 = *(int *)(iVar2 + iVar1 * 4);
      *(int *)(iVar2 + iVar1 * 4) = iVar6;
      FUN_8027cb9c(iVar2,iVar12,iVar1 + -1);
      FUN_8027cb9c(iVar2,iVar1 + 1,iVar10 + -1);
    }
    iVar12 = iVar10 + 1;
    if (iVar12 < param_3) {
      iVar8 = iVar2 + iVar10 * 4;
      uVar5 = *(undefined4 *)(iVar8 + 4);
      iVar7 = iVar10 + 2;
      iVar1 = ((iVar10 + param_3 + 1) / 2) * 4;
      iVar6 = (param_3 + 1) - iVar7;
      piVar4 = (int *)(iVar2 + iVar7 * 4);
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar2 + iVar1);
      piVar3 = (int *)(iVar2 + iVar12 * 4);
      *(undefined4 *)(iVar2 + iVar1) = uVar5;
      if (iVar7 <= param_3) {
        do {
          if (*(uint *)(*piVar4 + 0x1c) < *(uint *)(piVar11[1] + 0x1c)) {
            iVar1 = piVar3[1];
            iVar12 = iVar12 + 1;
            piVar3 = piVar3 + 1;
            *piVar3 = *piVar4;
            *piVar4 = iVar1;
          }
          piVar4 = piVar4 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      uVar5 = *(undefined4 *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar2 + iVar12 * 4);
      *(undefined4 *)(iVar2 + iVar12 * 4) = uVar5;
      FUN_8027cb9c(iVar2,iVar10 + 1,iVar12 + -1);
      FUN_8027cb9c(iVar2,iVar12 + 1,param_3);
    }
  }
  FUN_8025a314();
  return;
}

/* 8027cdf4 FUN_8027cdf4 - 8632 bytes, called from 1 place: FUN_8028541c
 *   Uses: memset_.
 */
void FUN_8027cdf4(void)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  byte bVar12;
  ushort uVar11;
  uint unaff_r15;
  int *piVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  short sVar17;
  undefined2 *puVar18;
  uint uVar19;
  uint unaff_r24;
  int unaff_r25;
  int unaff_r26;
  undefined8 uVar20;
  short local_74;
  undefined2 local_72;
  ushort local_70 [6];
  int local_64;
  int local_60;
  byte local_5c;
  undefined4 *local_58;

  uVar20 = FUN_8025a298();
  DAT_80347d5c = (undefined2 *)0x0;
  DAT_80347d6c = DAT_80347d78 + 0xc0;
  DAT_80347d70 = DAT_80347d78;
  DAT_80347d68 = DAT_80347d78;
  if ((uint)uVar20 < 200) {
    uVar19 = 0x28be;
  }
  else {
    uVar19 = ((uint)uVar20 - 200) * (DAT_800000f8 / 2000000) + 0x28be;
  }
  if (DAT_80347d7c != 0) {
    uVar19 = uVar19 + 45000;
  }
  local_70[0] = 0;
  local_58 = &DAT_8033a598;
  local_5c = 0;
  while( true ) {
    if (DAT_80347dc4 <= local_5c) {
      if (DAT_80347d6c + -4 < DAT_80347d70 + 3) {
        *DAT_80347d70 = 0xd;
        DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
        DAT_80347d70[2] = (short)DAT_80347d6c;
        uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
        if (DAT_80347d5c == (undefined2 *)0x0) {
          DAT_80347d74 = uVar11;
        }
        else {
          DAT_80347d5c[3] = uVar11;
          FUN_80232ef0(DAT_80347d60,DAT_80347d64);
        }
        DAT_80347d5c = DAT_80347d70;
        DAT_80347d60 = DAT_80347d68;
        DAT_80347d70 = DAT_80347d6c;
        DAT_80347d68 = DAT_80347d6c;
        DAT_80347d64 = uVar11;
        DAT_80347d6c = DAT_80347d6c + 0xc0;
      }
      *DAT_80347d70 = 0x11;
      DAT_80347d70[1] = (short)((uint)DAT_80347d84 >> 0x10);
      DAT_80347d70[2] = (short)DAT_80347d84;
      DAT_80347d70 = DAT_80347d70 + 3;
      for (bVar12 = 0; bVar12 < DAT_80347dc4; bVar12 = bVar12 + 1) {
        uVar19 = (uint)bVar12;
        if (((&DAT_8033a5e8)[uVar19 * 0xbc] == '\x01') && ((&DAT_8033a5e9)[uVar19 * 0xbc] != '\0'))
        {
          if (DAT_80347d6c + -4 < DAT_80347d70 + 3) {
            *DAT_80347d70 = 0xd;
            DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
            DAT_80347d70[2] = (short)DAT_80347d6c;
            uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
            if (DAT_80347d5c == (undefined2 *)0x0) {
              DAT_80347d74 = uVar11;
            }
            else {
              DAT_80347d5c[3] = uVar11;
              FUN_80232ef0(DAT_80347d60,DAT_80347d64);
            }
            DAT_80347d5c = DAT_80347d70;
            DAT_80347d60 = DAT_80347d68;
            DAT_80347d70 = DAT_80347d6c;
            DAT_80347d68 = DAT_80347d6c;
            DAT_80347d64 = uVar11;
            DAT_80347d6c = DAT_80347d6c + 0xc0;
          }
          *DAT_80347d70 = 9;
          DAT_80347d70[1] =
               (short)((uint)(&DAT_8033a598)[uVar19 * 0x2f + DAT_80347dc7 + 10] >> 0x10);
          DAT_80347d70[2] = (short)(&DAT_8033a598)[uVar19 * 0x2f + DAT_80347dc7 + 10];
          DAT_80347d70 = DAT_80347d70 + 3;
        }
      }
      if (DAT_80347d6c + -4 < DAT_80347d70 + 5) {
        *DAT_80347d70 = 0xd;
        DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
        DAT_80347d70[2] = (short)DAT_80347d6c;
        uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
        if (DAT_80347d5c == (undefined2 *)0x0) {
          DAT_80347d74 = uVar11;
        }
        else {
          DAT_80347d5c[3] = uVar11;
          FUN_80232ef0(DAT_80347d60,DAT_80347d64);
        }
        DAT_80347d5c = DAT_80347d70;
        DAT_80347d60 = DAT_80347d68;
        DAT_80347d70 = DAT_80347d6c;
        DAT_80347d68 = DAT_80347d6c;
        DAT_80347d64 = uVar11;
        DAT_80347d6c = DAT_80347d6c + 0xc0;
      }
      *DAT_80347d70 = 0xe;
      DAT_80347d70[1] = (short)((uint)DAT_80347d84 >> 0x10);
      DAT_80347d70[2] = (short)DAT_80347d84;
      DAT_80347d70[3] = (short)((ulonglong)uVar20 >> 0x30);
      DAT_80347d70[4] = (short)((ulonglong)uVar20 >> 0x20);
      puVar15 = DAT_80347d70 + 5;
      DAT_80347d70 = DAT_80347d70 + 6;
      *puVar15 = 0xf;
      uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 3U & 0xfffc;
      if (DAT_80347d5c == (undefined2 *)0x0) {
        DAT_80347d74 = uVar11;
      }
      else {
        DAT_80347d5c[3] = uVar11;
        FUN_80232ef0(DAT_80347d60,DAT_80347d64);
      }
      FUN_80232ef0(DAT_80347d68,(int)DAT_80347d70 - (int)DAT_80347d68);
      FUN_8025a2e4();
      return;
    }
    piVar13 = local_58 + (uint)local_5c * 0x2f;
    if (*(char *)(piVar13 + 0x14) == '\x01') break;
LAB_8027ec28:
    local_5c = local_5c + 1;
  }
  iVar8 = piVar13[0x12];
  while (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 0xc);
    if ((*(char *)(iVar8 + 0xed) != '\0') || ((*(uint *)(iVar8 + 0x24) & 0x20) != 0)) {
      FUN_8027c8c0(piVar13,iVar8);
      if (*(int *)(iVar8 + 0xe8) != -1) {
        FUN_8027efac(iVar8,3);
      }
      if ((*(char *)(iVar8 + 0xec) != '\x01') || (*(char *)(iVar8 + 0xee) != '\0')) {
        FUN_8027f090(iVar8);
        *(undefined1 *)(iVar8 + 0xee) = 0;
      }
    }
    iVar8 = iVar9;
  }
  for (iVar8 = piVar13[0x13]; puVar16 = DAT_80347d70, puVar15 = DAT_80347d6c, iVar8 != 0;
      iVar8 = *(int *)(iVar8 + 0x14)) {
    FUN_8027c8c0(piVar13,iVar8);
  }
  puVar18 = DAT_80347d70 + 3;
  piVar13[0x13] = 0;
  if (puVar15 + -4 < puVar18) {
    *puVar16 = 0xd;
    DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
    DAT_80347d70[2] = (short)DAT_80347d6c;
    uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
    if (DAT_80347d5c == (undefined2 *)0x0) {
      DAT_80347d74 = uVar11;
    }
    else {
      DAT_80347d5c[3] = uVar11;
      FUN_80232ef0(DAT_80347d60,DAT_80347d64);
    }
    DAT_80347d5c = DAT_80347d70;
    DAT_80347d60 = DAT_80347d68;
    DAT_80347d70 = DAT_80347d6c;
    DAT_80347d68 = DAT_80347d6c;
    DAT_80347d64 = uVar11;
    DAT_80347d6c = DAT_80347d6c + 0xc0;
  }
  *DAT_80347d70 = 0;
  uVar19 = uVar19 + 0x2c62;
  DAT_80347d70[1] = (short)((uint)*piVar13 >> 0x10);
  DAT_80347d70[2] = (short)*piVar13;
  DAT_80347d70 = DAT_80347d70 + 3;
  piVar2 = piVar13;
  for (uVar14 = 0; uVar14 < *(byte *)((int)piVar13 + 0x52); uVar14 = uVar14 + 1) {
    if (DAT_80347d6c + -4 < DAT_80347d70 + 6) {
      *DAT_80347d70 = 0xd;
      DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
      DAT_80347d70[2] = (short)DAT_80347d6c;
      uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
      if (DAT_80347d5c == (undefined2 *)0x0) {
        DAT_80347d74 = uVar11;
      }
      else {
        DAT_80347d5c[3] = uVar11;
        FUN_80232ef0(DAT_80347d60,DAT_80347d64);
      }
      DAT_80347d5c = DAT_80347d70;
      DAT_80347d60 = DAT_80347d68;
      DAT_80347d70 = DAT_80347d6c;
      DAT_80347d68 = DAT_80347d6c;
      DAT_80347d64 = uVar11;
      DAT_80347d6c = DAT_80347d6c + 0xc0;
    }
    uVar19 = uVar19 + 0x294d;
    *DAT_80347d70 = 1;
    DAT_80347d70[1] =
         (short)((uint)(&DAT_8033a5c0)[(DAT_80347dc7 ^ 1) + (uint)*(byte *)(piVar2 + 0x16) * 0x2f]
                >> 0x10);
    DAT_80347d70[2] =
         (short)(&DAT_8033a5c0)[(DAT_80347dc7 ^ 1) + (uint)*(byte *)(piVar2 + 0x16) * 0x2f];
    DAT_80347d70[3] = *(undefined2 *)((int)piVar2 + 0x5a);
    DAT_80347d70[4] = *(undefined2 *)(piVar2 + 0x17);
    puVar15 = (undefined2 *)((int)piVar2 + 0x5e);
    piVar2 = piVar2 + 3;
    DAT_80347d70[5] = *puVar15;
    DAT_80347d70 = DAT_80347d70 + 6;
  }
  piVar2 = &DAT_8033ab78;
  puVar15 = (undefined2 *)0x0;
  iVar9 = 0;
  for (iVar8 = piVar13[0x12]; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xc)) {
    *piVar2 = iVar8;
    piVar2 = piVar2 + 1;
    iVar9 = iVar9 + 1;
  }
  FUN_8027cb9c(&DAT_8033ab78,0,iVar9 + -1);
  puVar10 = &DAT_8033ab78 + iVar9;
  local_64 = 0;
LAB_8027e61c:
  if (0 < iVar9) {
    piVar2 = (int *)puVar10[-1];
    if (*(char *)(piVar2 + 0x3b) == '\0') goto LAB_8027e614;
    puVar16 = (undefined2 *)*piVar2;
    local_70[1] = 0;
    local_70[2] = 0;
    local_70[3] = 0;
    local_70[4] = 0;
    if (*(char *)(piVar2 + 0x3b) != '\x01') {
      if ((((*(char *)(piVar2 + 0x24) == '\x04') || (*(char *)(piVar2 + 0x24) == '\x05')) &&
          (puVar16[0x5a] = (ushort)*(byte *)(piVar2 + 0x28), *(char *)(piVar2 + 0x24) == '\x05')) &&
         ((*(char *)(piVar2 + 0x27) == '\0' && (puVar16[0x5d] != 0)))) {
        piVar2[0x1e] = piVar2[0x25];
        unaff_r26 = piVar2[0x25] * 2 +
                    ((uint)((ulonglong)(piVar2[0x26] - 1U) * 0x124924925 >> 0x20) & 0xfffffff0) + 2
                    + (piVar2[0x26] - 1U) % 0xe;
        *(int *)(puVar16 + 0x3b) = unaff_r26;
        *(undefined1 *)(piVar2 + 0x27) = 1;
      }
      if ((piVar2[0x23] == 0) && ((uint)piVar2[0x21] <= (uint)piVar2[0x36])) {
        FUN_8027efac(piVar2,0);
        FUN_8027f090(piVar2);
      }
      else {
        if (((piVar2[9] & 0x10U) == 0) || (iVar8 = FUN_8027a820(piVar2 + 0x29), iVar8 == 0)) {
          if ((piVar2[9] & 1U) == 0) {
            uVar14 = FUN_8027c664(puVar16 + 9,puVar16 + 10,(int)piVar2 + 0x5e,
                                  *(undefined2 *)(piVar2 + 0x13),local_70,1);
            uVar3 = FUN_8027c664(puVar16 + 0xb,puVar16 + 0xc,piVar2 + 0x18,
                                 *(undefined2 *)((int)piVar2 + 0x4e),local_70,2);
            uVar4 = FUN_8027c664(puVar16 + 0x17,puVar16 + 0x18,(int)piVar2 + 0x62,
                                 *(undefined2 *)(piVar2 + 0x14),local_70,4);
            uVar4 = uVar14 | uVar3 | uVar4;
          }
          else {
            FUN_8027c758(puVar16 + 10,(int)piVar2 + 0x5e,*(undefined2 *)(piVar2 + 0x13));
            FUN_8027c758(puVar16 + 0xc,piVar2 + 0x18,*(undefined2 *)((int)piVar2 + 0x4e));
            FUN_8027c758(puVar16 + 0x18,(int)piVar2 + 0x62,*(undefined2 *)(piVar2 + 0x14));
            uVar4 = 1;
          }
          if ((piVar2[9] & 2U) == 0) {
            if ((puVar16[6] & 1) == 0) {
              puVar16[0xe] = 0;
              puVar16[0x10] = 0;
              puVar16[0x1a] = 0;
            }
            else {
              iVar8 = FUN_8027c664(puVar16 + 0xd,puVar16 + 0xe,piVar2 + 0x19,
                                   *(undefined2 *)((int)piVar2 + 0x52),local_70,8);
              iVar5 = FUN_8027c664(puVar16 + 0xf,puVar16 + 0x10,(int)piVar2 + 0x66,
                                   *(undefined2 *)(piVar2 + 0x15),local_70,0x10);
              iVar7 = FUN_8027c664(puVar16 + 0x19,puVar16 + 0x1a,piVar2 + 0x1a,
                                   *(undefined2 *)((int)piVar2 + 0x56),local_70,0x20);
              if (((iVar8 == 0 && iVar5 == 0) && iVar7 == 0) &&
                  (puVar16[0x19] == 0 && (puVar16[0xd] == 0 && puVar16[0xf] == 0))) {
                puVar16[6] = puVar16[6] & 0xfffe;
              }
              else {
                uVar4 = 1;
              }
            }
          }
          else {
            FUN_8027c758(puVar16 + 0xe,piVar2 + 0x19,*(undefined2 *)((int)piVar2 + 0x52));
            FUN_8027c758(puVar16 + 0x10,(int)piVar2 + 0x66,*(undefined2 *)(piVar2 + 0x15));
            FUN_8027c758(puVar16 + 0x1a,piVar2 + 0x1a,*(undefined2 *)((int)piVar2 + 0x56));
            if (puVar16[0x1a] == 0 && (puVar16[0xe] == 0 && puVar16[0x10] == 0)) {
              if (puVar16[0x19] == 0 && (puVar16[0xd] == 0 && puVar16[0xf] == 0)) {
                puVar16[6] = puVar16[6] & 0xfffe;
              }
              else {
                puVar16[6] = puVar16[6] | 1;
              }
            }
            else {
              uVar4 = 1;
              puVar16[6] = puVar16[6] | 1;
            }
          }
          if ((piVar2[9] & 4U) == 0) {
            if (piVar13[0x15] == 0) {
              if ((puVar16[6] & 2) == 0) {
                puVar16[0x12] = 0;
                puVar16[0x14] = 0;
                puVar16[0x16] = 0;
              }
              else {
                iVar8 = FUN_8027c664(puVar16 + 0x11,puVar16 + 0x12,(int)piVar2 + 0x6a,
                                     *(undefined2 *)(piVar2 + 0x16),local_70,0x40);
                iVar5 = FUN_8027c664(puVar16 + 0x13,puVar16 + 0x14,piVar2 + 0x1b,
                                     *(undefined2 *)((int)piVar2 + 0x5a),local_70,0x80);
                iVar7 = FUN_8027c664(puVar16 + 0x15,puVar16 + 0x16,(int)piVar2 + 0x6e,
                                     *(undefined2 *)(piVar2 + 0x17),local_70,0x100);
                if (((iVar8 == 0 && iVar5 == 0) && iVar7 == 0) &&
                    (puVar16[0x15] == 0 && (puVar16[0x11] == 0 && puVar16[0x13] == 0))) {
                  puVar16[6] = puVar16[6] & 0xfffd;
                }
                else {
                  uVar4 = 1;
                }
              }
            }
            else if ((puVar16[6] & 0x10) == 0) {
              puVar16[0x12] = 0;
              puVar16[0x14] = 0;
              if (puVar16[0x19] != 0 || puVar16[0x1a] != 0) {
                puVar16[6] = puVar16[6] | 0x10;
              }
            }
            else {
              iVar8 = FUN_8027c664(puVar16 + 0x11,puVar16 + 0x12,(int)piVar2 + 0x6a,
                                   *(undefined2 *)(piVar2 + 0x16),local_70,0x40);
              iVar5 = FUN_8027c664(puVar16 + 0x13,puVar16 + 0x14,piVar2 + 0x1b,
                                   *(undefined2 *)((int)piVar2 + 0x5a),local_70,0x80);
              if ((iVar8 == 0 && iVar5 == 0) && (puVar16[0x11] == 0 && puVar16[0x13] == 0)) {
                if (puVar16[0x19] == 0 && puVar16[0x1a] == 0) {
                  puVar16[6] = puVar16[6] & 0xffef;
                }
              }
              else {
                uVar4 = 1;
              }
            }
          }
          else if (piVar13[0x15] == 0) {
            FUN_8027c758(puVar16 + 0x12,(int)piVar2 + 0x6a,*(undefined2 *)(piVar2 + 0x16));
            FUN_8027c758(puVar16 + 0x14,piVar2 + 0x1b,*(undefined2 *)((int)piVar2 + 0x5a));
            FUN_8027c758(puVar16 + 0x16,(int)piVar2 + 0x6e,*(undefined2 *)(piVar2 + 0x17));
            if (puVar16[0x16] == 0 && (puVar16[0x12] == 0 && puVar16[0x14] == 0)) {
              if (puVar16[0x15] == 0 && (puVar16[0x11] == 0 && puVar16[0x13] == 0)) {
                puVar16[6] = puVar16[6] & 0xfffd;
              }
              else {
                puVar16[6] = puVar16[6] | 2;
              }
            }
            else {
              uVar4 = 1;
              puVar16[6] = puVar16[6] | 2;
            }
          }
          else {
            FUN_8027c758(puVar16 + 0x12,(int)piVar2 + 0x6a,*(undefined2 *)(piVar2 + 0x16));
            FUN_8027c758(puVar16 + 0x14,piVar2 + 0x1b,*(undefined2 *)((int)piVar2 + 0x5a));
            if (puVar16[0x12] == 0 && puVar16[0x14] == 0) {
              if (puVar16[0x1a] == 0 &&
                  (puVar16[0x19] == 0 && (puVar16[0x11] == 0 && puVar16[0x13] == 0))) {
                puVar16[6] = puVar16[6] & 0xffef;
              }
              else {
                puVar16[6] = puVar16[6] | 0x10;
              }
            }
            else {
              uVar4 = 1;
              puVar16[6] = puVar16[6] | 0x10;
            }
          }
          if (uVar4 == 0) {
            puVar16[6] = puVar16[6] & 0xfff7;
          }
          else {
            puVar16[6] = puVar16[6] | 8;
          }
          if (piVar13[0x15] == 0) {
            if ((((puVar16[0x17] == 0) && (puVar16[0x18] == 0)) && (puVar16[0x19] == 0)) &&
               (((puVar16[0x1a] == 0 && (puVar16[0x15] == 0)) && (puVar16[0x16] == 0)))) {
              puVar16[6] = puVar16[6] & 0xfffb;
            }
            else {
              puVar16[6] = puVar16[6] | 4;
            }
          }
          if ((piVar2[9] & 0x200U) != 0) {
            puVar16[0x20] = *(undefined2 *)(piVar2 + 0x34);
            puVar16[0x21] = *(undefined2 *)((int)piVar2 + 0xd2);
          }
          if ((piVar2[9] & 0x100U) != 0) {
            puVar16[4] = *(undefined2 *)(piVar2 + 0x33);
          }
          if ((piVar2[9] & 0x80U) != 0) {
            puVar16[5] = *(undefined2 *)((int)piVar2 + 0xce);
          }
          uVar14 = 0;
          local_60 = 0;
          piVar2[8] = *(int *)(puVar16 + 0x3d);
          goto LAB_8027e048;
        }
        FUN_8027efac(piVar2,0);
        FUN_8027f090(piVar2);
      }
      goto LAB_8027e614;
    }
    piVar2[0x3a] = -1;
    *(undefined2 *)(*piVar2 + 0x66) = 0x8000;
    iVar8 = FUN_8027a820(piVar2 + 0x29);
    if (iVar8 != 0) {
      FUN_8027efac(piVar2,0);
      FUN_8027f090(piVar2);
      goto LAB_8027e614;
    }
    piVar2[0x3a] = -1;
    if (*(char *)(piVar2 + 0x24) == '\x05') {
      piVar2[0x26] = 0;
      iVar8 = FUN_8027efac(piVar2,2);
      piVar2[0x3a] = iVar8;
      if (piVar2[0x26] == 0) {
        FUN_8027efac(piVar2,1);
        FUN_8027f090(piVar2);
        goto LAB_8027e614;
      }
    }
    puVar16[0x55] = 0;
    puVar16[0x56] = 0;
    puVar16[0x57] = 0;
    puVar16[0x58] = 0;
    puVar16[0x59] = 0;
    if ((piVar2[0x3c] & 0x80000000U) == 0) {
      puVar16[0x1b] = 0;
    }
    else {
      memset_(piVar2[2],0,0x40);
      FUN_80232e64(piVar2[2],0x40);
      puVar16[0x20] = *(undefined2 *)(piVar2 + 0x34);
      puVar16[0x1e] = *(undefined2 *)(piVar2 + 0x34);
      puVar16[0x21] = *(undefined2 *)((int)piVar2 + 0xd2);
      puVar16[0x1f] = *(undefined2 *)((int)piVar2 + 0xd2);
      puVar16[0x1b] = 1;
    }
    bVar12 = *(byte *)(piVar2 + 0x24);
    if (bVar12 == 2) {
      puVar16[0x38] = 10;
      puVar16[0x4f] = 0x800;
      puVar16[0x3f] = 0;
      puVar16[0x40] = 0;
      puVar16[0x41] = 0;
      puVar16[0x42] = 0;
      puVar16[0x43] = 0;
      puVar16[0x44] = 0;
      puVar16[0x45] = 0;
      puVar16[0x46] = 0;
      puVar16[0x47] = 0;
      puVar16[0x48] = 0;
      puVar16[0x49] = 0;
      puVar16[0x4a] = 0;
      puVar16[0x4b] = 0;
      puVar16[0x4c] = 0;
      puVar16[0x4d] = 0;
      puVar16[0x4e] = 0;
      unaff_r24 = (uint)piVar2[0x1e] >> 1;
      piVar2[0x36] = piVar2[0x20];
      unaff_r25 = piVar2[0x20] + unaff_r24;
      piVar2[0x37] = 0;
    }
    else if (bVar12 < 2) {
      if (bVar12 == 0) {
LAB_8027d364:
        puVar16[0x38] = 0;
        puVar16[0x4f] = 0;
        iVar8 = piVar2[0x1f];
        puVar16[0x52] = 0;
        puVar16[0x51] = 0;
        puVar16[0x50] = (ushort)*(byte *)(iVar8 + 2);
        puVar16[0x3f] = *(undefined2 *)(iVar8 + 8);
        puVar16[0x40] = *(undefined2 *)(iVar8 + 10);
        puVar16[0x41] = *(undefined2 *)(iVar8 + 0xc);
        puVar16[0x42] = *(undefined2 *)(iVar8 + 0xe);
        puVar16[0x43] = *(undefined2 *)(iVar8 + 0x10);
        puVar16[0x44] = *(undefined2 *)(iVar8 + 0x12);
        puVar16[0x45] = *(undefined2 *)(iVar8 + 0x14);
        puVar16[0x46] = *(undefined2 *)(iVar8 + 0x16);
        puVar16[0x47] = *(undefined2 *)(iVar8 + 0x18);
        puVar16[0x48] = *(undefined2 *)(iVar8 + 0x1a);
        puVar16[0x49] = *(undefined2 *)(iVar8 + 0x1c);
        puVar16[0x4a] = *(undefined2 *)(iVar8 + 0x1e);
        puVar16[0x4b] = *(undefined2 *)(iVar8 + 0x20);
        puVar16[0x4c] = *(undefined2 *)(iVar8 + 0x22);
        puVar16[0x4d] = *(undefined2 *)(iVar8 + 0x24);
        puVar16[0x4e] = *(undefined2 *)(iVar8 + 0x26);
        piVar2[0x37] = 0;
        unaff_r24 = piVar2[0x1e] * 2;
        unaff_r25 = unaff_r24 + 2;
        piVar2[0x36] = 0;
        if ((*(char *)(piVar2 + 0x24) == '\x04') || (*(char *)(piVar2 + 0x24) == '\x05')) {
          puVar16[8] = 1;
        }
        else {
          puVar16[0x5c] = *(undefined2 *)(iVar8 + 4);
          puVar16[0x5b] = *(undefined2 *)(iVar8 + 6);
          puVar16[0x5a] = (ushort)*(byte *)(iVar8 + 3);
          puVar16[8] = 0;
        }
      }
      else {
        puVar16[0x38] = 0;
        puVar16[0x4f] = 0;
        iVar5 = piVar2[0x20];
        iVar8 = piVar2[0x1f];
        uVar14 = (iVar5 + 0xdU) / 0xe;
        iVar7 = iVar8 + uVar14 * 6;
        puVar16[0x52] = *(undefined2 *)(iVar7 + 0x28);
        puVar16[0x51] = *(undefined2 *)(iVar7 + 0x2a);
        puVar16[0x50] = (ushort)*(byte *)(iVar7 + 0x2c);
        puVar16[0x5c] = *(undefined2 *)(iVar8 + 4);
        puVar16[0x5b] = *(undefined2 *)(iVar8 + 6);
        puVar16[0x5a] = (ushort)*(byte *)(iVar8 + 3);
        puVar16[0x3f] = *(undefined2 *)(iVar8 + 8);
        puVar16[0x40] = *(undefined2 *)(iVar8 + 10);
        puVar16[0x41] = *(undefined2 *)(iVar8 + 0xc);
        puVar16[0x42] = *(undefined2 *)(iVar8 + 0xe);
        puVar16[0x43] = *(undefined2 *)(iVar8 + 0x10);
        puVar16[0x44] = *(undefined2 *)(iVar8 + 0x12);
        puVar16[0x45] = *(undefined2 *)(iVar8 + 0x14);
        puVar16[0x46] = *(undefined2 *)(iVar8 + 0x16);
        puVar16[0x47] = *(undefined2 *)(iVar8 + 0x18);
        puVar16[0x48] = *(undefined2 *)(iVar8 + 0x1a);
        puVar16[0x49] = *(undefined2 *)(iVar8 + 0x1c);
        puVar16[0x4a] = *(undefined2 *)(iVar8 + 0x1e);
        puVar16[0x4b] = *(undefined2 *)(iVar8 + 0x20);
        puVar16[0x4c] = *(undefined2 *)(iVar8 + 0x22);
        puVar16[0x4d] = *(undefined2 *)(iVar8 + 0x24);
        puVar16[0x4e] = *(undefined2 *)(iVar8 + 0x26);
        piVar2[0x36] = uVar14 * 0xe;
        unaff_r24 = piVar2[0x1e] * 2;
        unaff_r25 = unaff_r24 +
                    ((uint)((ulonglong)(iVar5 + 0xdU) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
        piVar2[0x37] = 0;
      }
    }
    else if (bVar12 < 6) {
      if (3 < bVar12) goto LAB_8027d364;
      puVar16[0x38] = 0x19;
      puVar16[0x4f] = 0x100;
      puVar16[0x3f] = 0;
      puVar16[0x40] = 0;
      puVar16[0x41] = 0;
      puVar16[0x42] = 0;
      puVar16[0x43] = 0;
      puVar16[0x44] = 0;
      puVar16[0x45] = 0;
      puVar16[0x46] = 0;
      puVar16[0x47] = 0;
      puVar16[0x48] = 0;
      puVar16[0x49] = 0;
      puVar16[0x4a] = 0;
      puVar16[0x4b] = 0;
      puVar16[0x4c] = 0;
      puVar16[0x4d] = 0;
      puVar16[0x4e] = 0;
      unaff_r24 = piVar2[0x1e];
      piVar2[0x36] = piVar2[0x20];
      unaff_r25 = piVar2[0x20] + unaff_r24;
      piVar2[0x37] = 0;
    }
    puVar16[0x3d] = (short)((uint)unaff_r25 >> 0x10);
    puVar16[0x3e] = (short)unaff_r25;
    piVar2[8] = unaff_r25;
    if (piVar2[0x23] == 0) {
      puVar16[0x37] = 0;
      bVar12 = *(byte *)(piVar2 + 0x24);
      if (bVar12 == 3) {
        unaff_r26 = unaff_r24 + piVar2[0x21];
        unaff_r15 = DAT_80347d58;
      }
      else if (bVar12 < 3) {
        if (bVar12 < 2) {
LAB_8027d7d4:
          unaff_r26 = unaff_r24 +
                      ((uint)((ulonglong)(uint)piVar2[0x21] * 0x124924925 >> 0x20) & 0xfffffff0) + 2
                      + (uint)piVar2[0x21] % 0xe;
          unaff_r15 = DAT_80347d58 * 2 + 2;
        }
        else {
          unaff_r26 = unaff_r24 + piVar2[0x21];
          unaff_r15 = DAT_80347d58 >> 1;
        }
      }
      else if (bVar12 < 6) goto LAB_8027d7d4;
      puVar16[0x39] = (short)(unaff_r15 >> 0x10);
      puVar16[0x3a] = (short)unaff_r15;
      puVar16[0x3b] = (short)((uint)unaff_r26 >> 0x10);
      puVar16[0x3c] = (short)unaff_r26;
    }
    else {
      puVar16[0x37] = 1;
      bVar12 = *(byte *)(piVar2 + 0x24);
      if (bVar12 == 4) {
LAB_8027d694:
        uVar14 = piVar2[0x22];
        uVar3 = uVar14 + piVar2[0x23] + -1;
        iVar8 = unaff_r24 +
                ((uint)((ulonglong)uVar14 * 0x124924925 >> 0x20) & 0xfffffff0) + 2 + uVar14 % 0xe;
        iVar5 = uVar3 + unaff_r24 +
                        ((uint)((ulonglong)uVar3 * 0x124924925 >> 0x20) & 0xfffffff0) + 2 +
                        (uVar3 / 0xe) * -0xe;
      }
      else {
        if (bVar12 < 4) {
          if (bVar12 < 2) goto LAB_8027d694;
        }
        else if (bVar12 < 6) {
          uVar14 = piVar2[0x22] + piVar2[0x23] + -1;
          *(undefined1 *)(piVar2 + 0x27) = 0;
          iVar8 = piVar2[0x25] * 2 + 2;
          iVar5 = uVar14 + unaff_r24 +
                           ((uint)((ulonglong)uVar14 * 0x124924925 >> 0x20) & 0xfffffff0) + 2 +
                           (uVar14 / 0xe) * -0xe;
          goto LAB_8027d77c;
        }
        iVar8 = unaff_r24 + piVar2[0x22];
        iVar5 = piVar2[0x23] + iVar8 + -1;
      }
LAB_8027d77c:
      puVar16[0x39] = (short)((uint)iVar8 >> 0x10);
      puVar16[0x3a] = (short)iVar8;
      puVar16[0x3b] = (short)((uint)iVar5 >> 0x10);
      puVar16[0x3c] = (short)iVar5;
      puVar16[0x5d] = 0;
    }
    puVar16[4] = *(undefined2 *)(piVar2 + 0x33);
    puVar16[5] = *(undefined2 *)((int)piVar2 + 0xce);
    uVar14 = (uint)*(byte *)(piVar2 + 0x35);
    puVar16[7] = (ushort)(uVar14 == 0);
    *(undefined2 *)((int)piVar2 + 0x5e) = *(undefined2 *)(piVar2 + 0x13);
    puVar16[9] = *(undefined2 *)(piVar2 + 0x13);
    *(undefined2 *)(piVar2 + 0x18) = *(undefined2 *)((int)piVar2 + 0x4e);
    puVar16[0xb] = *(undefined2 *)((int)piVar2 + 0x4e);
    *(undefined2 *)((int)piVar2 + 0x62) = *(undefined2 *)(piVar2 + 0x14);
    puVar16[0x17] = *(undefined2 *)(piVar2 + 0x14);
    *(undefined2 *)(piVar2 + 0x19) = *(undefined2 *)((int)piVar2 + 0x52);
    puVar16[0xd] = *(undefined2 *)((int)piVar2 + 0x52);
    *(undefined2 *)((int)piVar2 + 0x66) = *(undefined2 *)(piVar2 + 0x15);
    puVar16[0xf] = *(undefined2 *)(piVar2 + 0x15);
    *(undefined2 *)(piVar2 + 0x1a) = *(undefined2 *)((int)piVar2 + 0x56);
    puVar16[0x19] = *(undefined2 *)((int)piVar2 + 0x56);
    puVar16[6] = (ushort)(-(uint)(ushort)(puVar16[0x19] | puVar16[0xd] | puVar16[0xf]) >> 0x1f);
    *(undefined2 *)((int)piVar2 + 0x6a) = *(undefined2 *)(piVar2 + 0x16);
    puVar16[0x11] = *(undefined2 *)(piVar2 + 0x16);
    *(undefined2 *)(piVar2 + 0x1b) = *(undefined2 *)((int)piVar2 + 0x5a);
    puVar16[0x13] = *(undefined2 *)((int)piVar2 + 0x5a);
    *(undefined2 *)((int)piVar2 + 0x6e) = *(undefined2 *)(piVar2 + 0x17);
    puVar16[0x15] = *(undefined2 *)(piVar2 + 0x17);
    puVar16[10] = 0;
    puVar16[0xc] = 0;
    puVar16[0x18] = 0;
    puVar16[0xe] = 0;
    puVar16[0x10] = 0;
    puVar16[0x1a] = 0;
    puVar16[0x12] = 0;
    puVar16[0x14] = 0;
    puVar16[0x16] = 0;
    if (piVar13[0x15] == 0) {
      if (puVar16[0x15] != 0 || (puVar16[0x11] != 0 || puVar16[0x13] != 0)) {
        puVar16[6] = puVar16[6] | 2;
      }
      if (puVar16[0x15] != 0 || (puVar16[0x17] != 0 || puVar16[0x19] != 0)) {
        puVar16[6] = puVar16[6] | 4;
      }
    }
    else if (puVar16[0x19] != 0 || (puVar16[0x11] != 0 || puVar16[0x13] != 0)) {
      puVar16[6] = puVar16[6] | 0x10;
    }
    local_60 = 1;
    *(undefined1 *)(piVar2 + 0x3b) = 2;
LAB_8027e048:
    if ((piVar2[uVar14 + 9] & 0x40U) != 0) {
      FUN_8027a998(piVar2 + 0x29);
    }
    if ((piVar2[uVar14 + 9] & 8U) != 0) {
      puVar16[0x53] = (short)((uint)piVar2[uVar14 + 0xe] >> 0x10);
      puVar16[0x54] = (short)piVar2[uVar14 + 0xe];
      piVar2[0x38] = piVar2[uVar14 + 0xe];
    }
    iVar8 = FUN_8027ab00(piVar2 + 0x29,puVar16 + 0x32,puVar16 + 0x33);
    sVar17 = puVar16[0x33];
    puVar16[0x22] = 0;
    puVar16[0x23] = 0;
    puVar16[0x24] = 0;
    puVar16[0x25] = 0;
    puVar16[0x26] = 0;
    puVar18 = (undefined2 *)piVar2[1];
    if (uVar14 != 0) {
      *puVar18 = 7;
      puVar18[1] = 1;
      puVar18 = puVar18 + 2;
      puVar16[uVar14 + 0x22] = puVar16[uVar14 + 0x22] + 1;
    }
    FUN_8027c7a0(piVar2);
    for (uVar14 = uVar14 + 1 & 0xff; (uVar14 & 0xff) < 5; uVar14 = uVar14 + 1) {
      if (iVar8 != 0) {
        *puVar18 = 7;
        puVar18[1] = 0;
        puVar18 = puVar18 + 2;
        puVar16[(uVar14 & 0xff) + 0x22] = puVar16[(uVar14 & 0xff) + 0x22] + 1;
        FUN_8027efac(piVar2,0);
        FUN_8027f090(piVar2);
        break;
      }
      uVar3 = uVar14 & 0xff;
      uVar4 = uVar14 & 0xff;
      if (local_70[uVar3] != 0) {
        for (uVar6 = 0; (uVar6 & 0xff) < 9; uVar6 = uVar6 + 1) {
          if ((1 << (uVar6 & 0x3f) & (uint)local_70[uVar3]) != 0) {
            *puVar18 = (&DAT_802da8f0)[uVar6 & 0xff];
            puVar18[1] = 0;
            puVar18 = puVar18 + 2;
            puVar16[uVar3 + 0x22] = puVar16[uVar3 + 0x22] + 1;
          }
        }
      }
      if ((piVar2[uVar4 + 9] & 0x20U) == 0) {
        if (*(char *)((int)piVar2 + 0xed) == '\0') {
          if ((piVar2[uVar4 + 9] & 0x40U) != 0) {
            FUN_8027a998(piVar2 + 0x29);
          }
          if ((piVar2[uVar4 + 9] & 8U) != 0) {
            *puVar18 = 0x53;
            puVar18[1] = (short)((uint)piVar2[uVar4 + 0xe] >> 0x10);
            puVar18[2] = 0x54;
            puVar18[3] = (short)piVar2[uVar4 + 0xe];
            puVar18 = puVar18 + 4;
            puVar16[uVar3 + 0x22] = puVar16[uVar3 + 0x22] + 2;
            piVar2[0x38] = piVar2[uVar4 + 0xe];
          }
        }
      }
      else {
        FUN_8027a848(piVar2 + 0x29,10);
        *(undefined1 *)((int)piVar2 + 0xed) = 1;
      }
      iVar5 = piVar2[0x2d];
      iVar8 = FUN_8027ab00(piVar2 + 0x29,&local_72,&local_74);
      if (sVar17 == local_74) {
        if (iVar5 != 0) {
          *puVar18 = 0x32;
          puVar18[1] = local_72;
          puVar18 = puVar18 + 2;
          puVar16[uVar3 + 0x22] = puVar16[uVar3 + 0x22] + 1;
        }
      }
      else {
        *puVar18 = 0x32;
        puVar18[1] = local_72;
        puVar18[2] = 0x33;
        puVar18[3] = local_74;
        puVar18 = puVar18 + 4;
        puVar16[uVar3 + 0x22] = puVar16[uVar3 + 0x22] + 2;
        sVar17 = local_74;
      }
      FUN_8027c7a0(piVar2);
    }
    if (iVar8 != 0) {
      FUN_8027efac(piVar2,0);
      FUN_8027f090(piVar2);
    }
    FUN_80232ef0(piVar2[1],(int)puVar18 - piVar2[1]);
    if ((ushort)puVar16[0x53] < 2) {
      uVar11 = *(ushort *)
                ((uint)(ushort)puVar16[0x53] * 6 + -0x7fd02740 + (uint)(ushort)puVar16[4] * 2);
    }
    else {
      uVar11 = *(ushort *)(&DAT_802fd8cc + (uint)(ushort)puVar16[4] * 2);
    }
    uVar19 = *(ushort *)(&DAT_802da8b0 + (uint)(ushort)puVar16[6] * 2) + uVar19 + 0x4fe +
             (uint)uVar11 + (uint)(ushort)puVar16[0x22] * 4 + (uint)(ushort)puVar16[0x23] * 4 +
             (uint)(ushort)puVar16[0x24] * 4 + (uint)(ushort)puVar16[0x25] * 4 +
             (uint)(ushort)puVar16[0x26] * 4;
    if (uVar19 <= DAT_800000f8 / 400) {
      uVar1 = (undefined2)((uint)puVar16 >> 0x10);
      if (puVar15 == (undefined2 *)0x0) {
        if (DAT_80347d6c + -4 < DAT_80347d70 + 3) {
          *DAT_80347d70 = 0xd;
          DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
          DAT_80347d70[2] = (short)DAT_80347d6c;
          uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
          if (DAT_80347d5c == (undefined2 *)0x0) {
            DAT_80347d74 = uVar11;
          }
          else {
            DAT_80347d5c[3] = uVar11;
            FUN_80232ef0(DAT_80347d60,DAT_80347d64);
          }
          DAT_80347d5c = DAT_80347d70;
          DAT_80347d60 = DAT_80347d68;
          DAT_80347d70 = DAT_80347d6c;
          DAT_80347d68 = DAT_80347d6c;
          DAT_80347d64 = uVar11;
          DAT_80347d6c = DAT_80347d6c + 0xc0;
        }
        *DAT_80347d70 = 2;
        local_64 = 1;
        DAT_80347d70[1] = uVar1;
        DAT_80347d70[2] = (short)puVar16;
        DAT_80347d70 = DAT_80347d70 + 3;
      }
      else {
        *puVar15 = uVar1;
        local_64 = 1;
        puVar15[1] = (short)puVar16;
        FUN_80232ec4(puVar15,0xbc);
      }
      puVar15 = puVar16;
      goto LAB_8027e614;
    }
    if ((local_60 == 0) && (iVar8 == 0)) {
      FUN_8027c8c0(piVar13,piVar2);
    }
    FUN_8027f090(piVar2);
    FUN_8027efac(piVar2,1);
    iVar9 = iVar9 + -1;
    puVar10 = &DAT_8033ab78 + iVar9;
    for (; bVar12 = local_5c, 0 < iVar9; iVar9 = iVar9 + -1) {
      if (*(char *)(puVar10[-1] + 0xec) == '\x02') {
        FUN_8027c8c0(piVar13);
      }
      FUN_8027f090(puVar10[-1]);
      FUN_8027efac(puVar10[-1],1);
      puVar10 = puVar10 + -1;
    }
    while (bVar12 = bVar12 + 1, bVar12 < DAT_80347dc4) {
      iVar8 = (uint)bVar12 * 0xbc;
      if ((&DAT_8033a5e8)[iVar8] == '\x01') {
        iVar8 = *(int *)(&DAT_8033a5e0 + iVar8);
        while (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0xc);
          if (*(char *)(iVar8 + 0xec) == '\x02') {
            FUN_8027c8c0(&DAT_8033a598 + (uint)bVar12 * 0x2f,iVar8);
          }
          FUN_8027f090(iVar8);
          FUN_8027efac(iVar8,1);
          iVar8 = iVar9;
        }
      }
    }
  }
  if (local_64 != 0) {
    if (DAT_80347d6c + -4 < DAT_80347d70 + 1) {
      *DAT_80347d70 = 0xd;
      DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
      DAT_80347d70[2] = (short)DAT_80347d6c;
      uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
      if (DAT_80347d5c == (undefined2 *)0x0) {
        DAT_80347d74 = uVar11;
      }
      else {
        DAT_80347d5c[3] = uVar11;
        FUN_80232ef0(DAT_80347d60,DAT_80347d64);
      }
      DAT_80347d5c = DAT_80347d70;
      DAT_80347d60 = DAT_80347d68;
      DAT_80347d70 = DAT_80347d6c;
      DAT_80347d68 = DAT_80347d6c;
      DAT_80347d64 = uVar11;
      DAT_80347d6c = DAT_80347d6c + 0xc0;
    }
    puVar16 = DAT_80347d70 + 1;
    *DAT_80347d70 = 3;
    DAT_80347d70 = puVar16;
  }
  if (puVar15 != (undefined2 *)0x0) {
    *puVar15 = 0;
    puVar15[1] = 0;
    FUN_80232ec4(puVar15,0xbc);
  }
  uVar14 = (DAT_80347dc6 + 1) % 3;
  if (piVar13[0x2b] != 0) {
    if (DAT_80347d6c + -4 < DAT_80347d70 + 5) {
      *DAT_80347d70 = 0xd;
      DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
      DAT_80347d70[2] = (short)DAT_80347d6c;
      uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
      if (DAT_80347d5c == (undefined2 *)0x0) {
        DAT_80347d74 = uVar11;
      }
      else {
        DAT_80347d5c[3] = uVar11;
        FUN_80232ef0(DAT_80347d60,DAT_80347d64);
      }
      DAT_80347d5c = DAT_80347d70;
      DAT_80347d60 = DAT_80347d68;
      DAT_80347d70 = DAT_80347d6c;
      DAT_80347d68 = DAT_80347d6c;
      DAT_80347d64 = uVar11;
      DAT_80347d6c = DAT_80347d6c + 0xc0;
    }
    *DAT_80347d70 = 4;
    DAT_80347d70[1] = (short)((uint)piVar13[DAT_80347dc6 + 0xc] >> 0x10);
    DAT_80347d70[2] = (short)piVar13[DAT_80347dc6 + 0xc];
    DAT_80347d70[3] = (short)((uint)piVar13[uVar14 + 0xc] >> 0x10);
    DAT_80347d70[4] = (short)piVar13[uVar14 + 0xc];
    DAT_80347d70 = DAT_80347d70 + 5;
  }
  if (piVar13[0x15] == 0) {
    if (piVar13[0x2c] != 0) {
      if (DAT_80347d6c + -4 < DAT_80347d70 + 5) {
        *DAT_80347d70 = 0xd;
        DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
        DAT_80347d70[2] = (short)DAT_80347d6c;
        uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
        if (DAT_80347d5c == (undefined2 *)0x0) {
          DAT_80347d74 = uVar11;
        }
        else {
          DAT_80347d5c[3] = uVar11;
          FUN_80232ef0(DAT_80347d60,DAT_80347d64);
        }
        DAT_80347d5c = DAT_80347d70;
        DAT_80347d60 = DAT_80347d68;
        DAT_80347d70 = DAT_80347d6c;
        DAT_80347d68 = DAT_80347d6c;
        DAT_80347d64 = uVar11;
        DAT_80347d6c = DAT_80347d6c + 0xc0;
      }
      *DAT_80347d70 = 5;
      DAT_80347d70[1] = (short)((uint)piVar13[DAT_80347dc6 + 0xf] >> 0x10);
      DAT_80347d70[2] = (short)piVar13[DAT_80347dc6 + 0xf];
      DAT_80347d70[3] = (short)((uint)piVar13[uVar14 + 0xf] >> 0x10);
      DAT_80347d70[4] = (short)piVar13[uVar14 + 0xf];
      DAT_80347d70 = DAT_80347d70 + 5;
    }
  }
  else {
    if (DAT_80347d6c + -4 < DAT_80347d70 + 5) {
      *DAT_80347d70 = 0xd;
      DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
      DAT_80347d70[2] = (short)DAT_80347d6c;
      uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
      if (DAT_80347d5c == (undefined2 *)0x0) {
        DAT_80347d74 = uVar11;
      }
      else {
        DAT_80347d5c[3] = uVar11;
        FUN_80232ef0(DAT_80347d60,DAT_80347d64);
      }
      DAT_80347d5c = DAT_80347d70;
      DAT_80347d60 = DAT_80347d68;
      DAT_80347d70 = DAT_80347d6c;
      DAT_80347d68 = DAT_80347d6c;
      DAT_80347d64 = uVar11;
      DAT_80347d6c = DAT_80347d6c + 0xc0;
    }
    *DAT_80347d70 = 0x10;
    DAT_80347d70[1] = (short)((uint)piVar13[DAT_80347dc7 + 0xf] >> 0x10);
    DAT_80347d70[2] = (short)piVar13[DAT_80347dc7 + 0xf];
    DAT_80347d70[3] = (short)((uint)piVar13[(DAT_80347dc7 ^ 1) + 0xf] >> 0x10);
    DAT_80347d70[4] = (short)piVar13[(DAT_80347dc7 ^ 1) + 0xf];
    DAT_80347d70 = DAT_80347d70 + 5;
  }
  if (DAT_80347d6c + -4 < DAT_80347d70 + 3) {
    *DAT_80347d70 = 0xd;
    DAT_80347d70[1] = (short)((uint)DAT_80347d6c >> 0x10);
    DAT_80347d70[2] = (short)DAT_80347d6c;
    uVar11 = ((short)DAT_80347d70 - (short)DAT_80347d68) + 0xbU & 0xfffc;
    if (DAT_80347d5c == (undefined2 *)0x0) {
      DAT_80347d74 = uVar11;
    }
    else {
      DAT_80347d5c[3] = uVar11;
      FUN_80232ef0(DAT_80347d60,DAT_80347d64);
    }
    DAT_80347d5c = DAT_80347d70;
    DAT_80347d60 = DAT_80347d68;
    DAT_80347d70 = DAT_80347d6c;
    DAT_80347d68 = DAT_80347d6c;
    DAT_80347d64 = uVar11;
    DAT_80347d6c = DAT_80347d6c + 0xc0;
  }
  *DAT_80347d70 = 6;
  DAT_80347d70[1] = (short)((uint)piVar13[DAT_80347dc7 + 10] >> 0x10);
  DAT_80347d70[2] = (short)piVar13[DAT_80347dc7 + 10];
  iVar8 = *piVar13;
  DAT_80347d70 = DAT_80347d70 + 3;
  FUN_8027c814(iVar8,iVar8 + 4,piVar13 + 1);
  FUN_8027c814(iVar8 + 6,iVar8 + 10,piVar13 + 2);
  FUN_8027c814(iVar8 + 0xc,iVar8 + 0x10,piVar13 + 3);
  FUN_8027c814(iVar8 + 0x12,iVar8 + 0x16,piVar13 + 4);
  FUN_8027c814(iVar8 + 0x18,iVar8 + 0x1c,piVar13 + 5);
  FUN_8027c814(iVar8 + 0x1e,iVar8 + 0x22,piVar13 + 6);
  FUN_8027c814(iVar8 + 0x24,iVar8 + 0x28,piVar13 + 7);
  FUN_8027c814(iVar8 + 0x2a,iVar8 + 0x2e,piVar13 + 8);
  FUN_8027c814(iVar8 + 0x30,iVar8 + 0x34,piVar13 + 9);
  FUN_80232ec4(iVar8,0x36);
  goto LAB_8027ec28;
LAB_8027e614:
  puVar10 = puVar10 + -1;
  iVar9 = iVar9 + -1;
  goto LAB_8027e61c;
}

/* 8027efac FUN_8027efac - 68 bytes, called from 11 places: FUN_8027cdf4 */
undefined4 FUN_8027efac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (DAT_80347d90 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_80347d90)(param_2,*(undefined4 *)(param_1 + 0x18));
  }
  return uVar1;
}

/* 8027eff0 FUN_8027eff0 - 160 bytes, called from 1 place: FUN_80283b24 */
void FUN_8027eff0(int param_1,byte param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0xec) != '\0') {
    FUN_8027f090();
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x20;
  }
  *(undefined1 *)(param_1 + 0xed) = 0;
  iVar1 = *(int *)(&DAT_8033a5e0 + (uint)param_2 * 0xbc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(*(int *)(param_1 + 0xc) + 0x10) = param_1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(&DAT_8033a5e0 + (uint)param_2 * 0xbc) = param_1;
  *(undefined1 *)(param_1 + 0xee) = 0;
  *(undefined1 *)(param_1 + 0xec) = 1;
  *(byte *)(param_1 + 0xef) = param_2;
  return;
}

/* 8027f090 FUN_8027f090 - 96 bytes, called from 12 places: FUN_8027cdf4, FUN_8027eff0, FUN_80283f74 */
void FUN_8027f090(int param_1)

{
  if (*(char *)(param_1 + 0xec) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(&DAT_8033a5e0 + (uint)*(byte *)(param_1 + 0xef) * 0xbc) =
         *(undefined4 *)(param_1 + 0xc);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}

/* 8027f0f0 FUN_8027f0f0 - 168 bytes, called from 1 place: FUN_80284008 */
undefined4 FUN_8027f0f0(int param_1,byte *param_2)

{
  if (*(byte *)(param_1 + 0x52) < 7) {
    *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x52) * 0xc + 0x58) = param_2[3];
    *(ushort *)(param_1 + (uint)*(byte *)(param_1 + 0x52) * 0xc + 0x5a) =
         (ushort)*param_2 << 8 | (ushort)*param_2 << 1;
    *(ushort *)(param_1 + (uint)*(byte *)(param_1 + 0x52) * 0xc + 0x5c) =
         (ushort)param_2[1] << 8 | (ushort)param_2[1] << 1;
    *(ushort *)(param_1 + (uint)*(byte *)(param_1 + 0x52) * 0xc + 0x5e) =
         (ushort)param_2[2] << 8 | (ushort)param_2[2] << 1;
    *(byte **)(param_1 + (uint)*(byte *)(param_1 + 0x52) * 0xc + 0x60) = param_2;
    *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + '\x01';
    return 1;
  }
  return 0;
}

/* 8027f198 FUN_8027f198 - 132 bytes, called from 1 place: FUN_8028403c */
undefined4 FUN_8027f198(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = (uint)*(byte *)(param_1 + 0x52);
  iVar3 = 0;
  iVar2 = param_1;
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x60) == param_2) break;
    iVar2 = iVar2 + 0xc;
    iVar3 = iVar3 + 1;
    uVar1 = uVar1 - 1;
  }
  iVar2 = param_1 + iVar3 * 0xc;
  for (; iVar3 <= (int)(*(byte *)(param_1 + 0x52) - 2); iVar3 = iVar3 + 1) {
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 100);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x68);
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x6c);
    iVar2 = iVar2 + 0xc;
  }
  *(byte *)(param_1 + 0x52) = *(byte *)(param_1 + 0x52) - 1;
  return 1;
}

/* 8027f21c FUN_8027f21c - 344 bytes, called from 1 place: FUN_80283478 */
void FUN_8027f21c(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  int local_28;
  int local_24;
  int local_20;

  puVar2 = &DAT_8033a598;
  for (bVar3 = 0; bVar3 < DAT_80347dc4; bVar3 = bVar3 + 1) {
    if (*(char *)(puVar2 + 0x14) == '\x01') {
      if ((code *)puVar2[0x2b] != (code *)0x0) {
        iVar1 = puVar2[(DAT_80347dc6 + 2) % 3 + 0xc];
        local_24 = iVar1 + 0x280;
        local_20 = iVar1 + 0x500;
        local_28 = iVar1;
        (*(code *)puVar2[0x2b])(0,&local_28,puVar2[0x2d]);
        FUN_80232ec4(iVar1,0x780);
      }
      if ((puVar2[0x15] == 0) && ((code *)puVar2[0x2c] != (code *)0x0)) {
        iVar1 = puVar2[(DAT_80347dc6 + 2) % 3 + 0xf];
        local_24 = iVar1 + 0x280;
        local_20 = iVar1 + 0x500;
        local_28 = iVar1;
        (*(code *)puVar2[0x2c])(0,&local_28,puVar2[0x2e]);
        FUN_80232ec4(iVar1,0x780);
      }
    }
    puVar2 = puVar2 + 0x2f;
  }
  return;
}

/* 8027f374 FUN_8027f374 - 1776 bytes, called from 1 place: FUN_80283cb4
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_8027f374(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,uint param_7,int param_8,int param_9)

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
  char cVar15;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *extraout_r4;
  int unaff_r28;
  int unaff_r29;
  undefined *puVar16;
  double extraout_f1;
  double dVar17;
  double dVar18;
  double dVar19;
  double unaff_f25;
  double unaff_f26;

  cVar15 = FUN_8025a2b4();
  puVar16 = &DAT_802fd6bc;
  if (cVar15 == '\0') {
    puVar16 = &DAT_802fd8d8;
  }
  if (param_6 == 0x800000) {
    param_6 = 0;
    param_7 = 0x7f0000;
  }
  dVar19 = (double)((float)((double)CONCAT44(0x43300000,
                                             param_6 - 0x10000 & ~-(uint)(param_6 < 0x10001)) -
                           4503599627370496.0) * 2.4220301e-07);
  dVar18 = (double)((float)((double)CONCAT44(0x43300000,
                                             param_7 - 0x10000 & ~-(uint)(param_7 < 0x10001)) -
                           4503599627370496.0) * 2.4220301e-07);
  if (param_9 != 0) {
    dVar17 = (double)FUN_802629d0(dVar19,0x3ff0000000000000);
    unaff_f26 = (double)(float)dVar17;
    unaff_r29 = __cvt_fp2unsigned(dVar19);
    dVar17 = (double)FUN_802629d0((double)(float)(2.0 - dVar19),0x3ff0000000000000);
    unaff_f25 = (double)(float)dVar17;
    unaff_r28 = __cvt_fp2unsigned((double)(float)(2.0 - dVar19));
  }
  if (param_8 != 0) {
    dVar19 = (double)((float)(dVar19 - 1.0) * 0.76604 + 1.0);
  }
  dVar17 = (double)FUN_802629d0(dVar19,0x3ff0000000000000);
  fVar1 = (float)dVar17;
  iVar10 = __cvt_fp2unsigned(dVar19);
  dVar17 = (double)FUN_802629d0(dVar18,0x3ff0000000000000);
  fVar2 = (float)dVar17;
  iVar11 = __cvt_fp2unsigned(dVar18);
  dVar17 = (double)FUN_802629d0((double)(float)(2.0 - dVar19),0x3ff0000000000000);
  fVar3 = (float)dVar17;
  iVar12 = __cvt_fp2unsigned((double)(float)(2.0 - dVar19));
  dVar19 = (double)FUN_802629d0((double)(float)(2.0 - dVar18),0x3ff0000000000000);
  fVar4 = (float)dVar19;
  iVar13 = __cvt_fp2unsigned((double)(float)(2.0 - dVar18));
  if (param_9 == 0) {
    iVar14 = __cvt_fp2unsigned((double)(float)(extraout_f1 * 127.0));
    iVar11 = iVar11 * 4;
    fVar6 = 1.0 - fVar2;
    iVar13 = iVar13 * 4;
    fVar5 = (float)((double)(float)(extraout_f1 * 127.0) -
                   (double)(float)((double)CONCAT44(0x43300000,iVar14) - 4503599627370496.0));
    iVar10 = iVar10 * 4;
    iVar12 = iVar12 * 4;
    fVar7 = 1.0 - fVar4;
    fVar8 = 1.0 - fVar1;
    fVar5 = (1.0 - fVar5) * *(float *)(puVar16 + iVar14 * 4) +
            fVar5 * *(float *)(puVar16 + iVar14 * 4 + 4);
    fVar9 = 1.0 - fVar3;
    extraout_r4[2] =
         fVar5 * (fVar6 * *(float *)(&DAT_802fdadc + iVar11) +
                 fVar2 * *(float *)(&DAT_802fdae0 + iVar11)) * 0.7079;
    fVar5 = fVar5 * (fVar7 * *(float *)(&DAT_802fdadc + iVar13) +
                    fVar4 * *(float *)(&DAT_802fdae0 + iVar13));
    extraout_r4[1] =
         fVar5 * (fVar8 * *(float *)(&DAT_802fdadc + iVar10) +
                 fVar1 * *(float *)(&DAT_802fdae0 + iVar10));
    *extraout_r4 = fVar5 * (fVar9 * *(float *)(&DAT_802fdadc + iVar12) +
                           fVar3 * *(float *)(&DAT_802fdae0 + iVar12));
    iVar14 = __cvt_fp2unsigned((double)(float)(param_2 * 127.0));
    fVar5 = (float)((double)(float)(param_2 * 127.0) -
                   (double)(float)((double)CONCAT44(0x43300000,iVar14) - 4503599627370496.0));
    fVar5 = (1.0 - fVar5) * *(float *)(puVar16 + iVar14 * 4) +
            fVar5 * *(float *)(puVar16 + iVar14 * 4 + 4);
    extraout_r4[5] =
         fVar5 * (fVar6 * *(float *)(&DAT_802fdadc + iVar11) +
                 fVar2 * *(float *)(&DAT_802fdae0 + iVar11)) * 0.7079;
    fVar5 = fVar5 * (fVar7 * *(float *)(&DAT_802fdadc + iVar13) +
                    fVar4 * *(float *)(&DAT_802fdae0 + iVar13));
    extraout_r4[4] =
         fVar5 * (fVar8 * *(float *)(&DAT_802fdadc + iVar10) +
                 fVar1 * *(float *)(&DAT_802fdae0 + iVar10));
    extraout_r4[3] =
         fVar5 * (fVar9 * *(float *)(&DAT_802fdadc + iVar12) +
                 fVar3 * *(float *)(&DAT_802fdae0 + iVar12));
    iVar14 = __cvt_fp2unsigned((double)(float)(param_3 * 127.0));
    fVar5 = (float)((double)(float)(param_3 * 127.0) -
                   (double)(float)((double)CONCAT44(0x43300000,iVar14) - 4503599627370496.0));
    fVar5 = (1.0 - fVar5) * *(float *)(puVar16 + iVar14 * 4) +
            fVar5 * *(float *)(puVar16 + iVar14 * 4 + 4);
    extraout_r4[8] =
         fVar5 * (fVar6 * *(float *)(&DAT_802fdadc + iVar11) +
                 fVar2 * *(float *)(&DAT_802fdae0 + iVar11)) * 0.7079;
    fVar5 = fVar5 * (fVar7 * *(float *)(&DAT_802fdadc + iVar13) +
                    fVar4 * *(float *)(&DAT_802fdae0 + iVar13));
    extraout_r4[7] =
         fVar5 * (fVar8 * *(float *)(&DAT_802fdadc + iVar10) +
                 fVar1 * *(float *)(&DAT_802fdae0 + iVar10));
    extraout_r4[6] =
         fVar5 * (fVar9 * *(float *)(&DAT_802fdadc + iVar12) +
                 fVar3 * *(float *)(&DAT_802fdae0 + iVar12));
  }
  else {
    iVar14 = __cvt_fp2unsigned((double)(float)(extraout_f1 * 127.0));
    iVar11 = iVar11 * 4;
    iVar13 = iVar13 * 4;
    iVar10 = iVar10 * 4;
    fVar5 = (float)((double)(float)(extraout_f1 * 127.0) -
                   (double)(float)((double)CONCAT44(0x43300000,iVar14) - 4503599627370496.0));
    iVar12 = iVar12 * 4;
    fVar5 = (1.0 - fVar5) * *(float *)(puVar16 + iVar14 * 4) +
            fVar5 * *(float *)(puVar16 + iVar14 * 4 + 4);
    fVar6 = fVar5 * ((1.0 - fVar2) * *(float *)(&DAT_802fdadc + iVar11) +
                    fVar2 * *(float *)(&DAT_802fdae0 + iVar11));
    fVar5 = fVar5 * ((1.0 - fVar4) * *(float *)(&DAT_802fdadc + iVar13) +
                    fVar4 * *(float *)(&DAT_802fdae0 + iVar13));
    extraout_r4[1] =
         fVar5 * ((1.0 - fVar1) * *(float *)(&DAT_802fdadc + iVar10) +
                 fVar1 * *(float *)(&DAT_802fdae0 + iVar10));
    *extraout_r4 = fVar5 * ((1.0 - fVar3) * *(float *)(&DAT_802fdadc + iVar12) +
                           fVar3 * *(float *)(&DAT_802fdae0 + iVar12));
    extraout_r4[7] =
         fVar6 * ((float)(1.0 - unaff_f26) * *(float *)(&DAT_802fdaec + unaff_r29 * 4) +
                 (float)(unaff_f26 * (double)*(float *)(&DAT_802fdae0 + unaff_r29 * 4)));
    extraout_r4[6] =
         fVar6 * ((float)(1.0 - unaff_f25) * *(float *)(&DAT_802fdaec + unaff_r28 * 4) +
                 (float)(unaff_f25 * (double)*(float *)(&DAT_802fdae0 + unaff_r28 * 4)));
    iVar14 = __cvt_fp2unsigned((double)(float)(param_2 * 127.0));
    fVar5 = (float)((double)(float)(param_2 * 127.0) -
                   (double)(float)((double)CONCAT44(0x43300000,iVar14) - 4503599627370496.0));
    fVar5 = (1.0 - fVar5) * *(float *)(puVar16 + iVar14 * 4) +
            fVar5 * *(float *)(puVar16 + iVar14 * 4 + 4);
    extraout_r4[5] =
         fVar5 * ((1.0 - fVar2) * *(float *)(&DAT_802fdadc + iVar11) +
                 fVar2 * *(float *)(&DAT_802fdae0 + iVar11)) * 0.7079;
    fVar5 = fVar5 * ((1.0 - fVar4) * *(float *)(&DAT_802fdadc + iVar13) +
                    fVar4 * *(float *)(&DAT_802fdae0 + iVar13));
    extraout_r4[4] =
         fVar5 * ((1.0 - fVar1) * *(float *)(&DAT_802fdadc + iVar10) +
                 fVar1 * *(float *)(&DAT_802fdae0 + iVar10));
    extraout_r4[3] =
         fVar5 * ((1.0 - fVar3) * *(float *)(&DAT_802fdadc + iVar12) +
                 fVar3 * *(float *)(&DAT_802fdae0 + iVar12));
    extraout_r4[2] = 0.0;
    extraout_r4[8] = 0.0;
  }
  FUN_8025a300();
  return;
}

/* 8027fa64 FUN_8027fa64 - 1204 bytes, called from 1 place: FUN_80280ae4 */
void FUN_8027fa64(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r31;

  FUN_8025a2c8();
  iVar3 = 0;
  for (puVar8 = DAT_80347dac; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
    iVar3 = iVar3 + 1;
  }
  if (iVar3 != 0) {
    for (puVar8 = DAT_80347da8; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
      if (*(char *)(puVar8 + 7) != -1) {
        fVar1 = 0.0;
        for (puVar6 = DAT_80347dac; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
          fVar1 = fVar1 + ((float)puVar8[5] - (float)puVar6[6]) *
                          ((float)puVar8[5] - (float)puVar6[6]) +
                          ((float)puVar8[3] - (float)puVar6[4]) *
                          ((float)puVar8[3] - (float)puVar6[4]) +
                          ((float)puVar8[4] - (float)puVar6[5]) *
                          ((float)puVar8[4] - (float)puVar6[5]);
        }
        puVar8[6] = fVar1 / (float)((double)CONCAT44(0x43300000,iVar3) - 4503599627370496.0);
      }
    }
  }
  iVar3 = 0;
  for (puVar8 = DAT_80347dac; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
    iVar3 = iVar3 + 1;
  }
  if (iVar3 != 0) {
    for (puVar8 = DAT_80347da8; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
      if (*(char *)(puVar8 + 7) == -1) {
        fVar1 = 0.0;
        for (puVar6 = DAT_80347dac; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
          fVar1 = fVar1 + ((float)puVar8[5] - (float)puVar6[6]) *
                          ((float)puVar8[5] - (float)puVar6[6]) +
                          ((float)puVar8[3] - (float)puVar6[4]) *
                          ((float)puVar8[3] - (float)puVar6[4]) +
                          ((float)puVar8[4] - (float)puVar6[5]) *
                          ((float)puVar8[4] - (float)puVar6[5]);
        }
        uVar7 = 0;
        fVar1 = fVar1 / (float)((double)CONCAT44(0x43300000,iVar3) - 4503599627370496.0);
        for (puVar6 = DAT_80347dac; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
          if ((undefined4 *)puVar6[2] == puVar8) {
            uVar7 = 1;
            break;
          }
        }
        uVar5 = (uint)DAT_80347d9c;
        uVar4 = ~(-1 << (uVar5 & 0x3f));
        if (uVar4 == (uVar4 & DAT_80347da0)) {
          fVar2 = -1.0;
          for (puVar6 = DAT_80347da8; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
            if ((*(char *)(puVar6 + 7) != -1) && (fVar2 < (float)puVar6[6])) {
              unaff_r31 = puVar6;
              fVar2 = (float)puVar6[6];
            }
          }
          if ((uVar7 == 0) && (fVar2 <= fVar1)) goto LAB_8027feec;
          for (puVar6 = DAT_80347db0; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
            if ((undefined4 *)puVar6[2] == unaff_r31) {
              FUN_8026ced0(puVar6[0xf]);
              puVar6[4] = puVar6[4] | 0x80000;
              puVar6[0xf] = 0xffffffff;
            }
          }
          if ((code *)unaff_r31[9] != (code *)0x0) {
            (*(code *)unaff_r31[9])(*(undefined1 *)(unaff_r31 + 7));
          }
          FUN_8026e1a4(*(undefined1 *)(unaff_r31 + 7));
          *(undefined1 *)(puVar8 + 7) = *(undefined1 *)(unaff_r31 + 7);
          *(undefined1 *)(unaff_r31 + 7) = 0xff;
          unaff_r31[2] = 0;
        }
        else {
          for (uVar4 = 0; (uVar5 != 0 && ((DAT_80347da0 & 1 << (uVar4 & 0x3f)) != 0));
              uVar4 = uVar4 + 1) {
            uVar5 = uVar5 - 1;
          }
          DAT_80347da0 = DAT_80347da0 | 1 << (uVar4 & 0x3f);
          *(char *)(puVar8 + 7) = (char)uVar4 + DAT_80347d9d;
        }
        puVar8[6] = fVar1;
        puVar8[0xb] = (int)(-uVar7 | uVar7) >> 0x1f & 0x7f0000;
        if ((float)((double)CONCAT44(0x43300000,puVar8[0xb]) - 4503599627370496.0) * 1.2014794e-07 <
            0.5) {
          FUN_8026e0fc(*(undefined1 *)(puVar8 + 7),0,0);
        }
        else {
          FUN_8026e0fc(*(undefined1 *)(puVar8 + 7),1,0);
        }
        if ((code *)puVar8[8] != (code *)0x0) {
          (*(code *)puVar8[8])(*(undefined1 *)(puVar8 + 7),puVar8[10]);
        }
      }
      else {
        if ((puVar8[2] & 0x80000000) != 0) {
          puVar8[0xb] = puVar8[0xb] + 0x40000;
          if (0x7effff < (uint)puVar8[0xb]) {
            puVar8[0xb] = 0x7f0000;
            puVar8[2] = puVar8[2] & 0x7fffffff;
          }
          if ((float)((double)CONCAT44(0x43300000,puVar8[0xb]) - 4503599627370496.0) * 1.2014794e-07
              < 0.5) {
            FUN_8026e0fc(*(undefined1 *)(puVar8 + 7),0,0);
          }
          else {
            FUN_8026e0fc(*(undefined1 *)(puVar8 + 7),1,0);
          }
        }
        if ((puVar8[2] & 0x40000000) != 0) {
          puVar8[0xb] = puVar8[0xb] + -0x40000;
          if (-1 < (int)puVar8[0xb]) {
            puVar8[0xb] = 0;
            puVar8[2] = puVar8[2] & 0xbfffffff;
          }
          if ((float)((double)CONCAT44(0x43300000,puVar8[0xb]) - 4503599627370496.0) * 1.2014794e-07
              < 0.5) {
            FUN_8026e0fc(*(undefined1 *)(puVar8 + 7),0,0);
          }
          else {
            FUN_8026e0fc(*(undefined1 *)(puVar8 + 7),1,0);
          }
        }
      }
LAB_8027feec:
    }
  }
  FUN_8025a314();
  return;
}

/* 8027ff18 FUN_8027ff18 - 1308 bytes, called from 1 place: FUN_80280ae4 */
void FUN_8027ff18(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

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
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  int iStack_74;
  undefined4 local_70;
  int iStack_6c;

  uVar13 = FUN_8025a2c0();
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  pfVar10 = (float *)uVar13;
  fVar6 = 0.0;
  *pfVar10 = 0.0;
  *param_3 = 1.0;
  iVar11 = 0;
  fVar7 = fVar6;
  fVar8 = fVar6;
  for (puVar12 = DAT_80347dac; puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)*puVar12) {
    fVar1 = (float)puVar12[7];
    fVar2 = *(float *)(iVar9 + 0x14) - ((float)puVar12[4] + (float)puVar12[0xb] * fVar1);
    fVar3 = *(float *)(iVar9 + 0x18) - ((float)puVar12[5] + (float)puVar12[0xc] * fVar1);
    fVar1 = *(float *)(iVar9 + 0x1c) - ((float)puVar12[6] + (float)puVar12[0xd] * fVar1);
    fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    if (0.0 < fVar1) {
      fVar2 = 1.0 / SQRT(fVar1);
      fVar2 = fVar2 * 0.5 * (3.0 - fVar1 * fVar2 * fVar2);
      fVar2 = fVar2 * 0.5 * (3.0 - fVar1 * fVar2 * fVar2);
      fVar1 = fVar1 * fVar2 * 0.5 * (3.0 - fVar1 * fVar2 * fVar2);
    }
    if (fVar1 <= *(float *)(iVar9 + 0x2c)) {
      fVar3 = fVar1 / *(float *)(iVar9 + 0x2c);
      fVar2 = *(float *)(iVar9 + 0x38);
      if (fVar2 < 0.0) {
        *pfVar10 = *pfVar10 +
                   (float)puVar12[0x23] *
                   (*(float *)(iVar9 + 0x34) +
                   (*(float *)(iVar9 + 0x30) - *(float *)(iVar9 + 0x34)) *
                   (1.0 - ((fVar2 + 1.0) * fVar3 - fVar2 * (1.0 - (1.0 - fVar3) * (1.0 - fVar3)))));
      }
      else {
        *pfVar10 = *pfVar10 +
                   (float)puVar12[0x23] *
                   (*(float *)(iVar9 + 0x34) +
                   (*(float *)(iVar9 + 0x30) - *(float *)(iVar9 + 0x34)) *
                   (1.0 - ((1.0 - fVar2) * fVar3 + fVar3 * fVar2 * fVar3)));
      }
      if ((*(uint *)(iVar9 + 0x10) & 0x80000) == 0) {
        if (((*(uint *)(iVar9 + 0x10) & 8) != 0) || ((puVar12[3] & 1) != 0)) {
          fVar2 = (float)puVar12[8] - *(float *)(iVar9 + 0x20);
          fVar3 = (float)puVar12[9] - *(float *)(iVar9 + 0x24);
          fVar4 = (float)puVar12[10] - *(float *)(iVar9 + 0x28);
          fVar2 = fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3;
          if (0.0 < fVar2) {
            fVar3 = 1.0 / SQRT(fVar2);
            fVar3 = fVar3 * 0.5 * (3.0 - fVar2 * fVar3 * fVar3);
            fVar3 = fVar3 * 0.5 * (3.0 - fVar2 * fVar3 * fVar3);
            fVar2 = fVar2 * fVar3 * 0.5 * (3.0 - fVar2 * fVar3 * fVar3);
          }
          if (0.0 < fVar2) {
            fVar3 = (*(float *)(iVar9 + 0x14) + *(float *)(iVar9 + 0x20) * 0.016666668) -
                    ((float)puVar12[4] + (float)puVar12[8] * 0.016666668);
            fVar5 = (*(float *)(iVar9 + 0x18) + *(float *)(iVar9 + 0x24) * 0.016666668) -
                    ((float)puVar12[5] + (float)puVar12[9] * 0.016666668);
            fVar4 = (*(float *)(iVar9 + 0x1c) + *(float *)(iVar9 + 0x28) * 0.016666668) -
                    ((float)puVar12[6] + (float)puVar12[10] * 0.016666668);
            fVar3 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
            if (0.0 < fVar3) {
              fVar4 = 1.0 / SQRT(fVar3);
              fVar4 = fVar4 * 0.5 * (3.0 - fVar3 * fVar4 * fVar4);
              fVar4 = fVar4 * 0.5 * (3.0 - fVar3 * fVar4 * fVar4);
              fVar3 = fVar3 * fVar4 * 0.5 * (3.0 - fVar3 * fVar4 * fVar4);
            }
            if (fVar1 <= fVar3) {
              *param_3 = (float)puVar12[0x22] / ((float)puVar12[0x22] + fVar2);
            }
            else {
              *param_3 = (float)puVar12[0x22] / ((float)puVar12[0x22] - fVar2);
            }
          }
        }
        if (fVar1 != 0.0) {
          FUN_80281498(puVar12 + 0x14,iVar9 + 0x14,&local_8c);
          if (0.0 < local_84) {
            if ((float)puVar12[0x21] <= local_84) {
              fVar1 = -1.0;
            }
            else {
              fVar1 = -local_84 / (float)puVar12[0x21];
            }
          }
          else if (local_84 <= -(float)puVar12[0x20]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = -local_84 / (float)puVar12[0x20];
          }
          fVar6 = fVar6 + fVar1;
          if (((local_8c != 0.0) || (local_88 != 0.0)) || (local_84 != 0.0)) {
            FUN_80281544(&local_8c);
          }
          fVar8 = fVar8 + local_8c;
          fVar7 = fVar7 - local_88;
        }
      }
    }
    iVar11 = iVar11 + 1;
  }
  if (iVar11 != 0) {
    local_80 = 0x43300000;
    local_78 = 0x43300000;
    local_70 = 0x43300000;
    *param_4 = fVar8 / (float)((double)CONCAT44(0x43300000,iVar11) - 4503599627370496.0);
    *param_5 = fVar7 / (float)((double)CONCAT44(0x43300000,iVar11) - 4503599627370496.0);
    *param_6 = fVar6 / (float)((double)CONCAT44(0x43300000,iVar11) - 4503599627370496.0);
    iStack_7c = iVar11;
    iStack_74 = iVar11;
    iStack_6c = iVar11;
  }
  FUN_8025a30c();
  return;
}

/* 80280434 FUN_80280434 - 184 bytes, called from 1 place: FUN_8026de24 */
void FUN_80280434(void)

{
  int *piVar1;
  int *piVar2;

  piVar2 = DAT_80347db0;
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)*piVar2;
    if (DAT_80347c80 != '\0') {
      FUN_80285544();
      if ((piVar2[4] & 0x10000U) != 0) {
        if (*piVar2 != 0) {
          *(int *)(*piVar2 + 4) = piVar2[1];
        }
        if ((int *)piVar2[1] == (int *)0x0) {
          DAT_80347db0 = (int *)*piVar2;
        }
        else {
          *(int *)piVar2[1] = *piVar2;
        }
        piVar2[4] = piVar2[4] & 0xffff;
        if (piVar2[0xf] != -1) {
          FUN_8026ced0();
        }
      }
      FUN_8028550c();
    }
    piVar2 = piVar1;
  }
  return;
}

/* 802804ec FUN_802804ec - 252 bytes, called from 1 place: FUN_8027ba84 */
void FUN_802804ec(short *param_1,int param_2)

{
  short *psVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = DAT_80347db0;
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)*piVar2;
    psVar1 = param_1;
    for (iVar4 = param_2; iVar4 != 0; iVar4 = iVar4 + -1) {
      if (*(short *)(piVar2 + 0x11) == *psVar1) {
        if (DAT_80347c80 != '\0') {
          FUN_80285544();
          if ((piVar2[4] & 0x10000U) != 0) {
            if (*piVar2 != 0) {
              *(int *)(*piVar2 + 4) = piVar2[1];
            }
            if ((int *)piVar2[1] == (int *)0x0) {
              DAT_80347db0 = (int *)*piVar2;
            }
            else {
              *(int *)piVar2[1] = *piVar2;
            }
            piVar2[4] = piVar2[4] & 0xffff;
            if (piVar2[0xf] != -1) {
              FUN_8026ced0();
            }
          }
          FUN_8028550c();
        }
        break;
      }
      psVar1 = psVar1 + 5;
    }
    piVar2 = piVar3;
  } while( true );
}

/* 802805e8 FUN_802805e8 - 332 bytes, called from 1 place: FUN_80280ae4 */
undefined4
FUN_802805e8(double param_1,double param_2,double param_3,double param_4,double param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar2 = (uint)DAT_80347d9a;
  uVar6 = 0;
  uVar7 = uVar2;
  for (piVar1 = &DAT_8033ac78; (uVar7 != 0 && (*(int *)(param_6 + 0x40) != *piVar1));
      piVar1 = piVar1 + 4) {
    uVar6 = uVar6 + 1;
    uVar7 = uVar7 - 1;
  }
  if (uVar6 == uVar2) {
    if (uVar2 == 0x40) {
      return 0;
    }
    (&DAT_8033ac7c)[uVar6 * 4] = 0;
    DAT_80347d9a = DAT_80347d9a + 1;
    (&DAT_8033ac80)[uVar6 * 4] = 0;
    (&DAT_8033ac84)[uVar6 * 8] = 0;
    (&DAT_8033ac78)[uVar6 * 4] = *(undefined4 *)(param_6 + 0x40);
  }
  uVar7 = (uint)DAT_80347d99;
  if (uVar7 == 0x40) {
    return 0;
  }
  puVar3 = (undefined4 *)(&DAT_8033ac7c)[uVar6 * 4];
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(&DAT_8033b378 + uVar7 * 0x1c) = 0;
    (&DAT_8033ac7c)[uVar6 * 4] = &DAT_8033b378 + uVar7 * 0x1c;
  }
  else {
    while ((puVar4 = (undefined4 *)*puVar3, puVar4 != (undefined4 *)0x0 &&
           (param_1 <= (double)(float)puVar3[1]))) {
      puVar3 = puVar4;
    }
    *(undefined4 **)(&DAT_8033b378 + uVar7 * 0x1c) = puVar4;
    *puVar3 = &DAT_8033b378 + uVar7 * 0x1c;
  }
  iVar5 = (uint)DAT_80347d99 * 0x1c;
  DAT_80347d99 = DAT_80347d99 + 1;
  *(int *)(&DAT_8033b390 + iVar5) = param_6;
  *(float *)(&DAT_8033b38c + iVar5) = (float)param_5;
  *(float *)(&DAT_8033b380 + iVar5) = (float)param_2;
  *(float *)(&DAT_8033b384 + iVar5) = (float)param_3;
  *(float *)(&DAT_8033b388 + iVar5) = (float)param_4;
  *(float *)(&DAT_8033b37c + iVar5) = (float)param_1;
  return 1;
}

/* 80280734 FUN_80280734 - 944 bytes, called from 1 place: FUN_80280ae4
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_80280734(void)

{
  undefined1 uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte *pbVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;

  FUN_8025a2b8();
  iVar14 = 0;
  puVar15 = &DAT_8033ac78;
  do {
    if ((int)(uint)DAT_80347d9a <= iVar14) {
      FUN_8025a304();
      return;
    }
    puVar17 = puVar15 + 2;
    puVar16 = puVar15 + 3;
    for (puVar13 = (uint *)puVar15[1]; puVar13 != (uint *)0x0; puVar13 = (uint *)*puVar13) {
      if ((*puVar17 == 0) ||
         (((DAT_80347d9b != '\0' && ((*puVar15 & 0x80000000) != 0)) &&
          (*(ushort *)puVar16 < (ushort)*(byte *)(*(int *)(puVar15[1] + 0x18) + 0x47))))) {
LAB_80280818:
        uVar12 = puVar13[6];
        iVar9 = *(int *)(uVar12 + 8);
        if ((iVar9 == 0) || (*(char *)(iVar9 + 0x1c) != -1)) {
          if (iVar9 == 0) {
            uVar1 = *(undefined1 *)(uVar12 + 0x46);
          }
          else {
            uVar1 = *(undefined1 *)(iVar9 + 0x1c);
          }
          iVar9 = FUN_8026cbbc(*(undefined2 *)(uVar12 + 0x44),0x7f,0x40,uVar1,
                               *(uint *)(uVar12 + 0x10) >> 4 & 1);
          *(int *)(uVar12 + 0x3c) = iVar9;
          if (iVar9 != -1) {
            if ((*(uint *)(uVar12 + 0x10) & 0x20) == 0) {
              *(uint *)(uVar12 + 0x10) = *(uint *)(uVar12 + 0x10) | 0x100000;
              *(undefined4 *)(uVar12 + 0x4c) = 0;
            }
            else {
              *(undefined4 *)(uVar12 + 0x4c) = 0x3f800000;
            }
            fVar3 = (float)puVar13[5];
            fVar4 = (float)puVar13[4];
            fVar5 = (float)puVar13[2];
            uVar18 = *(undefined4 *)(uVar12 + 0x3c);
            if ((*(uint *)(uVar12 + 0x10) & 0x100000) == 0) {
              uVar7 = (uint)((float)puVar13[1] * 127.0);
              uVar8 = 0x7f;
              if ((uVar7 & 0xff) < 0x80) {
                uVar8 = uVar7;
              }
              FUN_8026cc84(uVar18,7,uVar8);
            }
            else {
              uVar7 = (uint)(*(float *)(uVar12 + 0x4c) * (float)puVar13[1] * 127.0);
              uVar8 = 0x7f;
              if ((uVar7 & 0xff) < 0x80) {
                uVar8 = uVar7;
              }
              FUN_8026cc84(uVar18,7,uVar8);
            }
            uVar7 = (uint)((fVar5 + 1.0) * 64.0);
            uVar8 = 0x7f;
            if ((uVar7 & 0xff) < 0x80) {
              uVar8 = uVar7;
            }
            FUN_8026cc84(uVar18,10,uVar8);
            uVar7 = (uint)((1.0 - fVar4) * 64.0);
            uVar8 = 0x7f;
            if ((uVar7 & 0xff) < 0x80) {
              uVar8 = uVar7;
            }
            FUN_8026cc84(uVar18,0x83,uVar8);
            uVar7 = __cvt_fp2unsigned((double)(fVar3 * 8192.0));
            uVar8 = 0x3fff;
            if (uVar7 < 0x4000) {
              uVar8 = uVar7 & 0xffff;
            }
            FUN_8026cd68(uVar18,0x84,uVar8);
            if (*(int *)(uVar12 + 0xc) != 0) {
              pbVar11 = *(byte **)(*(int *)(uVar12 + 0xc) + 4);
              for (bVar10 = 0; bVar10 < **(byte **)(uVar12 + 0xc); bVar10 = bVar10 + 1) {
                bVar2 = *pbVar11;
                if (((bVar2 < 0x40) || (bVar2 == 0x80)) || (bVar2 == 0x84)) {
                  FUN_8026cd68(uVar18,bVar2,*(undefined2 *)(pbVar11 + 2));
                }
                else {
                  FUN_8026cc84(uVar18,bVar2,pbVar11[2]);
                }
                pbVar11 = pbVar11 + 4;
              }
            }
            *(uint *)(uVar12 + 0x10) = *(uint *)(uVar12 + 0x10) & 0xfffdffff;
            *(ushort *)puVar16 = *(ushort *)puVar16 + 1;
            if ((uint *)*puVar17 != (uint *)0x0) {
              *puVar17 = *(uint *)*puVar17;
            }
            goto LAB_80280a94;
          }
        }
        if ((*(uint *)(uVar12 + 0x10) & 2) == 0) {
          *(uint *)(uVar12 + 0x10) = *(uint *)(uVar12 + 0x10) | 0x40000;
          *(uint *)(uVar12 + 0x10) = *(uint *)(uVar12 + 0x10) & 0xfffdffff;
        }
      }
      else {
        fVar3 = (float)puVar13[1] - *(float *)(*puVar17 + 4);
        if (0.08 < fVar3) {
          if (0.15 < fVar3) {
            *(undefined2 *)(puVar13[6] + 0x48) = 0;
          }
          else {
            sVar6 = *(short *)(puVar13[6] + 0x48);
            *(short *)(puVar13[6] + 0x48) = sVar6 + 1;
            if ((ushort)(sVar6 + 1U) < 0x14) goto LAB_80280a94;
          }
          goto LAB_80280818;
        }
      }
LAB_80280a94:
    }
    puVar15 = puVar15 + 4;
    iVar14 = iVar14 + 1;
  } while( true );
}

/* 80280ae4 FUN_80280ae4 - 2092 bytes, called from 1 place: FUN_80283478
 *   Uses: __cvt_fp2unsigned.
 */
void FUN_80280ae4(void)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  double dVar18;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78 [2];
  longlong local_70;
  longlong local_68;
  double local_60;
  undefined8 local_58;

  FUN_8025a2cc();
  if (DAT_80347db4 == '\0') {
    DAT_80347db4 = '\x03';
    DAT_80347d9a = 0;
    DAT_80347d99 = 0;
    DAT_80347d98 = 0;
    piVar15 = DAT_80347db0;
    while (piVar15 != (int *)0x0) {
      piVar8 = (int *)*piVar15;
      if ((piVar15[4] & 0x40000U) == 0) {
        if ((piVar15[4] & 0x20001U) != 0) {
          FUN_8027ff18(piVar15,local_78,&local_88,&local_7c,&local_80,&local_84);
        }
        uVar11 = piVar15[4];
        if ((uVar11 & 0x80000) == 0) {
          if ((uVar11 & 0x20000) == 0) {
            iVar16 = FUN_8026dde4(piVar15[0xf]);
            piVar15[0xf] = iVar16;
            if (iVar16 == -1) {
              uVar11 = piVar15[4];
              if ((uVar11 & 2) == 0) {
                piVar15[4] = uVar11 | 0x40000;
              }
              else {
                piVar15[4] = uVar11 | 0x20000;
              }
            }
          }
          else {
            dVar18 = (double)local_78[0];
            if ((dVar18 != 0.0) || ((uVar11 & 4) == 0)) {
              if ((dVar18 == 0.0) && ((uVar11 & 0x40) != 0)) {
                if (*piVar15 != 0) {
                  *(int *)(*piVar15 + 4) = piVar15[1];
                }
                if ((int *)piVar15[1] == (int *)0x0) {
                  DAT_80347db0 = (int *)*piVar15;
                }
                else {
                  *(int *)piVar15[1] = *piVar15;
                }
                piVar15[4] = piVar15[4] & 0xffff;
                if (piVar15[0xf] != -1) {
                  FUN_8026ced0();
                }
              }
              else if ((uVar11 & 1) == 0) {
                iVar16 = piVar15[2];
                if ((iVar16 == 0) || (*(char *)(iVar16 + 0x1c) != -1)) {
                  if (iVar16 == 0) {
                    uVar2 = *(undefined1 *)((int)piVar15 + 0x46);
                  }
                  else {
                    uVar2 = *(undefined1 *)(iVar16 + 0x1c);
                  }
                  iVar16 = FUN_8026cbbc(*(undefined2 *)(piVar15 + 0x11),0x7f,0x40,uVar2,
                                        uVar11 >> 4 & 1);
                  piVar15[0xf] = iVar16;
                  if (iVar16 != -1) goto LAB_80280d64;
                }
                if ((piVar15[4] & 2U) == 0) {
                  piVar15[4] = piVar15[4] | 0x40000;
                  piVar15[4] = piVar15[4] & 0xfffdffff;
                  goto LAB_80280d64;
                }
              }
              else {
                iVar16 = FUN_802805e8(dVar18,(double)local_7c,(double)local_80,(double)local_84,
                                      (double)local_88,piVar15);
                if (iVar16 == 0) goto LAB_80280d64;
              }
              goto LAB_80281120;
            }
            piVar15[4] = uVar11 | 0x80000;
            piVar15[4] = piVar15[4] & 0xfffdffff;
          }
LAB_80280d64:
          fVar7 = local_7c;
          fVar6 = local_84;
          fVar5 = local_88;
          if (piVar15[0xf] != -1) {
            if ((piVar15[4] & 1U) != 0) {
              uVar12 = 0;
              uVar11 = (uint)DAT_80347d9a;
              for (piVar9 = &DAT_8033ac78; (uVar11 != 0 && (piVar15[0x10] != *piVar9));
                  piVar9 = piVar9 + 4) {
                uVar12 = uVar12 + 1;
                uVar11 = uVar11 - 1;
              }
              if (uVar12 == DAT_80347d9a) {
                DAT_80347d9a = DAT_80347d9a + 1;
                (&DAT_8033ac7c)[uVar12 * 4] = 0;
                (&DAT_8033ac80)[uVar12 * 4] = 0;
                (&DAT_8033ac84)[uVar12 * 8] = 0;
                (&DAT_8033ac78)[uVar12 * 4] = piVar15[0x10];
              }
              (&DAT_8033ac84)[uVar12 * 8] = (&DAT_8033ac84)[uVar12 * 8] + 1;
              puVar17 = (undefined4 *)0x0;
              for (puVar10 = (undefined4 *)(&DAT_8033ac80)[uVar12 * 4];
                  (puVar10 != (undefined4 *)0x0 && ((float)puVar10[1] <= local_78[0]));
                  puVar10 = (undefined4 *)*puVar10) {
                puVar17 = puVar10;
              }
              if (puVar17 == (undefined4 *)0x0) {
                (&DAT_8033ac80)[uVar12 * 4] = &DAT_8033b078 + (uint)DAT_80347d98 * 3;
              }
              else {
                *puVar17 = &DAT_8033b078 + (uint)DAT_80347d98 * 3;
              }
              uVar11 = (uint)DAT_80347d98;
              DAT_80347d98 = DAT_80347d98 + 1;
              (&DAT_8033b078)[uVar11 * 3] = puVar10;
              (&DAT_8033b080)[uVar11 * 3] = piVar15;
              (&DAT_8033b07c)[uVar11 * 3] = local_78[0];
            }
            if ((local_78[0] == 0.0) && ((piVar15[4] & 4U) != 0)) {
              FUN_8026ced0(piVar15[0xf]);
              piVar15[0xf] = -1;
              uVar11 = piVar15[4];
              if ((uVar11 & 2) == 0) {
                piVar15[4] = uVar11 | 0x40000;
              }
              else {
                piVar15[4] = uVar11 | 0x80000;
              }
            }
            else {
              iVar16 = piVar15[0xf];
              if ((piVar15[4] & 0x100000U) == 0) {
                uVar11 = (uint)(local_78[0] * 127.0);
                local_70 = (longlong)(int)uVar11;
                uVar12 = 0x7f;
                if ((uVar11 & 0xff) < 0x80) {
                  uVar12 = uVar11;
                  local_68 = local_70;
                }
                FUN_8026cc84(iVar16,7,uVar12);
              }
              else {
                uVar11 = (uint)((float)piVar15[0x13] * local_78[0] * 127.0);
                local_70 = (longlong)(int)uVar11;
                uVar12 = 0x7f;
                if ((uVar11 & 0xff) < 0x80) {
                  uVar12 = uVar11;
                }
                FUN_8026cc84(iVar16,7,uVar12);
              }
              uVar11 = (uint)((fVar7 + 1.0) * 64.0);
              local_68 = (longlong)(int)uVar11;
              uVar12 = 0x7f;
              if ((uVar11 & 0xff) < 0x80) {
                uVar12 = uVar11;
                local_70 = local_68;
              }
              FUN_8026cc84(iVar16,10,uVar12);
              uVar11 = (uint)((1.0 - fVar6) * 64.0);
              local_60 = (double)(longlong)(int)uVar11;
              uVar12 = 0x7f;
              if ((uVar11 & 0xff) < 0x80) {
                uVar12 = uVar11;
                local_58 = local_60;
              }
              FUN_8026cc84(iVar16,0x83,uVar12);
              uVar11 = __cvt_fp2unsigned((double)(fVar5 * 8192.0));
              uVar12 = 0x3fff;
              if (uVar11 < 0x4000) {
                uVar12 = uVar11 & 0xffff;
              }
              FUN_8026cd68(iVar16,0x84,uVar12);
              if (piVar15[3] != 0) {
                pbVar14 = *(byte **)(piVar15[3] + 4);
                for (bVar13 = 0; bVar13 < *(byte *)piVar15[3]; bVar13 = bVar13 + 1) {
                  bVar3 = *pbVar14;
                  if (((bVar3 < 0x40) || (bVar3 == 0x80)) || (bVar3 == 0x84)) {
                    FUN_8026cd68(iVar16,bVar3,*(undefined2 *)(pbVar14 + 2));
                  }
                  else {
                    FUN_8026cc84(iVar16,bVar3,pbVar14[2]);
                  }
                  pbVar14 = pbVar14 + 4;
                }
              }
            }
          }
          if (((piVar15[4] & 0x100000U) != 0) &&
             (piVar15[0x13] = (int)((float)piVar15[0x13] + 0.3), 1.0 <= (float)piVar15[0x13])) {
            piVar15[4] = piVar15[4] & 0xffefffff;
          }
        }
        else if (((piVar15[2] == 0) || (*(char *)(piVar15[2] + 0x1c) != -1)) && (local_78[0] != 0.0)
                ) {
          piVar15[4] = piVar15[4] & 0xfff7ffff;
          piVar15[4] = piVar15[4] | 0x20000;
        }
      }
      else {
        if (piVar8 != (int *)0x0) {
          piVar8[1] = piVar15[1];
        }
        if ((int *)piVar15[1] == (int *)0x0) {
          DAT_80347db0 = (int *)*piVar15;
        }
        else {
          *(int *)piVar15[1] = *piVar15;
        }
        piVar15[4] = piVar15[4] & 0xffff;
        if (piVar15[0xf] != -1) {
          FUN_8026ced0();
        }
      }
LAB_80281120:
      piVar15 = piVar8;
    }
    FUN_80280734();
    FUN_8027fa64();
    for (puVar17 = DAT_80347da4; puVar17 != (undefined4 *)0x0; puVar17 = (undefined4 *)*puVar17) {
      if ((puVar17[10] & 0x80000000) == 0) {
        if ((*(char *)(puVar17[8] + 0x1c) != -1) && (*(char *)(puVar17[9] + 0x1c) != -1)) {
          local_58 = (double)CONCAT44(0x43300000,(uint)*(byte *)(puVar17 + 7));
          iVar16 = (int)((float)puVar17[5] * 127.0);
          local_68 = (longlong)iVar16;
          iVar1 = (int)((float)(local_58 - 4503599627370496.0) * (float)puVar17[5]);
          local_60 = (double)(longlong)iVar1;
          *(char *)((int)puVar17 + 0x35) = (char)iVar1;
          *(undefined1 *)((int)puVar17 + 0x36) = 0;
          *(char *)(puVar17 + 0xd) = (char)iVar16;
          if ((puVar17[10] & 1) == 0) {
            *(undefined1 *)((int)puVar17 + 0x37) = *(undefined1 *)(puVar17[8] + 0x1c);
            FUN_8026e294(*(undefined1 *)(puVar17[9] + 0x1c),puVar17 + 0xd);
          }
          else {
            *(undefined1 *)((int)puVar17 + 0x37) = *(undefined1 *)(puVar17[9] + 0x1c);
            FUN_8026e294(*(undefined1 *)(puVar17[8] + 0x1c),puVar17 + 0xd);
          }
          puVar17[10] = puVar17[10] | 0x80000000;
        }
      }
      else {
        cVar4 = *(char *)(puVar17[8] + 0x1c);
        if ((cVar4 == -1) || (*(char *)(puVar17[9] + 0x1c) == -1)) {
          if (((cVar4 != -1) && (cVar4 == *(char *)((int)puVar17 + 0x1d))) ||
             ((*(char *)(puVar17[9] + 0x1c) != -1 &&
              (*(char *)(puVar17[9] + 0x1c) == *(char *)((int)puVar17 + 0x1d))))) {
            FUN_8026e2b4(*(undefined1 *)((int)puVar17 + 0x1d),puVar17 + 0xd);
          }
          puVar17[10] = puVar17[10] & 0x7fffffff;
        }
        else {
          local_58 = (double)CONCAT44(0x43300000,(uint)*(byte *)(puVar17 + 7));
          iVar16 = (int)((float)puVar17[5] * 127.0);
          local_68 = (longlong)iVar16;
          iVar1 = (int)((float)(local_58 - 4503599627370496.0) * (float)puVar17[5]);
          local_60 = (double)(longlong)iVar1;
          *(char *)((int)puVar17 + 0x35) = (char)iVar1;
          *(undefined1 *)((int)puVar17 + 0x36) = 0;
          *(char *)(puVar17 + 0xd) = (char)iVar16;
        }
      }
    }
  }
  else {
    DAT_80347db4 = DAT_80347db4 + -1;
  }
  FUN_8025a318();
  return;
}

/* 80281310 FUN_80281310 - 56 bytes, called from 1 place: FUN_8028134c */
void FUN_80281310(uint param_1)

{
  DAT_80347db0 = 0;
  DAT_80347dac = 0;
  DAT_80347da8 = 0;
  DAT_80347da4 = 0;
  DAT_80347da0 = 0;
  DAT_80347d9d = 1;
  DAT_80347d9c = 3;
  DAT_80347db4 = 0;
  DAT_80347d9b = (byte)(param_1 >> 1) & 1;
  return;
}

/* 80281348 FUN_80281348 - 4 bytes, called from 1 place: FUN_80281464
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80281348(void)

{
  return;
}

/* 8028134c FUN_8028134c - 280 bytes, called from 1 place: FUN_80219d78 */
int FUN_8028134c(byte param_1,undefined1 param_2,undefined1 param_3,byte param_4,undefined4 param_5,
                undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 local_18 [3];

  DAT_80347c80 = 0;
  if (param_1 < 0x41) {
    DAT_8032b598 = param_1;
  }
  else {
    DAT_8032b598 = 0x40;
  }
  if (param_4 < 9) {
    DAT_8032b59b = param_4;
  }
  else {
    DAT_8032b59b = 8;
  }
  local_18[0] = 32000;
  DAT_8032b599 = param_2;
  DAT_8032b59a = param_3;
  iVar2 = FUN_802835cc(local_18,DAT_8032b598,DAT_8032b59b,param_5);
  bVar1 = DAT_8032b598;
  if (iVar2 == 0) {
    FUN_8027b4d0();
    FUN_80273b64(0,param_6);
    FUN_8026a69c();
    DAT_80347cb8 = 0;
    FUN_8026d5d4(32000,bVar1);
    FUN_8026e2d4();
    FUN_8027ad1c();
    FUN_80281310(param_5);
    iVar2 = 0;
    DAT_80347c80 = 1;
  }
  return iVar2;
}

/* 80281464 FUN_80281464 - 52 bytes, called from 2 places: FUN_801d150c, FUN_80219c84 */
void FUN_80281464(void)

{
  FUN_80283684();
  FUN_80273c48();
  FUN_80281348();
  FUN_8026db48();
  DAT_80347c80 = 0;
  return;
}

/* 80281498 FUN_80281498 - 172 bytes, called from 1 place: FUN_8027ff18 */
void FUN_80281498(float *param_1,float *param_2,float *param_3)

{
  *param_3 = param_1[9] + param_1[2] * param_2[2] + *param_1 * *param_2 + param_1[1] * param_2[1];
  param_3[1] = param_1[10] +
               param_1[5] * param_2[2] + param_1[3] * *param_2 + param_1[4] * param_2[1];
  param_3[2] = param_1[0xb] +
               param_1[8] * param_2[2] + param_1[6] * *param_2 + param_1[7] * param_2[1];
  return;
}

/* 80281544 FUN_80281544 - 180 bytes, called from 1 place: FUN_8027ff18 */
void FUN_80281544(float *param_1)

{
  float fVar1;
  float fVar2;

  fVar1 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
  if (0.0 < fVar1) {
    fVar2 = 1.0 / SQRT(fVar1);
    fVar2 = fVar2 * 0.5 * (3.0 - fVar1 * fVar2 * fVar2);
    fVar2 = fVar2 * 0.5 * (3.0 - fVar1 * fVar2 * fVar2);
    fVar1 = fVar1 * fVar2 * 0.5 * (3.0 - fVar1 * fVar2 * fVar2);
  }
  *param_1 = *param_1 / fVar1;
  param_1[1] = param_1[1] / fVar1;
  param_1[2] = param_1[2] / fVar1;
  return;
}

/* 802815f8 FUN_802815f8 - 36 bytes, called from 2 places: FUN_802762a0, FUN_8027641c */
void FUN_802815f8(uint param_1,uint param_2,uint param_3)

{
  (&DAT_8033ba78)[(param_2 & 0xff) * 0x10 + (param_1 & 0xff)] =
       (&DAT_8033ba78)[(param_2 & 0xff) * 0x10 + (param_1 & 0xff)] | param_3;
  return;
}

/* 8028161c FUN_8028161c - 1544 bytes, called from 26 places: FUN_802668e0, FUN_80268c04, FUN_8026cc84, FUN_8026dd4c, FUN_80276598, ... */
void FUN_8028161c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;

  uVar11 = FUN_8025a2c4();
  uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
  uVar10 = (uint)uVar11;
  uVar4 = uVar10 & 0xff;
  if (uVar4 != 0xff) {
    uVar2 = param_3 & 0xff;
    bVar1 = (byte)param_4;
    if (uVar2 == 0xff) {
      uVar2 = uVar9 & 0xff;
      if (uVar2 != 0x26) {
        if (uVar2 < 0x26) {
          if ((uVar2 == 6) &&
             (*(char *)(uVar4 * 0x86 + -0x7fc3eb83) == '\0' &&
              *(char *)(uVar4 * 0x86 + -0x7fc3eb84) == '\0')) {
            bVar7 = 0x18;
            if ((param_4 & 0xff) < 0x19) {
              bVar7 = bVar1;
            }
            iVar8 = 0;
            *(byte *)(uVar4 + 0x80340f68) = bVar7;
            for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
              iVar3 = DAT_80347cb0 + iVar8;
              if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
                 ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
                *(byte *)(iVar3 + 0x1d7) = bVar7;
                *(byte *)(DAT_80347cb0 + iVar8 + 0x1d6) = bVar7;
              }
              iVar8 = iVar8 + 0x404;
            }
          }
        }
        else if (uVar2 == 0x61) {
          if (*(char *)(uVar4 * 0x86 + -0x7fc3eb83) == '\0' &&
              *(char *)(uVar4 * 0x86 + -0x7fc3eb84) == '\0') {
            bVar7 = *(byte *)(uVar4 + 0x80340f68);
            if (bVar7 < 0x18) {
              bVar7 = bVar7 + 1;
            }
            *(byte *)(uVar4 + 0x80340f68) = bVar7;
            iVar8 = 0;
            for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
              iVar3 = DAT_80347cb0 + iVar8;
              if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
                 ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
                *(byte *)(iVar3 + 0x1d7) = bVar7;
                *(byte *)(DAT_80347cb0 + iVar8 + 0x1d6) = bVar7;
              }
              iVar8 = iVar8 + 0x404;
            }
          }
        }
        else if (((uVar2 < 0x61) && (0x5f < uVar2)) &&
                (*(char *)(uVar4 * 0x86 + -0x7fc3eb83) == '\0' &&
                 *(char *)(uVar4 * 0x86 + -0x7fc3eb84) == '\0')) {
          cVar6 = *(char *)(uVar4 + 0x80340f68);
          if (cVar6 != '\0') {
            cVar6 = cVar6 + -1;
          }
          *(char *)(uVar4 + 0x80340f68) = cVar6;
          iVar8 = 0;
          for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
            iVar3 = DAT_80347cb0 + iVar8;
            if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
               ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
              *(char *)(iVar3 + 0x1d7) = cVar6;
              *(char *)(DAT_80347cb0 + iVar8 + 0x1d6) = cVar6;
            }
            iVar8 = iVar8 + 0x404;
          }
        }
      }
      iVar8 = 0;
      (&DAT_8033fff8)[(uVar10 & 0xff) * 0x86 + (uVar9 & 0xff)] = bVar1 & 0x7f;
      for (uVar9 = 0; uVar9 < DAT_8032b598; uVar9 = uVar9 + 1) {
        iVar3 = DAT_80347cb0 + iVar8;
        if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
           ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
          *(undefined4 *)(iVar3 + 0x214) = 0x1fff;
          FUN_8026c684(DAT_80347cb0 + iVar8);
        }
        iVar8 = iVar8 + 0x404;
      }
    }
    else {
      uVar5 = uVar9 & 0xff;
      if (uVar5 != 0x26) {
        if (uVar5 < 0x26) {
          if ((uVar5 == 6) &&
             (iVar8 = uVar4 * 0x86 + uVar2 * 0x860,
             (&DAT_8033bc78)[iVar8 + 0x65] == '\0' && (&DAT_8033bc78)[iVar8 + 100] == '\0')) {
            bVar7 = 0x18;
            if ((param_4 & 0xff) < 0x19) {
              bVar7 = bVar1;
            }
            iVar8 = 0;
            (&DAT_8033ff78)[uVar2 * 0x10 + uVar4] = bVar7;
            for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
              iVar3 = DAT_80347cb0 + iVar8;
              if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
                 ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
                *(byte *)(iVar3 + 0x1d7) = bVar7;
                *(byte *)(DAT_80347cb0 + iVar8 + 0x1d6) = bVar7;
              }
              iVar8 = iVar8 + 0x404;
            }
          }
        }
        else if (uVar5 == 0x61) {
          iVar8 = uVar4 * 0x86 + uVar2 * 0x860;
          if ((&DAT_8033bc78)[iVar8 + 0x65] == '\0' && (&DAT_8033bc78)[iVar8 + 100] == '\0') {
            iVar8 = uVar2 * 0x10 + uVar4;
            bVar7 = (&DAT_8033ff78)[iVar8];
            if (bVar7 < 0x18) {
              bVar7 = bVar7 + 1;
            }
            (&DAT_8033ff78)[iVar8] = bVar7;
            iVar8 = 0;
            for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
              iVar3 = DAT_80347cb0 + iVar8;
              if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
                 ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
                *(byte *)(iVar3 + 0x1d7) = bVar7;
                *(byte *)(DAT_80347cb0 + iVar8 + 0x1d6) = bVar7;
              }
              iVar8 = iVar8 + 0x404;
            }
          }
        }
        else if (((uVar5 < 0x61) && (0x5f < uVar5)) &&
                (iVar8 = uVar4 * 0x86 + uVar2 * 0x860,
                (&DAT_8033bc78)[iVar8 + 0x65] == '\0' && (&DAT_8033bc78)[iVar8 + 100] == '\0')) {
          iVar8 = uVar2 * 0x10 + uVar4;
          cVar6 = (&DAT_8033ff78)[iVar8];
          if (cVar6 != '\0') {
            cVar6 = cVar6 + -1;
          }
          (&DAT_8033ff78)[iVar8] = cVar6;
          iVar8 = 0;
          for (uVar4 = 0; uVar4 < DAT_8032b598; uVar4 = uVar4 + 1) {
            iVar3 = DAT_80347cb0 + iVar8;
            if (((param_3 & 0xff) == (uint)*(byte *)(iVar3 + 0x122)) &&
               ((uVar10 & 0xff) == (uint)*(byte *)(iVar3 + 0x121))) {
              *(char *)(iVar3 + 0x1d7) = cVar6;
              *(char *)(DAT_80347cb0 + iVar8 + 0x1d6) = cVar6;
            }
            iVar8 = iVar8 + 0x404;
          }
        }
      }
      param_3 = param_3 & 0xff;
      uVar10 = uVar10 & 0xff;
      iVar8 = 0;
      (&DAT_8033bc78)[param_3 * 0x860 + uVar10 * 0x86 + (uVar9 & 0xff)] = bVar1 & 0x7f;
      for (uVar9 = 0; uVar9 < DAT_8032b598; uVar9 = uVar9 + 1) {
        iVar3 = DAT_80347cb0 + iVar8;
        if ((param_3 == *(byte *)(iVar3 + 0x122)) && (uVar10 == *(byte *)(iVar3 + 0x121))) {
          *(undefined4 *)(iVar3 + 0x214) = 0x1fff;
          FUN_8026c684(DAT_80347cb0 + iVar8);
        }
        iVar8 = iVar8 + 0x404;
      }
      (&DAT_8033ba78)[uVar10 + param_3 * 0x10] = 0xff;
    }
  }
  FUN_8025a310();
  return;
}

/* 80281c24 FUN_80281c24 - 292 bytes, called from 4 places: FUN_80268c04, FUN_8026cd68 */
void FUN_80281c24(byte param_1,uint param_2,undefined4 param_3,uint param_4)

{
  if ((param_2 & 0xff) != 0xff) {
    if (param_1 < 0x40) {
      FUN_8028161c(param_1 & 0x1f,param_2,param_3,param_4 >> 7 & 0xff);
      FUN_8028161c((param_1 & 0x1f) + 0x20,param_2,param_3,param_4 & 0x7f);
    }
    else if ((param_1 == 0x80) || (param_1 == 0x81)) {
      FUN_8028161c(param_1 & 0xfe,param_2,param_3,param_4 >> 7 & 0xff);
      FUN_8028161c((param_1 & 0xfe) + 1,param_2,param_3,param_4 & 0x7f);
    }
    else if ((param_1 == 0x84) || (param_1 == 0x85)) {
      FUN_8028161c(param_1 & 0xfe,param_2,param_3,param_4 >> 7 & 0xff);
      FUN_8028161c((param_1 & 0xfe) + 1,param_2,param_3,param_4 & 0x7f);
    }
    else {
      FUN_8028161c();
    }
  }
  return;
}

/* 80281d48 FUN_80281d48 - 240 bytes, called from 3 places: FUN_802668e0, FUN_80268c04, FUN_80278464
 *   Uses: memcpy_.
 */
void FUN_80281d48(uint param_1,uint param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = &UNK_802da990;
  if (param_3 != 0) {
    pcVar2 = "";
  }
  if ((param_2 & 0xff) == 0xff) {
    pcVar1 = &DAT_8033fff8 + (param_1 & 0xff) * 0x86;
  }
  else {
    pcVar1 = &DAT_8033bc78 + (param_1 & 0xff) * 0x86 + (param_2 & 0xff) * 0x860;
  }
  if (param_3 == 0) {
    iVar3 = 0x43;
    do {
      if (*pcVar2 != -1) {
        *pcVar1 = *pcVar2;
      }
      if (pcVar2[1] != -1) {
        pcVar1[1] = pcVar2[1];
      }
      pcVar1 = pcVar1 + 2;
      pcVar2 = pcVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    memcpy_(pcVar1,pcVar2,0x86);
  }
  FUN_80282318(param_1,param_2,0xff);
  return;
}

/* 80281e38 FUN_80281e38 - 708 bytes, called from 14 places: FUN_8026abd4, FUN_8026af94, FUN_8026b1f0, FUN_8026b64c, FUN_80274b50, ... */
uint FUN_80281e38(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_2 & 0xff;
  if (uVar4 == 0xff) {
    return 0;
  }
  uVar2 = param_3 & 0xff;
  if (uVar2 == 0xff) {
    uVar2 = param_1 & 0xff;
    if (uVar2 < 0x40) {
      return (uint)(byte)(&DAT_8033fff8)[(param_1 & 0x1f) + uVar4 * 0x86] << 7 |
             (uint)(byte)(&DAT_8033fff8)[(param_1 & 0x1f) + uVar4 * 0x86 + 0x20];
    }
    if (uVar2 < 0x46) {
      return ~-(uint)((byte)(&DAT_8033fff8)[uVar2 + uVar4 * 0x86] < 0x40) & 0x3fff;
    }
    if ((0x5f < uVar2) && (uVar2 < 0x66)) {
      return 0;
    }
    uVar4 = param_1 & 0xff;
    if ((uVar4 == 0x80) || (uVar4 == 0x81)) {
      return (uint)(byte)(&DAT_8033fff8)[(param_1 & 0xfe) + (param_2 & 0xff) * 0x86] << 7 |
             (uint)(byte)(&DAT_8033fff8)[(param_1 & 0xfe) + (param_2 & 0xff) * 0x86 + 1];
    }
    if ((uVar4 == 0x84) || (uVar4 == 0x85)) {
      return (uint)(byte)(&DAT_8033fff8)[(param_1 & 0xfe) + (param_2 & 0xff) * 0x86] << 7 |
             (uint)(byte)(&DAT_8033fff8)[(param_1 & 0xfe) + (param_2 & 0xff) * 0x86 + 1];
    }
    return (uint)(byte)(&DAT_8033fff8)[uVar4 + (param_2 & 0xff) * 0x86] << 7;
  }
  uVar3 = param_1 & 0xff;
  if (uVar3 < 0x40) {
    iVar1 = uVar4 * 0x86 + uVar2 * 0x860;
    return (uint)(byte)(&DAT_8033bc78)[(param_1 & 0x1f) + iVar1] << 7 |
           (uint)(byte)(&DAT_8033bc78)[(param_1 & 0x1f) + iVar1 + 0x20];
  }
  if (uVar3 < 0x46) {
    return ~-(uint)((byte)(&DAT_8033bc78)[uVar3 + uVar4 * 0x86 + uVar2 * 0x860] < 0x40) & 0x3fff;
  }
  if ((0x5f < uVar3) && (uVar3 < 0x66)) {
    return 0;
  }
  uVar4 = param_1 & 0xff;
  if ((uVar4 == 0x80) || (uVar4 == 0x81)) {
    iVar1 = (param_2 & 0xff) * 0x86 + (param_3 & 0xff) * 0x860;
    return (uint)(byte)(&DAT_8033bc78)[(param_1 & 0xfe) + iVar1] << 7 |
           (uint)(byte)(&DAT_8033bc78)[(param_1 & 0xfe) + iVar1 + 1];
  }
  if ((uVar4 == 0x84) || (uVar4 == 0x85)) {
    iVar1 = (param_2 & 0xff) * 0x86 + (param_3 & 0xff) * 0x860;
    return (uint)(byte)(&DAT_8033bc78)[(param_1 & 0xfe) + iVar1] << 7 |
           (uint)(byte)(&DAT_8033bc78)[(param_1 & 0xfe) + iVar1 + 1];
  }
  return (uint)(byte)(&DAT_8033bc78)[uVar4 + (param_2 & 0xff) * 0x86 + (param_3 & 0xff) * 0x860] <<
         7;
}

/* 802820fc FUN_802820fc - 52 bytes, called from 1 place: FUN_80276e70 */
undefined * FUN_802820fc(uint param_1,byte param_2)

{
  if (param_2 == 0xff) {
    return &DAT_80342178 + (param_1 & 0xff);
  }
  return &DAT_8033ff78 + (param_1 & 0xff) + (uint)param_2 * 0x10;
}

/* 80282130 FUN_80282130 - 60 bytes, called from 2 places: FUN_802668e0, FUN_80278464 */
void FUN_80282130(uint param_1,byte param_2)

{
  undefined *puVar1;

  puVar1 = &DAT_80342178 + (param_1 & 0xff);
  if (param_2 != 0xff) {
    puVar1 = &DAT_8033ff78 + (param_1 & 0xff) + (uint)param_2 * 0x10;
  }
  *puVar1 = 2;
  return;
}

/* 8028216c FUN_8028216c - 152 bytes, called from 15 places: FUN_8027556c, FUN_80275670, FUN_80275774, FUN_80275878, FUN_8027597c, ... */
void FUN_8028216c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined8 uVar6;

  uVar6 = FUN_8025a2cc();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar3 = (undefined4)uVar6;
  bVar5 = (byte)param_4;
  if ((param_4 & 0xff) == 0) {
    *(undefined1 *)(iVar4 + 0x22) = 0;
  }
  bVar1 = *(byte *)(iVar4 + 0x22);
  if (bVar1 < 4) {
    *(byte *)(iVar4 + 0x22) = bVar1 + 1;
    if (param_5 == 0) {
      uVar3 = FUN_80282f7c(uVar3);
    }
    else {
      bVar5 = bVar5 | 0x10;
    }
    iVar2 = (uint)bVar1 * 8;
    *(char *)(iVar4 + iVar2) = (char)uVar3;
    iVar4 = iVar4 + iVar2;
    *(byte *)(iVar4 + 1) = bVar5;
    *(undefined4 *)(iVar4 + 4) = param_3;
  }
  FUN_8025a318();
  return;
}

/* 80282204 FUN_80282204 - 276 bytes, called from 5 places: FUN_8026ce4c */
void FUN_80282204(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1 & 0xff;
  uVar3 = *(uint *)(param_2 + 0xf4) & 0xff;
  uVar1 = *(uint *)(param_3 + 0xf4) & 0xff;
  if (uVar2 < 0x40) {
    param_1 = param_1 & 0x1f;
    (&DAT_8033fff8)[param_1 + uVar3 * 0x86] = (&DAT_8033fff8)[param_1 + uVar1 * 0x86];
    (&DAT_80340018)[uVar3 * 0x86 + param_1] = (&DAT_80340018)[uVar1 * 0x86 + param_1];
    return;
  }
  if ((uVar2 == 0x80) || (uVar2 == 0x81)) {
    param_1 = param_1 & 0xfe;
    (&DAT_8033fff8)[param_1 + uVar3 * 0x86] = (&DAT_8033fff8)[param_1 + uVar1 * 0x86];
    (&DAT_8033fff9)[uVar3 * 0x86 + param_1] = (&DAT_8033fff9)[uVar1 * 0x86 + param_1];
    return;
  }
  if ((uVar2 == 0x84) || (uVar2 == 0x85)) {
    param_1 = param_1 & 0xfe;
    (&DAT_8033fff8)[param_1 + uVar3 * 0x86] = (&DAT_8033fff8)[param_1 + uVar1 * 0x86];
    (&DAT_8033fff9)[uVar3 * 0x86 + param_1] = (&DAT_8033fff9)[uVar1 * 0x86 + param_1];
    return;
  }
  (&DAT_8033fff8)[uVar2 + uVar3 * 0x86] = (&DAT_8033fff8)[uVar2 + uVar1 * 0x86];
  return;
}

/* 80282318 FUN_80282318 - 60 bytes, called from 7 places: FUN_8026a934, FUN_80274308, FUN_802753d0, FUN_80276e70, FUN_80281d48 */
void FUN_80282318(uint param_1,byte param_2,undefined1 param_3)

{
  if (param_2 == 0xff) {
    (&DAT_80342238)[param_1 & 0xff] = param_3;
    return;
  }
  *(undefined1 *)((uint)param_2 * 0x10 + -0x7fcbde48 + (param_1 & 0xff)) = param_3;
  return;
}

/* 80282354 FUN_80282354 - 60 bytes, called from 1 place: FUN_80276e70 */
undefined1 FUN_80282354(uint param_1,byte param_2)

{
  if (param_2 == 0xff) {
    return (&DAT_80342238)[param_1 & 0xff];
  }
  return *(undefined1 *)((uint)param_2 * 0x10 + -0x7fcbde48 + (param_1 & 0xff));
}

/* 80282390 FUN_80282390 - 1184 bytes, called from 14 places: FUN_80282830, FUN_80282878, FUN_802828c0, FUN_80282908, FUN_80282950, ... */
void FUN_80282390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar4;
  int iVar2;
  uint uVar3;
  int iVar5;
  short sVar7;
  uint uVar6;
  byte *pbVar8;
  int unaff_r28;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined8 uVar12;

  uVar12 = FUN_8025a2c0();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  pbVar8 = (byte *)uVar12;
  uVar10 = 0;
  uVar9 = 0;
  pbVar11 = pbVar8;
  do {
    if (pbVar8[0x22] <= uVar9) {
      *(short *)(pbVar8 + 0x20) = (short)uVar10;
      FUN_8025a30c(uVar10 & 0xffff);
      return;
    }
    if ((pbVar11[1] & 0x10) == 0) {
      uVar6 = (uint)*pbVar11;
      if ((((uVar6 == 0x80) || (uVar6 == 1)) || (uVar6 == 10)) ||
         (((uVar6 - 0xa0 & 0xff) < 2 || (uVar6 == 0x83)))) {
        if ((uVar6 < 0xa2) && (0x9f < uVar6)) {
          if (iVar5 == 0) {
            iVar1 = 0;
          }
          else {
            sVar7 = *(short *)(iVar5 + uVar6 * 0xc + -0x5bc);
            *(undefined1 *)(iVar5 + uVar6 + 0x134) = 1;
            iVar1 = (int)sVar7 << 1;
          }
        }
        else {
          uVar6 = FUN_80281e38(uVar6,param_3,param_4);
          iVar1 = (uVar6 & 0xffff) - 0x2000;
        }
        goto LAB_80282488;
      }
      if (uVar6 == 0xa3) {
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)(iVar5 + 0x158) >> 9;
        }
      }
      else if (uVar6 < 0xa3) {
        if (uVar6 < 0xa2) goto LAB_80282694;
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (uint)*(byte *)(iVar5 + 0x12f) << 7;
        }
      }
      else if (uVar6 < 0xa5) {
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (DAT_80347cc0 -
                  (*(int *)(iVar5 + 0x90) + (uint)(DAT_80347cc4 < *(uint *)(iVar5 + 0x94)))) *
                  0x1000000 | DAT_80347cc4 - *(uint *)(iVar5 + 0x94) >> 8;
          if (0x3fff < (int)uVar6) {
            uVar6 = 0x3fff;
          }
          *(undefined1 *)(iVar5 + 0xa8) = 1;
        }
      }
      else {
LAB_80282694:
        uVar6 = FUN_80281e38(uVar6,param_3,param_4);
        uVar6 = uVar6 & 0xffff;
      }
      uVar6 = (int)(uVar6 * (*(int *)(pbVar11 + 4) >> 1)) >> 0xf;
      if (0x3fff < (int)uVar6) {
        uVar6 = 0x3fff;
      }
      bVar4 = pbVar11[1] & 0xf;
      if (bVar4 == 2) {
        if (unaff_r28 == 0) {
          uVar6 = uVar10 * uVar6 >> 0xe;
          uVar10 = 0x3fff;
          if (uVar6 < 0x4000) {
            uVar10 = uVar6;
          }
        }
        else {
          iVar1 = (int)(uVar6 * (uVar10 - 0x2000)) >> 0xe;
          if (iVar1 < -0x2000) {
            iVar2 = -0x2000;
          }
          else {
            iVar2 = 0x1fff;
            if (iVar1 < 0x2000) {
              iVar2 = iVar1;
            }
          }
          uVar10 = iVar2 + 0x2000;
        }
      }
      else if (bVar4 < 2) {
        if ((pbVar11[1] & 0xf) == 0) {
          unaff_r28 = 0;
          uVar10 = uVar6;
        }
        else if (unaff_r28 == 0) {
          uVar3 = 0x3fff;
          if (uVar10 + uVar6 < 0x4000) {
            uVar3 = uVar10 + uVar6;
          }
          uVar10 = uVar3;
        }
        else {
          iVar1 = uVar10 + uVar6 + -0x2000;
          if (iVar1 < -0x2000) {
            iVar2 = -0x2000;
          }
          else {
            iVar2 = 0x1fff;
            if (iVar1 < 0x2000) {
              iVar2 = iVar1;
            }
          }
          uVar10 = iVar2 + 0x2000;
        }
      }
      else if (bVar4 < 4) {
        if (unaff_r28 == 0) {
          uVar10 = uVar10 - uVar6;
          if ((int)uVar10 < 0x4000) {
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
          }
          else {
            uVar10 = 0x3fff;
          }
        }
        else {
          iVar1 = (uVar10 - 0x2000) - uVar6;
          if (iVar1 < -0x2000) {
            iVar2 = -0x2000;
          }
          else {
            iVar2 = 0x1fff;
            if (iVar1 < 0x2000) {
              iVar2 = iVar1;
            }
          }
          uVar10 = iVar2 + 0x2000;
        }
      }
    }
    else {
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        sVar7 = FUN_802766fc(iVar5,0,*pbVar11);
        iVar1 = (int)sVar7;
      }
LAB_80282488:
      iVar1 = iVar1 * (*(int *)(pbVar11 + 4) >> 1) >> 0xf;
      if (iVar1 < -0x2000) {
        iVar2 = -0x2000;
      }
      else {
        iVar2 = 0x1fff;
        if (iVar1 < 0x2000) {
          iVar2 = iVar1;
        }
      }
      bVar4 = pbVar11[1] & 0xf;
      if (bVar4 == 2) {
        if (unaff_r28 == 0) {
          unaff_r28 = 1;
          uVar10 = iVar2 * uVar10 >> 0xd;
        }
        else {
          uVar10 = (int)((uVar10 - 0x2000) * iVar2) >> 0xd;
        }
        if ((int)uVar10 < -0x2000) {
          uVar6 = 0xffffe000;
        }
        else {
          uVar6 = 0x1fff;
          if ((int)uVar10 < 0x2000) {
            uVar6 = uVar10;
          }
        }
        uVar10 = uVar6 + 0x2000;
      }
      else if (bVar4 < 2) {
        if ((pbVar11[1] & 0xf) == 0) {
          unaff_r28 = 1;
          uVar10 = iVar2 + 0x2000;
        }
        else if (unaff_r28 == 0) {
          uVar10 = uVar10 + iVar2;
          if ((int)uVar10 < 0x4000) {
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
          }
          else {
            uVar10 = 0x3fff;
          }
        }
        else {
          iVar1 = uVar10 + iVar2 + -0x2000;
          if (iVar1 < -0x2000) {
            iVar2 = -0x2000;
          }
          else {
            iVar2 = 0x1fff;
            if (iVar1 < 0x2000) {
              iVar2 = iVar1;
            }
          }
          uVar10 = iVar2 + 0x2000;
        }
      }
      else if (bVar4 < 4) {
        if (unaff_r28 == 0) {
          uVar10 = uVar10 - iVar2;
          if ((int)uVar10 < 0x4000) {
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
          }
          else {
            uVar10 = 0x3fff;
          }
        }
        else {
          iVar2 = (uVar10 - 0x2000) - iVar2;
          if (iVar2 < -0x2000) {
            iVar1 = -0x2000;
          }
          else {
            iVar1 = 0x1fff;
            if (iVar2 < 0x2000) {
              iVar1 = iVar2;
            }
          }
          uVar10 = iVar1 + 0x2000;
        }
      }
    }
    pbVar11 = pbVar11 + 8;
    uVar9 = uVar9 + 1;
  } while( true );
}

/* 80282830 FUN_80282830 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282830(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 1) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x238);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffffe;
    uVar1 = FUN_80282390(param_1,param_1 + 0x218,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282878 FUN_80282878 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282878(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 2) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x25c);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffffd;
    uVar1 = FUN_80282390(param_1,param_1 + 0x23c,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 802828c0 FUN_802828c0 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_802828c0(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 4) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x280);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffffb;
    uVar1 = FUN_80282390(param_1,param_1 + 0x260,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282908 FUN_80282908 - 72 bytes, called from 1 place: FUN_8026b64c */
uint FUN_80282908(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 8) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x2a4);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffff7;
    uVar1 = FUN_80282390(param_1,param_1 + 0x284,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282950 FUN_80282950 - 72 bytes, called from 1 place: FUN_8026b64c */
uint FUN_80282950(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x10) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x2c8);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xffffffef;
    uVar1 = FUN_80282390(param_1,param_1 + 0x2a8,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282998 FUN_80282998 - 72 bytes, called from 3 places: FUN_8026b64c, FUN_8026bd90, FUN_80276e70 */
uint FUN_80282998(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x20) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x2ec);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xffffffdf;
    uVar1 = FUN_80282390(param_1,param_1 + 0x2cc,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 802829e0 FUN_802829e0 - 72 bytes, called from 1 place: FUN_8026c6ac */
uint FUN_802829e0(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x40) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x310);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xffffffbf;
    uVar1 = FUN_80282390(param_1,param_1 + 0x2f0,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282a28 FUN_80282a28 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282a28(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x100) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x358);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffeff;
    uVar1 = FUN_80282390(param_1,param_1 + 0x338,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282a70 FUN_80282a70 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282a70(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x200) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x37c);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffdff;
    uVar1 = FUN_80282390(param_1,param_1 + 0x35c,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282ab8 FUN_80282ab8 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282ab8(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x400) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x3a0);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffffbff;
    uVar1 = FUN_80282390(param_1,param_1 + 0x380,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282b00 FUN_80282b00 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282b00(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x800) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x3c4);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xfffff7ff;
    uVar1 = FUN_80282390(param_1,param_1 + 0x3a4,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282b48 FUN_80282b48 - 72 bytes, called from 1 place: FUN_8026bd90 */
uint FUN_80282b48(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x214) & 0x1000) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 1000);
  }
  else {
    *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xffffefff;
    uVar1 = FUN_80282390(param_1,param_1 + 0x3c8,*(undefined1 *)(param_1 + 0x121),
                         *(undefined1 *)(param_1 + 0x122));
  }
  return uVar1;
}

/* 80282b90 FUN_80282b90 - 180 bytes, called from 1 place: FUN_8026c6ac */
uint FUN_80282b90(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (&DAT_8033ba78)[(param_4 & 0xff) * 0x10 + (param_3 & 0xff)];
  uVar1 = (uint)(&PTR_DAT_802fdb00)[param_2 & 0xff] & uVar2;
  uVar1 = -uVar1 | uVar1;
  if ((int)uVar1 < 0) {
    (&DAT_8033ba78)[(param_4 & 0xff) * 0x10 + (param_3 & 0xff)] =
         uVar2 & ~(uint)(&PTR_DAT_802fdb00)[param_2 & 0xff];
  }
  if ((int)uVar1 < 0) {
    uVar1 = FUN_80282390(0,(param_1 & 0xff) * 0x90 + -0x7fcd3d54 + (param_2 & 0xff) * 0x24);
  }
  else {
    uVar1 = (uint)*(ushort *)((param_1 & 0xff) * 0x90 + (param_2 & 0xff) * 0x24 + -0x7fcd3d34);
  }
  return uVar1;
}

/* 80282c44 FUN_80282c44 - 180 bytes, called from 1 place: FUN_8026c6ac */
uint FUN_80282c44(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (&DAT_8033ba78)[(param_4 & 0xff) * 0x10 + (param_3 & 0xff)];
  uVar1 = (uint)(&PTR_DAT_802fdb10)[param_2 & 0xff] & uVar2;
  uVar1 = -uVar1 | uVar1;
  if ((int)uVar1 < 0) {
    (&DAT_8033ba78)[(param_4 & 0xff) * 0x10 + (param_3 & 0xff)] =
         uVar2 & ~(uint)(&PTR_DAT_802fdb10)[param_2 & 0xff];
  }
  if ((int)uVar1 < 0) {
    uVar1 = FUN_80282390(0,(param_1 & 0xff) * 0x90 + -0x7fcd41d4 + (param_2 & 0xff) * 0x24);
  }
  else {
    uVar1 = (uint)*(ushort *)((param_1 & 0xff) * 0x90 + (param_2 & 0xff) * 0x24 + -0x7fcd41b4);
  }
  return uVar1;
}

/* 80282cf8 FUN_80282cf8 - 644 bytes, called from 2 places: FUN_8026d5d4, FUN_80276e70 */
int FUN_80282cf8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_1 == 0) {
    iVar2 = -0x7fcd41d4;
    iVar1 = -0x7fcd3d54;
    iVar4 = 2;
    do {
      *(undefined1 *)(iVar1 + 0x22) = 0;
      *(undefined1 *)(iVar2 + 0x22) = 0;
      *(undefined1 *)(iVar1 + 0x46) = 0;
      *(undefined1 *)(iVar2 + 0x46) = 0;
      *(undefined1 *)(iVar1 + 0x6a) = 0;
      *(undefined1 *)(iVar2 + 0x6a) = 0;
      *(undefined1 *)(iVar1 + 0x8e) = 0;
      *(undefined1 *)(iVar2 + 0x8e) = 0;
      *(undefined1 *)(iVar1 + 0xb2) = 0;
      *(undefined1 *)(iVar2 + 0xb2) = 0;
      *(undefined1 *)(iVar1 + 0xd6) = 0;
      *(undefined1 *)(iVar2 + 0xd6) = 0;
      *(undefined1 *)(iVar1 + 0xfa) = 0;
      *(undefined1 *)(iVar2 + 0xfa) = 0;
      *(undefined1 *)(iVar1 + 0x11e) = 0;
      *(undefined1 *)(iVar2 + 0x11e) = 0;
      *(undefined1 *)(iVar1 + 0x142) = 0;
      *(undefined1 *)(iVar2 + 0x142) = 0;
      *(undefined1 *)(iVar1 + 0x166) = 0;
      *(undefined1 *)(iVar2 + 0x166) = 0;
      *(undefined1 *)(iVar1 + 0x18a) = 0;
      *(undefined1 *)(iVar2 + 0x18a) = 0;
      *(undefined1 *)(iVar1 + 0x1ae) = 0;
      *(undefined1 *)(iVar2 + 0x1ae) = 0;
      *(undefined1 *)(iVar1 + 0x1d2) = 0;
      *(undefined1 *)(iVar2 + 0x1d2) = 0;
      *(undefined1 *)(iVar1 + 0x1f6) = 0;
      *(undefined1 *)(iVar2 + 0x1f6) = 0;
      *(undefined1 *)(iVar1 + 0x21a) = 0;
      *(undefined1 *)(iVar2 + 0x21a) = 0;
      *(undefined1 *)(iVar1 + 0x23e) = 0;
      iVar1 = iVar1 + 0x240;
      *(undefined1 *)(iVar2 + 0x23e) = 0;
      iVar2 = iVar2 + 0x240;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar3 = &DAT_8033ba78;
    param_1 = 0;
    iVar1 = 4;
    do {
      *puVar3 = 0xff;
      puVar3[1] = 0xff;
      puVar3[2] = 0xff;
      puVar3[3] = 0xff;
      puVar3[4] = 0xff;
      puVar3[5] = 0xff;
      puVar3[6] = 0xff;
      puVar3[7] = 0xff;
      puVar3[8] = 0xff;
      puVar3[9] = 0xff;
      puVar3[10] = 0xff;
      puVar3[0xb] = 0xff;
      puVar3[0xc] = 0xff;
      puVar3[0xd] = 0xff;
      puVar3[0xe] = 0xff;
      puVar3[0xf] = 0xff;
      puVar3[0x10] = 0xff;
      param_1 = param_1 + 1;
      puVar3[0x11] = 0xff;
      puVar3[0x12] = 0xff;
      puVar3[0x13] = 0xff;
      puVar3[0x14] = 0xff;
      puVar3[0x15] = 0xff;
      puVar3[0x16] = 0xff;
      puVar3[0x17] = 0xff;
      puVar3[0x18] = 0xff;
      puVar3[0x19] = 0xff;
      puVar3[0x1a] = 0xff;
      puVar3[0x1b] = 0xff;
      puVar3[0x1c] = 0xff;
      puVar3[0x1d] = 0xff;
      puVar3[0x1e] = 0xff;
      puVar3[0x1f] = 0xff;
      puVar3 = puVar3 + 0x20;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else {
    *(undefined1 *)(param_1 + 0x218) = 7;
    *(undefined1 *)(param_1 + 0x219) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0x10000;
    *(undefined1 *)(param_1 + 0x220) = 0xb;
    *(undefined1 *)(param_1 + 0x221) = 2;
    *(undefined4 *)(param_1 + 0x224) = 0x10000;
    *(undefined1 *)(param_1 + 0x23a) = 2;
    *(undefined1 *)(param_1 + 0x23c) = 10;
    *(undefined1 *)(param_1 + 0x23d) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0x10000;
    *(undefined1 *)(param_1 + 0x25e) = 1;
    *(undefined1 *)(param_1 + 0x260) = 0x83;
    *(undefined1 *)(param_1 + 0x261) = 0;
    *(undefined4 *)(param_1 + 0x264) = 0x10000;
    *(undefined1 *)(param_1 + 0x282) = 1;
    *(undefined1 *)(param_1 + 0x284) = 0x80;
    *(undefined1 *)(param_1 + 0x285) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0x10000;
    *(undefined1 *)(param_1 + 0x2a6) = 1;
    *(undefined1 *)(param_1 + 0x2cc) = 1;
    *(undefined1 *)(param_1 + 0x2cd) = 0;
    *(undefined4 *)(param_1 + 0x2d0) = 0x10000;
    *(undefined1 *)(param_1 + 0x2ee) = 1;
    *(undefined1 *)(param_1 + 0x2f0) = 0x40;
    *(undefined1 *)(param_1 + 0x2f1) = 0;
    *(undefined4 *)(param_1 + 0x2f4) = 0x10000;
    *(undefined1 *)(param_1 + 0x312) = 1;
    *(undefined1 *)(param_1 + 0x314) = 0x41;
    *(undefined1 *)(param_1 + 0x315) = 0;
    *(undefined4 *)(param_1 + 0x318) = 0x10000;
    *(undefined1 *)(param_1 + 0x336) = 1;
    *(undefined1 *)(param_1 + 0x35a) = 0;
    *(undefined1 *)(param_1 + 0x35c) = 0x5b;
    *(undefined1 *)(param_1 + 0x35d) = 0;
    *(undefined4 *)(param_1 + 0x360) = 0x10000;
    *(undefined1 *)(param_1 + 0x37e) = 1;
    *(undefined1 *)(param_1 + 0x3a2) = 0;
    *(undefined1 *)(param_1 + 0x3a4) = 0x5d;
    *(undefined1 *)(param_1 + 0x3a5) = 0;
    *(undefined4 *)(param_1 + 0x3a8) = 0x10000;
    *(undefined1 *)(param_1 + 0x3c6) = 1;
    *(undefined1 *)(param_1 + 0x2a8) = 0x84;
    *(undefined1 *)(param_1 + 0x2a9) = 0;
    *(undefined4 *)(param_1 + 0x2ac) = 0x10000;
    *(undefined1 *)(param_1 + 0x2ca) = 1;
    *(undefined1 *)(param_1 + 0x3ea) = 0;
    *(undefined4 *)(param_1 + 0x214) = 0x1fff;
    *(undefined1 *)(param_1 + 0x1d4) = 0;
    *(undefined1 *)(param_1 + 0x1d5) = 0;
    *(undefined1 *)(param_1 + 0xa8) = 0;
  }
  return param_1;
}

/* 80282f7c FUN_80282f7c - 112 bytes, called from 1 place: FUN_8028216c */
uint FUN_80282f7c(uint param_1)

{
  switch(param_1 & 0xff) {
  case 0x80:
    return 0x80;
  case 0x81:
    return 0x82;
  case 0x82:
    return 0xa0;
  case 0x83:
    return 0xa1;
  case 0x84:
    return 0x83;
  case 0x85:
    return 0x84;
  case 0x86:
    return 0xa2;
  case 0x87:
    return 0xa3;
  case 0x88:
    return 0xa4;
  default:
    return param_1;
  }
}

/* 80282fec FUN_80282fec - 252 bytes, called from 5 places: FUN_802766fc, FUN_80276764, FUN_80276984 */
short FUN_80282fec(int param_1,uint param_2)

{
  uint uVar1;
  short sVar2;

  uVar1 = param_2;
  switch(param_2 & 0xff) {
  case 0x80:
    uVar1 = 0x80;
    break;
  case 0x81:
    uVar1 = 0x82;
    break;
  case 0x82:
    uVar1 = 0xa0;
    break;
  case 0x83:
    uVar1 = 0xa1;
    break;
  case 0x84:
    uVar1 = 0x83;
    break;
  case 0x85:
    uVar1 = 0x84;
    break;
  case 0x86:
    uVar1 = 0xa2;
    break;
  case 0x87:
    uVar1 = 0xa3;
    break;
  case 0x88:
    uVar1 = 0xa4;
  }
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0xa1) {
    sVar2 = *(short *)(param_1 + 0x1d0) * 2 + 0x2000;
  }
  else if ((uVar1 < 0xa1) && (0x9f < uVar1)) {
    sVar2 = *(short *)(param_1 + 0x1c4) * 2 + 0x2000;
  }
  else if (*(char *)(param_1 + 0x121) == -1) {
    sVar2 = 0;
  }
  else {
    sVar2 = FUN_80281e38(param_2,*(char *)(param_1 + 0x121),*(undefined1 *)(param_1 + 0x122));
  }
  return sVar2;
}

/* 802830e8 FUN_802830e8 - 484 bytes, called from 2 places: FUN_80276764, FUN_80276e70 */
void FUN_802830e8(int param_1,uint param_2,ushort param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;

  if ((short)param_3 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x3fff;
    if ((short)param_3 < 0x4000) {
      uVar4 = param_3;
    }
  }
  uVar5 = (uint)(short)uVar4;
  uVar3 = param_2;
  switch(param_2 & 0xff) {
  case 0x80:
    uVar3 = 0x80;
    break;
  case 0x81:
    uVar3 = 0x82;
    break;
  case 0x82:
    uVar3 = 0xa0;
    break;
  case 0x83:
    uVar3 = 0xa1;
    break;
  case 0x84:
    uVar3 = 0x83;
    break;
  case 0x85:
    uVar3 = 0x84;
    break;
  case 0x86:
    uVar3 = 0xa2;
    break;
  case 0x87:
    uVar3 = 0xa3;
    break;
  case 0x88:
    uVar3 = 0xa4;
  }
  if (((0xa1 < (uVar3 & 0xff)) || ((uVar3 & 0xff) < 0xa0)) &&
     (cVar1 = *(char *)(param_1 + 0x121), cVar1 != -1)) {
    uVar2 = *(undefined1 *)(param_1 + 0x122);
    uVar3 = param_2 & 0xff;
    if (uVar3 < 0x40) {
      FUN_8028161c(param_2 & 0x1f,cVar1,uVar2,uVar5 >> 7 & 0xff);
      FUN_8028161c((param_2 & 0x1f) + 0x20,cVar1,uVar2,uVar4 & 0x7f);
    }
    else if ((uVar3 == 0x80) || (uVar3 == 0x81)) {
      FUN_8028161c(param_2 & 0xfe,cVar1,uVar2,uVar5 >> 7 & 0xff);
      FUN_8028161c((param_2 & 0xfe) + 1,cVar1,uVar2,uVar4 & 0x7f);
    }
    else if ((uVar3 == 0x84) || (uVar3 == 0x85)) {
      FUN_8028161c(param_2 & 0xfe,cVar1,uVar2,uVar5 >> 7 & 0xff);
      FUN_8028161c((param_2 & 0xfe) + 1,cVar1,uVar2,uVar4 & 0x7f);
    }
    else {
      FUN_8028161c(param_2,cVar1,uVar2,uVar5 >> 7 & 0xff);
    }
  }
  return;
}

/* 802832cc FUN_802832cc - 28 bytes, called from 5 places: FUN_80273c68, FUN_80274028, FUN_802753d0, FUN_80276e70 */
uint FUN_802832cc(void)

{
  DAT_803469d8 = DAT_803469d8 * -0x57cae29d;
  return DAT_803469d8 >> 6 & 0xffff;
}

/* 802832e8 FUN_802832e8 - 140 bytes, called from 2 places: FUN_8026b64c */
int FUN_802832e8(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 & 0xfff;
  if (uVar1 < 0x400) {
    return (int)*(short *)(&DAT_802fdb90 + uVar1 * 2);
  }
  if (uVar1 < 0x800) {
    return (int)*(short *)(&DAT_802fdb90 + (0x3ff - (param_1 & 0x3ff)) * 2);
  }
  if (uVar1 < 0xc00) {
    return (int)-*(short *)(&DAT_802fdb90 + (param_1 & 0x3ff) * 2);
  }
  return (int)-*(short *)(&DAT_802fdb90 + (0x3ff - (param_1 & 0x3ff)) * 2);
}

/* 80283374 FUN_80283374 - 164 bytes, called from 6 places: FUN_802737a0, FUN_8027383c, FUN_80273974, FUN_802739d0, FUN_80273a3c, ... */
void FUN_80283374(undefined4 param_1,undefined4 param_2,int param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = FUN_8025a2c0();
  if (param_3 != 0) {
    iVar4 = 1;
    do {
      iVar3 = iVar4 + param_3 >> 1;
      iVar2 = (int)uVar5 + param_4 * (iVar3 + -1);
      iVar1 = (*param_5)((int)((ulonglong)uVar5 >> 0x20),iVar2);
      if (iVar1 == 0) goto LAB_80283400;
      if (iVar1 < 0) {
        param_3 = iVar3 + -1;
      }
      if (-1 < iVar1) {
        iVar4 = iVar3 + 1;
      }
    } while (iVar4 <= param_3);
  }
  iVar2 = 0;
LAB_80283400:
  FUN_8025a30c(iVar2);
  return;
}

/* 80283418 FUN_80283418 - 16 bytes, called from 10 places: FUN_8026cf58, FUN_80273c68, FUN_802745dc, FUN_80274ef8, FUN_80274f94, ... */
void FUN_80283418(int *param_1)

{
  *param_1 = *param_1 << 8;
  return;
}

/* 80283428 FUN_80283428 - 72 bytes, called from 5 places: FUN_80273c68, FUN_802745dc, FUN_80275164, FUN_80275294, FUN_80276598 */
void FUN_80283428(uint *param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_8026a888(param_2);
  *param_1 = ((*param_1 << 0x10) / uVar1) * 1000 >> 5;
  return;
}

/* 80283470 FUN_80283470 - 8 bytes, called from 2 places: FUN_80275164, FUN_80275294 */
uint FUN_80283470(uint param_1)

{
  return param_1 >> 8;
}

/* 80283478 FUN_80283478 - 340 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80283478(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;

  if (DAT_80347c80 != '\0') {
    FUN_8026ecc8();
    FUN_8028557c();
    FUN_802852fc();
    FUN_8028541c();
    FUN_8028559c();
    FUN_8028557c();
    FUN_8027f21c();
    FUN_8028559c();
    FUN_8028557c();
    DAT_80347dc7 = DAT_80347dc7 ^ 1;
    DAT_80347dc6 = (char)(DAT_80347dc6 + 1) +
                   (char)((ulonglong)((longlong)(int)(DAT_80347dc6 + 1) * 0x55555556) >> 0x20) * -3;
    for (bVar2 = 0; bVar2 < DAT_80347dc5; bVar2 = bVar2 + 1) {
      iVar1 = (uint)bVar2 * 0xf4;
      *(undefined4 *)(DAT_80347d8c + iVar1 + 0x24) = 0;
      *(undefined4 *)(DAT_80347d8c + iVar1 + 0x28) = 0;
      *(undefined4 *)(DAT_80347d8c + iVar1 + 0x2c) = 0;
      *(undefined4 *)(DAT_80347d8c + iVar1 + 0x30) = 0;
      *(undefined4 *)(DAT_80347d8c + iVar1 + 0x34) = 0;
    }
    FUN_8028559c();
    for (uVar3 = 0; (uVar3 & 0xff) < 5; uVar3 = uVar3 + 1) {
      FUN_8028557c();
      FUN_802836b8(uVar3);
      FUN_80269ca8(0x100);
      FUN_8026c6ac(0x100);
      FUN_8028559c();
    }
    FUN_8028557c();
    FUN_802836b8(0);
    FUN_80280ae4();
    FUN_8028559c();
    FUN_8028557c();
    FUN_8026e41c();
    FUN_8028559c();
    FUN_8028557c();
    FUN_8027b2c0();
    FUN_8028559c();
  }
  return;
}

/* 802835cc FUN_802835cc - 184 bytes, called from 1 place: FUN_8028134c */
undefined4 FUN_802835cc(undefined4 param_1,undefined1 param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_802854dc();
  DAT_80347dc7 = 0;
  DAT_80347dc6 = 0;
  DAT_80347d90 = 0;
  iVar1 = FUN_802851e0(FUN_80283478,param_4,param_1);
  if (((iVar1 == 0) || (iVar1 = FUN_8027c028(param_2,param_3,param_4 & 1), iVar1 == 0)) ||
     (iVar1 = FUN_8028532c(param_4), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8028550c();
    FUN_802852a8();
    uVar2 = 0;
  }
  return uVar2;
}

/* 80283684 FUN_80283684 - 52 bytes, called from 1 place: FUN_80281464 */
void FUN_80283684(void)

{
  FUN_80285544();
  FUN_802853e8();
  FUN_8027c414();
  FUN_802852c8();
  FUN_8028550c();
  FUN_80285508();
  return;
}

/* 802836b8 FUN_802836b8 - 8 bytes, called from 2 places: FUN_80283478
 *   Setter: stores its argument in the global DAT_80347db8.
 */
void FUN_802836b8(undefined1 param_1)

{
  DAT_80347db8 = param_1;
  return;
}

/* 802836c0 FUN_802836c0 - 8 bytes, called from 2 places: FUN_8026bd90, FUN_8026c6ac
 *   Getter: returns the global DAT_80347db8.
 */
undefined1 FUN_802836c0(void)

{
  return DAT_80347db8;
}

/* 802836c8 FUN_802836c8 - 32 bytes, called from 12 places: FUN_8026a934, FUN_8026b64c, FUN_8026bd90, FUN_8026c6ac, FUN_8026e1a4, ... */
uint FUN_802836c8(int param_1)

{
  return -(uint)*(byte *)(DAT_80347d8c + param_1 * 0xf4 + 0xec) >> 0x1f;
}

/* 802836e8 FUN_802836e8 - 8 bytes, called from 1 place: FUN_8026d5d4
 *   Setter: stores its argument in the global DAT_80347d90.
 */
void FUN_802836e8(undefined4 param_1)

{
  DAT_80347d90 = param_1;
  return;
}

/* 802836f0 FUN_802836f0 - 20 bytes, called from 5 places: FUN_8026bd90, FUN_80276e70, FUN_80278e9c */
void FUN_802836f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_80347d8c + param_1 * 0xf4 + 0x1c) = param_2;
  return;
}

/* 80283704 FUN_80283704 - 436 bytes, called from 2 places: FUN_8026e41c, FUN_802743e0 */
void FUN_80283704(int param_1,undefined2 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;

  iVar2 = param_1 * 0xf4;
  uVar6 = 0;
  for (bVar5 = 0; bVar5 <= DAT_80347db8; bVar5 = bVar5 + 1) {
    iVar4 = DAT_80347d8c + (uint)bVar5 * 4 + 0x24;
    uVar1 = *(uint *)(iVar2 + iVar4);
    *(undefined4 *)(iVar2 + iVar4) = 0;
    uVar6 = uVar6 | uVar1 & 0x20;
  }
  *(uint *)(DAT_80347d8c + iVar2 + 0x24) = uVar6;
  *(undefined4 *)(DAT_80347d8c + iVar2 + 0x1c) = param_5;
  *(undefined4 *)(DAT_80347d8c + iVar2 + 0x18) = param_6;
  *(undefined4 *)(DAT_80347d8c + iVar2 + 0xf0) = 0;
  *(undefined2 *)(DAT_80347d8c + iVar2 + 0x70) = param_2;
  uVar3 = param_3[1];
  iVar4 = DAT_80347d8c + iVar2;
  *(undefined4 *)(iVar4 + 0x74) = *param_3;
  *(undefined4 *)(iVar4 + 0x78) = uVar3;
  uVar3 = param_3[3];
  *(undefined4 *)(iVar4 + 0x7c) = param_3[2];
  *(undefined4 *)(iVar4 + 0x80) = uVar3;
  uVar3 = param_3[5];
  *(undefined4 *)(iVar4 + 0x84) = param_3[4];
  *(undefined4 *)(iVar4 + 0x88) = uVar3;
  uVar3 = param_3[7];
  *(undefined4 *)(iVar4 + 0x8c) = param_3[6];
  *(undefined4 *)(iVar4 + 0x90) = uVar3;
  if (param_4 != 0) {
    *(undefined1 *)(DAT_80347d8c + iVar2 + 0xa4) = 0;
    *(undefined4 *)(DAT_80347d8c + iVar2 + 0xb8) = 0;
    *(undefined4 *)(DAT_80347d8c + iVar2 + 0xbc) = 0;
    *(undefined2 *)(DAT_80347d8c + iVar2 + 0xc0) = 0x7fff;
    *(undefined4 *)(DAT_80347d8c + iVar2 + 0xc4) = 0;
  }
  *(undefined1 *)(DAT_80347d8c + iVar2 + 0xe4) = 0xff;
  *(undefined1 *)(DAT_80347d8c + iVar2 + 0xe5) = 0xff;
  *(undefined1 *)(DAT_80347d8c + iVar2 + 0xe6) = 0xff;
  *(undefined1 *)(DAT_80347d8c + iVar2 + 0xe7) = 0xff;
  if (param_7 != 0) {
    FUN_80283c00(param_1,0);
    FUN_80283c2c(param_1,1);
  }
  FUN_80283c58(param_1,param_8);
  return;
}

/* 802838b8 FUN_802838b8 - 80 bytes, called from 7 places: FUN_80276e70, FUN_80278464, FUN_802799ac, FUN_80279aa8, FUN_80279cc0, ... */
void FUN_802838b8(int param_1)

{
  int iVar1;

  iVar1 = DAT_80347d8c + param_1 * 0xf4;
  if ((*(char *)(iVar1 + 0xec) == '\x01') && (DAT_80347db8 == 0)) {
    *(undefined1 *)(iVar1 + 0xee) = 1;
  }
  iVar1 = DAT_80347d8c + param_1 * 0xf4 + (uint)DAT_80347db8 * 4;
  *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x20;
  return;
}

/* 80283908 FUN_80283908 - 428 bytes, called from 3 places: FUN_802748f8, FUN_80274b50 */
void FUN_80283908(int param_1,uint *param_2,byte param_3)

{
  uint uVar1;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = param_1 * 0xf4;
    *(undefined1 *)(DAT_80347d8c + iVar2 + 0xa4) = 0;
    *(uint *)(DAT_80347d8c + iVar2 + 0xb8) = (uint)*(ushort *)param_2;
    *(uint *)(DAT_80347d8c + iVar2 + 0xbc) = (uint)(ushort)*param_2;
    uVar1 = (uint)*(ushort *)(param_2 + 1) << 3;
    if (0x7fff < uVar1) {
      uVar1 = 0x7fff;
    }
    *(short *)(DAT_80347d8c + iVar2 + 0xc0) = (short)uVar1;
    *(uint *)(DAT_80347d8c + iVar2 + 0xc4) = (uint)*(ushort *)((int)param_2 + 6);
  }
  else if (param_3 < 3) {
    iVar2 = param_1 * 0xf4;
    *(undefined1 *)(DAT_80347d8c + iVar2 + 0xa4) = 1;
    *(undefined1 *)(DAT_80347d8c + iVar2 + 0xca) = 0;
    if (param_3 == 1) {
      uVar1 = FUN_8027a55c(*param_2);
      *(uint *)(DAT_80347d8c + iVar2 + 0xb8) = uVar1 & 0xffff;
      uVar1 = FUN_8027a55c(param_2[1]);
      *(uint *)(DAT_80347d8c + iVar2 + 0xbc) = uVar1 & 0xffff;
      uVar1 = (int)(uint)*(ushort *)(param_2 + 2) >> 2;
      if (0x3ff < uVar1) {
        uVar1 = 0x3ff;
      }
      *(ushort *)(DAT_80347d8c + iVar2 + 0xc0) = 0xc1 - (ushort)(byte)(&DAT_802fd2bc)[uVar1];
    }
    else {
      *(uint *)(DAT_80347d8c + iVar2 + 0xb8) = *param_2 & 0xffff;
      *(uint *)(DAT_80347d8c + iVar2 + 0xbc) = param_2[1] & 0xffff;
      *(ushort *)(DAT_80347d8c + iVar2 + 0xc0) = *(ushort *)(param_2 + 2);
    }
    *(uint *)(DAT_80347d8c + iVar2 + 0xc4) = (uint)*(ushort *)((int)param_2 + 10);
  }
  iVar2 = DAT_80347d8c + param_1 * 0xf4;
  *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0x10;
  return;
}

/* 80283ab4 FUN_80283ab4 - 32 bytes, called from 3 places: FUN_8027add8 */
void FUN_80283ab4(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(DAT_80347d8c + param_1 * 0xf4 + 0x94) = param_2;
  *(undefined4 *)(DAT_80347d8c + param_1 * 0xf4 + 0x98) = param_3;
  return;
}

/* 80283ad4 FUN_80283ad4 - 20 bytes, called from 1 place: FUN_8027b2c0 */
undefined1 FUN_80283ad4(int param_1)

{
  return *(undefined1 *)(DAT_80347d8c + param_1 * 0xf4 + 0x9c);
}

/* 80283ae8 FUN_80283ae8 - 20 bytes, called from 1 place: FUN_8027add8 */
undefined1 FUN_80283ae8(int param_1)

{
  return *(undefined1 *)(DAT_80347d8c + param_1 * 0xf4 + 0x90);
}

/* 80283afc FUN_80283afc - 20 bytes, called from 1 place: FUN_8027add8 */
undefined2 FUN_80283afc(int param_1)

{
  return *(undefined2 *)(DAT_80347d8c + param_1 * 0xf4 + 0x70);
}

/* 80283b10 FUN_80283b10 - 20 bytes, called from 3 places: FUN_8026e41c, FUN_8026eeb0 */
void FUN_80283b10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(DAT_80347d8c + param_1 * 0xf4 + 0xa0) = param_2;
  return;
}

/* 80283b24 FUN_80283b24 - 60 bytes, called from 2 places: FUN_8026c6ac, FUN_8026e41c */
void FUN_80283b24(int param_1)

{
  *(undefined1 *)(DAT_80347d8c + param_1 * 0xf4 + 0xd4) = DAT_80347db8;
  FUN_8027eff0(DAT_80347d8c + param_1 * 0xf4);
  return;
}

/* 80283b60 FUN_80283b60 - 40 bytes, called from 1 place: FUN_8026c6ac */
void FUN_80283b60(int param_1)

{
  int iVar1;

  iVar1 = DAT_80347d8c + param_1 * 0xf4 + (uint)DAT_80347db8 * 4;
  *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x40;
  return;
}

/* 80283b88 FUN_80283b88 - 120 bytes, called from 6 places: FUN_8026b64c, FUN_8026e41c, FUN_80270430 */
void FUN_80283b88(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_80347d8c + param_1 * 0xf4;
  if (0x3fff < param_2) {
    param_2 = 0x3fff;
  }
  if ((*(byte *)(iVar2 + 0xe4) == 0xff) ||
     (*(int *)(iVar2 + (uint)*(byte *)(iVar2 + 0xe4) * 4 + 0x38) != (uint)param_2 << 4)) {
    *(uint *)(iVar2 + (uint)DAT_80347db8 * 4 + 0x38) = (uint)param_2 << 4;
    iVar1 = iVar2 + (uint)DAT_80347db8 * 4;
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 8;
    *(byte *)(iVar2 + 0xe4) = DAT_80347db8;
    return;
  }
  return;
}

/* 80283c00 FUN_80283c00 - 44 bytes, called from 2 places: FUN_80276e70, FUN_80283704 */
void FUN_80283c00(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_80347d8c + param_1 * 0xf4;
  *(undefined2 *)(iVar1 + 0xcc) = *(undefined2 *)(&DAT_803469e0 + (param_2 & 0xff) * 2);
  *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x100;
  return;
}

/* 80283c2c FUN_80283c2c - 44 bytes, called from 2 places: FUN_80276e70, FUN_80283704 */
void FUN_80283c2c(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_80347d8c + param_1 * 0xf4;
  *(undefined2 *)(iVar1 + 0xce) = *(undefined2 *)(&DAT_803469e8 + (param_2 & 0xff) * 2);
  *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x80;
  return;
}

/* 80283c58 FUN_80283c58 - 92 bytes, called from 1 place: FUN_80283704 */
void FUN_80283c58(int param_1,char param_2)

{
  int iVar1;

  if (param_2 == '\0') {
    param_1 = param_1 * 0xf4;
    *(uint *)(DAT_80347d8c + param_1 + 0xf0) = *(uint *)(DAT_80347d8c + param_1 + 0xf0) | 0x80000000
    ;
    *(undefined2 *)(DAT_80347d8c + param_1 + 0xd0) = 0x10;
    *(undefined2 *)(DAT_80347d8c + param_1 + 0xd2) = 0x10;
    return;
  }
  iVar1 = DAT_80347d8c + param_1 * 0xf4;
  *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) & 0x7fffffff;
  return;
}

/* 80283cb4 FUN_80283cb4 - 704 bytes, called from 6 places: FUN_8026bd90, FUN_8026e390, FUN_8026e41c, FUN_8026f20c, FUN_8026fed4 */
void FUN_80283cb4(double param_1,double param_2,double param_3,int param_4,undefined4 param_5,
                 uint param_6,undefined4 param_7)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;

  iVar3 = DAT_80347d8c + param_4 * 0xf4;
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  if (1.0 <= param_2) {
    param_2 = 1.0;
  }
  if (1.0 <= param_3) {
    param_3 = 1.0;
  }
  FUN_8027f374(param_1,param_2,param_3,param_5,&local_48,param_6,param_7,
               *(uint *)(iVar3 + 0xf0) >> 0x1f,
               (&DAT_8033a5ec)[(uint)*(byte *)(iVar3 + 0xef) * 0x2f] == 1);
  if ((((*(char *)(iVar3 + 0xe5) == -1) ||
       ((uint)*(ushort *)(iVar3 + 0x4c) != ((int)(local_48 * 32767.0) & 0xffffU))) ||
      ((uint)*(ushort *)(iVar3 + 0x4e) != ((int)(local_44 * 32767.0) & 0xffffU))) ||
     ((uint)*(ushort *)(iVar3 + 0x50) != ((int)(local_40 * 32767.0) & 0xffffU))) {
    *(short *)(iVar3 + 0x4c) = (short)(int)(local_48 * 32767.0);
    *(short *)(iVar3 + 0x4e) = (short)(int)(local_44 * 32767.0);
    *(short *)(iVar3 + 0x50) = (short)(int)(local_40 * 32767.0);
    *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) | 1;
    *(undefined1 *)(iVar3 + 0xe5) = 0;
  }
  if (((*(char *)(iVar3 + 0xe6) == -1) ||
      ((uint)*(ushort *)(iVar3 + 0x52) != ((int)(local_3c * 32767.0) & 0xffffU))) ||
     (((uint)*(ushort *)(iVar3 + 0x54) != ((int)(local_38 * 32767.0) & 0xffffU) ||
      ((uint)*(ushort *)(iVar3 + 0x56) != ((int)(local_34 * 32767.0) & 0xffffU))))) {
    *(short *)(iVar3 + 0x52) = (short)(int)(local_3c * 32767.0);
    *(short *)(iVar3 + 0x54) = (short)(int)(local_38 * 32767.0);
    *(short *)(iVar3 + 0x56) = (short)(int)(local_34 * 32767.0);
    *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) | 2;
    *(undefined1 *)(iVar3 + 0xe6) = 0;
  }
  if (*(char *)(iVar3 + 0xe7) != -1) {
    if ((uint)*(ushort *)(iVar3 + 0x58) == ((int)(local_30 * 32767.0) & 0xffffU)) {
      if ((uint)*(ushort *)(iVar3 + 0x5a) == ((int)(local_2c * 32767.0) & 0xffffU)) {
        if ((uint)*(ushort *)(iVar3 + 0x5c) == ((int)(local_28 * 32767.0) & 0xffffU))
        goto LAB_80283f24;
      }
    }
  }
  *(short *)(iVar3 + 0x58) = (short)(int)(local_30 * 32767.0);
  *(short *)(iVar3 + 0x5a) = (short)(int)(local_2c * 32767.0);
  *(short *)(iVar3 + 0x5c) = (short)(int)(local_28 * 32767.0);
  *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) | 4;
  *(undefined1 *)(iVar3 + 0xe7) = 0;
LAB_80283f24:
  if ((*(uint *)(iVar3 + 0xf0) & 0x80000000) != 0) {
    uVar2 = param_6 >> 0xf & 0x1fe;
    sVar1 = *(short *)(&DAT_802daa18 + uVar2);
    *(undefined2 *)(iVar3 + 0xd0) = *(undefined2 *)(&DAT_802daa18 + uVar2);
    *(short *)(iVar3 + 0xd2) = 0x20 - sVar1;
    *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) | 0x200;
  }
  return;
}

/* 80283f74 FUN_80283f74 - 44 bytes, called from 1 place: FUN_8026e1a4
 *   Wrapper: just calls FUN_8027f090.
 */
void FUN_80283f74(int param_1)

{
  FUN_8027f090(DAT_80347d8c + param_1 * 0xf4);
  return;
}

/* 80283fa0 FUN_80283fa0 - 40 bytes, called from 1 place: FUN_8026dfa4 */
void FUN_80283fa0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  param_1 = param_1 & 0xff;
  (&DAT_8033a644)[param_1 * 0x2f] = param_2;
  (&DAT_8033a64c)[param_1 * 0x2f] = param_3;
  (&DAT_8033a648)[param_1 * 0x2f] = param_4;
  (&DAT_8033a650)[param_1 * 0x2f] = param_5;
  return;
}

/* 80283fc8 FUN_80283fc8 - 32 bytes, called from 1 place: FUN_8026e0fc
 *   Wrapper: just calls FUN_8027c4f4.
 */
void FUN_80283fc8(void)

{
  FUN_8027c4f4();
  return;
}

/* 80283fe8 FUN_80283fe8 - 32 bytes, called from 1 place: FUN_8026e1a4
 *   Wrapper: just calls FUN_8027c644.
 */
void FUN_80283fe8(void)

{
  FUN_8027c644();
  return;
}

/* 80284008 FUN_80284008 - 52 bytes, called from 1 place: FUN_8026e294
 *   Wrapper: just calls FUN_8027f0f0.
 */
void FUN_80284008(uint param_1)

{
  FUN_8027f0f0(&DAT_8033a598 + (param_1 & 0xff) * 0x2f);
  return;
}

/* 8028403c FUN_8028403c - 52 bytes, called from 1 place: FUN_8026e2b4
 *   Wrapper: just calls FUN_8027f198.
 */
void FUN_8028403c(uint param_1)

{
  FUN_8027f198(&DAT_8033a598 + (param_1 & 0xff) * 0x2f);
  return;
}

/* 80284070 FUN_80284070 - 164 bytes, called from 2 places: FUN_8026e41c, FUN_8027b2c0 */
int FUN_80284070(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = DAT_80347d8c + param_1 * 0xf4;
  if (*(char *)(iVar3 + 0xec) != '\x02') {
    return 0;
  }
  bVar1 = *(byte *)(iVar3 + 0x90);
  if (bVar1 == 3) {
    return *(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x78);
  }
  if (bVar1 < 3) {
    if (1 < bVar1) {
      return *(int *)(iVar3 + 0x20) - (*(uint *)(iVar3 + 0x78) >> 1);
    }
  }
  else if (5 < bVar1) {
    return param_1;
  }
  iVar3 = DAT_80347d8c + param_1 * 0xf4;
  uVar2 = *(uint *)(iVar3 + 0x20);
  uVar4 = uVar2 & 0xf;
  iVar3 = (uVar2 + *(int *)(iVar3 + 0x78) * -2 >> 4) * 0xe;
  if (uVar4 < 2) {
    return iVar3;
  }
  return uVar4 + iVar3 + -2;
}

/* 80284114 FUN_80284114 - 144 bytes, called from 19 places: FUN_8026e41c, FUN_8026eeb0 */
void FUN_80284114(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [40];

  uVar5 = FUN_8025a2c4();
  iVar1 = FUN_80284f94(param_4,auStack_28);
  uVar4 = (uint)uVar5 & 0xffffffe0;
  iVar3 = (int)((ulonglong)uVar5 >> 0x20) + uVar4;
  uVar2 = param_3 + ((uint)uVar5 & 0x1f) + 0x1f & 0xffffffe0;
  FUN_80232e94(iVar3,uVar2);
  FUN_802844f0(iVar3,iVar1 + uVar4,uVar2,1,param_5,param_6);
  FUN_8025a310();
  return;
}

/* 802841a4 FUN_802841a4 - 32 bytes, called from 1 place: FUN_8026f33c
 *   Wrapper: just calls FUN_80284e8c.
 */
void FUN_802841a4(void)

{
  FUN_80284e8c();
  return;
}

/* 802841c4 FUN_802841c4 - 32 bytes, called from 5 places: FUN_80270a98
 *   Wrapper: just calls FUN_80284fcc.
 */
void FUN_802841c4(void)

{
  FUN_80284fcc();
  return;
}

/* 802841e4 FUN_802841e4 - 36 bytes, called from 1 place: FUN_8026e41c
 *   Wrapper: just calls FUN_80284f94.
 */
void FUN_802841e4(undefined4 param_1)

{
  FUN_80284f94(param_1,0);
  return;
}

/* 80284208 FUN_80284208 - 4 bytes, called from 1 place: FUN_8027b758
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80284208(void)

{
  return;
}

/* 8028420c FUN_8028420c - 92 bytes, called from 4 places: FUN_80276e70
 *   Wrapper: just calls __cvt_fp2unsigned.
 */
void FUN_8028420c(undefined4 param_1)

{
  __cvt_fp2unsigned((double)(((float)((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) * 4096.0
                        ) / (float)((double)CONCAT44(0x43300000,DAT_8032b388) - 4503599627370496.0))
              );
  return;
}

/* 80284268 FUN_80284268 - 36 bytes, called from 1 place: FUN_80273b64
 *   Wrapper: just calls FUN_802846e4.
 */
void FUN_80284268(undefined4 param_1,undefined4 param_2)

{
  FUN_802846e4(param_2);
  return;
}

/* 8028428c FUN_8028428c - 32 bytes, called from 1 place: FUN_80273c48
 *   Wrapper: just calls FUN_802849d0.
 */
void FUN_8028428c(void)

{
  FUN_802849d0();
  return;
}

/* 802842ac FUN_802842ac - 148 bytes, called from 1 place: FUN_80272e20 */
void FUN_802842ac(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = *(uint *)(*param_1 + 4) >> 0x18;
  uVar3 = *(uint *)(*param_1 + 4) & 0xffffff;
  if (uVar1 != 3) {
    if (uVar1 < 3) {
      if (1 < uVar1) {
        uVar3 = uVar3 << 1;
        goto LAB_80284320;
      }
    }
    else if (5 < uVar1) goto LAB_80284320;
    uVar1 = (uVar3 + 0xd) / 7;
    uVar3 = ((uVar3 + 0xd) - uVar1 >> 1) + uVar1 & 0xfffffff8;
  }
LAB_80284320:
  uVar2 = FUN_802849f4(*param_2,uVar3);
  *param_2 = uVar2;
  return;
}

/* 80284340 FUN_80284340 - 132 bytes, called from 1 place: FUN_80272ef8 */
void FUN_80284340(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 4) >> 0x18;
  uVar2 = *(uint *)(param_1 + 4) & 0xffffff;
  if (uVar1 != 3) {
    if (uVar1 < 3) {
      if (1 < uVar1) {
        uVar2 = uVar2 << 1;
        goto LAB_802843a8;
      }
    }
    else if (5 < uVar1) goto LAB_802843a8;
    uVar1 = (uVar2 + 0xd) / 7;
    uVar2 = ((uVar2 + 0xd) - uVar1 >> 1) + uVar1 & 0xfffffff8;
  }
LAB_802843a8:
  FUN_80284db0(param_2,uVar2);
  return;
}

/* 802843c4 FUN_802843c4 - 32 bytes, called from 1 place: FUN_8027b758
 *   Wrapper: just calls FUN_802846cc.
 */
void FUN_802843c4(void)

{
  FUN_802846cc();
  return;
}

/* 802843e4 FUN_802843e4 - 4 bytes, called from 1 place: FUN_8026c6ac
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802843e4(void)

{
  return;
}

/* 802843e8 FUN_802843e8 - 20 bytes, called from 1 place: FUN_80219d78 */
void FUN_802843e8(undefined4 *param_1)

{
  DAT_80347dbc = *param_1;
  DAT_80347dc0 = param_1[1];
  return;
}

/* 802843fc FUN_802843fc - 12 bytes, called from 3 places: FUN_8026deb8 */
void FUN_802843fc(void)

{
  DAT_80347d7c = 0;
  return;
}

/* 80284408 FUN_80284408 - 40 bytes, called from 3 places: FUN_8026d504, FUN_8027b2c0 */
undefined4 FUN_80284408(int param_1)

{
  int iVar1;

  iVar1 = DAT_80347d8c + param_1 * 0xf4;
  if (*(char *)(iVar1 + 0xec) == '\0') {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0xe8);
}

/* 80284430 FUN_80284430 - 32 bytes, called from 1 place: FUN_8027b2c0 */
bool FUN_80284430(int param_1)

{
  return *(char *)(DAT_80347d8c + param_1 * 0xf4 + 0xec) == '\x01';
}

/* 80284450 FUN_80284450 - 160 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80284450(undefined *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;

  puVar3 = &DAT_80342278;
  if (*(int *)(param_1 + 0xc) == 1) {
    puVar3 = &DAT_803424fc;
  }
  uVar1 = 0;
  puVar2 = puVar3;
  do {
    if ((param_1 == puVar2) && (*(code **)(puVar2 + 0x20) != (code *)0x0)) {
      (**(code **)(puVar2 + 0x20))(*(undefined4 *)(puVar2 + 0x24));
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x28;
  } while (uVar1 < 0x10);
  puVar3[0x281] = puVar3[0x281] + -1;
  return;
}

/* 802844f0 FUN_802844f0 - 476 bytes, called from 1 place: FUN_80284114
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
void FUN_802844f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;

  uVar3 = FUN_8025a2c0();
  if (param_4 == 0) {
    puVar2 = &DAT_80342278;
  }
  else {
    puVar2 = &DAT_803424fc;
  }
  while (uVar1 = OSDisableInterrupts(), 0xf < (byte)puVar2[0x281]) {
    OSRestoreInterrupts();
  }
  *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 4) = 0x2a;
  *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 8) = 0;
  *(uint *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0xc) = (-param_4 | param_4) >> 0x1f;
  *(int *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x10) = (int)((ulonglong)uVar3 >> 0x20);
  *(int *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x14) = (int)uVar3;
  *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x18) = param_3;
  *(code **)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x1c) = FUN_80284450;
  *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x20) = param_5;
  *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x24) = param_6;
  FUN_80243c74(puVar2 + (uint)(byte)puVar2[0x280] * 0x28,
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 4),
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 8),
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0xc),
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x10),
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x14),
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x18),
               *(undefined4 *)(puVar2 + (uint)(byte)puVar2[0x280] * 0x28 + 0x1c));
  puVar2[0x281] = puVar2[0x281] + '\x01';
  puVar2[0x280] = puVar2[0x280] + 1 & 0xf;
  OSRestoreInterrupts(uVar1);
  FUN_8025a30c();
  return;
}

/* 802846cc FUN_802846cc - 24 bytes, called from 1 place: FUN_802843c4 */
void FUN_802846cc(void)

{
  do {
  } while (DAT_803424f9 != '\0');
  return;
}

/* 802846e4 FUN_802846e4 - 748 bytes, called from 1 place: FUN_80284268
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
void FUN_802846e4(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;

  iVar1 = FUN_8025a2cc();
  iVar2 = FUN_802421b8();
  puVar3 = (undefined2 *)FUN_802855bc(0x500);
  iVar7 = 0x10;
  puVar6 = puVar3;
  do {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0;
    puVar6[0xf] = 0;
    puVar6[0x10] = 0;
    puVar6[0x11] = 0;
    puVar6[0x12] = 0;
    puVar6[0x13] = 0;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0x16] = 0;
    puVar6[0x17] = 0;
    puVar6[0x18] = 0;
    puVar6[0x19] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x1b] = 0;
    puVar6[0x1c] = 0;
    puVar6[0x1d] = 0;
    puVar6[0x1e] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x20] = 0;
    puVar6[0x21] = 0;
    puVar6[0x22] = 0;
    puVar6[0x23] = 0;
    puVar6[0x24] = 0;
    puVar6[0x25] = 0;
    puVar6[0x26] = 0;
    puVar6[0x27] = 0;
    puVar6 = puVar6 + 0x28;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_80232e64(puVar3,0x500);
  DAT_803424f9 = 0;
  DAT_803424f8 = 0;
  DAT_8034277d = 0;
  DAT_8034277c = 0;
  while (uVar4 = OSDisableInterrupts(), 0xf < DAT_803424f9) {
    OSRestoreInterrupts();
  }
  (&DAT_8034227c)[(uint)DAT_803424f8 * 10] = 0x2a;
  (&DAT_80342280)[(uint)DAT_803424f8 * 10] = 0;
  (&DAT_80342284)[(uint)DAT_803424f8 * 10] = 0;
  (&DAT_80342288)[(uint)DAT_803424f8 * 10] = puVar3;
  (&DAT_8034228c)[(uint)DAT_803424f8 * 10] = iVar2;
  (&DAT_80342290)[(uint)DAT_803424f8 * 10] = 0x500;
  (&DAT_80342294)[(uint)DAT_803424f8 * 10] = FUN_80284450;
  (&DAT_80342298)[(uint)DAT_803424f8 * 10] = 0;
  (&DAT_8034229c)[(uint)DAT_803424f8 * 10] = 0;
  FUN_80243c74(&DAT_80342278 + (uint)DAT_803424f8 * 0x28,(&DAT_8034227c)[(uint)DAT_803424f8 * 10],
               (&DAT_80342280)[(uint)DAT_803424f8 * 10],(&DAT_80342284)[(uint)DAT_803424f8 * 10],
               (&DAT_80342288)[(uint)DAT_803424f8 * 10],(&DAT_8034228c)[(uint)DAT_803424f8 * 10],
               (&DAT_80342290)[(uint)DAT_803424f8 * 10],(&DAT_80342294)[(uint)DAT_803424f8 * 10]);
  DAT_803424f9 = DAT_803424f9 + 1;
  DAT_803424f8 = DAT_803424f8 + 1 & 0xf;
  OSRestoreInterrupts(uVar4);
  do {
  } while (DAT_803424f9 != '\0');
  FUN_802855e4(puVar3);
  DAT_80347de4 = iVar2 + iVar1;
  uVar5 = FUN_802421c0();
  if (uVar5 < DAT_80347de4) {
    DAT_80347de4 = FUN_802421c0();
  }
  DAT_80347de0 = iVar2 + 0x500;
  DAT_80347dd8 = 0;
  FUN_80284dc8();
  FUN_8025a318();
  return;
}

/* 802849d0 FUN_802849d0 - 4 bytes, called from 1 place: FUN_8028428c
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802849d0(void)

{
  return;
}

/* 802849d4 FUN_802849d4 - 32 bytes, called from 1 place: FUN_8027c028
 *   Wrapper: just calls FUN_802421b8.
 */
void FUN_802849d4(void)

{
  FUN_802421b8();
  return;
}

/* 802849f4 FUN_802849f4 - 956 bytes, called from 1 place: FUN_802842ac
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
void FUN_802849f4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;

  uVar8 = FUN_8025a2bc();
  iVar1 = DAT_80347de0;
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  uVar5 = (int)uVar8 + 0x1fU & 0xffffffe0;
  if (DAT_80347dd8 == (code *)0x0) {
    FUN_80232e64(iVar6,uVar5);
    iVar2 = DAT_80347de0;
    while (uVar3 = OSDisableInterrupts(), 0xf < DAT_803424f9) {
      OSRestoreInterrupts();
    }
    (&DAT_8034227c)[(uint)DAT_803424f8 * 10] = 0x2a;
    (&DAT_80342280)[(uint)DAT_803424f8 * 10] = 0;
    (&DAT_80342284)[(uint)DAT_803424f8 * 10] = 0;
    (&DAT_80342288)[(uint)DAT_803424f8 * 10] = iVar6;
    (&DAT_8034228c)[(uint)DAT_803424f8 * 10] = iVar2;
    (&DAT_80342290)[(uint)DAT_803424f8 * 10] = uVar5;
    (&DAT_80342294)[(uint)DAT_803424f8 * 10] = FUN_80284450;
    (&DAT_80342298)[(uint)DAT_803424f8 * 10] = 0;
    (&DAT_8034229c)[(uint)DAT_803424f8 * 10] = 0;
    FUN_80243c74(&DAT_80342278 + (uint)DAT_803424f8 * 0x28,(&DAT_8034227c)[(uint)DAT_803424f8 * 10],
                 (&DAT_80342280)[(uint)DAT_803424f8 * 10],(&DAT_80342284)[(uint)DAT_803424f8 * 10],
                 (&DAT_80342288)[(uint)DAT_803424f8 * 10],(&DAT_8034228c)[(uint)DAT_803424f8 * 10],
                 (&DAT_80342290)[(uint)DAT_803424f8 * 10],(&DAT_80342294)[(uint)DAT_803424f8 * 10]);
    DAT_803424f9 = DAT_803424f9 + 1;
    DAT_803424f8 = DAT_803424f8 + 1 & 0xf;
    OSRestoreInterrupts(uVar3);
    DAT_80347de0 = DAT_80347de0 + uVar5;
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - uVar7) {
      uVar7 = uVar5;
      if (DAT_80347dd4 <= uVar5) {
        uVar7 = DAT_80347dd4;
      }
      uVar3 = (*DAT_80347dd8)(iVar6,uVar7);
      FUN_80232e64(uVar3,uVar7);
      iVar2 = DAT_80347de0;
      while (uVar4 = OSDisableInterrupts(), 0xf < DAT_803424f9) {
        OSRestoreInterrupts();
      }
      (&DAT_8034227c)[(uint)DAT_803424f8 * 10] = 0x2a;
      (&DAT_80342280)[(uint)DAT_803424f8 * 10] = 0;
      (&DAT_80342284)[(uint)DAT_803424f8 * 10] = 0;
      (&DAT_80342288)[(uint)DAT_803424f8 * 10] = uVar3;
      (&DAT_8034228c)[(uint)DAT_803424f8 * 10] = iVar2;
      (&DAT_80342290)[(uint)DAT_803424f8 * 10] = uVar7;
      (&DAT_80342294)[(uint)DAT_803424f8 * 10] = FUN_80284450;
      (&DAT_80342298)[(uint)DAT_803424f8 * 10] = 0;
      (&DAT_8034229c)[(uint)DAT_803424f8 * 10] = 0;
      FUN_80243c74(&DAT_80342278 + (uint)DAT_803424f8 * 0x28,
                   (&DAT_8034227c)[(uint)DAT_803424f8 * 10],(&DAT_80342280)[(uint)DAT_803424f8 * 10]
                   ,(&DAT_80342284)[(uint)DAT_803424f8 * 10],
                   (&DAT_80342288)[(uint)DAT_803424f8 * 10],(&DAT_8034228c)[(uint)DAT_803424f8 * 10]
                   ,(&DAT_80342290)[(uint)DAT_803424f8 * 10],
                   (&DAT_80342294)[(uint)DAT_803424f8 * 10]);
      DAT_803424f9 = DAT_803424f9 + 1;
      DAT_803424f8 = DAT_803424f8 + 1 & 0xf;
      OSRestoreInterrupts(uVar4);
      iVar6 = iVar6 + uVar7;
      DAT_80347de0 = DAT_80347de0 + uVar7;
    }
  }
  FUN_8025a308(iVar1);
  return;
}

/* 80284db0 FUN_80284db0 - 24 bytes, called from 1 place: FUN_80284340 */
void FUN_80284db0(undefined4 param_1,int param_2)

{
  DAT_80347de0 = DAT_80347de0 - (param_2 + 0x1fU & 0xffffffe0);
  return;
}

/* 80284dc8 FUN_80284dc8 - 196 bytes, called from 1 place: FUN_802846e4 */
void FUN_80284dc8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  DAT_80347dd0 = 0;
  puVar1 = &DAT_80342790;
  uVar2 = 1;
  DAT_80347dcc = 0;
  DAT_80347dc8 = &DAT_80342780;
  iVar3 = 7;
  do {
    puVar1[-4] = puVar1;
    *puVar1 = puVar1 + 4;
    puVar1[4] = puVar1 + 8;
    uVar2 = uVar2 + 8;
    puVar1[8] = puVar1 + 0xc;
    puVar1[0xc] = puVar1 + 0x10;
    puVar1[0x10] = puVar1 + 0x14;
    puVar1[0x14] = puVar1 + 0x18;
    puVar1[0x18] = puVar1 + 0x1c;
    puVar1 = puVar1 + 0x20;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0x40 - uVar2;
  puVar1 = &DAT_80342780 + uVar2 * 4;
  if (uVar2 < 0x40) {
    do {
      puVar1[-4] = puVar1;
      puVar1 = puVar1 + 4;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  DAT_80347ddc = DAT_80347de4;
  *(undefined4 *)(uVar2 * 0x10 + -0x7fcbd890) = 0;
  return;
}

/* 80284e8c FUN_80284e8c - 264 bytes, called from 1 place: FUN_802841a4 */
uint FUN_80284e8c(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;

  piVar2 = DAT_80347dc8;
  uVar9 = param_1 + 0x1fU & 0xffffffe0;
  piVar7 = (int *)0x0;
  uVar8 = 0xffffffff;
  piVar3 = DAT_80347dcc;
  piVar6 = (int *)0x0;
  do {
    piVar5 = piVar3;
    if (piVar5 == (int *)0x0) {
LAB_80284ee0:
      if (piVar7 == (int *)0x0) {
        if ((DAT_80347dc8 != (int *)0x0) && (DAT_80347de0 <= DAT_80347ddc - uVar9)) {
          puVar1 = (uint *)(DAT_80347dc8 + 3);
          DAT_80347dc8 = (int *)*DAT_80347dc8;
          *puVar1 = uVar9;
          piVar2[2] = uVar9;
          DAT_80347ddc = DAT_80347ddc - uVar9;
          piVar2[1] = DAT_80347ddc;
          *piVar2 = (int)DAT_80347dd0;
          DAT_80347dd0 = piVar2;
          piVar7 = piVar2;
        }
      }
      else {
        if (piVar6 == (int *)0x0) {
          DAT_80347dcc = (int *)*piVar7;
        }
        else {
          *piVar6 = *piVar7;
        }
        piVar7[2] = uVar9;
        *piVar7 = (int)DAT_80347dd0;
        DAT_80347dd0 = piVar7;
      }
      if (piVar7 == (int *)0x0) {
        return 0xff;
      }
      piVar7 = piVar7 + 0x1ff2f620;
      return ((int)piVar7 >> 4) + (uint)((int)piVar7 < 0 && ((uint)piVar7 & 0xf) != 0) & 0xff;
    }
    uVar4 = piVar5[3];
    if (uVar4 == uVar9) {
      piVar7 = piVar5;
      goto LAB_80284ee0;
    }
    if ((uVar9 < uVar4) && (uVar4 < uVar8)) {
      piVar7 = piVar5;
      uVar8 = uVar4;
    }
    piVar3 = (int *)*piVar5;
    piVar6 = piVar5;
  } while( true );
}

/* 80284f94 FUN_80284f94 - 56 bytes, called from 3 places: FUN_8027add8, FUN_80284114, FUN_802841e4 */
undefined4 FUN_80284f94(uint param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(&DAT_80342788 + (param_1 & 0xff) * 0x10);
  }
  return *(undefined4 *)(&DAT_80342784 + (param_1 & 0xff) * 0x10);
}

/* 80284fcc FUN_80284fcc - 248 bytes, called from 1 place: FUN_802841c4 */
void FUN_80284fcc(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;

  puVar3 = &DAT_80342780 + (param_1 & 0xff) * 4;
  puVar1 = DAT_80347dd0;
  puVar2 = (undefined4 *)0x0;
  do {
    puVar4 = puVar1;
    if (puVar4 == (undefined4 *)0x0) {
LAB_80285020:
      puVar1 = DAT_80347dd0;
      if (*(int *)(&DAT_80342784 + (param_1 & 0xff) * 0x10) != DAT_80347ddc) {
        *puVar3 = DAT_80347dcc;
        DAT_80347dcc = puVar3;
        return;
      }
      uVar5 = 0xffffffff;
      *puVar3 = DAT_80347dc8;
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        if ((uint)puVar1[1] <= uVar5) {
          uVar5 = puVar1[1];
        }
      }
      puVar1 = DAT_80347dcc;
      DAT_80347dc8 = puVar3;
      while (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar1;
        if ((uint)puVar1[1] < uVar5) {
          DAT_80347dcc = puVar2;
          *puVar1 = DAT_80347dc8;
          DAT_80347dc8 = puVar1;
        }
        puVar1 = puVar2;
      }
      DAT_80347ddc = DAT_80347de4;
      if (uVar5 != 0xffffffff) {
        DAT_80347ddc = uVar5;
      }
      return;
    }
    if (puVar4 == puVar3) {
      if (puVar2 == (undefined4 *)0x0) {
        DAT_80347dd0 = (undefined4 *)*puVar3;
      }
      else {
        *puVar2 = *puVar3;
      }
      goto LAB_80285020;
    }
    puVar1 = (undefined4 *)*puVar4;
    puVar2 = puVar4;
  } while( true );
}

/* 802850c4 FUN_802850c4 - 168 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: OSGetTick, OSDisableInterrupts.
 */
void FUN_802850c4(void)

{
  uint uVar1;

  uVar1 = (uint)DAT_80347e08;
  DAT_80347e08 = (byte)((uVar1 + 1) * 0x40000000 >> 0x1e);
  FUN_802416e4(DAT_80347e04 + -0x80000000 + (uVar1 + 1 & 3) * 0x280,0x280);
  DAT_80347df4 = OSGetTick();
  if (DAT_80347e00 == 0) {
    DAT_80347dfc = 1;
  }
  else if (DAT_80347df8 == 0) {
    DAT_80347df8 = 1;
    FUN_80235588();
    (*DAT_80347e0c)();
    OSDisableInterrupts();
    DAT_80347df8 = 0;
  }
  return;
}

/* 8028516c FUN_8028516c - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8028516c(void)

{
  DAT_80347e00 = 1;
  DAT_80347df0 = 1;
  return;
}

/* 8028517c FUN_8028517c - 100 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: OSDisableInterrupts.
 */
void FUN_8028517c(void)

{
  DAT_80347e00 = 1;
  if ((DAT_80347dfc != 0) && (DAT_80347dfc = 0, DAT_80347df8 == 0)) {
    DAT_80347df8 = 1;
    FUN_80235588();
    (*DAT_80347e0c)();
    OSDisableInterrupts();
    DAT_80347df8 = 0;
  }
  return;
}

/* 802851e0 FUN_802851e0 - 200 bytes, called from 1 place: FUN_802835cc
 *   Uses: memset_.
 */
bool FUN_802851e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;

  DAT_80347e04 = FUN_802855bc(0xa00);
  bVar1 = DAT_80347e04 != 0;
  if (bVar1) {
    memset_(DAT_80347e04,0,0xa00);
    FUN_80232e64(DAT_80347e04,0xa00);
    DAT_80347dfc = 0;
    DAT_80347e00 = 1;
    DAT_80347e08 = 1;
    DAT_80347df8 = 0;
    DAT_80347e0c = param_1;
    FUN_802416a0(FUN_802850c4);
    FUN_802416e4(DAT_80347e04 + -0x80000000 + (uint)DAT_80347e08 * 0x280,0x280);
    DAT_8032b38c = 0x20;
    *param_3 = 32000;
  }
  return bVar1;
}

/* 802852a8 FUN_802852a8 - 32 bytes, called from 1 place: FUN_802835cc
 *   Wrapper: just calls FUN_8024176c.
 */
void FUN_802852a8(void)

{
  FUN_8024176c();
  return;
}

/* 802852c8 FUN_802852c8 - 52 bytes, called from 1 place: FUN_80283684 */
undefined4 FUN_802852c8(void)

{
  FUN_802416a0(0);
  FUN_80241784();
  FUN_802855e4(DAT_80347e04);
  return 1;
}

/* 802852fc FUN_802852fc - 48 bytes, called from 1 place: FUN_80283478 */
int FUN_802852fc(void)

{
  return DAT_80347e04 + (DAT_80347e08 + 2 & 3) * 0x280;
}

/* 8028532c FUN_8028532c - 188 bytes, called from 1 place: FUN_802835cc
 *   Uses: DSPInit.
 */
undefined4 FUN_8028532c(void)

{
  DAT_80342b90 = (uint)DAT_803469f0;
  DAT_80342b8c = &DAT_802fe3a0;
  DAT_80342b94 = 0;
  DAT_80342b98 = &DAT_80342be0;
  DAT_80342b9c = 0x2000;
  DAT_80342ba0 = 0;
  DAT_80342ba4 = 0x10;
  DAT_80342ba6 = 0x30;
  DAT_80342ba8 = FUN_8028516c;
  DAT_80342bac = FUN_8028517c;
  DAT_80342bb0 = 0;
  DAT_80342bb4 = 0;
  DAT_80342b84 = 0;
  DSPInit();
  FUN_80243fa0(&DAT_80342b80);
  DAT_80347df0 = 0;
  FUN_8028550c();
  do {
  } while (DAT_80347df0 == 0);
  FUN_80285544();
  return 1;
}

/* 802853e8 FUN_802853e8 - 52 bytes, called from 1 place: FUN_80283684 */
undefined4 FUN_802853e8(void)

{
  int iVar1;

  FUN_80243f50();
  do {
    iVar1 = FUN_80243f90();
  } while (iVar1 != 0);
  FUN_80243f08();
  return 1;
}

/* 8028541c FUN_8028541c - 116 bytes, called from 1 place: FUN_80283478 */
void FUN_8028541c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80285490();
  FUN_8027cdf4(param_1,uVar1);
  uVar1 = DAT_80347d78;
  DAT_80347e00 = 0;
  FUN_80231a18();
  FUN_80243e30(DAT_80347d74 | 0xbabe0000);
  do {
    iVar2 = FUN_80243df8();
  } while (iVar2 != 0);
  FUN_80243e30(uVar1);
  do {
    iVar2 = FUN_80243df8();
  } while (iVar2 != 0);
  return;
}

/* 80285490 FUN_80285490 - 76 bytes, called from 1 place: FUN_8028541c
 *   Uses: OSGetTick.
 */
uint FUN_80285490(void)

{
  int iVar1;

  iVar1 = OSGetTick();
  return (uint)((iVar1 - DAT_80347df4) * 8) / (DAT_800000f8 / 500000);
}

/* 802854dc FUN_802854dc - 44 bytes, called from 1 place: FUN_802835cc
 *   Uses: OSDisableInterrupts.
 */
void FUN_802854dc(void)

{
  DAT_80347de8 = OSDisableInterrupts();
  DAT_80347dec = 1;
  return;
}

/* 80285508 FUN_80285508 - 4 bytes, called from 1 place: FUN_80283684
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80285508(void)

{
  return;
}

/* 8028550c FUN_8028550c - 56 bytes, called from 79 places: FUN_8026db9c, FUN_8026dbd4, FUN_8026dc0c, FUN_8026dc54, FUN_8026dc8c, ...
 *   Uses: OSRestoreInterrupts.
 */
void FUN_8028550c(void)

{
  bool bVar1;
  short sVar2;

  sVar2 = DAT_80347dec + -1;
  bVar1 = DAT_80347dec == 1;
  DAT_80347dec = sVar2;
  if (bVar1) {
    OSRestoreInterrupts(DAT_80347de8);
  }
  return;
}

/* 80285544 FUN_80285544 - 56 bytes, called from 59 places: FUN_8026db9c, FUN_8026dbd4, FUN_8026dc0c, FUN_8026dc54, FUN_8026dc8c, ...
 *   Uses: OSDisableInterrupts.
 */
void FUN_80285544(void)

{
  bool bVar1;

  bVar1 = DAT_80347dec == 0;
  DAT_80347dec = DAT_80347dec + 1;
  if (bVar1) {
    DAT_80347de8 = OSDisableInterrupts();
  }
  return;
}

/* 8028557c FUN_8028557c - 32 bytes, called from 7 places: FUN_80283478
 *   Wrapper: just calls OSDisableInterrupts.
 */
void FUN_8028557c(void)

{
  OSDisableInterrupts();
  return;
}

/* 8028559c FUN_8028559c - 32 bytes, called from 7 places: FUN_80283478
 *   Wrapper: just calls FUN_80235588.
 */
void FUN_8028559c(void)

{
  FUN_80235588();
  return;
}

/* 802855bc FUN_802855bc - 40 bytes, called from 17 places: FUN_8026d5d4, FUN_8027c028, FUN_802846e4, FUN_802851e0, FUN_80285728, ... */
void FUN_802855bc(void)

{
  (*DAT_80347dbc)();
  return;
}

/* 802855e4 FUN_802855e4 - 44 bytes, called from 19 places: FUN_8026db48, FUN_8027c414, FUN_802846e4, FUN_802852c8, FUN_80285c34, ... */
void FUN_802855e4(void)

{
  (*DAT_80347dc0)();
  return;
}

/* 80285610 FUN_80285610 - 92 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80285610(char param_1,undefined4 *param_2,int param_3)

{
  if (((param_1 != '\x01') && (param_1 == '\0')) && (*(char *)(param_3 + 0x1c4) == '\0')) {
    FUN_802864e4(*param_2,param_2[1],param_2[2],param_3);
  }
  return;
}

/* 8028566c FUN_8028566c - 88 bytes, called from 2 places: FUN_80217ff4, FUN_80218678 */
undefined4 FUN_8028566c(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c4) = 1;
  FUN_80285c34((double)*(float *)(param_1 + 0x1c8),(double)*(float *)(param_1 + 0x1d0),
               (double)*(float *)(param_1 + 0x1cc),(double)*(float *)(param_1 + 0x1d4),
               (double)*(float *)(param_1 + 0x1d8),(double)*(float *)(param_1 + 0x1dc));
  *(undefined1 *)(param_1 + 0x1c4) = 0;
  return 1;
}

/* 802856c4 FUN_802856c4 - 64 bytes, called from 1 place: FUN_80219d78 */
void FUN_802856c4(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c4) = 0;
  FUN_80285728((double)*(float *)(param_1 + 0x1c8),(double)*(float *)(param_1 + 0x1d0),
               (double)*(float *)(param_1 + 0x1cc),(double)*(float *)(param_1 + 0x1d4),
               (double)*(float *)(param_1 + 0x1d8),(double)*(float *)(param_1 + 0x1dc));
  return;
}

/* 80285704 FUN_80285704 - 36 bytes, called from 1 place: FUN_80219c84 */
undefined4 FUN_80285704(void)

{
  FUN_802865c4();
  return 1;
}

/* 80285728 FUN_80285728 - 1292 bytes, called from 2 places: FUN_802856c4, FUN_80285c34
 *   Uses: memset_.
 */
void FUN_80285728(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte bVar10;
  double extraout_f1;
  double dVar11;
  undefined8 local_b8;

  iVar1 = FUN_8025a2b0();
  if (((((extraout_f1 < 0.0) || (1.0 < extraout_f1)) || (param_2 < 0.009999999776482582)) ||
      ((((10.0 < param_2 || (param_3 < 0.0)) ||
        ((1.0 < param_3 || ((param_6 < 0.0 || (1.0 < param_6)))))) || (param_4 < 0.0)))) ||
     (((1.0 < param_4 || (param_5 < 0.0)) || (0.10000000149011612 < param_5)))) {
    uVar2 = 0;
  }
  else {
    memset_(iVar1,0,0x1c4);
    for (bVar10 = 0; bVar10 < 3; bVar10 = bVar10 + 1) {
      uVar6 = (uint)bVar10;
      for (bVar5 = 0; bVar5 < 3; bVar5 = bVar5 + 1) {
        iVar7 = (uint)bVar5 + uVar6 * 3;
        iVar3 = (&DAT_802ffd80)[bVar5];
        iVar4 = (iVar3 + 2) * 4;
        iVar9 = iVar1 + iVar7 * 0x14;
        *(int *)(iVar9 + 0xbc) = iVar4;
        uVar2 = FUN_802855bc(iVar4);
        *(undefined4 *)(iVar9 + 0xc0) = uVar2;
        memset_(*(undefined4 *)(iVar9 + 0xc0),0,iVar4);
        *(undefined4 *)(iVar9 + 0xc4) = 0;
        *(int *)(iVar9 + 0xb8) = *(int *)(iVar9 + 0xb4) + (iVar3 + 2 >> 1) * -4;
        while (*(int *)(iVar9 + 0xb8) < 0) {
          *(int *)(iVar9 + 0xb8) = *(int *)(iVar9 + 0xb8) + *(int *)(iVar9 + 0xbc);
        }
        *(undefined4 *)(iVar9 + 0xb4) = 0;
        *(undefined4 *)(iVar9 + 0xb8) = 0;
        *(int *)(iVar9 + 0xb8) = *(int *)(iVar9 + 0xb4) + (&DAT_802ffd80)[bVar5] * -4;
        while (*(int *)(iVar9 + 0xb8) < 0) {
          *(int *)(iVar9 + 0xb8) = *(int *)(iVar9 + 0xb8) + *(int *)(iVar9 + 0xbc);
        }
        local_b8 = (double)CONCAT44(0x43300000,(&DAT_802ffd80)[bVar5] * -3 ^ 0x80000000);
        dVar11 = (double)FUN_802629f0(0x4024000000000000,
                                      (double)((float)(local_b8 - 4503601774854144.0) /
                                              (float)(param_2 * 32000.0)));
        *(float *)(iVar1 + iVar7 * 4 + 0x16c) = (float)dVar11;
      }
      for (bVar5 = 0; bVar5 < 2; bVar5 = bVar5 + 1) {
        iVar3 = (&DAT_802ffd8c)[bVar5];
        iVar4 = (iVar3 + 2) * 4;
        piVar8 = (int *)(iVar1 + ((uint)bVar5 + uVar6 * 3) * 0x14);
        piVar8[2] = iVar4;
        iVar7 = FUN_802855bc(iVar4);
        piVar8[3] = iVar7;
        memset_(piVar8[3],0,iVar4);
        piVar8[4] = 0;
        piVar8[1] = *piVar8 + (iVar3 + 2 >> 1) * -4;
        while (piVar8[1] < 0) {
          piVar8[1] = piVar8[1] + piVar8[2];
        }
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8[1] = *piVar8 + (&DAT_802ffd8c)[bVar5] * -4;
        while (piVar8[1] < 0) {
          piVar8[1] = piVar8[1] + piVar8[2];
        }
      }
      iVar3 = (&DAT_802ffd94)[uVar6];
      iVar4 = (iVar3 + 2) * 4;
      iVar7 = iVar1 + uVar6 * 0x3c;
      *(int *)(iVar7 + 0x30) = iVar4;
      uVar2 = FUN_802855bc(iVar4);
      *(undefined4 *)(iVar7 + 0x34) = uVar2;
      memset_(*(undefined4 *)(iVar7 + 0x34),0,iVar4);
      *(undefined4 *)(iVar7 + 0x38) = 0;
      *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x28) + (iVar3 + 2 >> 1) * -4;
      while (*(int *)(iVar7 + 0x2c) < 0) {
        *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x30);
      }
      *(undefined4 *)(iVar7 + 0x28) = 0;
      *(undefined4 *)(iVar7 + 0x2c) = 0;
      *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x28) + (&DAT_802ffd94)[uVar6] * -4;
      while (*(int *)(iVar7 + 0x2c) < 0) {
        *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x30);
      }
      *(undefined4 *)(iVar1 + (uint)bVar10 * 4 + 400) = 0;
    }
    *(float *)(iVar1 + 0x168) = (float)extraout_f1;
    *(float *)(iVar1 + 0x19c) = (float)param_3;
    *(float *)(iVar1 + 0x1a8) = (float)param_6;
    *(float *)(iVar1 + 0x1a0) = (float)param_4;
    if (*(float *)(iVar1 + 0x1a0) < 0.05) {
      *(undefined4 *)(iVar1 + 0x1a0) = 0x3d4ccccd;
    }
    *(float *)(iVar1 + 0x1a0) = 1.0 - (*(float *)(iVar1 + 0x1a0) * 0.8 + 0.05);
    if (param_5 == 0.0) {
      *(undefined4 *)(iVar1 + 0x1a4) = 0;
      *(undefined4 *)(iVar1 + 0x1b8) = 0;
      *(undefined4 *)(iVar1 + 0x1ac) = 0;
      *(undefined4 *)(iVar1 + 0x1bc) = 0;
      *(undefined4 *)(iVar1 + 0x1b0) = 0;
      *(undefined4 *)(iVar1 + 0x1c0) = 0;
      *(undefined4 *)(iVar1 + 0x1b4) = 0;
    }
    else {
      *(int *)(iVar1 + 0x1a4) = (int)(param_5 * 32000.0);
      for (bVar10 = 0; bVar10 < 3; bVar10 = bVar10 + 1) {
        uVar2 = FUN_802855bc(*(int *)(iVar1 + 0x1a4) << 2);
        iVar4 = iVar1 + (uint)bVar10 * 4;
        *(undefined4 *)(iVar4 + 0x1ac) = uVar2;
        memset_(*(undefined4 *)(iVar4 + 0x1ac),0,*(int *)(iVar1 + 0x1a4) << 2);
        *(undefined4 *)(iVar4 + 0x1b8) = *(undefined4 *)(iVar4 + 0x1ac);
      }
    }
    uVar2 = 1;
  }
  FUN_8025a2fc(uVar2);
  return;
}

/* 80285c34 FUN_80285c34 - 532 bytes, called from 1 place: FUN_8028566c */
undefined4
FUN_80285c34(double param_1,double param_2,double param_3,double param_4,double param_5,
            double param_6,int param_7)

{
  undefined4 uVar1;
  byte bVar2;

  if (((((param_1 < 0.0) || (1.0 < param_1)) || (param_2 < 0.009999999776482582)) ||
      ((((10.0 < param_2 || (param_3 < 0.0)) ||
        ((1.0 < param_3 || ((param_6 < 0.0 || (1.0 < param_6)))))) || (param_4 < 0.0)))) ||
     (((1.0 < param_4 || (param_5 < 0.0)) || (100.0 < param_5)))) {
    uVar1 = 0;
  }
  else {
    *(float *)(param_7 + 0x168) = (float)param_1;
    *(float *)(param_7 + 0x19c) = (float)param_3;
    *(float *)(param_7 + 0x1a8) = (float)param_6;
    *(float *)(param_7 + 0x1a0) = (float)param_4;
    if (*(float *)(param_7 + 0x1a0) < 0.05) {
      *(undefined4 *)(param_7 + 0x1a0) = 0x3d4ccccd;
    }
    *(float *)(param_7 + 0x1a0) = 1.0 - (*(float *)(param_7 + 0x1a0) * 0.8 + 0.05);
    for (bVar2 = 0; bVar2 < 9; bVar2 = bVar2 + 1) {
      FUN_802855e4(*(undefined4 *)(param_7 + (uint)bVar2 * 0x14 + 0xc));
    }
    for (bVar2 = 0; bVar2 < 9; bVar2 = bVar2 + 1) {
      FUN_802855e4(*(undefined4 *)(param_7 + (uint)bVar2 * 0x14 + 0xc0));
    }
    if (*(int *)(param_7 + 0x1a4) != 0) {
      for (bVar2 = 0; bVar2 < 3; bVar2 = bVar2 + 1) {
        FUN_802855e4(*(undefined4 *)(param_7 + (uint)bVar2 * 4 + 0x1ac));
      }
    }
    uVar1 = FUN_80285728(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}

/* 80285e48 FUN_80285e48 - 400 bytes, called from 1 place: FUN_802864e4 */
void FUN_80285e48(double param_1,double param_2,uint *param_3,undefined4 param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 in_r0;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;

  iVar11 = 0x4f;
  puVar6 = (uint *)macchw(param_4,param_4,in_r0);
  dVar12 = (double)(float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - 4503601774854144.0);
  dVar13 = (double)(float)((double)CONCAT44(0x43300000,*puVar6 ^ 0x80000000) - 4503601774854144.0);
  dVar14 = (double)(float)((double)CONCAT44(0x43300000,param_3[1] ^ 0x80000000) - 4503601774854144.0
                          );
  dVar15 = (double)(float)((double)CONCAT44(0x43300000,puVar6[1] ^ 0x80000000) - 4503601774854144.0)
  ;
  do {
    puVar7 = puVar6;
    puVar5 = param_3;
    uVar8 = puVar7[2];
    uVar9 = puVar5[3];
    dVar1 = dVar12 * param_2;
    dVar2 = dVar12 * param_1;
    dVar4 = dVar13 * param_2;
    uVar10 = puVar7[3];
    dVar3 = dVar14 * param_1;
    dVar12 = (double)(float)((double)CONCAT44(0x43300000,puVar5[2] ^ 0x80000000) -
                            4503601774854144.0);
    *puVar5 = (int)(dVar1 + dVar13 * param_1);
    dVar13 = (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0);
    *puVar7 = (int)(dVar2 + dVar4);
    puVar5[1] = (int)(dVar14 * param_2 + dVar15 * param_1);
    dVar14 = (double)(float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
    puVar7[1] = (int)(dVar3 + dVar15 * param_2);
    dVar15 = (double)(float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
    iVar11 = iVar11 + -1;
    param_3 = puVar5 + 2;
    puVar6 = puVar7 + 2;
  } while (iVar11 != 0);
  puVar5[2] = (int)(dVar12 * param_2 + dVar13 * param_1);
  puVar7[2] = (int)(dVar12 * param_1 + dVar13 * param_2);
  puVar5[3] = (int)(dVar14 * param_2 + dVar15 * param_1);
  puVar7[3] = (int)(dVar14 * param_1 + dVar15 * param_2);
  return;
}

/* 80285fd8 FUN_80285fd8 - 1292 bytes, called from 3 places: FUN_802864e4 */
void FUN_80285fd8(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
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
  int iVar18;
  int iVar19;
  int iVar20;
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
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  int *piVar40;
  float *pfVar41;
  uint uVar42;
  float *pfVar43;
  float *pfVar44;
  int iVar45;
  int iVar46;
  int iVar47;

  fVar3 = *(float *)(param_2 + 0x168);
  fVar4 = *(float *)(param_2 + 0x1a0);
  fVar16 = *(float *)(param_2 + 0x19c) * 0.6;
  piVar40 = (int *)(param_2 + 0xb4 + param_3 * 0x3c);
  piVar38 = (int *)(param_2 + param_3 * 0x3c);
  iVar45 = param_3 * 0xc + param_2;
  fVar5 = *(float *)(iVar45 + 0x16c);
  fVar6 = *(float *)(iVar45 + 0x170);
  fVar7 = *(float *)(iVar45 + 0x174);
  fVar8 = *(float *)(param_3 * 4 + param_2 + 400);
  iVar46 = *(int *)(param_2 + 0x1a4);
  iVar39 = param_3 * 4 + param_2;
  iVar33 = *piVar40;
  iVar32 = piVar40[1];
  iVar31 = piVar40[5];
  iVar30 = piVar40[6];
  iVar29 = piVar40[10];
  iVar28 = piVar40[0xb];
  fVar9 = (float)piVar40[4];
  fVar10 = (float)piVar40[9];
  fVar11 = (float)piVar40[0xe];
  iVar36 = piVar40[2];
  iVar35 = piVar40[7];
  iVar34 = piVar40[0xc];
  iVar45 = piVar40[3];
  iVar18 = piVar40[8];
  iVar19 = piVar40[0xd];
  iVar25 = *piVar38;
  iVar24 = piVar38[1];
  iVar23 = piVar38[5];
  iVar22 = piVar38[6];
  iVar21 = piVar38[10];
  iVar20 = piVar38[0xb];
  fVar12 = (float)piVar38[4];
  fVar13 = (float)piVar38[9];
  fVar14 = (float)piVar38[0xe];
  iVar27 = piVar38[2];
  iVar26 = piVar38[7];
  fVar2 = (float)((double)CONCAT44(0x43300000,*param_1 ^ 0x80000000) - 4503601774854144.0);
  iVar47 = 0x9f;
  do {
    fVar15 = fVar2;
    if (iVar46 != 0) {
      pfVar44 = *(float **)(iVar39 + 0x1ac);
      pfVar41 = *(float **)(iVar39 + 0x1b8);
      fVar15 = *pfVar41;
      *pfVar41 = fVar2;
      pfVar43 = pfVar41 + 1;
      if (pfVar41 + 1 == pfVar44 + iVar46 + -1) {
        pfVar43 = pfVar44;
      }
      pfVar44[0x6e] = (float)pfVar43;
    }
    puVar1 = param_1 + 1;
    uVar42 = *puVar1;
    *(float *)(iVar45 + iVar33) = fVar5 * fVar9 + fVar15;
    iVar33 = iVar33 + 4;
    *(float *)(iVar18 + iVar31) = fVar6 * fVar10 + fVar15;
    fVar9 = *(float *)(iVar45 + iVar32);
    iVar32 = iVar32 + 4;
    fVar10 = *(float *)(iVar18 + iVar30);
    iVar31 = iVar31 + 4;
    iVar30 = iVar30 + 4;
    if (iVar33 == iVar36) {
      iVar33 = 0;
    }
    if (iVar32 == iVar36) {
      iVar32 = 0;
    }
    *(float *)(iVar19 + iVar29) = fVar7 * fVar11 + fVar15;
    iVar29 = iVar29 + 4;
    if (iVar31 == iVar35) {
      iVar31 = 0;
    }
    fVar11 = *(float *)(iVar19 + iVar28);
    iVar28 = iVar28 + 4;
    if (iVar30 == iVar35) {
      iVar30 = 0;
    }
    iVar37 = piVar38[3];
    fVar15 = fVar3 * fVar12 + fVar9 + fVar10 + fVar11;
    if (iVar29 == iVar34) {
      iVar29 = 0;
    }
    if (iVar28 == iVar34) {
      iVar28 = 0;
    }
    *(float *)(iVar37 + iVar25) = fVar15;
    fVar15 = fVar3 * fVar15 - fVar12;
    iVar25 = iVar25 + 4;
    fVar12 = *(float *)(iVar37 + iVar24);
    iVar24 = iVar24 + 4;
    iVar37 = piVar38[8];
    fVar15 = fVar3 * fVar13 + -fVar15;
    if (iVar25 == iVar27) {
      iVar25 = 0;
    }
    *(float *)(iVar37 + iVar23) = fVar15;
    fVar15 = fVar3 * fVar15 - fVar13;
    iVar23 = iVar23 + 4;
    if (iVar24 == iVar27) {
      iVar24 = 0;
    }
    fVar13 = *(float *)(iVar37 + iVar22);
    iVar22 = iVar22 + 4;
    fVar8 = fVar4 * fVar8 + -fVar15 * 0.3;
    if (iVar23 == iVar26) {
      iVar23 = 0;
    }
    iVar37 = piVar38[0xd];
    fVar15 = fVar3 * fVar14 + fVar8;
    if (iVar22 == iVar26) {
      iVar22 = 0;
    }
    *(float *)(iVar37 + iVar21) = fVar15;
    fVar15 = fVar3 * fVar15 - fVar14;
    fVar17 = (0.6 - fVar16) * fVar2;
    fVar14 = *(float *)(iVar37 + iVar20);
    iVar21 = iVar21 + 4;
    iVar20 = iVar20 + 4;
    if (iVar21 == piVar38[0xc]) {
      iVar21 = 0;
    }
    if (iVar20 == piVar38[0xc]) {
      iVar20 = 0;
    }
    fVar2 = (float)((double)CONCAT44(0x43300000,uVar42 ^ 0x80000000) - 4503601774854144.0);
    *param_1 = (int)(fVar16 * -fVar15 + fVar17);
    iVar47 = iVar47 + -1;
    param_1 = puVar1;
  } while (iVar47 != 0);
  fVar15 = fVar2;
  if (iVar46 != 0) {
    pfVar44 = *(float **)(iVar39 + 0x1ac);
    pfVar41 = *(float **)(iVar39 + 0x1b8);
    fVar15 = *pfVar41;
    *pfVar41 = fVar2;
    pfVar43 = pfVar41 + 1;
    if (pfVar41 + 1 == pfVar44 + iVar46 + -1) {
      pfVar43 = pfVar44;
    }
    pfVar44[0x6e] = (float)pfVar43;
  }
  *(float *)(iVar45 + iVar33) = fVar5 * fVar9 + fVar15;
  iVar33 = iVar33 + 4;
  *(float *)(iVar18 + iVar31) = fVar6 * fVar10 + fVar15;
  fVar5 = *(float *)(iVar45 + iVar32);
  iVar32 = iVar32 + 4;
  fVar6 = *(float *)(iVar18 + iVar30);
  iVar31 = iVar31 + 4;
  iVar30 = iVar30 + 4;
  if (iVar33 == iVar36) {
    iVar33 = 0;
  }
  if (iVar32 == iVar36) {
    iVar32 = 0;
  }
  *(float *)(iVar19 + iVar29) = fVar7 * fVar11 + fVar15;
  iVar29 = iVar29 + 4;
  if (iVar31 == iVar35) {
    iVar31 = 0;
  }
  fVar7 = *(float *)(iVar19 + iVar28);
  iVar28 = iVar28 + 4;
  if (iVar30 == iVar35) {
    iVar30 = 0;
  }
  iVar45 = piVar38[3];
  fVar9 = fVar3 * fVar12 + fVar5 + fVar6 + fVar7;
  if (iVar29 == iVar34) {
    iVar29 = 0;
  }
  if (iVar28 == iVar34) {
    iVar28 = 0;
  }
  *(float *)(iVar45 + iVar25) = fVar9;
  iVar25 = iVar25 + 4;
  iVar45 = *(int *)(iVar45 + iVar24);
  iVar24 = iVar24 + 4;
  iVar18 = piVar38[8];
  fVar9 = fVar3 * fVar13 + -(fVar3 * fVar9 - fVar12);
  if (iVar25 == iVar27) {
    iVar25 = 0;
  }
  *(float *)(iVar18 + iVar23) = fVar9;
  iVar23 = iVar23 + 4;
  if (iVar24 == iVar27) {
    iVar24 = 0;
  }
  iVar18 = *(int *)(iVar18 + iVar22);
  iVar22 = iVar22 + 4;
  fVar4 = fVar4 * fVar8 + -(fVar3 * fVar9 - fVar13) * 0.3;
  if (iVar23 == iVar26) {
    iVar23 = 0;
  }
  iVar19 = piVar38[0xd];
  fVar8 = fVar3 * fVar14 + fVar4;
  if (iVar22 == iVar26) {
    iVar22 = 0;
  }
  *(float *)(iVar19 + iVar21) = fVar8;
  iVar19 = *(int *)(iVar19 + iVar20);
  iVar21 = iVar21 + 4;
  iVar20 = iVar20 + 4;
  if (iVar21 == piVar38[0xc]) {
    iVar21 = 0;
  }
  if (iVar20 == piVar38[0xc]) {
    iVar20 = 0;
  }
  *puVar1 = (int)(fVar16 * -(fVar3 * fVar8 - fVar14) + (0.6 - fVar16) * fVar2);
  piVar40 = (int *)(param_2 + 0xb4 + param_3 * 0x3c);
  *piVar40 = iVar33;
  piVar40[1] = iVar32;
  piVar40[5] = iVar31;
  piVar40[6] = iVar30;
  piVar40[10] = iVar29;
  piVar40[0xb] = iVar28;
  piVar40[4] = (int)fVar5;
  piVar40[9] = (int)fVar6;
  piVar40[0xe] = (int)fVar7;
  *piVar38 = iVar25;
  piVar38[1] = iVar24;
  piVar38[5] = iVar23;
  piVar38[6] = iVar22;
  piVar38[10] = iVar21;
  piVar38[0xb] = iVar20;
  piVar38[4] = iVar45;
  piVar38[9] = iVar18;
  piVar38[0xe] = iVar19;
  *(float *)(param_3 * 4 + param_2 + 400) = fVar4;
  return;
}

/* 802864e4 FUN_802864e4 - 224 bytes, called from 1 place: FUN_80285610 */
void FUN_802864e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  double dVar3;
  undefined8 uVar4;

  uVar4 = FUN_8025a2cc();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  for (bVar2 = 0; bVar2 < 3; bVar2 = bVar2 + 1) {
    if (bVar2 == 1) {
      FUN_80285fd8((int)uVar4,param_4,1);
    }
    else if (bVar2 == 0) {
      if (*(float *)(param_4 + 0x1a8) != 0.0) {
        dVar3 = (double)(*(float *)(param_4 + 0x1a8) * 0.5);
        FUN_80285e48(dVar3,(double)(float)(1.0 - dVar3),uVar1,(int)uVar4);
      }
      FUN_80285fd8(uVar1,param_4,0);
    }
    else if (bVar2 < 3) {
      FUN_80285fd8(param_3,param_4,2);
    }
  }
  FUN_8025a318();
  return;
}

/* 802865c4 FUN_802865c4 - 188 bytes, called from 1 place: FUN_80285704 */
void FUN_802865c4(int param_1)

{
  byte bVar1;

  for (bVar1 = 0; bVar1 < 9; bVar1 = bVar1 + 1) {
    FUN_802855e4(*(undefined4 *)(param_1 + (uint)bVar1 * 0x14 + 0xc));
  }
  for (bVar1 = 0; bVar1 < 9; bVar1 = bVar1 + 1) {
    FUN_802855e4(*(undefined4 *)(param_1 + (uint)bVar1 * 0x14 + 0xc0));
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    for (bVar1 = 0; bVar1 < 3; bVar1 = bVar1 + 1) {
      FUN_802855e4(*(undefined4 *)(param_1 + (uint)bVar1 * 4 + 0x1ac));
    }
  }
  return;
}

/* 80286680 FUN_80286680 - 408 bytes, called from 1 place: FUN_80286a04 */
void FUN_80286680(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int iVar16;

  uVar6 = param_1[3];
  iVar7 = param_1[4];
  uVar8 = param_1[5];
  iVar10 = param_1[7];
  iVar9 = param_1[8];
  iVar14 = param_1[1];
  puVar11 = (uint *)param_1[2];
  iVar16 = 0xa0;
  piVar12 = (int *)*param_1;
  fVar1 = (float)((double)CONCAT44(0x43300000,*puVar11 ^ 0x80000000) - 4503601774854144.0);
  fVar2 = (float)((double)CONCAT44(0x43300000,puVar11[1] ^ 0x80000000) - 4503601774854144.0);
  fVar3 = (float)((double)CONCAT44(0x43300000,puVar11[2] ^ 0x80000000) - 4503601774854144.0);
  fVar4 = (float)((double)CONCAT44(0x43300000,*(uint *)(iVar14 + iVar7 * 4) ^ 0x80000000) -
                 4503601774854144.0);
  do {
    while( true ) {
      uVar13 = (uVar6 << 7 | uVar6 >> 0x19) & 0x7f0;
      bVar15 = CARRY4(uVar6,uVar8);
      uVar6 = uVar6 + uVar8;
      if (bVar15) break;
      *piVar12 = (int)(fVar4 * *(float *)(&DAT_802ffdac + uVar13) +
                      fVar3 * *(float *)(&DAT_802ffda8 + uVar13) +
                      fVar2 * *(float *)(&DAT_802ffda4 + uVar13) +
                      fVar1 * *(float *)(&DAT_802ffda0 + uVar13));
      iVar16 = iVar16 + -1;
      piVar12 = piVar12 + 1;
      if (iVar16 == 0) {
LAB_802867e0:
        piVar12 = (int *)param_1[2];
        *piVar12 = (int)fVar1;
        piVar12[1] = (int)fVar2;
        piVar12[2] = (int)fVar3;
        param_1[3] = uVar6;
        param_1[4] = iVar7;
        return;
      }
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == iVar10) {
      iVar7 = iVar9;
    }
    fVar5 = fVar4 * *(float *)(&DAT_802ffdac + uVar13) +
            fVar3 * *(float *)(&DAT_802ffda8 + uVar13) +
            fVar2 * *(float *)(&DAT_802ffda4 + uVar13) + fVar1 * *(float *)(&DAT_802ffda0 + uVar13);
    iVar16 = iVar16 + -1;
    fVar1 = fVar2;
    fVar2 = fVar3;
    fVar3 = fVar4;
    if (iVar16 == 0) {
      *piVar12 = (int)fVar5;
      goto LAB_802867e0;
    }
    uVar13 = *(uint *)(iVar7 * 4 + iVar14);
    *piVar12 = (int)fVar5;
    piVar12 = piVar12 + 1;
    fVar4 = (float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0);
  } while( true );
}

/* 80286818 FUN_80286818 - 492 bytes, called from 1 place: FUN_80286a04 */
void FUN_80286818(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  int iVar18;

  uVar7 = param_1[3];
  iVar8 = param_1[4];
  uVar10 = param_1[5];
  iVar12 = param_1[7];
  iVar11 = param_1[8];
  iVar16 = param_1[1];
  puVar13 = (uint *)param_1[2];
  iVar18 = 0xa0;
  piVar14 = (int *)*param_1;
  fVar2 = (float)((double)CONCAT44(0x43300000,*puVar13 ^ 0x80000000) - 4503601774854144.0);
  fVar1 = (float)((double)CONCAT44(0x43300000,puVar13[2] ^ 0x80000000) - 4503601774854144.0);
  fVar3 = (float)((double)CONCAT44(0x43300000,puVar13[1] ^ 0x80000000) - 4503601774854144.0);
  fVar5 = (float)((double)CONCAT44(0x43300000,*(uint *)(iVar16 + iVar8 * 4) ^ 0x80000000) -
                 4503601774854144.0);
  while( true ) {
    while( true ) {
      fVar4 = fVar1;
      uVar15 = (uVar7 << 7 | uVar7 >> 0x19) & 0x7f0;
      bVar17 = CARRY4(uVar7,uVar10);
      uVar7 = uVar7 + uVar10;
      iVar9 = iVar8 + 1;
      if (!bVar17) break;
      if (iVar9 == iVar12) {
        iVar9 = iVar11;
      }
      fVar1 = (float)((double)CONCAT44(0x43300000,*(uint *)(iVar9 * 4 + iVar16) ^ 0x80000000) -
                     4503601774854144.0);
      iVar8 = iVar9 + 1;
      if (iVar9 + 1 == iVar12) {
        iVar8 = iVar11;
      }
      fVar6 = fVar5 * *(float *)(&DAT_802ffdac + uVar15) +
              fVar4 * *(float *)(&DAT_802ffda8 + uVar15) +
              fVar3 * *(float *)(&DAT_802ffda4 + uVar15) +
              fVar2 * *(float *)(&DAT_802ffda0 + uVar15);
      iVar18 = iVar18 + -1;
      fVar3 = fVar4;
      fVar2 = fVar5;
      if (iVar18 == 0) goto LAB_802869c4;
      uVar15 = *(uint *)(iVar8 * 4 + iVar16);
      *piVar14 = (int)fVar6;
      piVar14 = piVar14 + 1;
      fVar2 = fVar4;
      fVar3 = fVar5;
      fVar5 = (float)((double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) - 4503601774854144.0);
    }
    iVar8 = iVar9;
    if (iVar9 == iVar12) {
      iVar8 = iVar11;
    }
    fVar6 = fVar5 * *(float *)(&DAT_802ffdac + uVar15) +
            fVar4 * *(float *)(&DAT_802ffda8 + uVar15) +
            fVar3 * *(float *)(&DAT_802ffda4 + uVar15) + fVar2 * *(float *)(&DAT_802ffda0 + uVar15);
    iVar18 = iVar18 + -1;
    fVar2 = fVar4;
    fVar1 = fVar5;
    if (iVar18 == 0) break;
    uVar15 = *(uint *)(iVar8 * 4 + iVar16);
    *piVar14 = (int)fVar6;
    piVar14 = piVar14 + 1;
    fVar2 = fVar3;
    fVar3 = fVar4;
    fVar5 = (float)((double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) - 4503601774854144.0);
  }
LAB_802869c4:
  *piVar14 = (int)fVar6;
  piVar14 = (int *)param_1[2];
  *piVar14 = (int)fVar3;
  piVar14[1] = (int)fVar2;
  piVar14[2] = (int)fVar1;
  param_1[3] = uVar7;
  param_1[4] = iVar8;
  return;
}

/* 80286a04 FUN_80286a04 - 700 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80286a04(char param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;

  if ((param_1 != '\x01') && (param_1 == '\0')) {
    puVar6 = (undefined4 *)*param_2;
    puVar7 = (undefined4 *)param_2[1];
    puVar8 = (undefined4 *)param_2[2];
    uVar2 = (*(byte *)(param_3 + 9) + 1) % 3;
    puVar3 = (undefined4 *)param_3[uVar2];
    puVar4 = (undefined4 *)param_3[uVar2 + 3];
    puVar5 = (undefined4 *)param_3[uVar2 + 6];
    iVar10 = 0x14;
    do {
      *puVar3 = *puVar6;
      *puVar4 = *puVar7;
      *puVar5 = *puVar8;
      puVar3[1] = puVar6[1];
      puVar4[1] = puVar7[1];
      puVar5[1] = puVar8[1];
      puVar3[2] = puVar6[2];
      puVar4[2] = puVar7[2];
      puVar5[2] = puVar8[2];
      puVar3[3] = puVar6[3];
      puVar4[3] = puVar7[3];
      puVar5[3] = puVar8[3];
      puVar3[4] = puVar6[4];
      puVar4[4] = puVar7[4];
      puVar5[4] = puVar8[4];
      puVar3[5] = puVar6[5];
      puVar4[5] = puVar7[5];
      puVar5[5] = puVar8[5];
      puVar3[6] = puVar6[6];
      puVar4[6] = puVar7[6];
      puVar5[6] = puVar8[6];
      puVar1 = puVar6 + 7;
      puVar6 = puVar6 + 8;
      puVar3[7] = *puVar1;
      puVar3 = puVar3 + 8;
      puVar1 = puVar7 + 7;
      puVar7 = puVar7 + 8;
      puVar4[7] = *puVar1;
      puVar4 = puVar4 + 8;
      puVar1 = puVar8 + 7;
      puVar8 = puVar8 + 8;
      puVar5[7] = *puVar1;
      puVar5 = puVar5 + 8;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    param_3[0x21] = ((int)param_3[0x18] >> 0x10) + 1;
    param_3[0x20] = param_3[0x18] << 0x10;
    iVar10 = param_3[0x19];
    param_3[0x19] = iVar10 + -1;
    if (iVar10 + -1 == 0) {
      param_3[0x19] = param_3[0x1a];
      param_3[0x18] = -param_3[0x18];
    }
    uVar9 = 0;
    do {
      param_3[0x1f] = param_3[0x17];
      param_3[0x1e] = param_3[0x16];
      if (uVar9 == 1) {
        param_3[0x1c] = param_3[3];
        param_3[0x1b] = param_2[1];
        param_3[0x1d] = param_3 + 0xe;
      }
      else if ((int)uVar9 < 1) {
        if (-1 < (int)uVar9) {
          param_3[0x1c] = *param_3;
          param_3[0x1b] = *param_2;
          param_3[0x1d] = param_3 + 10;
        }
      }
      else if ((int)uVar9 < 3) {
        param_3[0x1c] = param_3[6];
        param_3[0x1b] = param_2[2];
        param_3[0x1d] = param_3 + 0x12;
      }
      iVar10 = param_3[0x21];
      if (iVar10 == 1) {
        FUN_80286818(param_3 + 0x1b);
      }
      else if ((iVar10 < 1) && (-1 < iVar10)) {
        FUN_80286680(param_3 + 0x1b);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 3);
    param_3[0x17] = (uint)param_3[0x1f] % 0x1e0;
    param_3[0x16] = param_3[0x1e];
    *(char *)(param_3 + 9) = (char)uVar2;
  }
  return;
}

/* 80286cc0 FUN_80286cc0 - 512 bytes, called from 1 place: FUN_80219d78 */
undefined4 FUN_80286cc0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  iVar1 = FUN_802855bc(0x1680);
  *param_1 = iVar1;
  if (*param_1 == 0) {
    uVar3 = 0;
  }
  else {
    param_1[3] = *param_1 + 0x780;
    param_1[6] = param_1[3] + 0x780;
    param_1[1] = *param_1 + 0x280;
    param_1[4] = param_1[3] + 0x280;
    param_1[7] = param_1[6] + 0x280;
    param_1[2] = *param_1 + 0x500;
    param_1[5] = param_1[3] + 0x500;
    param_1[8] = param_1[6] + 0x500;
    puVar2 = (undefined4 *)*param_1;
    puVar4 = (undefined4 *)param_1[3];
    puVar5 = (undefined4 *)param_1[6];
    iVar1 = 0x28;
    do {
      *puVar2 = 0;
      *puVar4 = 0;
      *puVar5 = 0;
      puVar2[1] = 0;
      puVar4[1] = 0;
      puVar5[1] = 0;
      puVar2[2] = 0;
      puVar4[2] = 0;
      puVar5[2] = 0;
      puVar2[3] = 0;
      puVar4[3] = 0;
      puVar5[3] = 0;
      puVar2[4] = 0;
      puVar4[4] = 0;
      puVar5[4] = 0;
      puVar2[5] = 0;
      puVar4[5] = 0;
      puVar5[5] = 0;
      puVar2[6] = 0;
      puVar4[6] = 0;
      puVar5[6] = 0;
      puVar2[7] = 0;
      puVar2 = puVar2 + 8;
      puVar4[7] = 0;
      puVar4 = puVar4 + 8;
      puVar5[7] = 0;
      puVar5 = puVar5 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined1 *)(param_1 + 9) = 1;
    param_1[0xd] = 0;
    uVar3 = 1;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x22] = 0x1e0;
    param_1[0x23] = 0;
    param_1[0x17] = (param_1[0x24] + -5) * -0x20 + 0x140;
    param_1[0x16] = 0;
    param_1[0x17] = (param_1[0x17] + (*(byte *)(param_1 + 9) - 1) * 0xa0) % 0x1e0;
    param_1[0x1a] = (uint)param_1[0x26] / 5 + 1 & 0xfffffffe;
    param_1[0x19] = (uint)param_1[0x1a] >> 1;
    param_1[0x18] = (uint)(param_1[0x25] << 0x10) / (uint)(param_1[0x1a] * 5);
  }
  return uVar3;
}

/* 80286ec0 FUN_80286ec0 - 40 bytes, called from 1 place: FUN_80219c84 */
undefined4 FUN_80286ec0(undefined4 *param_1)

{
  FUN_802855e4(*param_1);
  return 1;
}

/* 80286ee8 FUN_80286ee8 - 260 bytes, called from 161 places: FUN_8000a3fc, FUN_8000b5f4, FUN_8000b6f0, FUN_80014808, FUN_80017cb8, ...
 *   Uses: PSMTXMultVec.
 */
void FUN_80286ee8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_80344de0;
  iVar2 = 0;
  DAT_803450ec = 0;
  DAT_803450f8 = 0;
  do {
    if (puVar3[4] == 1) {
      PSMTXMultVec(DAT_80347eb4,puVar3 + 6,puVar3 + 0xc);
      iVar1 = puVar3[5];
      if ((iVar1 == 3) || ((iVar1 < 3 && (iVar1 == 0)))) {
        DAT_803450ec = DAT_803450ec | puVar3[3];
        DAT_803450f8 = DAT_803450f8 | puVar3[3];
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x18;
  } while (iVar2 < 8);
  if (DAT_803450ec != 0) {
    DAT_803450f0 = 2;
    DAT_803450f4 = 1;
    DAT_803450fc = 2;
    DAT_80345100 = 1;
  }
  DAT_80344de8 = 1;
  DAT_80344de0 = 1;
  return;
}

/* 80286fec FUN_80286fec - 80 bytes, called from 2 places: FUN_8006b8a8, FUN_801d9d2c */
void FUN_80286fec(double param_1,double param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_3 = param_3 + -1;
  *(float *)(&DAT_80344e2c + param_3 * 0x60) = (float)param_1;
  (&DAT_80344e30)[param_3 * 0x18] = (float)param_2;
  *(undefined4 *)(&DAT_80344e34 + param_3 * 0x60) = 0x3f800000;
  (&DAT_80344e38)[param_3 * 0x18] = 0x3dcccccd;
  (&DAT_80344e3c)[param_3 * 0x18] = 1;
  (&DAT_80344e40)[param_3 * 0x18] = 0;
  (&DAT_80344e44)[param_3 * 0x18] = 0;
  return;
}

/* 8028703c FUN_8028703c - 80 bytes, called from 2 places: FUN_8006b8a8, FUN_801d9d2c */
void FUN_8028703c(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0) {
    return;
  }
  param_4 = param_4 + -1;
  iVar1 = param_4 * 0x60;
  (&DAT_80344dec)[param_4 * 0x18] = *(undefined4 *)(&DAT_803005a0 + param_4 * 4);
  (&DAT_80344df0)[param_4 * 0x18] = 1;
  (&DAT_80344df4)[param_4 * 0x18] = 3;
  *(float *)(&DAT_80344df8 + iVar1) = (float)param_1;
  *(float *)(&DAT_80344dfc + iVar1) = (float)param_2;
  *(float *)(&DAT_80344e00 + iVar1) = (float)param_3;
  return;
}

/* 8028708c FUN_8028708c - 152 bytes, called from 2 places: FUN_8006b8a8, FUN_801d9d2c */
void FUN_8028708c(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0) {
    return;
  }
  param_4 = param_4 + -1;
  iVar1 = param_4 * 0x60;
  (&DAT_80344dec)[param_4 * 0x18] = *(undefined4 *)(&DAT_803005a0 + param_4 * 4);
  (&DAT_80344df0)[param_4 * 0x18] = 1;
  (&DAT_80344df4)[param_4 * 0x18] = 0;
  *(float *)(&DAT_80344df8 + iVar1) = (float)(-param_1 * 1048576.0);
  *(float *)(&DAT_80344dfc + iVar1) = (float)(-param_2 * 1048576.0);
  *(float *)(&DAT_80344e00 + iVar1) = (float)(-param_3 * 1048576.0);
  *(undefined4 *)(&DAT_80344e2c + iVar1) = 0;
  (&DAT_80344e30)[param_4 * 0x18] = 0x49800000;
  *(undefined4 *)(&DAT_80344e34 + iVar1) = 0x3f800000;
  (&DAT_80344e38)[param_4 * 0x18] = 0x3f7fffef;
  (&DAT_80344e3c)[param_4 * 0x18] = 3;
  (&DAT_80344e40)[param_4 * 0x18] = 0;
  (&DAT_80344e44)[param_4 * 0x18] = 0;
  return;
}

/* 80287124 FUN_80287124 - 180 bytes, called from 4 places: FUN_8006b8a8, FUN_801d9d2c */
void FUN_80287124(double param_1,double param_2,double param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;

  if (param_4 != 0) {
    iVar4 = (param_4 + -1) * 0x60;
    *(undefined1 *)((int)&DAT_80344e28 + iVar4 + 3) = 0xff;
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
    *(char *)(&DAT_80344e28 + (param_4 + -1) * 0x18) = (char)(int)fVar1;
    *(char *)((int)&DAT_80344e28 + iVar4 + 1) = (char)(int)fVar2;
    *(char *)((int)&DAT_80344e28 + iVar4 + 2) = (char)(int)fVar3;
  }
  return;
}

/* 802871d8 FUN_802871d8 - 156 bytes, called from 5 places: FUN_8006b8a8, FUN_801d9c64, FUN_801d9cf0, FUN_801d9d2c */
void FUN_802871d8(double param_1,double param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;

  DAT_8034511f = 0xff;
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
  DAT_8034511c = (char)(int)fVar1;
  DAT_8034511d = (char)(int)fVar2;
  DAT_8034511e = (char)(int)fVar3;
  return;
}

/* 80287274 FUN_80287274 - 80 bytes, called from 6 places: FUN_8006b5b8, FUN_8006b71c, FUN_8006b8a8, FUN_801d9d2c */
void FUN_80287274(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DAT_80344df0 = param_2;
    DAT_80344e50 = param_2;
    DAT_80344eb0 = param_2;
    DAT_80344f10 = param_2;
    DAT_80344f70 = param_2;
    DAT_80344fd0 = param_2;
    DAT_80345030 = param_2;
    DAT_80345090 = param_2;
    return;
  }
  (&DAT_80344df0)[(param_1 + -1) * 0x18] = param_2;
  return;
}

/* 802872c4 FUN_802872c4 - 16 bytes, called from 2 places: FUN_8006b71c, FUN_801da1c0
 *   Setter: stores its argument in the global DAT_80344de4.
 */
void FUN_802872c4(undefined4 param_1)

{
  DAT_80344de4 = param_1;
  return;
}

/* 802872d4 FUN_802872d4 - 232 bytes, called from 2 places: FUN_800906e8, FUN_801d075c */
void FUN_802872d4(uint *param_1)

{
  uint uVar1;

  DAT_80344de0 = 1;
  if ((DAT_80347fd0 != 0) && ((*param_1 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80288de4(param_1,FUN_802873bc);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80288de4(param_1,FUN_802873bc);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80288de4(param_1,FUN_802a7680);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80288de4(param_1,FUN_802a7680);
  }
  return;
}

/* 802873bc FUN_802873bc - 596 bytes, called from 1 place: FUN_801d075c */
undefined4 FUN_802873bc(int *param_1)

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
        DAT_80346648 = puVar1[1] >> 0x10;
        DAT_80347ef4 = DAT_80347ef4 + DAT_80346648;
        DAT_80347ef8 = DAT_80347ef8 + DAT_80346648;
        uVar5 = puVar1[1] & 0xffff;
        unaff_r29 = uVar6 & 0x7fff;
        DAT_8034664c = puVar8;
        if (uVar2 != 0x2b) {
          if (uVar2 < 0x2b) {
            if (uVar2 == 0x29) {
              DAT_80346650 = iVar3 + uVar5 * 0x18;
              FUN_802a21c4(DAT_80346648,DAT_80346650,puVar8);
            }
            else if (0x28 < uVar2) {
              DAT_80346650 = iVar3 + uVar5 * 0x1c;
              FUN_802a5d20(DAT_80346648,DAT_80346650,puVar8);
            }
          }
          else if (uVar2 < 0x2d) {
            DAT_80346650 = iVar3 + uVar5 * 0x18;
            FUN_802a5f2c(DAT_80346648,DAT_80346650,puVar8,unaff_r29);
            unaff_r29 = 0x29;
          }
        }
        puVar1 = puVar8 + ((uVar6 >> 0x10) - 1);
      }
      DAT_80347e10 = unaff_r29;
    }
    iVar7 = param_1[1];
    if (iVar7 != 0) {
      FUN_8029c8a0();
      if (DAT_80346a50 == 4) {
        DAT_80347e20 = 3;
        FUN_80287610(iVar7,DAT_80347e10,iVar3);
        DAT_80347e20 = 4;
        FUN_80287610(iVar7,DAT_80347e10,iVar3);
      }
      else if (DAT_80346a50 < 4) {
        if (DAT_80346a50 == 2) {
          DAT_80347e20 = 1;
          FUN_80287610(iVar7,DAT_80347e10,iVar3);
        }
        else if (DAT_80346a50 < 2) {
          if (0 < DAT_80346a50) {
            DAT_80347e20 = 0;
            FUN_80287610(iVar7,DAT_80347e10,iVar3);
          }
        }
        else {
          DAT_80347e20 = 2;
          FUN_80287610(iVar7,DAT_80347e10,iVar3);
        }
      }
      else if (DAT_80346a50 == 6) {
        DAT_80347e20 = 4;
        FUN_80287610(iVar7,DAT_80347e10,iVar3);
      }
      else if (DAT_80346a50 < 6) {
        DAT_80347e20 = 3;
        FUN_80287610(iVar7,DAT_80347e10,iVar3);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

/* 80287610 FUN_80287610 - 1320 bytes, called from 8 places: FUN_802873bc, FUN_80287610 */
void FUN_80287610(ushort *param_1,uint param_2,undefined4 param_3)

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
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [2];
  undefined4 local_38;
  uint uStack_34;

  uVar9 = param_2 & 0xff;
  local_40[0] = 0xffffffff;
  local_44 = DAT_8034d488;
  local_48 = DAT_8034d48c;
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
              FUN_80287610(*(undefined4 *)(&DAT_803458a8 + (short)(uVar3 >> 8) * 4),param_2,param_3)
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
        FUN_8029d698(uVar5,puVar10 + 2,local_40,&local_48,&local_44);
        param_1 = puVar10 + 2 + (short)uVar3;
      }
      iVar8 = (int)(short)puVar10[2];
      uVar5 = (uint)*param_1;
      puVar10 = puVar10 + 3;
      if ((DAT_80347eec & 0x800) != 0) {
        uVar3 = uVar3 & (ushort)DAT_80347ee8 | (ushort)DAT_80347ee4;
      }
      uVar6 = (uint)(short)((short)uVar3 >> 8 & 0x2a);
      DAT_80347ea0 = uVar6 & 0x20;
      if ((uVar6 & 8) == 0) break;
      uVar7 = 1;
      if (DAT_80347e20 == 1) {
        param_1 = puVar10 + (uVar5 - 1);
      }
      else {
LAB_802877ec:
        FUN_802a8f40(1);
        if (uVar2 == 0x40) {
          if (uVar9 == 0x2a) {
            iVar4 = FUN_8029cff0();
            if (iVar4 == 0) {
              FUN_8024dd6c(0);
              FUN_8029d8b0(&DAT_80344de0,uVar1,param_2,1);
              FUN_8029a1c8(uVar7);
              FUN_802a7d74(4,0,&local_48,0,local_40);
              FUN_802a35f0(puVar10,param_3,iVar8,1);
            }
            else {
              FUN_802a7d74(2,0,&local_48,0,local_40);
              FUN_8029d8b0(&DAT_80344de0,uVar1,0x29,1);
              FUN_8029cf04();
              FUN_80299fc8(uVar7);
              FUN_802a33ec(puVar10,param_3,iVar8,1);
            }
          }
          else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
            FUN_8024dd6c(0);
            FUN_8029d8b0(&DAT_80344de0,uVar1,param_2,1);
            FUN_8029a1c8(uVar7);
            FUN_802a7d74(1,0,&local_48,0,local_40);
            FUN_802a2f84(puVar10,param_3,iVar8,1);
          }
        }
        else if ((0x3f < uVar2) && (uVar2 < 0x43)) {
          FUN_8024da9c(0,1,4,0x3c,0,0x7d);
          FUN_8024dd6c(1);
          if (uVar9 == 0x2a) {
            iVar4 = FUN_8029cff0();
            if (iVar4 == 0) {
              FUN_8029d8b0(&DAT_80344de0,uVar1,param_2,1);
              if ((uVar6 & 2) == 0) {
                FUN_80299bd8(uVar7);
              }
              else {
                FUN_8029aa14(uVar7);
              }
              FUN_802a7d74(4,0,&local_48,0,0);
              uStack_34 = (int)(short)uVar2 ^ 0x80000000;
              local_38 = 0x43300000;
              FUN_802a52c4((double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                          4503601774854144.0),puVar10,param_3,iVar8,1);
            }
            else {
              FUN_802a7d74(2,0,&local_48,0,local_40);
              FUN_8029d8b0(&DAT_80344de0,uVar1,0x29,1);
              FUN_8029cf04();
              FUN_8029a698(uVar7,0);
              uStack_34 = (int)(short)uVar2 ^ 0x80000000;
              local_38 = 0x43300000;
              FUN_802a4fc8((double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                          4503601774854144.0),puVar10,param_3,iVar8,1);
            }
          }
          else if ((uVar9 < 0x2a) && (0x28 < uVar9)) {
            FUN_8029d8b0(&DAT_80344de0,uVar1,param_2,1);
            if ((uVar6 & 2) == 0) {
              FUN_80299bd8(uVar7);
            }
            else {
              FUN_8029aa14(uVar7);
            }
            FUN_802a7d74(2,0,&local_48,0,local_40);
            uStack_34 = (int)(short)uVar2 ^ 0x80000000;
            local_38 = 0x43300000;
            FUN_802a49f4((double)(float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0
                                        ),puVar10,param_3,iVar8,1);
          }
        }
        param_1 = puVar10 + (uVar5 - 1);
      }
    }
    uVar7 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_802877ec;
    param_1 = puVar10 + (uVar5 - 1);
  } while( true );
}

/* 80287b38 FUN_80287b38 - 220 bytes, called from 5 places: FUN_80097b0c, FUN_80098da4, FUN_801d075c, FUN_802297c4 */
void FUN_80287b38(uint *param_1)

{
  uint uVar1;

  if ((DAT_80347fd0 != 0) && ((*param_1 & 0x10000) == 0)) {
    FUN_802ab23c();
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      FUN_80288de4(param_1,FUN_80287c14);
    }
    else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
      FUN_80288de4(param_1,FUN_80287c14);
    }
  }
  else if ((uVar1 & 0x8000) == 0) {
    FUN_80288de4(param_1,FUN_802a6184);
  }
  else if ((DAT_80346a50 < 3) && (0 < DAT_80346a50)) {
    FUN_80288de4(param_1,FUN_802a6184);
  }
  return;
}

/* 80287c14 FUN_80287c14 - 388 bytes, called from 1 place: FUN_801d075c */
int * FUN_80287c14(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1;
  if (((DAT_80347eec & 0x100) != 0) && (0.0 < (float)param_1[5])) {
    iVar2 = FUN_80288c68();
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      return (int *)0xffffffff;
    }
  }
  uVar1 = DAT_80347efc;
  if (*param_1 != 0) {
    piVar3 = (int *)FUN_80287d98(*param_1,DAT_80347efc);
    DAT_80347e18 = piVar3;
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_8029c8a0();
    if (DAT_80346a50 == 4) {
      DAT_80347e20 = 3;
      FUN_80287f00(iVar2,DAT_80347e18,uVar1);
      DAT_80347e20 = 4;
      piVar3 = (int *)FUN_80287f00(iVar2,DAT_80347e18,uVar1);
    }
    else if (DAT_80346a50 < 4) {
      if (DAT_80346a50 == 2) {
        DAT_80347e20 = 1;
        piVar3 = (int *)FUN_80287f00(iVar2,DAT_80347e18,uVar1);
      }
      else if (DAT_80346a50 < 2) {
        if (0 < DAT_80346a50) {
          DAT_80347e20 = 0;
          piVar3 = (int *)FUN_80287f00(iVar2,DAT_80347e18,uVar1);
        }
      }
      else {
        DAT_80347e20 = 2;
        piVar3 = (int *)FUN_80287f00(iVar2,DAT_80347e18,uVar1);
      }
    }
    else if (DAT_80346a50 == 6) {
      DAT_80347e20 = 4;
      piVar3 = (int *)FUN_80287f00(iVar2,DAT_80347e18,uVar1);
    }
    else if (DAT_80346a50 < 6) {
      DAT_80347e20 = 3;
      piVar3 = (int *)FUN_80287f00(iVar2,DAT_80347e18,uVar1);
    }
  }
  return piVar3;
}

/* 80287d98 FUN_80287d98 - 360 bytes, called from 1 place: FUN_80287c14 */
uint FUN_80287d98(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint unaff_r27;

  while (uVar1 = *param_1, (uVar1 & 0xff) != 0xff) {
    DAT_803007bc = param_1[1] >> 0x10;
    puVar3 = param_1 + 2;
    DAT_80347ef4 = DAT_80347ef4 + DAT_803007bc;
    DAT_80347ef8 = DAT_80347ef8 + DAT_803007bc;
    uVar2 = param_1[1] & 0xffff;
    unaff_r27 = uVar1 & 0x7fff;
    DAT_803007c0 = puVar3;
    switch(uVar1 & 0xff) {
    case 0x22:
      DAT_803007c4 = param_2 + uVar2 * 0xc;
      FUN_802a5ef8(DAT_803007bc,DAT_803007c4,puVar3);
      break;
    case 0x23:
      DAT_803007c4 = param_2 + uVar2 * 0x10;
      FUN_802a5a58(DAT_803007bc,DAT_803007c4,puVar3);
      break;
    case 0x24:
      DAT_803007c4 = param_2 + uVar2 * 0x10;
      FUN_802a5ad0(DAT_803007bc,DAT_803007c4,puVar3);
      break;
    case 0x29:
      DAT_803007c4 = param_2 + uVar2 * 0x18;
      FUN_802a21c4(DAT_803007bc,DAT_803007c4,puVar3);
      break;
    case 0x2a:
      DAT_803007c4 = param_2 + uVar2 * 0x1c;
      FUN_802a5d20(DAT_803007bc,DAT_803007c4,puVar3);
      break;
    case 0x2b:
      DAT_803007c4 = param_2 + uVar2 * 0x1c;
      FUN_802a5b48(DAT_803007bc,DAT_803007c4,puVar3);
      break;
    case 0x2c:
      DAT_803007c4 = param_2 + uVar2 * 0x18;
      FUN_802a5f2c(DAT_803007bc,DAT_803007c4,puVar3,unaff_r27);
      unaff_r27 = 0x29;
    }
    param_1 = puVar3 + ((uVar1 >> 0x10) - 1);
  }
  return unaff_r27;
}

/* 80287f00 FUN_80287f00 - 3368 bytes, called from 8 places: FUN_80287c14, FUN_80287f00 */
void FUN_80287f00(ushort *param_1,uint param_2,undefined4 param_3)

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
  local_48 = DAT_8034d490;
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
              FUN_80287f00(*(undefined4 *)(&DAT_803458a8 + (short)(uVar1 >> 8) * 4),param_2,param_3)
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
LAB_802880f0:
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
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029a41c(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_802a2394(puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029a41c(uVar9);
                FUN_802a292c(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029a298(uVar9);
                FUN_802a2770(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029a41c(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_802a24cc(puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029a41c(uVar9);
              FUN_802a70b0(uVar7 | 0x3001,0,0,0,&local_44);
              FUN_802a2f84(puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029a41c(uVar9);
                FUN_8029da24(uVar3,param_2,0);
                FUN_802a35f0(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029a298(uVar9);
                FUN_802a33ec(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029a41c(uVar9);
              FUN_802a70b0(uVar7 | 0x3001,0,0,0,&local_44);
              FUN_802a30fc(puVar13,param_3,iVar10,0);
            }
          }
          else {
            FUN_8029c9b0(0);
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            FUN_8024dd6c(1);
            switch(uVar12) {
            case 0x22:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ae38(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_802a2e18(puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029ae38(uVar9);
                FUN_802a2c84(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a2a8c(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ae38(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_802a2604(puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_8029da24(uVar3,param_2,uVar8);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              FUN_802a2f84(puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029ae38(uVar9);
                FUN_802a3994(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a3790(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_8029da24(uVar3,param_2,uVar8);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              FUN_802a3274(puVar13,param_3,iVar10,0);
            }
          }
        }
        else if ((0x3f < uVar4) && (uVar4 < 0x43)) {
          if ((uVar6 & 0x40) == 0) {
            FUN_8024da9c(0,1,4,0x3c,0,0x7d);
            FUN_8024dd6c(1);
            switch(uVar12) {
            case 0x22:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ae38(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_802a3b34((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029ae38(uVar9);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_802a42dc((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,0);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_802a404c((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ae38(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_802a3d08((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_8029da24(uVar3,param_2,uVar8);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_802a49f4((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029ae38(uVar9);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_802a52c4((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,0);
                uStack_3c = (int)(short)uVar4 ^ 0x80000000;
                local_40 = 0x43300000;
                FUN_802a4fc8((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                            4503601774854144.0),puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_8029da24(uVar3,param_2,uVar8);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              uStack_3c = (int)(short)uVar4 ^ 0x80000000;
              local_40 = 0x43300000;
              FUN_802a4c20((double)(float)((double)CONCAT44(0x43300000,uStack_3c) -
                                          4503601774854144.0),puVar13,param_3,iVar10,0);
            }
          }
          else {
            FUN_8029c9b0(0);
            FUN_8024da9c(0,0,1,0x1e,0,0x7d);
            FUN_8024dd6c(1);
            switch(uVar12) {
            case 0x22:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ae38(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_802a4884(puVar13,param_3,iVar10,0);
              break;
            case 0x23:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029ae38(uVar9);
                FUN_802a46ec(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a44f0(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x24:
              FUN_8029da24(uVar3,param_2,uVar8);
              FUN_8029ae38(uVar9);
              FUN_802a70b0(uVar7 | 0x3003,0,0,0,&local_44);
              FUN_802a3edc(puVar13,param_3,iVar10,0);
              break;
            case 0x29:
              FUN_8029da24(uVar3,param_2,uVar8);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              FUN_802a58dc(puVar13,param_3,iVar10,0);
              break;
            case 0x2a:
              iVar5 = FUN_8029cff0();
              if (iVar5 == 0) {
                FUN_8029da24(uVar3,param_2,uVar8);
                FUN_8029ae38(uVar9);
                FUN_802a5738(puVar13,param_3,iVar10,0);
              }
              else {
                FUN_8029da24(uVar3,0x29,0);
                FUN_8029cf04();
                FUN_8029ab44(uVar9,1);
                FUN_802a5530(puVar13,param_3,iVar10,0);
              }
              break;
            case 0x2b:
              FUN_8029da24(uVar3,param_2,uVar8);
              if (bVar2) {
                FUN_8029a4ec(uVar9);
              }
              else {
                FUN_8029ae38(uVar9);
              }
              FUN_802a70b0(uVar7 | 0x1001,0,0,&local_48,&local_44);
              FUN_802a4e4c(puVar13,param_3,iVar10,0);
            }
          }
        }
        param_1 = puVar13 + (uVar11 - 1);
      }
    }
    uVar9 = 0;
    if ((4 < DAT_80347e20) || (DAT_80347e20 < 2)) goto LAB_802880f0;
    param_1 = puVar13 + (uVar11 - 1);
  } while( true );
}

/* 80288c28 FUN_80288c28 - 64 bytes, called from 6 places: FUN_801d184c */
void FUN_80288c28(double param_1,double param_2,undefined4 param_3)

{
  DAT_80347ea4 = param_3;
  if (-1.0 < param_1) {
    param_1 = -1.0;
  }
  if (-1.0 < param_2) {
    param_2 = -1.0;
  }
  DAT_8034582c = (float)-param_1;
  DAT_80345828 = (float)-param_2;
  return;
}

/* 80288c68 FUN_80288c68 - 380 bytes, called from 10 places: FUN_80230fcc, FUN_802873bc, FUN_80287c14, FUN_802890a4, FUN_8028ab48, ...
 *   Uses: matrix_transform_point.
 */
bool FUN_80288c68(int param_1)

{
  float fVar1;
  bool bVar2;
  float local_18;
  float local_14;
  float local_10;

  matrix_transform_point(0,param_1 + 8,&local_18);
  local_10 = -local_10;
  fVar1 = *(float *)(param_1 + 0x14);
  if (DAT_80347ea4 == 0) {
    if (local_10 + fVar1 <= DAT_80345854) {
      return true;
    }
    if (DAT_80345850 < local_10 - fVar1) {
      return true;
    }
  }
  else {
    if (local_10 + fVar1 <= DAT_8034582c) {
      return true;
    }
    if (DAT_80345828 < local_10 - fVar1) {
      return true;
    }
  }
  local_10 = local_10 + fVar1;
  if (DAT_80345878 * (local_18 - fVar1) <= DAT_80345858 * local_10) {
    if (DAT_8034585c * local_10 <= DAT_80345878 * (local_18 + fVar1)) {
      if (-DAT_8034587c * (-local_14 - fVar1) <= DAT_80345860 * local_10) {
        bVar2 = -DAT_8034587c * (-local_14 + fVar1) < DAT_80345864 * local_10;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

/* 80288de4 FUN_80288de4 - 360 bytes, called from 22 places: FUN_80230f6c, FUN_802872d4, FUN_80287b38, FUN_80288de4, FUN_80288fc8, ...
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_80288de4(uint *param_1,code *param_2)

{
  int iVar1;
  uint uVar2;

  do {
    uVar2 = *param_1;
    iVar1 = 0;
    if ((uVar2 & 0x800) != 0) {
      FUN_80291c44(&DAT_80345120);
    }
    if ((uVar2 & 7) == 7) {
      if ((uVar2 & 8) == 0) {
        iVar1 = (*param_2)(param_1[1]);
      }
      if (((uVar2 & 0x10) == 0) && (((uVar2 & 0x100) == 0 || (iVar1 == 0)))) {
        FUN_80288de4(param_1[0xb],param_2);
      }
    }
    else {
      matrix_push();
      if ((uVar2 & 1) == 0) {
        FUN_80292c28(param_1 + 2);
      }
      if ((uVar2 & 2) == 0) {
        if ((uVar2 & 0x1000) == 0) {
          if ((uVar2 & 0x400) == 0) {
            FUN_80292a60(param_1 + 5,uVar2 & 0x20);
          }
          else {
            FUN_80292a00((double)(float)param_1[0xd],param_1 + 5);
          }
        }
        else {
          FUN_802974b4(&DAT_80345120);
        }
      }
      if ((uVar2 & 4) == 0) {
        FUN_80292bdc(param_1 + 8);
      }
      if ((uVar2 & 8) == 0) {
        iVar1 = (*param_2)(param_1[1]);
      }
      if (((uVar2 & 0x10) == 0) && (((uVar2 & 0x100) == 0 || (iVar1 == 0)))) {
        FUN_80288de4(param_1[0xb],param_2);
      }
      matrix_pop();
    }
    param_1 = (uint *)param_1[0xc];
  } while (param_1 != (uint *)0x0);
  return;
}

/* 80288f4c FUN_80288f4c - 8 bytes, called from 1 place: FUN_801dc62c */
void FUN_80288f4c(double param_1)

{
  DAT_80347ed8 = (float)param_1;
  return;
}
