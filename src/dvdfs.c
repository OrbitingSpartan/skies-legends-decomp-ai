#include "types.h"

/* 8023a4b0 DVDConvertEntrynumToPath - 756 bytes, called from 5 places: FUN_801c63ec, FUN_801c64dc, FUN_801cc62c, DVDOpen, FUN_8023ab28
 *   The name is in the message this function prints.
 */
uint DVDConvertEntrynumToPath(char *param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *unaff_r24;
  uint uVar12;
  char *pcVar13;
  int iVar14;

  pcVar11 = param_1;
  uVar12 = DAT_803479f0;
LAB_8023a4d4:
  while( true ) {
    while( true ) {
      cVar1 = *pcVar11;
      if (cVar1 == '\0') {
        return uVar12;
      }
      if (cVar1 != '/') break;
      uVar12 = 0;
      pcVar11 = pcVar11 + 1;
    }
    if (cVar1 != '.') break;
    cVar1 = pcVar11[1];
    if (cVar1 == '.') {
      if (pcVar11[2] != '/') {
        if (pcVar11[2] == '\0') {
          return *(uint *)(DAT_803479e4 + uVar12 * 0xc + 4);
        }
        break;
      }
      uVar12 = *(uint *)(DAT_803479e4 + uVar12 * 0xc + 4);
      pcVar11 = pcVar11 + 3;
    }
    else {
      if (cVar1 != '/') {
        if (cVar1 == '\0') {
          return uVar12;
        }
        break;
      }
      pcVar11 = pcVar11 + 2;
    }
  }
  pcVar13 = pcVar11;
  if (DAT_803479f4 == 0) {
    bVar3 = false;
    bVar4 = false;
LAB_8023a5d8:
    cVar1 = *pcVar13;
    if ((cVar1 == '\0') || (cVar1 == '/')) goto LAB_8023a5f0;
    if (cVar1 == '.') {
      if ((8 < (int)pcVar13 - (int)pcVar11) || (bVar3)) {
        bVar4 = true;
LAB_8023a5f0:
        if ((bVar3) && (3 < (int)pcVar13 - (int)unaff_r24)) {
          bVar4 = true;
        }
        if (bVar4) {
          FUN_801dba70(s_dvdfs_c_803468a8,0x17b,s_DVDConvertEntrynumToPath_possibl_802fa970,param_1)
          ;
        }
        goto LAB_8023a650;
      }
      unaff_r24 = pcVar13 + 1;
      bVar3 = true;
    }
    else if (cVar1 == ' ') {
      bVar4 = true;
    }
    pcVar13 = pcVar13 + 1;
    goto LAB_8023a5d8;
  }
  for (; (*pcVar13 != '\0' && (*pcVar13 != '/')); pcVar13 = pcVar13 + 1) {
  }
LAB_8023a650:
  cVar1 = *pcVar13;
  iVar14 = uVar12 * 0xc;
  uVar12 = uVar12 + 1;
LAB_8023a758:
  if (*(uint *)(iVar14 + DAT_803479e4 + 8) <= uVar12) {
    return 0xffffffff;
  }
  uVar8 = *(uint *)(DAT_803479e4 + uVar12 * 0xc);
  if (((uVar8 & 0xff000000) != 0) || (cVar1 == '\0')) {
    pcVar9 = (char *)(DAT_803479e8 + (uVar8 & 0xffffff));
    pcVar10 = pcVar11;
    do {
      if (*pcVar9 == '\0') {
        if ((*pcVar10 == '/') || (*pcVar10 == '\0')) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        goto LAB_8023a718;
      }
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      iVar5 = FUN_8025bd6c((int)cVar2);
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      iVar6 = FUN_8025bd6c((int)cVar2);
    } while (iVar6 == iVar5);
    bVar3 = false;
LAB_8023a718:
    if (bVar3) goto LAB_8023a774;
  }
  puVar7 = (uint *)(DAT_803479e4 + uVar12 * 0xc);
  if ((*puVar7 & 0xff000000) == 0) {
    uVar12 = uVar12 + 1;
  }
  else {
    uVar12 = puVar7[2];
  }
  goto LAB_8023a758;
LAB_8023a774:
  if (cVar1 == '\0') {
    return uVar12;
  }
  pcVar11 = pcVar13 + 1;
  goto LAB_8023a4d4;
}

/* 8023a7a4 FUN_8023a7a4 - 116 bytes, called from 2 places: FUN_801c63ec, FUN_801c64dc */
undefined4 FUN_8023a7a4(uint param_1,int param_2)

{
  int iVar1;

  if ((((int)param_1 < 0) || (DAT_803479ec <= param_1)) ||
     (iVar1 = param_1 * 0xc, (*(uint *)(DAT_803479e4 + iVar1) & 0xff000000) != 0)) {
    return 0;
  }
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(DAT_803479e4 + iVar1 + 4);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(DAT_803479e4 + iVar1 + 8);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return 1;
}

/* 8023a818 DVDOpen - 200 bytes, called from 10 places: FUN_80008194, FUN_80097720, FUN_80097a1c, FUN_801e36a0, FUN_802159e0, ...
 *   The name is in the message this function prints.
 *   Uses: DVDConvertEntrynumToPath.
 */
