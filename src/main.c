#include "types.h"

/* 801dbf94 FUN_801dbf94 - 640 bytes, called from 7 places: FUN_801c64dc, akFioRead, FUN_801c6e14, FUN_801d150c, FUN_801dcb28, ...
 *   Text it uses: "[Reset] Hardware Reset. %s\n", "(Not Identified Disc Check)", "[System] OSResetSystem
 *   (%s:%d)\n", "[Reset] Application Reset.\n"
 *   Uses: OSGetTick.
 */
void FUN_801dbf94(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = FUN_8023d160();
  if (DAT_803476cc == 0) {
    DAT_80347674 = 0;
    if ((DAT_80347670 != 0) && (*DAT_80311a60 != 0x1600)) {
      DAT_80347670 = 0;
    }
    if (DAT_80347470 == 0) {
      if (((DAT_803476d4 & 2) == 0) || (DAT_803475d0 != 0)) {
        if (DAT_80347670 == 0) {
          if (((*DAT_80311a60 == 0x1600) && (*(short *)(DAT_80311a60 + 6) == 0)) &&
             (*(short *)((int)DAT_80311a60 + 0x1a) == 0)) {
            if (DAT_803476d0 == 0) {
              DAT_803476d0 = OSGetTick();
            }
            else {
              iVar2 = OSGetTick();
              if (499 < (uint)(iVar2 - DAT_803476d0) / (DAT_800000f8 / 4000)) {
                DAT_80347674 = 1;
              }
            }
          }
          else {
            DAT_803476d0 = 0;
          }
        }
      }
      else {
        DAT_80347674 = 1;
      }
    }
    else {
      DAT_80347674 = 1;
    }
  }
  else {
    DAT_80347674 = 1;
  }
  if (DAT_80347674 != 0) {
    if (param_1 == 0) {
      if (iVar1 == 0) {
        iVar4 = 1;
      }
    }
    else if (DAT_803475d0 == 0) {
      FUN_80217cb0();
      if ((iVar1 == 0) || (iVar4 = FUN_801d168c(), iVar4 != -1)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 2;
      }
    }
    else {
      DAT_803476cc = 1;
    }
  }
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      DAT_803475dc = 0;
      DAT_803475d8 = 1;
      DAT_80347670 = 1;
      DAT_803476cc = 0;
      DAT_803476d4 = 0;
      DAT_803476dc = 1;
      DAT_803476d8 = 0;
      if (DAT_803475ac != 0) {
        FUN_802ac75c("[Reset] Application Reset.\n");
      }
    }
    return;
  }
  DAT_803476d8 = 0;
  DAT_803476dc = 0;
  FUN_801dc504();
  if (DAT_803475ac != 0) {
    pcVar3 = "";
    if (iVar1 == 0) {
      pcVar3 = "(Not Identified Disc Check)";
    }
    FUN_802ac75c("[Reset] Hardware Reset. %s\n",pcVar3);
    FUN_802ac75c("[System] OSResetSystem (%s:%d)\n","main.c",0x6f8);
  }
  FUN_8023650c(1,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 801dc214 FUN_801dc214 - 116 bytes, called from 24 places: FUN_801a2500, FUN_801a2670, FUN_801a28ac, FUN_801a28f4, FUN_801a2c58, ...
 *   Text it uses: "INFO: Push Reset Button.\n"
 */
void FUN_801dc214(void)

{
  int iVar1;

  iVar1 = FUN_802368a8();
  if ((DAT_803476d4 & 1) == 0) {
    if ((iVar1 != 0) && (DAT_803476d4 = DAT_803476d4 | 1, DAT_803475ac != 0)) {
      FUN_802ac75c("INFO: Push Reset Button.\n");
    }
  }
  else if (iVar1 == 0) {
    DAT_803476d4 = DAT_803476d4 & 0xfffffffe | 2;
  }
  return;
}

/* 801dc288 FUN_801dc288 - 292 bytes, called from 1 place: FUN_801dcb28
 *   Text it uses: "/sound/s1000000", "/sound/b7000000.mlt"
 */
void FUN_801dc288(void)

{
  int iVar1;

  switch(DAT_803475cc) {
  case 0:
    FUN_801dbe88();
    DAT_803475cc = 2;
    DAT_80311adc = 0;
    break;
  case 2:
    DAT_803474e0 = 1;
    FUN_80219378("/sound/s1000000");
    iVar1 = FUN_80237328();
    FUN_8026deb8(iVar1 == 1);
    FUN_80219378("/sound/b7000000.mlt");
    if (DAT_803475d4 == 0) {
      DAT_80311ac0 = 2;
      DAT_80311ac4 = 2;
      DAT_80311ac8 = 0x61;
    }
    DAT_803475cc = 3;
    DAT_80311ae0 = 0;
    break;
  case 3:
    FUN_801d77b8();
    FUN_80228a20();
    break;
  case 6:
    FUN_80101828();
    break;
  case 7:
    FUN_8000a118();
    FUN_801f7b04(10000);
    DAT_803475b0 = 1;
    break;
  case 9:
    FUN_801c8df0();
  }
  FUN_801cc3a4();
  if (DAT_803474e0 == 1) {
    FUN_80218678();
  }
  DAT_803475c0 = DAT_803475c0 + 1;
  return;
}

/* 801dc3ac FUN_801dc3ac - 116 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "INFO: Push Reset Button.\n"
 */
void FUN_801dc3ac(void)

{
  int iVar1;

  iVar1 = FUN_802368a8();
  if ((DAT_803476d4 & 1) == 0) {
    if ((iVar1 != 0) && (DAT_803476d4 = DAT_803476d4 | 1, DAT_803475ac != 0)) {
      FUN_802ac75c("INFO: Push Reset Button.\n");
    }
  }
  else if (iVar1 == 0) {
    DAT_803476d4 = DAT_803476d4 & 0xfffffffe | 2;
  }
  return;
}

/* 801dc420 FUN_801dc420 - 228 bytes, called from 3 places: FUN_801d150c, FUN_801dc504, FUN_801dcb28
 *   Uses: OSGetTick.
 */
void FUN_801dc420(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = OSGetTick();
  DAT_803475c8 = uVar1 / (DAT_800000f8 >> 2);
  if (499999 < DAT_803475c8 - DAT_803475c4) {
    DAT_803475b8 = (DAT_803475c0 - DAT_803475bc) * 2;
    DAT_803475bc = DAT_803475c0;
    DAT_803475c4 = DAT_803475c8;
  }
  FUN_8024f194(DAT_803476ac,1);
  FUN_801d22cc();
  FUN_801c62d8();
  do {
    FUN_801c6248(0);
    iVar2 = FUN_8023f704();
  } while (iVar2 == DAT_8034768c);
  if (DAT_80347690 != '\0') {
    FUN_8023f688(0);
    DAT_80347690 = '\0';
  }
  FUN_8023f614(DAT_803476ac);
  FUN_8023f4e4();
  FUN_80296f48();
  FUN_8023e460();
  iVar2 = DAT_803476b4;
  if (DAT_803476ac == DAT_803476b4) {
    iVar2 = DAT_803476b0;
  }
  DAT_803476ac = iVar2;
  return;
}

/* 801dc504 FUN_801dc504 - 296 bytes, called from 2 places: FUN_801dbf94, FUN_801dcb28
 *   Text it uses: "[System] Exit Mode ... %s. (%s:%d)\n", "Shutdown", "Restart"
 */
void FUN_801dc504(void)

{
  char *pcVar1;

  FUN_801dc420();
  FUN_8023f688(1);
  FUN_8023f4e4();
  FUN_8023e460();
  FUN_800976f8();
  FUN_80230f28();
  FUN_801cae90();
  FUN_8022807c();
  FUN_801d13d8();
  FUN_801e1ee4();
  FUN_801e3580();
  FUN_80299058();
  FUN_80228984();
  FUN_801a473c();
  FUN_801d71c4();
  FUN_80219c84();
  if (DAT_803475e4 != 0) {
    FUN_80005ad8(DAT_80346720);
  }
  if (DAT_803475ec != 0) {
    FUN_80005ad8(DAT_80346720);
  }
  if (DAT_803475e8 != 0) {
    FUN_80005ad8(DAT_80346720);
  }
  if (DAT_803475f0 != 0) {
    FUN_80005ad8(DAT_80346720);
  }
  if (DAT_803475f4 != 0) {
    FUN_80005ad8(DAT_80346720);
  }
  FUN_80005954(DAT_80347694);
  FUN_80005954(DAT_80347698);
  FUN_80005954(DAT_8034769c);
  FUN_80005954(DAT_803476a0);
  FUN_80005954(DAT_803476a4);
  if (DAT_803475ac != 0) {
    pcVar1 = "Shutdown";
    if (DAT_803476dc != 0) {
      pcVar1 = "Restart";
    }
    FUN_802ac75c("[System] Exit Mode ... %s. (%s:%d)\n",pcVar1,"main.c",0x4ba);
  }
  return;
}

/* 801dc62c FUN_801dc62c - 1276 bytes, called from 1 place: FUN_801dcb28
 *   Text it uses: "mem allocate error OSCheckHeap"
 *   Uses: debug_printf_removed.
 */
undefined4 FUN_801dc62c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_18 [4];

  uVar3 = DAT_80347670;
  iVar2 = DAT_803475dc;
  if (DAT_803475dc == 0) {
    FUN_8022a824();
    FUN_801dbbf0();
    FUN_8022a7f4();
    DAT_803475dc = iVar2;
    DAT_80347670 = uVar3;
  }
  else {
    FUN_80231c5c();
    FUN_8023ace8();
    FUN_8023dfb0();
    FUN_80245758();
    DAT_803476c8 = FUN_80232b4c(0x70007);
    DAT_803476c4 = FUN_80232b44();
    uVar1 = FUN_80235df8();
    if ((0x1800000 < uVar1) && (uVar1 = FUN_80235e04(), 0x1800000 < uVar1)) {
      DAT_803476c4 = DAT_803476c4 + -0x1800000;
    }
  }
  iVar2 = FUN_80235df8();
  DAT_803475ac = (0x1800000U - iVar2 | iVar2 + 0xfe800000U) >> 0x1f;
  FUN_801d722c();
  FUN_801d1c04();
  DAT_803476b4 = DAT_803476c8 + 0x1fU & 0xffffffe0;
  DAT_803476bc = DAT_803476c4;
  DAT_803476ac = DAT_803476b4 + 0xa5000;
  DAT_803476b8 = DAT_803476b4 + 0x14a000;
  DAT_803476b0 = DAT_803476ac;
  FUN_80232b5c();
  DAT_803476a8 = DAT_803476b8 + 0x1f & 0xffffffe0;
  DAT_803476b8 = DAT_803476a8 + 0x40000;
  FUN_80232b5c();
  DAT_803476b8 = FUN_800059d4(DAT_803476b8,DAT_803476bc,5);
  FUN_80232b5c();
  DAT_803476a4 = FUN_80005968(DAT_803476b8,DAT_803476b8 + 0x180000);
  DAT_803476b8 = DAT_803476b8 + 0x18001f & 0xffffffe0;
  FUN_80232b5c();
  DAT_803476a0 = FUN_80005968(DAT_803476b8,DAT_803476b8 + 0x600000);
  DAT_803476b8 = DAT_803476b8 + 0x60001f & 0xffffffe0;
  FUN_80232b5c();
  DAT_8034769c = FUN_80005968(DAT_803476b8,DAT_803476b8 + 0x64000);
  DAT_803476b8 = DAT_803476b8 + 0x6401f & 0xffffffe0;
  FUN_80232b5c();
  DAT_80347698 = FUN_80005968(DAT_803476b8,DAT_803476b8 + 0x70000);
  DAT_803476b8 = DAT_803476b8 + 0x7001f & 0xffffffe0;
  FUN_80232b5c();
  DAT_80347694 = FUN_80005968(DAT_803476b8,DAT_803476bc);
  FUN_80005a44();
  FUN_80232b5c(DAT_803476bc);
  DAT_803475f4 = FUN_80005b50(DAT_80346720,0x1000);
  DAT_803475f0 = FUN_80005b50(DAT_80346720,0x80000);
  DAT_803475ec = FUN_80005b50(DAT_80346720,0x6000);
  DAT_803475e8 = FUN_80005b50(DAT_80346720,0x12000);
  DAT_803475e4 = FUN_80005b50(DAT_80346720,0x70000);
  if ((((DAT_803475f4 == 0) || (DAT_803475f0 == 0)) || (DAT_803475ec == 0)) ||
     ((DAT_803475e8 == 0 || (DAT_803475e4 == 0)))) {
    uVar3 = 0;
  }
  else {
    FUN_8024b2b0(DAT_803476a8,0x40000);
    FUN_801d1b28();
    uVar3 = 0;
    if (*(char *)(DAT_803476c0 + 0x19) != '\0') {
      uVar3 = 2;
    }
    FUN_80251b70(uVar3,0);
    FUN_80251d00(*(undefined1 *)(DAT_803476c0 + 0x18),
                 *(ushort *)(DAT_803476c0 + 8) < *(ushort *)(DAT_803476c0 + 0x10));
    FUN_80251a58(1,4,5,0);
    FUN_80251b04(1,3,1);
    FUN_80251aac(1);
    local_18[0] = DAT_8034d478;
    FUN_8024eee8(local_18,0xffffff);
    FUN_8024f194(DAT_803476ac,1);
    FUN_8024f178(0);
    FUN_801d1ae8();
    FUN_8023dccc(FUN_801dc3ac);
    FUN_801d2414();
    FUN_801d1d2c(0x3c000,0x10000);
    FUN_802970a0(DAT_803476c0,DAT_803476a0,0x600000);
    FUN_80291c90(DAT_803475f4,0x40);
    FUN_80288f90(DAT_803475f0,0x8000);
    FUN_802a8fa0(DAT_803475e4);
    FUN_80296eec(1,3,1);
    FUN_80299238(0x3ff19999a0000000,0x3ff0000000000000);
    FUN_80299078(DAT_803475ec,0x400,DAT_803475e8,0x400);
    FUN_80288f4c(0x3f70101020000000);
    FUN_802947cc(1);
    FUN_801e4c70();
    FUN_80296c00(0,0,0);
    FUN_8028bac8();
    iVar2 = FUN_80005600(DAT_80347694);
    if (iVar2 == -1) {
      debug_printf_removed("mem allocate error OSCheckHeap");
    }
    DAT_80347554 = 0;
    DAT_80347558 = 0;
    DAT_80347688 = 0;
    DAT_80347680 = 0;
    DAT_80347684 = iVar2;
    FUN_801e3718();
    FUN_801cbc04();
    FUN_801cae94();
    DAT_80347690 = 1;
    FUN_801d1434();
    FUN_801d1a94();
    FUN_801d13c0();
    FUN_8011bad0();
    DAT_803475cc = 0;
    DAT_80311ad4 = 0;
    iVar2 = 1;
    DAT_80311ad8 = 0;
    puVar4 = &DAT_80311afc;
    DAT_80311adc = 0;
    DAT_80311ae0 = 0;
    DAT_80311ae4 = 0;
    DAT_80311ae8 = 0;
    DAT_80311aec = 0;
    DAT_80311af0 = 0;
    DAT_80311af4 = 0;
    DAT_80311af8 = 0;
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_80228a98();
    uVar3 = 1;
  }
  return uVar3;
}

