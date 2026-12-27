#include "types.h"

/* 802159e0 FUN_802159e0 - 1216 bytes, called from 4 places: FUN_80215ea0, FUN_80215f14, FUN_80216e38
 *   Text it uses: "_L.dsp", "_R.dsp"
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts, DVDOpen, DVDReadAsync, memcpy_.
 */
int FUN_802159e0(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *in_r10;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined1 auStack_68 [72];

  uVar3 = DAT_803477c4;
  uVar4 = DAT_803477c4 ^ 1;
  iVar11 = (&DAT_803477c8)[DAT_803477c4];
  DAT_803477c4 = uVar4;
  if (iVar11 != -1) {
    iVar5 = DAT_80314d88 + 1;
    bVar1 = DAT_80314d88 == 0;
    DAT_80314d88 = iVar5;
    if (bVar1) {
      DAT_80314d84 = OSDisableInterrupts();
    }
    if ((DAT_80314b80 == '\0') || (iVar11 != DAT_80314b84)) {
      if ((DAT_80314c00 == '\0') || (iVar11 != DAT_80314c04)) {
        if ((DAT_80314c80 == '\0') || (iVar11 != DAT_80314c84)) {
          if ((DAT_80314d00 == '\0') || (iVar11 != DAT_80314d04)) {
            iVar11 = -1;
          }
          else {
            iVar11 = 3;
          }
        }
        else {
          iVar11 = 2;
        }
      }
      else {
        iVar11 = 1;
      }
    }
    else {
      iVar11 = 0;
    }
    if (iVar11 != -1) {
      iVar5 = iVar11 * 0x80;
      if (((&DAT_80314b80)[iVar5] != '\0') && ((&DAT_80314bf4)[iVar11 * 0x20] == 0)) {
        FUN_8026fed4((&DAT_80314bd4)[iVar11 * 0x20],0,(&DAT_80314b95)[iVar5],0,0,0);
        (&DAT_80314bf4)[iVar11 * 0x20] = 1;
        FUN_802717c4((&DAT_80314bd4)[iVar11 * 0x20]);
        if ((&DAT_80314bf8)[iVar11 * 0x20] == 0) {
          FUN_8023a8e0(&DAT_80314b98 + iVar5);
          (&DAT_80314b80)[iVar5] = '\0';
        }
        else {
          (&DAT_80314bfc)[iVar11 * 0x20] = 1;
        }
      }
      pcVar9 = (char *)(&DAT_80314b88)[iVar11 * 0x20];
      if (((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) && (*(int *)(pcVar9 + 0x74) == 0)) {
        FUN_8026fed4(*(undefined4 *)(pcVar9 + 0x54),0,pcVar9[0x15],0,0,0);
        pcVar9[0x74] = '\0';
        pcVar9[0x75] = '\0';
        pcVar9[0x76] = '\0';
        pcVar9[0x77] = '\x01';
        FUN_802717c4(*(undefined4 *)(pcVar9 + 0x54));
        if (*(int *)(pcVar9 + 0x78) == 0) {
          FUN_8023a8e0(pcVar9 + 0x18);
          *pcVar9 = '\0';
        }
        else {
          pcVar9[0x7c] = '\0';
          pcVar9[0x7d] = '\0';
          pcVar9[0x7e] = '\0';
          pcVar9[0x7f] = '\x01';
        }
      }
      pcVar9 = (char *)(&DAT_80314b8c)[iVar11 * 0x20];
      if (((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) && (*(int *)(pcVar9 + 0x74) == 0)) {
        FUN_8026fed4(*(undefined4 *)(pcVar9 + 0x54),0,pcVar9[0x15],0,0,0);
        pcVar9[0x74] = '\0';
        pcVar9[0x75] = '\0';
        pcVar9[0x76] = '\0';
        pcVar9[0x77] = '\x01';
        FUN_802717c4(*(undefined4 *)(pcVar9 + 0x54));
        if (*(int *)(pcVar9 + 0x78) == 0) {
          FUN_8023a8e0(pcVar9 + 0x18);
          *pcVar9 = '\0';
        }
        else {
          pcVar9[0x7c] = '\0';
          pcVar9[0x7d] = '\0';
          pcVar9[0x7e] = '\0';
          pcVar9[0x7f] = '\x01';
        }
      }
    }
    if (DAT_80314d88 != 0) {
      DAT_80314d88 = DAT_80314d88 + -1;
      if (DAT_80314d88 == 0) {
        OSRestoreInterrupts(DAT_80314d84);
      }
    }
    (&DAT_803477c8)[uVar3] = 0xffffffff;
  }
  iVar11 = uVar3 * 0x20;
  pcVar10 = &DAT_80314900 + iVar11;
  iVar5 = 0;
  pcVar12 = &DAT_803148c0 + iVar11;
  pcVar9 = pcVar12;
  pcVar7 = pcVar10;
  for (; (cVar2 = *in_r10, cVar2 != '\0' && (cVar2 != '.')); in_r10 = in_r10 + 1) {
    *pcVar7 = cVar2;
    pcVar7 = pcVar7 + 1;
    iVar5 = iVar5 + 1;
    *pcVar9 = *in_r10;
    pcVar9 = pcVar9 + 1;
  }
  (&DAT_803148ff)[iVar11 + iVar5] = 0;
  (&DAT_803148bf)[iVar11 + iVar5] = 0;
  FUN_8025f0b0(pcVar10,"_L.dsp");
  FUN_8025f0b0(pcVar12,"_R.dsp");
  iVar5 = uVar3 * 0x60;
  (&DAT_80314940)[uVar3 * 0x18] = 0;
  iVar11 = DVDOpen(pcVar10,auStack_68);
  if (iVar11 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = uVar3 * 0xc0;
    DVDReadAsync(auStack_68,iVar11 + -0x7fceb600,0x60,0,0,2);
    while (iVar6 = FUN_8023cd10(auStack_68), iVar6 != 0) {
      FUN_801dbf94(0);
      iVar6 = FUN_801d168c();
      if (iVar6 != -1) {
        FUN_801d150c();
      }
    }
    FUN_8023a8e0(auStack_68);
    iVar6 = DVDOpen(pcVar12,auStack_68);
    if (iVar6 == 0) {
      iVar11 = 0;
    }
    else {
      DVDReadAsync(auStack_68,iVar11 + -0x7fceb5a0,0x60,0,0,2);
      while (iVar6 = FUN_8023cd10(auStack_68), iVar6 != 0) {
        FUN_801dbf94(0);
        iVar6 = FUN_801d168c();
        if (iVar6 != -1) {
          FUN_801d150c();
        }
      }
      FUN_8023a8e0(auStack_68);
      memcpy_(iVar5 + -0x7fceb6b0,iVar11 + -0x7fceb5e4,0x20);
      (&DAT_80314940)[uVar3 * 0x18] = pcVar10;
      uVar4 = *(uint *)(&DAT_80314a04 + iVar11);
      *(short *)(&DAT_80314944 + iVar5) = (short)*(undefined4 *)(&DAT_80314a08 + iVar11);
      *(uint *)(&DAT_8031494c + iVar5) = uVar4 >> 1 & 0x7fffffe0;
      *(undefined4 *)(&DAT_80314948 + iVar5) = 0x60;
      memcpy_(iVar5 + -0x7fceb680,iVar11 + -0x7fceb584,0x20);
      uVar8 = *(undefined4 *)(&DAT_80314a68 + iVar11);
      uVar4 = *(uint *)(&DAT_80314a64 + iVar11);
      *(char **)(&DAT_80314970 + iVar5) = pcVar12;
      iVar11 = uVar3 + 0x10;
      *(short *)(&DAT_80314974 + iVar5) = (short)uVar8;
      *(uint *)(&DAT_8031497c + iVar5) = uVar4 >> 1 & 0x7fffffe0;
      *(undefined4 *)(&DAT_80314978 + iVar5) = 0x60;
    }
  }
  return iVar11;
}

/* 80215ea0 FUN_80215ea0 - 116 bytes, called from 4 places: FUN_80228e00, FUN_80229124, FUN_802293e0, FUN_80229e54
 *   Wrapper: just calls FUN_802159e0.
 */
void FUN_80215ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_802159e0(1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

/* 80215f14 FUN_80215f14 - 120 bytes, called from 3 places: FUN_8003f890, FUN_80155b78, FUN_801c9198
 *   Wrapper: just calls FUN_802159e0.
 */
void FUN_80215f14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_802159e0(1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0x8000);
  return;
}

/* 80215f8c FUN_80215f8c - 8 bytes, called from 3 places: FUN_8003fa70, FUN_80155ab4, FUN_801c9198
 *   Always returns 1.
 */
undefined4 FUN_80215f8c(void)

{
  return 1;
}

/* 80215f94 FUN_80215f94 - 156 bytes, called from 8 places: FUN_8003ebe0, FUN_8005c480, FUN_80155ab4, FUN_801c9198, FUN_80228e00, ... */
void FUN_80215f94(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if ((param_1 == 0x10) || (param_1 == 0x11)) {
    param_1 = param_1 + -0x10;
    if ((&DAT_803477c8)[param_1] == -1) {
      piVar2 = &DAT_80314940 + param_1 * 0x18;
      if (*piVar2 != 0) {
        uVar1 = FUN_802168cc(piVar2,&DAT_80314970 + param_1 * 0x60,0x78);
        (&DAT_803477c8)[param_1] = uVar1;
        DAT_803477c0 = 0;
        *piVar2 = 0;
      }
    }
  }
  return;
}

/* 80216030 FUN_80216030 - 972 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80216030(undefined4 param_1,undefined *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;

  iVar5 = 0;
  if ((((param_2 != &DAT_80314b98) && (iVar5 = 1, param_2 != &DAT_80314c18)) &&
      (iVar5 = 2, param_2 != &DAT_80314c98)) && (iVar5 = 3, param_2 != &DAT_80314d18)) {
    iVar5 = 4;
  }
  iVar2 = iVar5 * 0x80;
  pbVar7 = &DAT_80314b80 + iVar2;
  (&DAT_80314bf8)[iVar5 * 0x20] = 0;
  if ((&DAT_80314bfc)[iVar5 * 0x20] == 0) {
    iVar3 = FUN_8023cd10(param_2);
    if (iVar3 == 0) {
      bVar1 = *pbVar7;
      if (bVar1 != 3) {
        if (bVar1 < 3) {
          if (1 < bVar1) {
            pcVar6 = (char *)(&DAT_80314b88)[iVar5 * 0x20];
            if (pcVar6 != (char *)0x0) {
              if (*pcVar6 != '\x03') {
                *pbVar7 = 3;
                return;
              }
              FUN_8026fed4(*(undefined4 *)(pcVar6 + 0x54),pcVar6[0x14],pcVar6[0x15],0,0,0);
              FUN_80270430(*(undefined4 *)(pcVar6 + 0x54),
                           *(undefined2 *)(*(int *)(pcVar6 + 0x10) + 4));
              FUN_8026f7d8(*(undefined4 *)(pcVar6 + 0x54),*(int *)(pcVar6 + 0x10) + 0x10);
              FUN_8026eeb0(*(undefined4 *)(pcVar6 + 0x54),0,*(uint *)(pcVar6 + 0x68) >> 1,0,0);
              iVar3 = FUN_8027116c(*(undefined4 *)(pcVar6 + 0x54));
              if (iVar3 == 0) {
                *pcVar6 = '\0';
                FUN_8023a8e0(pcVar6 + 0x18);
                (&DAT_80314b88)[iVar5 * 0x20] = 0;
              }
              else {
                *pcVar6 = '\x04';
                FUN_80216744(pcVar6);
              }
            }
            pcVar6 = (char *)(&DAT_80314b8c)[iVar5 * 0x20];
            if (pcVar6 != (char *)0x0) {
              if (*pcVar6 != '\x03') {
                *pbVar7 = 3;
                return;
              }
              FUN_8026fed4(*(undefined4 *)(pcVar6 + 0x54),pcVar6[0x14],pcVar6[0x15],0,0,0);
              FUN_80270430(*(undefined4 *)(pcVar6 + 0x54),
                           *(undefined2 *)(*(int *)(pcVar6 + 0x10) + 4));
              FUN_8026f7d8(*(undefined4 *)(pcVar6 + 0x54),*(int *)(pcVar6 + 0x10) + 0x10);
              FUN_8026eeb0(*(undefined4 *)(pcVar6 + 0x54),0,*(uint *)(pcVar6 + 0x68) >> 1,0,0);
              iVar3 = FUN_8027116c(*(undefined4 *)(pcVar6 + 0x54));
              if (iVar3 == 0) {
                *pcVar6 = '\0';
                FUN_8023a8e0(pcVar6 + 0x18);
                (&DAT_80314b8c)[iVar5 * 0x20] = 0;
              }
              else {
                *pcVar6 = '\x04';
                FUN_80216744(pcVar6);
              }
            }
            FUN_8026fed4((&DAT_80314bd4)[iVar5 * 0x20],*(undefined1 *)(iVar2 + -0x7fceb46c),
                         (&DAT_80314b95)[iVar2],0,0,0);
            FUN_80270430((&DAT_80314bd4)[iVar5 * 0x20],
                         *(undefined2 *)(*(int *)(iVar2 + -0x7fceb470) + 4));
            FUN_8026f7d8((&DAT_80314bd4)[iVar5 * 0x20],*(int *)(iVar2 + -0x7fceb470) + 0x10);
            FUN_8026eeb0((&DAT_80314bd4)[iVar5 * 0x20],0,(uint)(&DAT_80314be8)[iVar5 * 0x20] >> 1,0,
                         0);
            iVar3 = FUN_8027116c((&DAT_80314bd4)[iVar5 * 0x20]);
            if (iVar3 == 0) {
              *pbVar7 = 0;
              FUN_8023a8e0(&DAT_80314b98 + iVar2);
              if ((&DAT_80314b88)[iVar5 * 0x20] != 0) {
                *(undefined4 *)((&DAT_80314b88)[iVar5 * 0x20] + 0xc) = 0;
              }
              if ((&DAT_80314b8c)[iVar5 * 0x20] != 0) {
                *(undefined4 *)((&DAT_80314b8c)[iVar5 * 0x20] + 8) = 0;
              }
            }
            else {
              *pbVar7 = 4;
              FUN_80216744(pbVar7);
            }
          }
        }
        else if (bVar1 < 5) {
          if (*(char *)(iVar2 + -0x7fceb414) == '\0') {
            uVar4 = (uint)(&DAT_80314be8)[iVar5 * 0x20] >> 1;
          }
          else {
            uVar4 = 0;
          }
          FUN_8026eeb0((&DAT_80314bd4)[iVar5 * 0x20],uVar4,(uint)(&DAT_80314be8)[iVar5 * 0x20] >> 1,
                       0,0);
        }
      }
    }
    else {
      if (*pbVar7 == 4) {
        FUN_802717c4((&DAT_80314bd4)[iVar5 * 0x20]);
      }
      FUN_8023a8e0(&DAT_80314b98 + iVar2);
      *pbVar7 = 0;
      if ((&DAT_80314b88)[iVar5 * 0x20] != 0) {
        *(undefined4 *)((&DAT_80314b88)[iVar5 * 0x20] + 0xc) = 0;
      }
      if ((&DAT_80314b8c)[iVar5 * 0x20] != 0) {
        *(undefined4 *)((&DAT_80314b8c)[iVar5 * 0x20] + 8) = 0;
      }
    }
  }
  else {
    (&DAT_80314bfc)[iVar5 * 0x20] = 0;
    FUN_8023a8e0(&DAT_80314b98 + iVar2);
    *pbVar7 = 0;
  }
  return;
}

/* 802163fc FUN_802163fc - 840 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
uint FUN_802163fc(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined1 *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;

  iVar2 = FUN_8023cd10(param_5 + 0x18);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
    if (*(int *)(param_5 + 0x74) == 0) {
      if ((uint)(param_2 + param_4) < *(uint *)(param_5 + 0x68) >> 1) {
        uVar3 = 0;
      }
      else {
        FUN_80216744(param_5);
        uVar3 = *(uint *)(param_5 + 0x68) >> 1;
      }
    }
    else {
      FUN_802717c4(*(undefined4 *)(param_5 + 0x54));
      if (*(int *)(param_5 + 0x78) == 0) {
        FUN_8023a8e0(param_5 + 0x18);
        *param_5 = 0;
      }
      else {
        *(undefined4 *)(param_5 + 0x7c) = 1;
      }
      uVar3 = 0;
    }
  }
  else {
    iVar5 = *(int *)(param_5 + 4);
    iVar2 = DAT_80314d88 + 1;
    bVar1 = DAT_80314d88 == 0;
    DAT_80314d88 = iVar2;
    if (bVar1) {
      DAT_80314d84 = OSDisableInterrupts();
    }
    if ((DAT_80314b80 == '\0') || (iVar5 != DAT_80314b84)) {
      if ((DAT_80314c00 == '\0') || (iVar5 != DAT_80314c04)) {
        if ((DAT_80314c80 == '\0') || (iVar5 != DAT_80314c84)) {
          if ((DAT_80314d00 == '\0') || (iVar5 != DAT_80314d04)) {
            iVar2 = -1;
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 2;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 != -1) {
      iVar5 = iVar2 * 0x80;
      if (((&DAT_80314b80)[iVar5] != '\0') && ((&DAT_80314bf4)[iVar2 * 0x20] == 0)) {
        FUN_8026fed4((&DAT_80314bd4)[iVar2 * 0x20],0,(&DAT_80314b95)[iVar5],0,0,0);
        (&DAT_80314bf4)[iVar2 * 0x20] = 1;
        FUN_802717c4((&DAT_80314bd4)[iVar2 * 0x20]);
        if ((&DAT_80314bf8)[iVar2 * 0x20] == 0) {
          FUN_8023a8e0(&DAT_80314b98 + iVar5);
          (&DAT_80314b80)[iVar5] = '\0';
        }
        else {
          (&DAT_80314bfc)[iVar2 * 0x20] = 1;
        }
      }
      pcVar4 = (char *)(&DAT_80314b88)[iVar2 * 0x20];
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
        FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
        pcVar4[0x74] = '\0';
        pcVar4[0x75] = '\0';
        pcVar4[0x76] = '\0';
        pcVar4[0x77] = '\x01';
        FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
        if (*(int *)(pcVar4 + 0x78) == 0) {
          FUN_8023a8e0(pcVar4 + 0x18);
          *pcVar4 = '\0';
        }
        else {
          pcVar4[0x7c] = '\0';
          pcVar4[0x7d] = '\0';
          pcVar4[0x7e] = '\0';
          pcVar4[0x7f] = '\x01';
        }
      }
      pcVar4 = (char *)(&DAT_80314b8c)[iVar2 * 0x20];
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
        FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
        pcVar4[0x74] = '\0';
        pcVar4[0x75] = '\0';
        pcVar4[0x76] = '\0';
        pcVar4[0x77] = '\x01';
        FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
        if (*(int *)(pcVar4 + 0x78) == 0) {
          FUN_8023a8e0(pcVar4 + 0x18);
          *pcVar4 = '\0';
        }
        else {
          pcVar4[0x7c] = '\0';
          pcVar4[0x7d] = '\0';
          pcVar4[0x7e] = '\0';
          pcVar4[0x7f] = '\x01';
        }
      }
    }
    if (DAT_80314d88 != 0) {
      DAT_80314d88 = DAT_80314d88 + -1;
      if (DAT_80314d88 == 0) {
        OSRestoreInterrupts(DAT_80314d84);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

/* 80216744 FUN_80216744 - 392 bytes, called from 4 places: FUN_80216030, FUN_802163fc
 *   Uses: memset_, DVDReadAsync.
 */
void FUN_80216744(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = *(uint *)(param_1 + 100) >> 1;
  if (param_1[0x6c] == '\0') {
    iVar6 = *(int *)(param_1 + 0x60);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x60) + uVar4;
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  uVar3 = *(uint *)(param_1 + 0x5c);
  uVar5 = uVar4;
  if (uVar3 < uVar1 + uVar4) {
    if (uVar1 < uVar3) {
      uVar5 = uVar3 - uVar1;
      memset_(iVar6 + uVar5,0,uVar4 - uVar5);
    }
    else {
      memset_(iVar6,0);
      if (param_1[0x6c] == '\0') {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x68) >> 1;
      }
      FUN_8026eeb0(*(undefined4 *)(param_1 + 0x54),uVar4,*(uint *)(param_1 + 0x68) >> 1,0,0);
      uVar5 = 0;
    }
  }
  if (uVar5 == 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      FUN_802717c4(*(undefined4 *)(param_1 + 0x54));
      if (*(int *)(param_1 + 0x78) == 0) {
        FUN_8023a8e0(param_1 + 0x18);
        *param_1 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  else {
    iVar2 = FUN_8023cd10(param_1 + 0x18);
    if (iVar2 == 0) {
      DVDReadAsync(param_1 + 0x18,iVar6,uVar5,
                   *(int *)(*(int *)(param_1 + 0x10) + 8) + *(int *)(param_1 + 0x58),FUN_80216030,2)
      ;
      *(undefined4 *)(param_1 + 0x78) = 1;
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar5;
    }
  }
  param_1[0x6c] = param_1[0x6c] ^ 1;
  return;
}

/* 802168cc FUN_802168cc - 464 bytes, called from 2 places: FUN_80215f94, FUN_80216d98
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts, DVDOpen, DVDReadAsync.
 */
int FUN_802168cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *local_28;
  int local_24 [4];

  iVar2 = FUN_8023cd5c();
  if ((iVar2 == 0) || (iVar2 == 1)) {
    iVar2 = DAT_80314d88 + 1;
    bVar1 = DAT_80314d88 == 0;
    DAT_80314d88 = iVar2;
    if (bVar1) {
      DAT_80314d84 = OSDisableInterrupts();
    }
    iVar2 = FUN_80216b88(&local_28);
    if (iVar2 != -1) {
      iVar3 = FUN_80216b88(local_24);
      if (iVar3 != -1) {
        *(int *)(local_28 + 8) = local_24[0];
        *(undefined1 **)(local_24[0] + 0xc) = local_28;
        uVar4 = FUN_80216a9c(local_28,param_1,param_3,0);
        uVar5 = FUN_80216a9c(local_24[0],param_2,param_3,0x7f);
        if ((DAT_80314d88 != 0) && (DAT_80314d88 = DAT_80314d88 + -1, DAT_80314d88 == 0)) {
          OSRestoreInterrupts(DAT_80314d84);
        }
        DVDOpen(**(undefined4 **)(local_28 + 0x10),local_28 + 0x18);
        DVDOpen(**(undefined4 **)(local_24[0] + 0x10),local_24[0] + 0x18);
        DVDReadAsync(local_28 + 0x18,*(undefined4 *)(local_28 + 0x60),uVar4,
                     *(undefined4 *)(*(int *)(local_28 + 0x10) + 8),FUN_80216030,2);
        DVDReadAsync(local_24[0] + 0x18,*(undefined4 *)(local_24[0] + 0x60),uVar5,
                     *(undefined4 *)(*(int *)(local_24[0] + 0x10) + 8),FUN_80216030,2);
        return iVar2;
      }
      iVar2 = -1;
      *local_28 = 0;
    }
    if ((DAT_80314d88 != 0) && (DAT_80314d88 = DAT_80314d88 + -1, DAT_80314d88 == 0)) {
      OSRestoreInterrupts(DAT_80314d84);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

/* 80216a9c FUN_80216a9c - 236 bytes, called from 2 places: FUN_802168cc
 *   Uses: memset_.
 */
uint FUN_80216a9c(undefined1 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;

  *(undefined4 *)(param_1 + 0x10) = param_2;
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 1;
  param_1[0x6c] = 1;
  *(undefined4 *)(param_1 + 100) = 0x6280;
  *(uint *)(param_1 + 0x68) = (*(uint *)(param_1 + 100) >> 3) * 0xe;
  if (0x6280 < *(uint *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 100) = 0x6280;
  }
  uVar2 = *(uint *)(param_1 + 100) >> 1;
  *(uint *)(param_1 + 0x58) = uVar2;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
  uVar1 = *(uint *)(param_1 + 0x5c);
  if (uVar1 < uVar2) {
    memset_(*(int *)(param_1 + 0x60) + uVar1,0,uVar2 - uVar1);
    uVar2 = uVar1;
  }
  *param_1 = 2;
  FUN_8026fed4(*(undefined4 *)(param_1 + 0x54),param_1[0x14],param_1[0x15],0,0,0);
  return uVar2;
}

/* 80216b88 FUN_80216b88 - 284 bytes, called from 2 places: FUN_802168cc */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80216b88(undefined4 *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  pcVar2 = &DAT_80314b80;
  iVar5 = 4;
  do {
    if (*pcVar2 == '\0') {
      do {
        iVar3 = _DAT_80314d80 + 1;
        bVar1 = _DAT_80314d80 == -1;
        iVar5 = _DAT_80314d80;
        _DAT_80314d80 = iVar3;
        if (bVar1) {
          _DAT_80314d80 = 1;
          iVar5 = iVar3;
        }
        iVar3 = 0;
        if (((((DAT_80314b80 == '\0') || (iVar5 != DAT_80314b84)) &&
             ((iVar3 = 1, DAT_80314c00 == '\0' || (iVar5 != DAT_80314c04)))) &&
            ((iVar3 = 2, DAT_80314c80 == '\0' || (iVar5 != DAT_80314c84)))) &&
           ((iVar3 = 3, DAT_80314d00 == '\0' || (iVar5 != DAT_80314d04)))) {
          iVar3 = 4;
        }
      } while (iVar3 != 4);
      (&DAT_80314b80)[iVar4 * 0x80] = 1;
      (&DAT_80314b84)[iVar4 * 0x20] = iVar5;
      (&DAT_80314b88)[iVar4 * 0x20] = 0;
      (&DAT_80314b8c)[iVar4 * 0x20] = 0;
      *param_1 = &DAT_80314b80 + iVar4 * 0x80;
      return iVar5;
    }
    pcVar2 = pcVar2 + 0x80;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return -1;
}

/* 80216ca4 FUN_80216ca4 - 16 bytes, called from 2 places: FUN_80155db4, script_cmd_fa */
bool FUN_80216ca4(void)

{
  return DAT_803477e8 == 0;
}

/* 80216cb4 FUN_80216cb4 - 36 bytes, called from 2 places: FUN_80155e60, script_cmd_f8
 *   Wrapper: just calls FUN_802193bc.
 */
void FUN_80216cb4(undefined4 param_1)

{
  FUN_802193bc(param_1,0);
  return;
}

/* 80216cd8 FUN_80216cd8 - 60 bytes, called from 1 place: FUN_80101158 */
void FUN_80216cd8(void)

{
  int iVar1;

  while (iVar1 = FUN_80219b7c(), iVar1 != 0) {
    iVar1 = FUN_801d168c();
    if (iVar1 != -1) {
      FUN_801d150c();
    }
  }
  return;
}

/* 80216d14 FUN_80216d14 - 132 bytes, called from 1 place: FUN_800eb460 */
void FUN_80216d14(undefined4 param_1)

{
  int iVar1;

  iVar1 = DAT_803477b8;
  if (DAT_803477b8 != 0) {
    if ((DAT_803477b8 == 0x10) || (DAT_803477b8 == 0x11)) {
      DAT_803477bc = DAT_803477b8 + -0x10;
      DAT_803477c0 = 0x20;
    }
    else {
      FUN_802173f4(DAT_803477b8,0xffffff81,param_1);
      if (iVar1 == 1) {
        DAT_80315488 = 0;
      }
    }
  }
  DAT_803477b8 = 0;
  return;
}

/* 80216d98 FUN_80216d98 - 160 bytes, called from 1 place: script_cmd_d8 */
void FUN_80216d98(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if ((DAT_803477b8 == 0x10) || (DAT_803477b8 == 0x11)) {
    iVar2 = DAT_803477b8 + -0x10;
    if ((&DAT_803477c8)[iVar2] == -1) {
      piVar3 = &DAT_80314940 + iVar2 * 0x18;
      if (*piVar3 != 0) {
        uVar1 = FUN_802168cc(piVar3,&DAT_80314970 + iVar2 * 0x60,0x78);
        (&DAT_803477c8)[iVar2] = uVar1;
        DAT_803477c0 = 0;
        *piVar3 = 0;
      }
    }
  }
  return;
}

/* 80216e38 FUN_80216e38 - 196 bytes, called from 1 place: script_cmd_d7
 *   Text it uses: "/sound/"
 *   Uses: strcpy_.
 */
void FUN_80216e38(int param_1,undefined4 param_2)

{
  undefined1 auStack_50 [72];

  strcpy_(auStack_50,"/sound/");
  FUN_8025f0b0(auStack_50,param_2);
  if (param_1 == 0) {
    DAT_803477b8 = FUN_802159e0(1,2,0x5622,2,0,0,0,auStack_50,0x4000);
  }
  else if (param_1 == 1) {
    DAT_803477b8 = FUN_802159e0(1,2,0xac44,2,0,0,0,auStack_50,0x100000);
  }
  return;
}

/* 80216efc FUN_80216efc - 32 bytes, called from 1 place: FUN_80155fd0
 *   Wrapper: just calls sound_list_remove.
 */
void FUN_80216efc(void)

{
  sound_list_remove();
  return;
}

/* 80216f1c FUN_80216f1c - 44 bytes, called from 1 place: FUN_80155db4
 *   Wrapper: just calls FUN_80217ff4.
 */
void FUN_80216f1c(undefined4 param_1,undefined4 param_2)

{
  FUN_80217ff4(0xf,param_1,param_2);
  return;
}

/* 80216f48 FUN_80216f48 - 492 bytes, called from 28 places: FUN_8003eb1c, FUN_80055a38, FUN_8005c480, FUN_800d0970, FUN_801679a4, ...
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
uint FUN_80216f48(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_1 == 1) {
    uVar3 = (-DAT_803477e0 - 1U | DAT_803477e0 + 1U) >> 0x1f;
  }
  else if ((param_1 & 0xfffe) == 0x10) {
    iVar5 = (&DAT_80347788)[param_1];
    uVar3 = 0;
    if ((int)(-iVar5 - 1U | iVar5 + 1U) < 0) {
      iVar6 = 0;
      iVar2 = DAT_80314d88 + 1;
      bVar1 = DAT_80314d88 == 0;
      DAT_80314d88 = iVar2;
      if (bVar1) {
        DAT_80314d84 = OSDisableInterrupts();
      }
      if ((DAT_80314b80 == '\0') || (iVar5 != DAT_80314b84)) {
        if ((DAT_80314c00 == '\0') || (iVar5 != DAT_80314c04)) {
          if ((DAT_80314c80 == '\0') || (iVar5 != DAT_80314c84)) {
            if ((DAT_80314d00 == '\0') || (iVar5 != DAT_80314d04)) {
              iVar5 = -1;
            }
            else {
              iVar5 = 3;
            }
          }
          else {
            iVar5 = 2;
          }
        }
        else {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 != -1) {
        iVar6 = 0;
        if (((&DAT_80314b80)[iVar5 * 0x80] != '\0') && ((&DAT_80314bf0)[iVar5 * 0x20] != 0)) {
          iVar6 = 1;
        }
      }
      if ((DAT_80314d88 != 0) && (DAT_80314d88 = DAT_80314d88 + -1, DAT_80314d88 == 0)) {
        OSRestoreInterrupts(DAT_80314d84);
      }
      uVar3 = (uint)-iVar6 >> 0x1f;
    }
  }
  else {
    if (0xff < param_1) {
      piVar4 = &DAT_80315030;
      iVar5 = 6;
      do {
        if (*piVar4 == param_1 - 0x100) {
          uVar3 = FUN_8026db6c();
          return uVar3;
        }
        piVar4 = piVar4 + 5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar3 = 0;
  }
  return uVar3;
}

/* 80217134 FUN_80217134 - 188 bytes, called from 4 places: FUN_800d8214, FUN_80123cbc, FUN_801920ac, FUN_801be670 */
void FUN_80217134(void)

{
  int *piVar1;
  int iVar2;

  if (DAT_803477e0 != -1) {
    FUN_8026dce4((int)((uint)(byte)(&DAT_80315158)[DAT_803477dc * 0x3c] * 0x7f) >> 7,500,
                 DAT_803477e0,0);
  }
  iVar2 = 0;
  piVar1 = &DAT_80315030;
  do {
    if (*piVar1 != -1) {
      FUN_8026dce4((int)((uint)*(byte *)(piVar1 + 4) * 0x7f) >> 7,500,*piVar1,0);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 5;
  } while (iVar2 < 6);
  return;
}

/* 802171f0 FUN_802171f0 - 216 bytes, called from 4 places: FUN_800d8214, FUN_80123cbc, FUN_801920ac, FUN_801be670 */
void FUN_802171f0(char param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = (param_1 + 0x80) / 2;
  if (DAT_803477e0 != -1) {
    uVar1 = iVar4 * (uint)(byte)(&DAT_80315158)[DAT_803477dc * 0x3c];
    FUN_8026dce4(((int)uVar1 >> 7) + (uint)((int)uVar1 < 0 && (uVar1 & 0x7f) != 0) & 0xff,500,
                 DAT_803477e0,0);
  }
  iVar2 = 0;
  piVar3 = &DAT_80315030;
  do {
    if (*piVar3 != -1) {
      uVar1 = iVar4 * (uint)*(byte *)(piVar3 + 4);
      FUN_8026dce4(((int)uVar1 >> 7) + (uint)((int)uVar1 < 0 && (uVar1 & 0x7f) != 0) & 0xff,500,
                   *piVar3,0);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (iVar2 < 6);
  return;
}

/* 802172c8 FUN_802172c8 - 68 bytes, called from 10 places: FUN_8003fb70, FUN_80055a38, FUN_801677d0, FUN_801679a4, FUN_801684e8, ... */
void FUN_802172c8(int param_1,char param_2)

{
  char cVar1;

  if (param_1 != 0) {
    cVar1 = -0x7e;
    if (-0x7f < param_2) {
      cVar1 = param_2;
    }
    FUN_802173f4(param_1,(int)cVar1,0);
  }
  return;
}

/* 8021730c FUN_8021730c - 116 bytes, called from 4 places: script_cmd_38, FUN_80228e00, FUN_80229124 */
void FUN_8021730c(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    if ((param_1 == 0x10) || (param_1 == 0x11)) {
      DAT_803477bc = param_1 + -0x10;
      DAT_803477c0 = 0x20;
    }
    else {
      FUN_802173f4(param_1,0xffffff81,param_2);
      if (param_1 == 1) {
        DAT_80315488 = 0;
      }
    }
  }
  return;
}

/* 80217380 FUN_80217380 - 116 bytes, called from 2 places: FUN_8006f424, FUN_801c9198 */
void FUN_80217380(int param_1)

{
  if (param_1 != 0) {
    if ((param_1 == 0x10) || (param_1 == 0x11)) {
      DAT_803477bc = param_1 + -0x10;
      DAT_803477c0 = 0x20;
    }
    else {
      FUN_802173f4(param_1,0xffffff81,1000);
      if (param_1 == 1) {
        DAT_80315488 = 0;
      }
    }
  }
  return;
}

/* 802173f4 FUN_802173f4 - 352 bytes, called from 12 places: FUN_8009c518, script_cmd_cf, script_cmd_b1, FUN_80216d14, FUN_802172c8, ...
 *   Same function in the Dreamcast version: FUN_8c01b3c0.
 */
void FUN_802173f4(uint param_1,char param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar5 = (uint)param_2;
  iVar1 = (int)(uVar5 + 0x80) / 2;
  uVar5 = (-1 - ((int)uVar5 >> 0x1f)) + (uint)(uVar5 < 0xffffff82) & 0xff;
  if (500 < param_3) {
    param_3 = 500;
  }
  if (param_1 == 1) {
    uVar2 = iVar1 * (uint)(byte)(&DAT_80315158)[DAT_803477dc * 0x3c];
    FUN_8026dce4(((int)uVar2 >> 7) + (uint)((int)uVar2 < 0 && (uVar2 & 0x7f) != 0) & 0xff,param_3,
                 DAT_803477e0,uVar5);
  }
  else if (0xff < param_1) {
    piVar3 = &DAT_80315030;
    iVar4 = 0;
    iVar6 = 6;
    do {
      if (param_1 - 0x100 == *piVar3) {
        if (DAT_803477e0 != (&DAT_80315030)[iVar4 * 5]) {
          uVar2 = iVar1 * (uint)(byte)(&DAT_80315158)[(&DAT_80315034)[iVar4 * 5] * 0x3c];
          (&DAT_80315040)[iVar4 * 0x14] =
               (char)((int)uVar2 >> 7) + ((int)uVar2 < 0 && (uVar2 & 0x7f) != 0);
          FUN_8026dce4((&DAT_80315040)[iVar4 * 0x14],param_3,param_1 - 0x100,uVar5);
        }
        if (uVar5 == 1) {
          (&DAT_80315038)[iVar4 * 5] = 10000;
          return;
        }
        return;
      }
      piVar3 = piVar3 + 5;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

/* 80217554 FUN_80217554 - 180 bytes, called from 1 place: FUN_80101828 */
void FUN_80217554(void)

{
  if (DAT_803477e0 == -1) {
    if (DAT_803477d8 != -1) {
      FUN_8026dc54();
      FUN_801e0e4c(&DAT_80315484,&DAT_80315434,0x28);
      DAT_803477dc = DAT_803477d4;
      DAT_803477e0 = DAT_803477d8;
      FUN_8026dce4((&DAT_80315158)[DAT_803477d4 * 0x3c],500,DAT_803477d8,0);
      DAT_803477d8 = -1;
    }
  }
  else if (DAT_803477d8 != -1) {
    FUN_8026dbd4();
    DAT_803477d8 = -1;
  }
  return;
}

/* 80217608 FUN_80217608 - 132 bytes, called from 1 place: FUN_80101828 */
void FUN_80217608(void)

{
  if (DAT_803477e0 != -1) {
    FUN_8026dce4(0,500,DAT_803477e0,2);
    FUN_8026db9c(DAT_803477e0);
    FUN_801e0e4c(&DAT_80315434,&DAT_80315484,0x28);
    DAT_803477d8 = DAT_803477e0;
    DAT_803477d4 = DAT_803477dc;
    DAT_80315488 = 0;
    DAT_803477e0 = -1;
  }
  return;
}

/* 8021768c FUN_8021768c - 260 bytes, called from 1 place: FUN_801be670 */
void FUN_8021768c(void)

{
  int iVar1;
  int *piVar2;

  if (DAT_803477e0 == -1) {
    if (DAT_803477d8 != -1) {
      FUN_8026dc54();
      FUN_801e0e4c(&DAT_80315484,&DAT_80315434,0x28);
      DAT_803477dc = DAT_803477d4;
      DAT_803477e0 = DAT_803477d8;
      FUN_8026dce4((&DAT_80315158)[DAT_803477d4 * 0x3c],500,DAT_803477d8,0);
      DAT_803477d8 = -1;
    }
  }
  else if (DAT_803477d8 != -1) {
    FUN_8026dbd4();
    DAT_803477d8 = -1;
  }
  piVar2 = &DAT_80315030;
  iVar1 = 0;
  do {
    if ((piVar2[3] != 0) && (*piVar2 != -1)) {
      FUN_8026dc54();
      piVar2[3] = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 6);
  return;
}

/* 80217790 FUN_80217790 - 112 bytes, called from 1 place: FUN_801be670 */
void FUN_80217790(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_80315030;
  iVar1 = 0;
  do {
    if (*piVar2 != -1) {
      FUN_8026db9c();
      piVar2[3] = 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 6);
  return;
}

/* 80217800 FUN_80217800 - 48 bytes, called from 1 place: FUN_800e3594
 *   Uses: sound_list_remove.
 */
void FUN_80217800(int param_1)

{
  if (param_1 == DAT_803477dc) {
    sound_list_remove(1);
  }
  return;
}

/* 80217830 sound_list_remove - 872 bytes, called from 76 places: FUN_80009874, FUN_80009fd8, FUN_8001b1b0, FUN_8003dee0, FUN_80055a38, ...
 *   Finds an entry in a linked list in the sound code and removes it. Matched with the same function in Dreamcast
 *   version.
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 *   Same function in the Dreamcast version: sound_list_remove (8c01aec8).
 */
void sound_list_remove(uint param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  if (param_1 == 1) {
    if (DAT_803477e0 != -1) {
      FUN_8026dce4(0,500,DAT_803477e0,1);
      DAT_803477e0 = -1;
    }
    DAT_80315488 = 0;
    DAT_80315460 = 0;
  }
  else if ((param_1 & 0xfffe) == 0x10) {
    iVar6 = param_1 - 0x10;
    iVar5 = (&DAT_803477c8)[iVar6];
    if (iVar5 != -1) {
      iVar2 = DAT_80314d88 + 1;
      bVar1 = DAT_80314d88 == 0;
      DAT_80314d88 = iVar2;
      if (bVar1) {
        DAT_80314d84 = OSDisableInterrupts();
      }
      if ((DAT_80314b80 == '\0') || (iVar5 != DAT_80314b84)) {
        if ((DAT_80314c00 == '\0') || (iVar5 != DAT_80314c04)) {
          if ((DAT_80314c80 == '\0') || (iVar5 != DAT_80314c84)) {
            if ((DAT_80314d00 == '\0') || (iVar5 != DAT_80314d04)) {
              iVar5 = -1;
            }
            else {
              iVar5 = 3;
            }
          }
          else {
            iVar5 = 2;
          }
        }
        else {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 != -1) {
        iVar2 = iVar5 * 0x80;
        if (((&DAT_80314b80)[iVar2] != '\0') && ((&DAT_80314bf4)[iVar5 * 0x20] == 0)) {
          FUN_8026fed4((&DAT_80314bd4)[iVar5 * 0x20],0,(&DAT_80314b95)[iVar2],0,0,0);
          (&DAT_80314bf4)[iVar5 * 0x20] = 1;
          FUN_802717c4((&DAT_80314bd4)[iVar5 * 0x20]);
          if ((&DAT_80314bf8)[iVar5 * 0x20] == 0) {
            FUN_8023a8e0(&DAT_80314b98 + iVar2);
            (&DAT_80314b80)[iVar2] = '\0';
          }
          else {
            (&DAT_80314bfc)[iVar5 * 0x20] = 1;
          }
        }
        pcVar4 = (char *)(&DAT_80314b88)[iVar5 * 0x20];
        if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
          FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
          pcVar4[0x74] = '\0';
          pcVar4[0x75] = '\0';
          pcVar4[0x76] = '\0';
          pcVar4[0x77] = '\x01';
          FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
          if (*(int *)(pcVar4 + 0x78) == 0) {
            FUN_8023a8e0(pcVar4 + 0x18);
            *pcVar4 = '\0';
          }
          else {
            pcVar4[0x7c] = '\0';
            pcVar4[0x7d] = '\0';
            pcVar4[0x7e] = '\0';
            pcVar4[0x7f] = '\x01';
          }
        }
        pcVar4 = (char *)(&DAT_80314b8c)[iVar5 * 0x20];
        if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
          FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
          pcVar4[0x74] = '\0';
          pcVar4[0x75] = '\0';
          pcVar4[0x76] = '\0';
          pcVar4[0x77] = '\x01';
          FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
          if (*(int *)(pcVar4 + 0x78) == 0) {
            FUN_8023a8e0(pcVar4 + 0x18);
            *pcVar4 = '\0';
          }
          else {
            pcVar4[0x7c] = '\0';
            pcVar4[0x7d] = '\0';
            pcVar4[0x7e] = '\0';
            pcVar4[0x7f] = '\x01';
          }
        }
      }
      if ((DAT_80314d88 != 0) && (DAT_80314d88 = DAT_80314d88 + -1, DAT_80314d88 == 0)) {
        OSRestoreInterrupts(DAT_80314d84);
      }
      (&DAT_803477c8)[iVar6] = 0xffffffff;
      (&DAT_80314940)[iVar6 * 0x18] = 0;
    }
  }
  else if (0xff < param_1) {
    iVar5 = param_1 - 0x100;
    if (iVar5 != DAT_803477e0) {
      FUN_8026dce4(0,100,iVar5,1);
    }
    piVar3 = &DAT_80315030;
    iVar6 = 6;
    do {
      if (*piVar3 == iVar5) {
        *piVar3 = -1;
        piVar3[2] = 10000;
        return;
      }
      piVar3 = piVar3 + 5;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

/* 80217b98 FUN_80217b98 - 140 bytes, called from 2 places: FUN_80009874, script_cmd_67 */
void FUN_80217b98(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_80315030;
  iVar1 = 0;
  do {
    if (*piVar2 != -1) {
      if (*piVar2 != DAT_803477e0) {
        FUN_8026dbd4();
      }
      *piVar2 = -1;
      piVar2[2] = 10000;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 6);
  return;
}

/* 80217c24 FUN_80217c24 - 140 bytes, called from 1 place: FUN_80101828 */
void FUN_80217c24(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_80315030;
  iVar1 = 0;
  do {
    if (*piVar2 != -1) {
      if (*piVar2 != DAT_803477e0) {
        FUN_8026dbd4();
      }
      *piVar2 = -1;
      piVar2[2] = 10000;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 6);
  return;
}

/* 80217cb0 FUN_80217cb0 - 804 bytes, called from 7 places: FUN_800eb460, FUN_80101828, FUN_8012a26c, FUN_801d150c, FUN_801dbf94, ...
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 *   Same function in the Dreamcast version: FUN_8c01ada8.
 */
void FUN_80217cb0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;

  if (DAT_803474e0 != 0) {
    if (DAT_803477e0 != -1) {
      FUN_8026dbd4();
      DAT_803477e0 = -1;
    }
    DAT_80315488 = 0;
    piVar6 = &DAT_80315030;
    iVar3 = 0;
    DAT_80315460 = 0;
    do {
      if (*piVar6 != -1) {
        FUN_8026dbd4();
        *piVar6 = -1;
      }
      iVar3 = iVar3 + 1;
      piVar6[2] = 10000;
      piVar6 = piVar6 + 5;
    } while (iVar3 < 6);
    puVar7 = &DAT_80314940;
    iVar3 = 0;
    piVar6 = &DAT_803477c8;
    do {
      iVar5 = *piVar6;
      if (iVar5 != -1) {
        iVar2 = DAT_80314d88 + 1;
        bVar1 = DAT_80314d88 == 0;
        DAT_80314d88 = iVar2;
        if (bVar1) {
          DAT_80314d84 = OSDisableInterrupts();
        }
        if ((DAT_80314b80 == '\0') || (iVar5 != DAT_80314b84)) {
          if ((DAT_80314c00 == '\0') || (iVar5 != DAT_80314c04)) {
            if ((DAT_80314c80 == '\0') || (iVar5 != DAT_80314c84)) {
              if ((DAT_80314d00 == '\0') || (iVar5 != DAT_80314d04)) {
                iVar5 = -1;
              }
              else {
                iVar5 = 3;
              }
            }
            else {
              iVar5 = 2;
            }
          }
          else {
            iVar5 = 1;
          }
        }
        else {
          iVar5 = 0;
        }
        if (iVar5 != -1) {
          iVar2 = iVar5 * 0x80;
          if (((&DAT_80314b80)[iVar2] != '\0') && ((&DAT_80314bf4)[iVar5 * 0x20] == 0)) {
            FUN_8026fed4((&DAT_80314bd4)[iVar5 * 0x20],0,(&DAT_80314b95)[iVar2],0,0,0);
            (&DAT_80314bf4)[iVar5 * 0x20] = 1;
            FUN_802717c4((&DAT_80314bd4)[iVar5 * 0x20]);
            if ((&DAT_80314bf8)[iVar5 * 0x20] == 0) {
              FUN_8023a8e0(&DAT_80314b98 + iVar2);
              (&DAT_80314b80)[iVar2] = '\0';
            }
            else {
              (&DAT_80314bfc)[iVar5 * 0x20] = 1;
            }
          }
          pcVar4 = (char *)(&DAT_80314b88)[iVar5 * 0x20];
          if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
            FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
            pcVar4[0x74] = '\0';
            pcVar4[0x75] = '\0';
            pcVar4[0x76] = '\0';
            pcVar4[0x77] = '\x01';
            FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
            if (*(int *)(pcVar4 + 0x78) == 0) {
              FUN_8023a8e0(pcVar4 + 0x18);
              *pcVar4 = '\0';
            }
            else {
              pcVar4[0x7c] = '\0';
              pcVar4[0x7d] = '\0';
              pcVar4[0x7e] = '\0';
              pcVar4[0x7f] = '\x01';
            }
          }
          pcVar4 = (char *)(&DAT_80314b8c)[iVar5 * 0x20];
          if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
            FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
            pcVar4[0x74] = '\0';
            pcVar4[0x75] = '\0';
            pcVar4[0x76] = '\0';
            pcVar4[0x77] = '\x01';
            FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
            if (*(int *)(pcVar4 + 0x78) == 0) {
              FUN_8023a8e0(pcVar4 + 0x18);
              *pcVar4 = '\0';
            }
            else {
              pcVar4[0x7c] = '\0';
              pcVar4[0x7d] = '\0';
              pcVar4[0x7e] = '\0';
              pcVar4[0x7f] = '\x01';
            }
          }
        }
        if (DAT_80314d88 != 0) {
          DAT_80314d88 = DAT_80314d88 + -1;
          if (DAT_80314d88 == 0) {
            OSRestoreInterrupts(DAT_80314d84);
          }
        }
        *piVar6 = -1;
        *puVar7 = 0;
      }
      iVar3 = iVar3 + 1;
      puVar7 = puVar7 + 0x18;
      piVar6 = piVar6 + 1;
    } while (iVar3 < 2);
    FUN_8026de24();
  }
  return;
}

/* 80217fd4 FUN_80217fd4 - 32 bytes, called from 1 place: script_cmd_42
 *   Wrapper: just calls FUN_80217ff4.
 */
void FUN_80217fd4(void)

{
  FUN_80217ff4();
  return;
}

/* 80217ff4 FUN_80217ff4 - 768 bytes, called from 254 places: FUN_80016e1c, FUN_80026fec, FUN_8003fa30, FUN_8003fb70, FUN_8003fccc, ...
 *   Same function in the Dreamcast version: FUN_8c019284.
 */
int FUN_80217ff4(int param_1,char param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r27;
  int iVar6;
  int iVar7;

  if ((param_2 < '\0') || (param_3 < '\0')) {
    iVar2 = 0;
  }
  else {
    if (DAT_803477e4 == 2) {
      if (param_2 == '\x03') {
        param_2 = '\t';
      }
      else if (param_2 == '\a') {
        param_2 = '\n';
      }
    }
    else if (((DAT_803477e4 < 2) && (0 < DAT_803477e4)) && (param_2 == '\x03')) {
      param_2 = '\t';
    }
    iVar7 = (int)param_3;
    iVar6 = (int)param_2;
    iVar2 = iVar6 + iVar7 * 0x10;
    if (DAT_803477d0 == iVar2) {
      iVar2 = 0;
    }
    else {
      iVar1 = iVar6 * 0x3c;
      DAT_803477d0 = iVar2;
      if ((int)(&DAT_80315130)[iVar6 * 0xf] < 0) {
        if ((int)(&DAT_80315130)[iVar6 * 0xf] < -5) {
          return 0;
        }
        FUN_802193bc(&DAT_80315134 + iVar1,0);
        while (iVar2 = FUN_80219b7c(), iVar2 != 0) {
          iVar2 = FUN_801d168c();
          if (iVar2 != -1) {
            FUN_801d150c();
          }
        }
        if ((int)(&DAT_80315130)[iVar6 * 0xf] < 0) {
          return 0;
        }
      }
      if (*(int *)(&DAT_80315154 + iVar1) != 3) {
        while (iVar2 = FUN_80219b7c(), iVar2 != 0) {
          iVar2 = FUN_801d168c();
          if (iVar2 != -1) {
            FUN_801d150c();
          }
        }
      }
      if ((int)(&DAT_80315130)[iVar6 * 0xf] < 0) {
        iVar2 = 0;
      }
      else {
        FUN_8028566c(&DAT_80314e50);
        uVar5 = (uint)*(ushort *)((&DAT_80315120)[iVar6 * 0xf] + iVar7 * 2 + 6) * 4;
        if (uVar5 < 0x100) {
          iVar2 = 0;
        }
        else {
          DAT_80315038 = DAT_80315038 + 1;
          iVar2 = -10000;
          if (-10000 < DAT_80315038) {
            unaff_r27 = &DAT_80315030;
            iVar2 = DAT_80315038;
          }
          DAT_8031504c = DAT_8031504c + 1;
          if (iVar2 < DAT_8031504c) {
            unaff_r27 = &DAT_80315044;
            iVar2 = DAT_8031504c;
          }
          DAT_80315060 = DAT_80315060 + 1;
          if (iVar2 < DAT_80315060) {
            unaff_r27 = &DAT_80315058;
            iVar2 = DAT_80315060;
          }
          DAT_80315074 = DAT_80315074 + 1;
          if (iVar2 < DAT_80315074) {
            unaff_r27 = &DAT_8031506c;
            iVar2 = DAT_80315074;
          }
          DAT_80315088 = DAT_80315088 + 1;
          if (iVar2 < DAT_80315088) {
            unaff_r27 = &DAT_80315080;
            iVar2 = DAT_80315088;
          }
          DAT_8031509c = DAT_8031509c + 1;
          if (iVar2 < DAT_8031509c) {
            unaff_r27 = &DAT_80315094;
          }
          if ((*unaff_r27 != -1) && (*unaff_r27 != DAT_803477e0)) {
            FUN_8026dbd4();
          }
          iVar3 = *(int *)(&DAT_8031512c + iVar1);
          uVar4 = *(uint *)(&DAT_80315128 + iVar1);
          iVar2 = (&DAT_80315120)[iVar6 * 0xf];
          unaff_r27[3] = 0;
          iVar2 = FUN_8027bf0c(uVar4 & 0xffff,iVar3 + iVar7 & 0xffff,iVar2 + uVar5,0,0);
          *unaff_r27 = iVar2;
          if (iVar2 == -1) {
            iVar2 = 0;
          }
          else {
            *(undefined1 *)(unaff_r27 + 4) = (&DAT_80315158)[iVar1];
            FUN_8026dce4(*(undefined1 *)(unaff_r27 + 4),0,*unaff_r27,0);
            unaff_r27[1] = iVar6;
            if (param_1 < 1) {
              iVar2 = 0;
            }
            else {
              iVar2 = param_1 * -100 + 5000;
            }
            unaff_r27[2] = iVar2;
            iVar2 = *unaff_r27 + 0x100;
          }
        }
      }
    }
  }
  return iVar2;
}

/* 802182f4 FUN_802182f4 - 636 bytes, called from 17 places: FUN_80009874, FUN_8007d42c, FUN_80097720
 *   Uses: memset_.
 */
undefined4
FUN_802182f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined1 uVar5;
  byte in_cr1;
  undefined4 local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 *local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  int local_68;
  char local_64;
  undefined1 local_63;
  uint local_44;
  int local_40;
  char local_3c;
  undefined1 local_3b;
  undefined1 local_3a [34];

  if ((bool)(in_cr1 >> 1 & 1)) {
    local_b8 = param_1;
    local_b0 = param_2;
    local_a8 = param_3;
    local_a0 = param_4;
    local_98 = param_5;
    local_90 = param_6;
    local_88 = param_7;
    local_80 = param_8;
  }
  uVar5 = (undefined1)param_12;
  cVar4 = (char)param_11;
  local_d8 = param_9;
  local_d4 = param_10;
  local_d0 = param_11;
  local_cc = param_12;
  local_c8 = param_13;
  local_c4 = param_14;
  local_c0 = param_15;
  local_bc = param_16;
  if (param_10 == 1) {
    memset_(&local_6c,0,0x28);
    local_68 = 1;
    local_6c = 0;
    local_64 = cVar4;
    local_63 = uVar5;
    if ((DAT_80315488 == 1) && (iVar2 = FUN_801e0d7c(&local_64,&DAT_8031548c,2), iVar2 != 0)) {
      DAT_80315460 = 0;
    }
    else {
      if (DAT_803477e0 != -1) {
        if (local_68 < 2) {
          FUN_8026dce4(0,500,DAT_803477e0,1);
        }
        else {
          FUN_8026dbd4();
          DAT_803477e0 = -1;
        }
        DAT_80315488 = 0;
      }
      FUN_801e0e4c(&DAT_8031545c,&local_6c,0x28);
    }
  }
  else {
    memset_(&local_44,0,0x28);
    local_74 = (undefined1 *)&param_17;
    local_44 = (uint)(int)cVar4 >> 0x1f;
    local_70 = &local_d8;
    local_78 = 0x4000000;
    local_40 = param_10;
    local_3c = cVar4;
    local_3b = uVar5;
    puVar1 = &local_44;
    for (iVar2 = 1; iVar2 < param_10; iVar2 = iVar2 + 1) {
      puVar3 = (undefined4 *)FUN_8025a094(&local_78,1);
      *(char *)((int)puVar1 + 10) = (char)*puVar3;
      puVar3 = (undefined4 *)FUN_8025a094(&local_78,1);
      *(char *)((int)puVar1 + 0xb) = (char)*puVar3;
      puVar1 = (uint *)((int)puVar1 + 2);
    }
    if ((local_40 == DAT_80315488) &&
       (iVar2 = FUN_801e0d7c(&local_3c,&DAT_8031548c,local_40 << 1), iVar2 != 0)) {
      DAT_80315460 = 0;
    }
    else {
      if (DAT_803477e0 != -1) {
        if (local_40 < 2) {
          FUN_8026dce4(0,500,DAT_803477e0,1);
        }
        else {
          FUN_8026dbd4();
          DAT_803477e0 = -1;
        }
        DAT_80315488 = 0;
      }
      FUN_801e0e4c(&DAT_8031545c,&local_44,0x28);
    }
  }
  return 1;
}

/* 80218570 FUN_80218570 - 264 bytes, called from 7 places: FUN_80009874, FUN_8001b1b0, FUN_80097720, FUN_800e3594, FUN_80101828, ...
 *   Uses: memset_.
 *   Same function in the Dreamcast version: FUN_8c018ca8.
 */
undefined4 FUN_80218570(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  undefined1 local_30;
  undefined1 local_2f;

  memset_(&local_38,0,0x28);
  local_34 = 1;
  local_38 = 0;
  local_30 = param_2;
  local_2f = param_3;
  if ((DAT_80315488 == 1) && (iVar1 = FUN_801e0d7c(&local_30,&DAT_8031548c,2), iVar1 != 0)) {
    DAT_80315460 = 0;
  }
  else {
    if (DAT_803477e0 != -1) {
      if (local_34 < 2) {
        FUN_8026dce4(0,500,DAT_803477e0,1);
      }
      else {
        FUN_8026dbd4();
        DAT_803477e0 = -1;
      }
      DAT_80315488 = 0;
    }
    FUN_801e0e4c(&DAT_8031545c,&local_38,0x28);
  }
  return 1;
}

/* 80218678 FUN_80218678 - 1800 bytes, called from 1 place: FUN_801dc288
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
void FUN_80218678(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;

  FUN_80219b7c();
  if ((DAT_803477e0 != -1) && (iVar2 = FUN_8026db6c(), iVar2 == 0)) {
    FUN_8026dbd4(DAT_803477e0);
    DAT_803477e0 = -1;
  }
  if (DAT_803477e0 == -1) {
    if (0 < DAT_80315460) {
      FUN_801e0e4c(&DAT_80315484,&DAT_8031545c,0x28);
      DAT_80315460 = 0;
    }
    if ((0 < DAT_80315488) && (DAT_80315484 < DAT_80315488)) {
      iVar3 = (int)(char)(&DAT_8031548c)[DAT_80315484 * 2];
      iVar2 = iVar3 * 0x3c;
      DAT_803477dc = iVar3;
      if ((int)(&DAT_80315130)[iVar3 * 0xf] < 0) {
        if ((int)(&DAT_80315130)[iVar3 * 0xf] < -5) {
          DAT_80315488 = 0;
          return;
        }
        FUN_802193bc(&DAT_80315134 + iVar2,0);
        while (iVar4 = FUN_80219b7c(), iVar4 != 0) {
          iVar4 = FUN_801d168c();
          if (iVar4 != -1) {
            FUN_801d150c();
          }
        }
        if ((int)(&DAT_80315130)[iVar3 * 0xf] < 0) {
          return;
        }
      }
      if (*(int *)(&DAT_80315154 + iVar2) != 3) {
        while (iVar4 = FUN_80219b7c(), iVar4 != 0) {
          iVar4 = FUN_801d168c();
          if (iVar4 != -1) {
            FUN_801d150c();
          }
        }
      }
      if ((int)(&DAT_80315130)[iVar3 * 0xf] < 0) {
        return;
      }
      FUN_8028566c(&DAT_80314e50);
      uVar5 = (uint)*(ushort *)
                     ((&DAT_80315120)[iVar3 * 0xf] + (char)(&DAT_8031548d)[DAT_80315484 * 2] * 2 + 6
                     ) * 4;
      if (uVar5 < 0x100) {
        DAT_80315488 = 0;
        return;
      }
      DAT_803477e0 = FUN_8027bf0c(*(uint *)(&DAT_80315128 + iVar2) & 0xffff,
                                  *(int *)(&DAT_8031512c + iVar2) +
                                  (int)(char)(&DAT_8031548d)[DAT_80315484 * 2] & 0xffff,
                                  (&DAT_80315120)[iVar3 * 0xf] + uVar5,0,0);
      if (DAT_803477e0 != -1) {
        FUN_8026dce4((&DAT_80315158)[iVar2],0,DAT_803477e0,0);
        DAT_80315484 = DAT_80315484 + 1;
        if (DAT_80315488 <= DAT_80315484) {
          if (DAT_80315488 == 1) {
            DAT_80315484 = 0;
          }
          else {
            DAT_80315484 = 1;
          }
        }
      }
    }
  }
  piVar7 = &DAT_80315030;
  iVar2 = 0;
  do {
    if (((piVar7[3] == 0) && (*piVar7 != -1)) && (iVar3 = FUN_8026db6c(), iVar3 == 0)) {
      if (*piVar7 != DAT_803477e0) {
        FUN_8026dbd4();
      }
      *piVar7 = -1;
      piVar7[2] = 10000;
    }
    iVar2 = iVar2 + 1;
    piVar7 = piVar7 + 5;
  } while (iVar2 < 6);
  DAT_803477d0 = 0;
  if (0 < DAT_803477c0) {
    DAT_803477c0 = DAT_803477c0 + -1;
    iVar2 = (&DAT_803477c8)[DAT_803477bc];
    if (iVar2 != -1) {
      uVar5 = DAT_803477c0 * 0x78;
      iVar3 = DAT_80314d88 + 1;
      bVar1 = DAT_80314d88 == 0;
      uVar5 = ((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0) & 0xff;
      DAT_80314d88 = iVar3;
      if (bVar1) {
        DAT_80314d84 = OSDisableInterrupts();
      }
      if ((DAT_80314b80 == '\0') || (iVar2 != DAT_80314b84)) {
        if ((DAT_80314c00 == '\0') || (iVar2 != DAT_80314c04)) {
          if ((DAT_80314c80 == '\0') || (iVar2 != DAT_80314c84)) {
            if ((DAT_80314d00 == '\0') || (iVar2 != DAT_80314d04)) {
              iVar2 = -1;
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 2;
          }
        }
        else {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 != -1) {
        if (((&DAT_80314b80)[iVar2 * 0x80] != '\0') && ((&DAT_80314bf4)[iVar2 * 0x20] == 0)) {
          FUN_8026fed4((&DAT_80314bd4)[iVar2 * 0x20],uVar5,(&DAT_80314b95)[iVar2 * 0x80],0,0,0);
        }
        pcVar6 = (char *)(&DAT_80314b88)[iVar2 * 0x20];
        if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) && (*(int *)(pcVar6 + 0x74) == 0)) {
          FUN_8026fed4(*(undefined4 *)(pcVar6 + 0x54),uVar5,pcVar6[0x15],0,0,0);
        }
        pcVar6 = (char *)(&DAT_80314b8c)[iVar2 * 0x20];
        if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) && (*(int *)(pcVar6 + 0x74) == 0)) {
          FUN_8026fed4(*(undefined4 *)(pcVar6 + 0x54),uVar5,pcVar6[0x15],0,0,0);
        }
      }
      if ((DAT_80314d88 != 0) && (DAT_80314d88 = DAT_80314d88 + -1, DAT_80314d88 == 0)) {
        OSRestoreInterrupts(DAT_80314d84);
      }
      iVar2 = DAT_803477bc;
      if (DAT_803477c0 == 0) {
        iVar4 = (&DAT_803477c8)[DAT_803477bc];
        iVar3 = DAT_80314d88 + 1;
        bVar1 = DAT_80314d88 == 0;
        DAT_80314d88 = iVar3;
        if (bVar1) {
          DAT_80314d84 = OSDisableInterrupts();
        }
        if ((DAT_80314b80 == '\0') || (iVar4 != DAT_80314b84)) {
          if ((DAT_80314c00 == '\0') || (iVar4 != DAT_80314c04)) {
            if ((DAT_80314c80 == '\0') || (iVar4 != DAT_80314c84)) {
              if ((DAT_80314d00 == '\0') || (iVar4 != DAT_80314d04)) {
                iVar3 = -1;
              }
              else {
                iVar3 = 3;
              }
            }
            else {
              iVar3 = 2;
            }
          }
          else {
            iVar3 = 1;
          }
        }
        else {
          iVar3 = 0;
        }
        if (iVar3 != -1) {
          iVar4 = iVar3 * 0x80;
          if (((&DAT_80314b80)[iVar4] != '\0') && ((&DAT_80314bf4)[iVar3 * 0x20] == 0)) {
            FUN_8026fed4((&DAT_80314bd4)[iVar3 * 0x20],0,(&DAT_80314b95)[iVar4],0,0,0);
            (&DAT_80314bf4)[iVar3 * 0x20] = 1;
            FUN_802717c4((&DAT_80314bd4)[iVar3 * 0x20]);
            if ((&DAT_80314bf8)[iVar3 * 0x20] == 0) {
              FUN_8023a8e0(&DAT_80314b98 + iVar4);
              (&DAT_80314b80)[iVar4] = '\0';
            }
            else {
              (&DAT_80314bfc)[iVar3 * 0x20] = 1;
            }
          }
          pcVar6 = (char *)(&DAT_80314b88)[iVar3 * 0x20];
          if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) && (*(int *)(pcVar6 + 0x74) == 0)) {
            FUN_8026fed4(*(undefined4 *)(pcVar6 + 0x54),0,pcVar6[0x15],0,0,0);
            pcVar6[0x74] = '\0';
            pcVar6[0x75] = '\0';
            pcVar6[0x76] = '\0';
            pcVar6[0x77] = '\x01';
            FUN_802717c4(*(undefined4 *)(pcVar6 + 0x54));
            if (*(int *)(pcVar6 + 0x78) == 0) {
              FUN_8023a8e0(pcVar6 + 0x18);
              *pcVar6 = '\0';
            }
            else {
              pcVar6[0x7c] = '\0';
              pcVar6[0x7d] = '\0';
              pcVar6[0x7e] = '\0';
              pcVar6[0x7f] = '\x01';
            }
          }
          pcVar6 = (char *)(&DAT_80314b8c)[iVar3 * 0x20];
          if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) && (*(int *)(pcVar6 + 0x74) == 0)) {
            FUN_8026fed4(*(undefined4 *)(pcVar6 + 0x54),0,pcVar6[0x15],0,0,0);
            pcVar6[0x74] = '\0';
            pcVar6[0x75] = '\0';
            pcVar6[0x76] = '\0';
            pcVar6[0x77] = '\x01';
            FUN_802717c4(*(undefined4 *)(pcVar6 + 0x54));
            if (*(int *)(pcVar6 + 0x78) == 0) {
              FUN_8023a8e0(pcVar6 + 0x18);
              *pcVar6 = '\0';
            }
            else {
              pcVar6[0x7c] = '\0';
              pcVar6[0x7d] = '\0';
              pcVar6[0x7e] = '\0';
              pcVar6[0x7f] = '\x01';
            }
          }
        }
        if ((DAT_80314d88 != 0) && (DAT_80314d88 = DAT_80314d88 + -1, DAT_80314d88 == 0)) {
          OSRestoreInterrupts(DAT_80314d84);
        }
        (&DAT_803477c8)[iVar2] = 0xffffffff;
        (&DAT_80314940)[iVar2 * 0x18] = 0;
      }
    }
  }
  return;
}

/* 80218d80 FUN_80218d80 - 4 bytes, called from 2 places: script_cmd_36
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80218d80(void)

{
  return;
}

/* 80218d84 FUN_80218d84 - 64 bytes, called from 10 places: FUN_8003dfe0, FUN_8003e2b4, FUN_80072f10, FUN_80073164, FUN_80097720, ... */
void FUN_80218d84(void)

{
  int iVar1;

  FUN_802193bc();
  while (iVar1 = FUN_80219b7c(), iVar1 != 0) {
    iVar1 = FUN_801d168c();
    if (iVar1 != -1) {
      FUN_801d150c();
    }
  }
  return;
}

/* 80218dc4 FUN_80218dc4 - 24 bytes, called from 2 places: FUN_8009cbbc, FUN_8009cdb8 */
undefined4 FUN_80218dc4(void)

{
  if (DAT_803477dc == 2) {
    return DAT_803477e0;
  }
  return 0xffffffff;
}

/* 80218ddc FUN_80218ddc - 1352 bytes, called from 1 place: scptLoad
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
void FUN_80218ddc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  if ((DAT_80315488 == 0) && (DAT_803477e0 != -1)) {
    FUN_8026dbd4();
    DAT_803477e0 = -1;
  }
  do {
    if (DAT_803477ec < 4) break;
    iVar3 = FUN_80219834(0);
  } while (0 < iVar3);
  iVar3 = DAT_803477c8;
  iVar2 = DAT_80314d88 + 1;
  bVar1 = DAT_80314d88 == 0;
  DAT_80314d88 = iVar2;
  if (bVar1) {
    DAT_80314d84 = OSDisableInterrupts();
  }
  if ((DAT_80314b80 == '\0') || (iVar3 != DAT_80314b84)) {
    if ((DAT_80314c00 == '\0') || (iVar3 != DAT_80314c04)) {
      if ((DAT_80314c80 == '\0') || (iVar3 != DAT_80314c84)) {
        if ((DAT_80314d00 == '\0') || (iVar3 != DAT_80314d04)) {
          iVar3 = -1;
        }
        else {
          iVar3 = 3;
        }
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 != -1) {
    iVar2 = iVar3 * 0x80;
    if (((&DAT_80314b80)[iVar2] != '\0') && ((&DAT_80314bf4)[iVar3 * 0x20] == 0)) {
      FUN_8026fed4((&DAT_80314bd4)[iVar3 * 0x20],0,(&DAT_80314b95)[iVar2],0,0,0);
      (&DAT_80314bf4)[iVar3 * 0x20] = 1;
      FUN_802717c4((&DAT_80314bd4)[iVar3 * 0x20]);
      if ((&DAT_80314bf8)[iVar3 * 0x20] == 0) {
        FUN_8023a8e0(&DAT_80314b98 + iVar2);
        (&DAT_80314b80)[iVar2] = '\0';
      }
      else {
        (&DAT_80314bfc)[iVar3 * 0x20] = 1;
      }
    }
    pcVar4 = (char *)(&DAT_80314b88)[iVar3 * 0x20];
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
      FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
      pcVar4[0x74] = '\0';
      pcVar4[0x75] = '\0';
      pcVar4[0x76] = '\0';
      pcVar4[0x77] = '\x01';
      FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
      if (*(int *)(pcVar4 + 0x78) == 0) {
        FUN_8023a8e0(pcVar4 + 0x18);
        *pcVar4 = '\0';
      }
      else {
        pcVar4[0x7c] = '\0';
        pcVar4[0x7d] = '\0';
        pcVar4[0x7e] = '\0';
        pcVar4[0x7f] = '\x01';
      }
    }
    pcVar4 = (char *)(&DAT_80314b8c)[iVar3 * 0x20];
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
      FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
      pcVar4[0x74] = '\0';
      pcVar4[0x75] = '\0';
      pcVar4[0x76] = '\0';
      pcVar4[0x77] = '\x01';
      FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
      if (*(int *)(pcVar4 + 0x78) == 0) {
        FUN_8023a8e0(pcVar4 + 0x18);
        *pcVar4 = '\0';
      }
      else {
        pcVar4[0x7c] = '\0';
        pcVar4[0x7d] = '\0';
        pcVar4[0x7e] = '\0';
        pcVar4[0x7f] = '\x01';
      }
    }
  }
  if (DAT_80314d88 != 0) {
    DAT_80314d88 = DAT_80314d88 + -1;
    if (DAT_80314d88 == 0) {
      OSRestoreInterrupts(DAT_80314d84);
    }
  }
  iVar3 = DAT_803477cc;
  DAT_803477c8 = 0xffffffff;
  DAT_80314940 = 0;
  bVar1 = DAT_80314d88 == 0;
  DAT_80314d88 = DAT_80314d88 + 1;
  if (bVar1) {
    DAT_80314d84 = OSDisableInterrupts();
  }
  if ((DAT_80314b80 == '\0') || (iVar3 != DAT_80314b84)) {
    if ((DAT_80314c00 == '\0') || (iVar3 != DAT_80314c04)) {
      if ((DAT_80314c80 == '\0') || (iVar3 != DAT_80314c84)) {
        if ((DAT_80314d00 == '\0') || (iVar3 != DAT_80314d04)) {
          iVar3 = -1;
        }
        else {
          iVar3 = 3;
        }
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 != -1) {
    iVar2 = iVar3 * 0x80;
    if (((&DAT_80314b80)[iVar2] != '\0') && ((&DAT_80314bf4)[iVar3 * 0x20] == 0)) {
      FUN_8026fed4((&DAT_80314bd4)[iVar3 * 0x20],0,(&DAT_80314b95)[iVar2],0,0,0);
      (&DAT_80314bf4)[iVar3 * 0x20] = 1;
      FUN_802717c4((&DAT_80314bd4)[iVar3 * 0x20]);
      if ((&DAT_80314bf8)[iVar3 * 0x20] == 0) {
        FUN_8023a8e0(&DAT_80314b98 + iVar2);
        (&DAT_80314b80)[iVar2] = '\0';
      }
      else {
        (&DAT_80314bfc)[iVar3 * 0x20] = 1;
      }
    }
    pcVar4 = (char *)(&DAT_80314b88)[iVar3 * 0x20];
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
      FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
      pcVar4[0x74] = '\0';
      pcVar4[0x75] = '\0';
      pcVar4[0x76] = '\0';
      pcVar4[0x77] = '\x01';
      FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
      if (*(int *)(pcVar4 + 0x78) == 0) {
        FUN_8023a8e0(pcVar4 + 0x18);
        *pcVar4 = '\0';
      }
      else {
        pcVar4[0x7c] = '\0';
        pcVar4[0x7d] = '\0';
        pcVar4[0x7e] = '\0';
        pcVar4[0x7f] = '\x01';
      }
    }
    pcVar4 = (char *)(&DAT_80314b8c)[iVar3 * 0x20];
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(pcVar4 + 0x74) == 0)) {
      FUN_8026fed4(*(undefined4 *)(pcVar4 + 0x54),0,pcVar4[0x15],0,0,0);
      pcVar4[0x74] = '\0';
      pcVar4[0x75] = '\0';
      pcVar4[0x76] = '\0';
      pcVar4[0x77] = '\x01';
      FUN_802717c4(*(undefined4 *)(pcVar4 + 0x54));
      if (*(int *)(pcVar4 + 0x78) == 0) {
        FUN_8023a8e0(pcVar4 + 0x18);
        *pcVar4 = '\0';
      }
      else {
        pcVar4[0x7c] = '\0';
        pcVar4[0x7d] = '\0';
        pcVar4[0x7e] = '\0';
        pcVar4[0x7f] = '\x01';
      }
    }
  }
  if (DAT_80314d88 != 0) {
    DAT_80314d88 = DAT_80314d88 + -1;
    if (DAT_80314d88 == 0) {
      OSRestoreInterrupts(DAT_80314d84);
    }
  }
  DAT_803477cc = 0xffffffff;
  DAT_803149a0 = 0;
  return;
}

/* 80219324 FUN_80219324 - 84 bytes, called from 3 places: FUN_80101828, FUN_80128f80 */
void FUN_80219324(int param_1)

{
  int iVar1;

  if (-1 < (int)(&DAT_80315130)[param_1 * 0xf]) {
    do {
      iVar1 = FUN_80219834(1);
    } while (param_1 != iVar1);
  }
  return;
}

/* 80219378 FUN_80219378 - 68 bytes, called from 12 places: FUN_80009874, FUN_8003ff94, debug_stage_select, FUN_80101828, FUN_80128f80, ... */
void FUN_80219378(undefined4 param_1)

{
  int iVar1;

  FUN_802193bc(param_1,0);
  while (iVar1 = FUN_80219b7c(), iVar1 != 0) {
    iVar1 = FUN_801d168c();
    if (iVar1 != -1) {
      FUN_801d150c();
    }
  }
  return;
}

/* 802193bc FUN_802193bc - 1144 bytes, called from 6 places: FUN_80216cb4, FUN_80217ff4, FUN_80218678, FUN_80218d84, FUN_80219378, ...
 *   Text it uses: "info", "samp"
 *   Uses: memFree, strcpy_, DVDOpen, DVDReadAsync, mem_alloc.
 */
void FUN_802193bc(char *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_d8 [64];
  undefined1 auStack_98 [64];
  char local_58 [64];

  iVar8 = 0;
  pcVar7 = local_58;
  iVar11 = 9;
  while( true ) {
    cVar5 = *param_1;
    pcVar6 = pcVar7;
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar7 = cVar5;
    pcVar6 = pcVar7 + 1;
    cVar5 = param_1[1];
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar6 = cVar5;
    pcVar6 = pcVar7 + 2;
    cVar5 = param_1[2];
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar6 = cVar5;
    pcVar6 = pcVar7 + 3;
    cVar5 = param_1[3];
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar6 = cVar5;
    pcVar6 = pcVar7 + 4;
    cVar5 = param_1[4];
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar6 = cVar5;
    pcVar6 = pcVar7 + 5;
    cVar5 = param_1[5];
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar6 = cVar5;
    pcVar6 = pcVar7 + 6;
    cVar5 = param_1[6];
    if ((cVar5 == '.') || (cVar5 == '\0')) break;
    *pcVar6 = cVar5;
    pcVar7 = pcVar7 + 7;
    iVar8 = iVar8 + 6;
    param_1 = param_1 + 7;
    iVar11 = iVar11 + -1;
    pcVar6 = pcVar7;
    if (iVar11 == 0) break;
  }
  *pcVar6 = '\0';
  iVar8 = FUN_80219998(local_58,cVar5,pcVar6,iVar8);
  if ((iVar8 == 3) || ((iVar8 == 7 && (DAT_803477e4 == 2)))) {
    DAT_803477e4 = 0;
  }
  else if (iVar8 == 9) {
    DAT_803477e4 = 1;
  }
  else if (iVar8 == 10) {
    DAT_803477e4 = 2;
  }
  else if (iVar8 == 0xb) {
    iVar8 = 9;
    DAT_803477e4 = 2;
  }
  while (iVar11 = FUN_80219b7c(), iVar11 != 0) {
    iVar11 = FUN_801d168c();
    if (iVar11 != -1) {
      FUN_801d150c();
    }
  }
  if ((DAT_80315488 == 0) && (DAT_803477e0 != -1)) {
    FUN_8026dbd4();
    DAT_803477e0 = -1;
  }
  iVar11 = iVar8 * 0x3c;
  piVar10 = &DAT_80315120 + iVar8 * 0xf;
  if (-1 < (int)(&DAT_80315130)[iVar8 * 0xf]) {
    pcVar6 = &DAT_80315134 + iVar11;
    for (pcVar7 = local_58; cVar5 = *pcVar7, cVar5 != '\0'; pcVar7 = pcVar7 + 1) {
      cVar1 = *pcVar6;
      bVar2 = false;
      if (('`' < cVar1) && (cVar1 < '{')) {
        bVar2 = true;
      }
      iVar3 = (int)cVar1;
      if (bVar2) {
        iVar3 = iVar3 + -0x20;
      }
      bVar2 = false;
      if (('`' < cVar5) && (cVar5 < '{')) {
        bVar2 = true;
      }
      iVar4 = (int)cVar5;
      if (bVar2) {
        iVar4 = iVar4 + -0x20;
      }
      if (iVar4 != iVar3) {
        iVar3 = -1;
        goto LAB_80219624;
      }
      pcVar6 = pcVar6 + 1;
    }
    iVar3 = 0;
LAB_80219624:
    if (iVar3 == 0) {
      if (param_2 == 0) {
        return;
      }
      memFree(param_2);
      return;
    }
    do {
      FUN_80219834(1);
    } while (-1 < (int)(&DAT_80315130)[iVar8 * 0xf]);
  }
  DAT_803477e8 = piVar10;
  strcpy_(&DAT_80315134 + iVar11,local_58);
  *(uint *)(&DAT_80315154 + iVar11) = (int)(-param_2 | param_2) >> 0x1f & 2;
  iVar3 = 0;
  FUN_8025cb24(auStack_98,"%s.%s",local_58,&DAT_8034c3b8);
  iVar8 = DVDOpen(auStack_98,&DAT_803150e4);
  if ((iVar8 != 0) && (DAT_80315118 != 0)) {
    uVar9 = DAT_80315118 + 0x1fU & 0xffffffe0;
    iVar3 = FUN_80005b50(DAT_8034769c,uVar9);
    if ((iVar3 != 0) &&
       (iVar8 = DVDReadAsync(&DAT_803150e4,iVar3,uVar9,0,FUN_80219b24,2), iVar8 == 0)) {
      iVar3 = 0;
    }
  }
  *piVar10 = iVar3;
  if (param_2 == 0) {
    param_2 = 0;
    FUN_8025cb24(auStack_d8,"%s.%s",local_58,&DAT_8034c3c0);
    iVar8 = DVDOpen(auStack_d8,&DAT_803150a8);
    if ((iVar8 != 0) && (DAT_803150dc != 0)) {
      uVar9 = DAT_803150dc + 0x1fU & 0xffffffe0;
      param_2 = mem_alloc(uVar9);
      if ((param_2 != 0) &&
         (iVar8 = DVDReadAsync(&DAT_803150a8,param_2,uVar9,0,FUN_80219acc,2), iVar8 == 0)) {
        param_2 = 0;
      }
    }
  }
  *(uint *)(&DAT_80315124 + iVar11) = param_2;
  if (DAT_803477e8[4] < -1) {
    DAT_803477e8[4] = DAT_803477e8[4] + -1;
  }
  else {
    DAT_803477e8[4] = -2;
  }
  if ((*piVar10 == 0) || (*(int *)(&DAT_80315124 + iVar11) == 0)) {
    DAT_803477e8 = (int *)0x0;
    if (*piVar10 != 0) {
      FUN_8023d088(&DAT_803150e4);
      FUN_80005ad8(DAT_8034769c,*piVar10);
    }
    if (*(int *)(&DAT_80315124 + iVar11) != 0) {
      FUN_8023d088(&DAT_803150a8);
      memFree(*(undefined4 *)(&DAT_80315124 + iVar11));
    }
  }
  return;
}

/* 80219834 FUN_80219834 - 356 bytes, called from 3 places: FUN_80218ddc, FUN_80219324, FUN_802193bc */
int FUN_80219834(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar3 = 0;
  puVar4 = &DAT_80315120;
  iVar1 = DAT_803477ec + -1;
  iVar5 = 0xb;
  while (puVar4[4] != iVar1) {
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0xf;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      DAT_803477ec = iVar1;
      return -1;
    }
  }
  if ((DAT_803477e0 != -1) && (DAT_803477dc == iVar3)) {
    if (param_1 == 0) {
      return -1;
    }
    DAT_803477ec = iVar1;
    FUN_8026dbd4();
    DAT_803477e0 = -1;
    DAT_80315488 = 0;
    iVar1 = DAT_803477ec;
  }
  DAT_803477ec = iVar1;
  if ((DAT_803477d8 != -1) && (DAT_803477d4 == iVar3)) {
    if (param_1 == 0) {
      DAT_803477ec = DAT_803477ec + 1;
      return -1;
    }
    FUN_8026dbd4();
    DAT_803477d8 = -1;
  }
  piVar2 = &DAT_80315030;
  iVar1 = 0;
  do {
    if (piVar2[1] == iVar3) {
      if (*piVar2 != DAT_803477e0) {
        FUN_8026dbd4();
      }
      *piVar2 = -1;
      piVar2[2] = 10000;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 6);
  FUN_8027ba84();
  FUN_80005ad8(DAT_8034769c,*puVar4);
  puVar4[4] = 0xffffffff;
  return iVar3;
}

/* 80219998 FUN_80219998 - 308 bytes, called from 1 place: FUN_802193bc */
int FUN_80219998(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = 0;
  uVar2 = 0x7f;
  pcVar4 = param_1;
  while (*param_1 != '\0') {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    if (cVar1 == '/') {
      pcVar4 = param_1;
    }
  }
  switch(*pcVar4) {
  case 'B':
  case 'b':
    iVar5 = 7;
    break;
  case 'C':
  case 'c':
    iVar5 = (pcVar4[2] == '0') + 10;
    break;
  case 'E':
  case 'e':
    iVar5 = 6;
    break;
  case 'F':
  case 'f':
    iVar5 = 7;
    if (pcVar4[1] == '3') {
      iVar5 = 3;
    }
    break;
  case 'K':
  case 'k':
    if (pcVar4[1] == '8') {
      iVar5 = 8;
    }
    break;
  case 'M':
  case 'm':
    if (pcVar4[1] == '5') {
      iVar5 = 5;
    }
    else {
      iVar3 = (int)pcVar4[2];
      if ((0x31 < iVar3) && (iVar3 < 0x35)) {
        iVar5 = iVar3 + -0x30;
        uVar2 = 100;
      }
    }
    break;
  case 'S':
  case 's':
    if (pcVar4[1] == '1') {
      iVar5 = 1;
      uVar2 = 0x78;
    }
    else {
      iVar5 = 9;
    }
    break;
  case 't':
    iVar5 = 0;
  }
  (&DAT_80315158)[iVar5 * 0x3c] = uVar2;
  return iVar5;
}

/* 80219acc FUN_80219acc - 88 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80219acc(int param_1,undefined4 param_2)

{
  uint uVar1;

  FUN_8023a8e0(param_2);
  if (DAT_803477e8 != 0) {
    uVar1 = 0x12;
    if (0 < param_1) {
      uVar1 = 2;
    }
    *(uint *)(DAT_803477e8 + 0x34) = *(uint *)(DAT_803477e8 + 0x34) | uVar1;
  }
  return;
}

/* 80219b24 FUN_80219b24 - 88 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80219b24(int param_1,undefined4 param_2)

{
  uint uVar1;

  FUN_8023a8e0(param_2);
  if (DAT_803477e8 != 0) {
    uVar1 = 0x11;
    if (0 < param_1) {
      uVar1 = 1;
    }
    *(uint *)(DAT_803477e8 + 0x34) = *(uint *)(DAT_803477e8 + 0x34) | uVar1;
  }
  return;
}

/* 80219b7c FUN_80219b7c - 264 bytes, called from 10 places: FUN_80216cd8, FUN_80217ff4, FUN_80218678, FUN_80218d84, FUN_80219378, ...
 *   Uses: memFree.
 */
undefined4 FUN_80219b7c(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  ushort *puVar7;

  puVar3 = DAT_803477e8;
  if (DAT_803477e8 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else if ((DAT_803477e8[0xd] & 3) == 3) {
    if ((DAT_803477e8[0xd] & 0x10) == 0) {
      puVar7 = (ushort *)*DAT_803477e8;
      uVar1 = *puVar7;
      uVar2 = puVar7[2];
      puVar6 = puVar7 + (uint)puVar7[1] * 2;
      DAT_803477e8[2] = (uint)puVar6[2];
      puVar3[3] = (uint)CONCAT11(*(undefined1 *)((int)puVar6 + *(int *)(puVar6 + 0x12)),
                                 *(undefined1 *)((int)puVar6 + *(int *)(puVar6 + 0x12) + 1));
      FUN_8027b758(puVar6,puVar3[2] & 0xffff,puVar3[1],puVar7 + (uint)uVar2 * 2,
                   puVar7 + (uint)uVar1 * 2);
      memFree(puVar3[1]);
      uVar5 = 0;
      iVar4 = DAT_803477ec + 1;
      puVar3[4] = DAT_803477ec;
      DAT_803477ec = iVar4;
      DAT_803477e8 = (undefined4 *)0x0;
    }
    else {
      FUN_80005ad8(DAT_80346720,*DAT_803477e8);
      memFree(puVar3[1]);
      uVar5 = 0;
      DAT_803477e8 = (undefined4 *)0x0;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

/* 80219c84 FUN_80219c84 - 244 bytes, called from 1 place: FUN_801dc504 */
void FUN_80219c84(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  if (DAT_803474e0 != 0) {
    FUN_80285704(&DAT_80314e50);
    FUN_80286ec0(&DAT_80314db4);
    FUN_8026dfa4(0,0,0,0xff,0,0,0,0xff,0);
    FUN_80217cb0();
    uVar3 = 0;
    puVar1 = &DAT_80314b80;
    do {
      FUN_80270a98(*(undefined4 *)(puVar1 + 0x54));
      FUN_80005ad8(DAT_80346720,*(undefined4 *)(puVar1 + 0x60));
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 0x80;
    } while (uVar3 < 4);
    iVar4 = 0;
    puVar2 = &DAT_80315120;
    do {
      if (-1 < (int)puVar2[4]) {
        FUN_8027ba84();
        FUN_80005ad8(DAT_8034769c,*puVar2);
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0xf;
    } while (iVar4 < 0xb);
    FUN_80281464();
    DAT_803474e0 = 0;
  }
  return;
}

/* 80219d78 FUN_80219d78 - 716 bytes, called from 1 place: FUN_801dbe88
 *   Text it uses: "/sound/tone"
 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80219d78(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  code *local_30;
  code *local_2c;

  local_30 = FUN_8021a06c;
  local_2c = FUN_8021a044;
  FUN_802420f4(&DAT_803153b4,0x20);
  FUN_80243c04();
  FUN_80241ab4(0);
  FUN_802843e8(&local_30);
  FUN_8028134c(0x40,0x3c,4,1,0,0x800000);
  DAT_80315014 = 0;
  DAT_80315020 = 0x40600000;
  DAT_80315028 = 0;
  DAT_80315024 = 0x3f000000;
  DAT_80315018 = 0x3f000000;
  DAT_8031502c = 0;
  DAT_8031501c = 0x3f4ccccd;
  FUN_802856c4();
  DAT_80314e44 = 0xf;
  DAT_80314e48 = 0;
  DAT_80314e4c = 500;
  FUN_80286cc0();
  FUN_8026dfa4(0,FUN_80285610,&DAT_80314e50,0xff,0,FUN_80286a04,&DAT_80314db4,0xff,0);
  FUN_8026de58(0x7f,0,0xff);
  puVar4 = &DAT_80314b80;
  uVar5 = 0;
  do {
    uVar2 = DAT_80346720;
    *puVar4 = 0;
    uVar2 = FUN_80005b50(uVar2,0x6280);
    *(undefined4 *)(puVar4 + 0x60) = uVar2;
    *(undefined4 *)(puVar4 + 100) = 0x6280;
    *(undefined4 *)(puVar4 + 0x68) = 0xac60;
    uVar2 = FUN_8026f33c(0xff,*(undefined4 *)(puVar4 + 0x60),*(undefined4 *)(puVar4 + 0x68),0xac44,0
                         ,0x40,0,0,0,0,0x30001,FUN_802163fc,puVar4,0);
    uVar5 = uVar5 + 1;
    *(undefined4 *)(puVar4 + 0x54) = uVar2;
    puVar4 = puVar4 + 0x80;
  } while (uVar5 < 4);
  DAT_803477c8 = 0xffffffff;
  _DAT_80314d80 = 0;
  DAT_80314d88 = 0;
  iVar1 = 1;
  DAT_803477cc = 0xffffffff;
  iVar3 = -0x7fceac88;
  DAT_80315130 = 0xfffffffa;
  DAT_8031516c = 0xfffffffa;
  DAT_803151a8 = 0xfffffffa;
  DAT_803151e4 = 0xfffffffa;
  DAT_80315220 = 0xfffffffa;
  DAT_8031525c = 0xfffffffa;
  DAT_80315298 = 0xfffffffa;
  DAT_803152d4 = 0xfffffffa;
  DAT_80315310 = 0xfffffffa;
  DAT_8031534c = 0xfffffffa;
  DAT_803477c0 = 0;
  DAT_803477c4 = 0;
  do {
    *(undefined4 *)(iVar3 + 0x10) = 0xfffffffa;
    iVar3 = iVar3 + 0x3c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_803477ec = 0;
  DAT_803477e8 = 0;
  DAT_803477e0 = 0xffffffff;
  DAT_803477d8 = 0xffffffff;
  DAT_80315488 = 0;
  DAT_80315460 = 0;
  DAT_80315030 = 0xffffffff;
  DAT_80315038 = 10000;
  DAT_80315044 = 0xffffffff;
  DAT_8031504c = 10000;
  DAT_80315058 = 0xffffffff;
  DAT_80315060 = 10000;
  DAT_8031506c = 0xffffffff;
  DAT_80315074 = 10000;
  DAT_80315080 = 0xffffffff;
  DAT_80315088 = 10000;
  DAT_80315094 = 0xffffffff;
  DAT_8031509c = 10000;
  DAT_803477d0 = 0;
  DAT_803474e0 = 1;
  FUN_802193bc("/sound/tone",0);
  while (iVar1 = FUN_80219b7c(), iVar1 != 0) {
    iVar1 = FUN_801d168c();
    if (iVar1 != -1) {
      FUN_801d150c();
    }
  }
  return;
}

/* 8021a044 FUN_8021a044 - 40 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Wrapper: just calls FUN_80005ad8.
 */
void FUN_8021a044(undefined4 param_1)

{
  FUN_80005ad8(DAT_80346720,param_1);
  return;
}

/* 8021a06c FUN_8021a06c - 40 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Wrapper: just calls FUN_80005b50.
 */
void FUN_8021a06c(undefined4 param_1)

{
  FUN_80005b50(DAT_80346720,param_1);
  return;
}

/* 8021a094 FUN_8021a094 - 8 bytes, called from 2 places: FUN_80167c34, FUN_801684e8
 *   Always returns 0.
 */
undefined4 FUN_8021a094(void)

{
  return 0;
}

/* 8021a09c FUN_8021a09c - 32 bytes, called from 1 place: FUN_80134a3c */
undefined4 FUN_8021a09c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((-1 < param_1) && (param_1 < 0x2d)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 8021a0bc FUN_8021a0bc - 32 bytes, called from 7 places: FUN_80134e7c, FUN_801e49f8, FUN_801e4a54, FUN_801e4ab0 */
undefined4 FUN_8021a0bc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((-1 < param_1) && (param_1 < 0x16)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 8021a0dc FUN_8021a0dc - 32 bytes, called from 1 place: FUN_80134d1c */
undefined4 FUN_8021a0dc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((399 < param_1) && (param_1 < 0x1b8)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 8021a0fc FUN_8021a0fc - 32 bytes, called from 1 place: FUN_80134d1c */
undefined4 FUN_8021a0fc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((-1 < param_1) && (param_1 < 5)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 8021a11c FUN_8021a11c - 168 bytes, called from 1 place: FUN_801949f8 */
int FUN_8021a11c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = 0;
  bVar1 = false;
  if ((-1 < param_1) && (param_1 < 0x16)) {
    bVar1 = true;
  }
  if (bVar1) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x62)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_1 = param_1 * 0x24;
      iVar2 = 0;
      if (param_1 != 0x7fd2718a) {
        bVar1 = false;
        if ((-1 < param_2) && (param_2 < 0x62)) {
          bVar1 = true;
        }
        if ((bVar1) && ((char)(&DAT_802d8e76)[param_1] == param_2)) {
          iVar2 = (int)*(short *)(&DAT_802d8e78 + param_1);
        }
      }
    }
  }
  return iVar2;
}