undefined4 DVDOpen(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  iVar1 = DVDConvertEntrynumToPath();
  if (iVar1 < 0) {
    FUN_8023aa64(auStack_88,0x80);
    FUN_802ac75c(s_Warning__DVDOpen____file___s__wa_802faa38,param_1,auStack_88);
    uVar2 = 0;
  }
  else {
    iVar1 = iVar1 * 0xc;
    if ((*(uint *)(DAT_803479e4 + iVar1) & 0xff000000) == 0) {
      uVar2 = 1;
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(DAT_803479e4 + iVar1 + 4);
      *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(DAT_803479e4 + iVar1 + 8);
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

/* 8023a8e0 FUN_8023a8e0 - 36 bytes, called from 37 places: FUN_80008170, FUN_80097720, FUN_801c6384, FUN_801e3648, FUN_802159e0, ... */
undefined4 FUN_8023a8e0(void)

{
  FUN_8023d088();
  return 1;
}

/* 8023a904 FUN_8023a904 - 352 bytes, called from 2 places: FUN_8023a904, FUN_8023aa64 */
int FUN_8023a904(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_803479e4 + 4 + param_1 * 0xc);
    pcVar5 = (char *)(DAT_803479e8 + (*(uint *)(DAT_803479e4 + param_1 * 0xc) & 0xffffff));
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 * 0xc;
      pcVar4 = (char *)(DAT_803479e8 + (*(uint *)(DAT_803479e4 + iVar1) & 0xffffff));
      iVar1 = FUN_8023a904(*(undefined4 *)(DAT_803479e4 + 4 + iVar1),param_2,param_3);
      if (iVar1 != param_3) {
        iVar2 = iVar1 + 1;
        *(undefined1 *)(param_2 + iVar1) = 0x2f;
        pcVar3 = (char *)(param_2 + iVar2);
        iVar1 = param_3 - iVar2;
        for (; (iVar1 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
          iVar1 = iVar1 + -1;
          *pcVar3 = *pcVar4;
          pcVar3 = pcVar3 + 1;
        }
        iVar1 = iVar2 + ((param_3 - iVar2) - iVar1);
      }
    }
    if (iVar1 != param_3) {
      iVar2 = iVar1 + 1;
      *(undefined1 *)(param_2 + iVar1) = 0x2f;
      pcVar4 = (char *)(param_2 + iVar2);
      iVar1 = param_3 - iVar2;
      for (; (iVar1 != 0 && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
        iVar1 = iVar1 + -1;
        *pcVar4 = *pcVar5;
        pcVar4 = pcVar4 + 1;
      }
      iVar1 = iVar2 + ((param_3 - iVar2) - iVar1);
    }
  }
  return iVar1;
}

/* 8023aa64 FUN_8023aa64 - 196 bytes, called from 1 place: DVDOpen */
undefined4 FUN_8023aa64(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = DAT_803479f0;
  iVar3 = FUN_8023a904(DAT_803479f0,param_1,param_2);
  if (iVar3 == param_2) {
    uVar2 = 0;
    *(undefined1 *)(param_1 + param_2 + -1) = 0;
  }
  else {
    if ((*(uint *)(DAT_803479e4 + iVar1 * 0xc) & 0xff000000) != 0) {
      if (iVar3 == param_2 + -1) {
        *(undefined1 *)(param_1 + iVar3) = 0;
        return 0;
      }
      *(undefined1 *)(param_1 + iVar3) = 0x2f;
      iVar3 = iVar3 + 1;
    }
    *(undefined1 *)(param_1 + iVar3) = 0;
    uVar2 = 1;
  }
  return uVar2;
}

/* 8023ab28 FUN_8023ab28 - 96 bytes, called from 3 places: FUN_801c62e4, FUN_801cc578, FUN_801cc598
 *   Uses: DVDConvertEntrynumToPath.
 */
undefined4 FUN_8023ab28(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DVDConvertEntrynumToPath();
  if ((iVar1 < 0) || ((*(uint *)(DAT_803479e4 + iVar1 * 0xc) & 0xff000000) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    DAT_803479f0 = iVar1;
  }
  return uVar2;
}

/* 8023ab88 DVDReadAsync - 192 bytes, called from 19 places: FUN_80007bfc, FUN_80008000, FUN_80097720, FUN_80097a1c, FUN_801c64dc, ...
 *   The name is in the message this function prints.
 */
undefined4
DVDReadAsync(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  if (-1 < (int)param_4) {
    if (param_4 < *(uint *)(param_1 + 0x34)) goto LAB_8023abd8;
  }
  FUN_801dba70(s_dvdfs_c_803468a8,0x2e6,s_DVDReadAsync____specified_area_i_802faa70);
LAB_8023abd8:
  if (((int)(param_4 + param_3) < 0) || (*(int *)(param_1 + 0x34) + 0x20U <= param_4 + param_3)) {
    FUN_801dba70(s_dvdfs_c_803468a8,0x2ec,s_DVDReadAsync____specified_area_i_802faa70);
  }
  *(undefined4 *)(param_1 + 0x38) = param_5;
  FUN_8023c97c(param_1,param_2,param_3,*(int *)(param_1 + 0x30) + param_4,FUN_8023ac48,param_6);
  return 1;
}