/* 801dcb28 FUN_801dcb28 - 664 bytes, called from 1 place: __start
 *   Text it uses: "[System] OSResetSystem (%s:%d)\n"
 */
void FUN_801dcb28(void)

{
  int iVar1;

  DAT_803475dc = 1;
  DAT_803475d8 = 0;
  DAT_803475d0 = 0;
  DAT_803476dc = 1;
  while (DAT_803476dc != 0) {
    DAT_803476d8 = FUN_801dc62c();
    while (DAT_803476d8 != 0) {
      DAT_8034768c = FUN_8023f704();
      FUN_801d23e0();
      FUN_80296f6c(0);
      iVar1 = DAT_803476c0;
      if (*(char *)(DAT_803476c0 + 0x18) != '\0') {
        FUN_8023f774();
        FUN_8025228c(0,0,(double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar1 + 4)) -
                                        4503599627370496.0),
                     (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar1 + 6)) -
                                    4503599627370496.0),0,0x3ff0000000000000);
      }
      FUN_80296c00(0,0,0);
      DAT_802f662c = DAT_80312d40;
      DAT_802f663c = DAT_80312d44;
      DAT_802f664c = DAT_80312d48;
      DAT_802f665c = DAT_80312d4c;
      FUN_80290ed4(&DAT_802f6620,4,
                   (DAT_80312d4c & 0xff000000) != 0xff000000 ||
                   ((DAT_80312d48 & 0xff000000) != 0xff000000 ||
                   ((DAT_80312d44 & 0xff000000) != 0xff000000 ||
                   (DAT_80312d40 & 0xff000000) != 0xff000000)));
      FUN_801d6e58();
      FUN_801d74fc();
      FUN_801c7904();
      FUN_801dbf94(1);
      if (DAT_803475d8 == 0) {
        FUN_801d1268(1);
        FUN_801dc288();
        FUN_801d0f80(1);
        if ((DAT_803475cc == 6) && (DAT_8030db04 < -1.023)) {
          FUN_80210338();
        }
        if (DAT_80347490 == 0) {
          if (DAT_803475cc == 6) {
            FUN_800ff4b0();
          }
          FUN_8011b820();
          FUN_8010cc74();
          FUN_801e1f3c();
        }
        else {
          FUN_8010cc74();
          FUN_801e1f3c();
          if (DAT_803475cc == 6) {
            FUN_800ff4b0();
          }
          FUN_8011b820();
        }
        if ((DAT_803475cc == 6) && (-1.023 <= DAT_8030db04)) {
          FUN_80210338();
        }
        FUN_801cb8e0();
        FUN_801c6224();
        iVar1 = FUN_801d168c();
        if (iVar1 != -1) {
          FUN_801d150c();
        }
        FUN_801dc420();
      }
    }
    FUN_801dc504();
  }
  if (DAT_803475ac != 0) {
    FUN_802ac75c("[System] OSResetSystem (%s:%d)\n","main.c",0x242);
  }
  FUN_8023650c(1,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
