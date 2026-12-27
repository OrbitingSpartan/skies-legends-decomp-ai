#include "types.h"

/* 80003100 FUN_80003100 - 64 bytes, called from 1 place: __start */
void FUN_80003100(void)

{
  if ((DAT_800030e4 & 0xeef) == 0xeef) {
    FUN_8023650c(0,0,0);
  }
  return;
}

/* 80003140 __start - 312 bytes, no direct calls found (reached through a pointer/table, or unused) */
void __start(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;

  FUN_80003278();
  FUN_80003354();
  uVar7 = FUN_80003294();
  DAT_80000044 = 0;
  if (DAT_800000f4 == 0) {
    if (DAT_80000034 != 0) {
      iVar3 = DAT_800030e8;
      goto LAB_800031a8;
    }
  }
  else {
    iVar3 = *(int *)(DAT_800000f4 + 0xc);
LAB_800031a8:
    uVar1 = 0;
    if (iVar3 != 2) {
      if (iVar3 != 3) goto LAB_800031d0;
      uVar1 = 1;
    }
    FUN_802594a0((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,uVar1);
  }
LAB_800031d0:
  iVar3 = DAT_800000f4;
  if (DAT_800000f4 != 0) {
    if (*(int *)(DAT_800000f4 + 8) != 0) {
      piVar2 = (int *)(DAT_800000f4 + *(int *)(DAT_800000f4 + 8));
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        piVar5 = piVar2 + 1;
        iVar6 = iVar4;
        do {
          piVar2 = piVar2 + 1;
          *piVar2 = *piVar2 + iVar3;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        DAT_80000034 = (uint)piVar5 & 0xffffffe0;
        goto LAB_80003238;
      }
    }
  }
  iVar4 = 0;
  piVar5 = (int *)0x0;
LAB_80003238:
  FUN_80238a14();
  FUN_80231c5c();
  if (((DAT_800030e6 & 0x8000) == 0) || ((DAT_800030e6 & 0x7fff) == 1)) {
    FUN_80003100();
  }
  FUN_80238980();
  FUN_801dcb28(iVar4,piVar5);
  FUN_8025a920();
  return;
}

/* 80003278 FUN_80003278 - 28 bytes, called from 1 place: __start
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80003278(void)

{
  return;
}

/* 80003294 FUN_80003294 - 192 bytes, called from 1 place: __start
 *   Uses: memcpy_, memset_.
 */
void FUN_80003294(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  for (pcVar1 = FUN_80005570; iVar2 = *(int *)(pcVar1 + 8), iVar2 != 0; pcVar1 = pcVar1 + 0xc) {
    iVar3 = *(int *)(pcVar1 + 4);
    if (iVar3 != *(int *)pcVar1) {
      memcpy_(iVar3,*(int *)pcVar1,iVar2);
      FUN_80003374(iVar3,iVar2);
    }
  }
  for (pcVar1 = FUN_800055dc; *(int *)(pcVar1 + 4) != 0; pcVar1 = pcVar1 + 8) {
    memset_(*(undefined4 *)pcVar1,0);
  }
  return;
}

/* 80003354 FUN_80003354 - 32 bytes, called from 1 place: __start */
void FUN_80003354(void)

{
  FUN_802323a0();
  FUN_80233194();
  return;
}

/* 80003374 FUN_80003374 - 52 bytes, called from 1 place: FUN_80003294 */
void FUN_80003374(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1 & 0xfffffff1;
  param_2 = param_2 + (param_1 - uVar1);
  do {
    dataCacheBlockStore(uVar1);
    sync(0);
    instructionCacheBlockInvalidate(uVar1);
    uVar1 = uVar1 + 8;
    param_2 = param_2 + -8;
  } while (-1 < param_2);
  instructionSynchronize();
  return;
}

/* 800033a8 FUN_800033a8 - 48 bytes, called from 1 place: FUN_802541e8 */
undefined4 FUN_800033a8(undefined4 param_1)

{
  FUN_80257b30();
  return param_1;
}

/* 800033d8 FUN_800033d8 - 36 bytes, called from 11 places: FUN_80005330, FUN_80253480, FUN_80253560, FUN_802539c8, FUN_80253ab8, ... */
void FUN_800033d8(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)(param_2 + -1);
  puVar2 = (undefined1 *)(param_1 + -1);
  param_3 = param_3 + 1;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  }
  return;
}

/* 800034fc thunk_FUN_80005330 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Wrapper: just calls FUN_80005330.
 */
void thunk_FUN_80005330(void)

{
  FUN_80005330();
  return;
}

/* 800035fc FUN_800035fc - 76 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800035fc(void)

{
  uint in_MSR;
  undefined4 in_DAR;
  undefined4 in_SRR0;

  instructionCacheBlockInvalidate(in_SRR0);
  dataCacheBlockInvalidate(in_DAR);
  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x200;
}

/* 800036fc FUN_800036fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800036fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x300;
}

/* 800037fc FUN_800037fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800037fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x400;
}

/* 800038fc FUN_800038fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800038fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x500;
}

/* 800039fc FUN_800039fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800039fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x600;
}

/* 80003afc FUN_80003afc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80003afc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x700;
}

/* 80003bfc FUN_80003bfc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80003bfc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x800;
}

/* 80003cfc FUN_80003cfc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80003cfc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x900;
}

/* 80003ffc FUN_80003ffc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80003ffc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0xc00;
}

/* 800040fc FUN_800040fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800040fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0xd00;
}

/* 800041fc FUN_800041fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800041fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0xe00;
}

/* 800042fc thunk_FUN_80004350 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_80004350(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0xf00;
}

/* 8000431c FUN_8000431c - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8000431c(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0xf20;
}

/* 80004350 FUN_80004350 - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80004350(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0xf00;
}

/* 800043fc FUN_800043fc - 112 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800043fc(void)

{
  uint uVar1;
  uint uVar2;
  uint in_MSR;

  if ((in_MSR & 0x20000) != 0) {
    uVar2 = in_MSR ^ 0x20000;
    sync(0);
    uVar1 = uVar2 >> 0xe & 1;
    in_MSR = in_MSR & 0x9030 |
             uVar2 & 0xffff6fcf | (uVar2 >> 0xf & 1 | uVar1) << 0xf | (uVar2 >> 5 & 1 | uVar1) << 5
             | (uVar2 >> 4 & 1 | uVar1) << 4;
    sync(0);
  }
  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1000;
}

/* 800044fc FUN_800044fc - 112 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800044fc(void)

{
  uint uVar1;
  uint uVar2;
  uint in_MSR;

  if ((in_MSR & 0x20000) != 0) {
    uVar2 = in_MSR ^ 0x20000;
    sync(0);
    uVar1 = uVar2 >> 0xe & 1;
    in_MSR = in_MSR & 0x9030 |
             uVar2 & 0xffff6fcf | (uVar2 >> 0xf & 1 | uVar1) << 0xf | (uVar2 >> 5 & 1 | uVar1) << 5
             | (uVar2 >> 4 & 1 | uVar1) << 4;
    sync(0);
  }
  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1100;
}

/* 800045fc FUN_800045fc - 112 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800045fc(void)

{
  uint uVar1;
  uint uVar2;
  uint in_MSR;

  if ((in_MSR & 0x20000) != 0) {
    uVar2 = in_MSR ^ 0x20000;
    sync(0);
    uVar1 = uVar2 >> 0xe & 1;
    in_MSR = in_MSR & 0x9030 |
             uVar2 & 0xffff6fcf | (uVar2 >> 0xf & 1 | uVar1) << 0xf | (uVar2 >> 5 & 1 | uVar1) << 5
             | (uVar2 >> 4 & 1 | uVar1) << 4;
    sync(0);
  }
  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1200;
}

/* 800046fc FUN_800046fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800046fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1300;
}

/* 800047fc FUN_800047fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800047fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1400;
}

/* 800049fc FUN_800049fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800049fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1600;
}

/* 80004afc FUN_80004afc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80004afc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1700;
}

/* 80004ffc FUN_80004ffc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80004ffc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1c00;
}

/* 800050fc FUN_800050fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800050fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1d00;
}

/* 800051fc FUN_800051fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800051fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1e00;
}

/* 800052fc FUN_800052fc - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800052fc(void)

{
  uint in_MSR;

  returnFromInterrupt(in_MSR,in_MSR | 0x30);
  return 0x1f00;
}

/* 80005330 FUN_80005330 - 260 bytes, called from 2 places: thunk_FUN_80005330, FUN_80256d6c */
void FUN_80005330(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_8031afd0 < 0x45) {
    if ((0x44 < DAT_8031afd0 + 0x4000) && ((DAT_8031ad30 & 3) != 0)) {
      puVar1 = (uint *)&DAT_00000044;
      goto LAB_80005384;
    }
  }
  puVar1 = &DAT_80000044;
LAB_80005384:
  uVar5 = *puVar1;
  puVar1 = &DAT_802fbde0;
  uVar4 = 0;
  do {
    if ((uVar5 & 1 << (uVar4 & 0x3f)) != 0) {
      uVar2 = *puVar1;
      if (uVar2 < DAT_8031afd0) {
LAB_800053e4:
        uVar3 = uVar2 & 0x3fffffff | 0x80000000;
      }
      else {
        if ((DAT_8031afd0 + 0x4000 <= uVar2) || ((DAT_8031ad30 & 3) == 0)) goto LAB_800053e4;
        uVar3 = uVar2;
      }
      FUN_800033d8(uVar3,&UNK_800033fc + uVar2,0x100);
      FUN_80257af8(uVar3,0x100);
    }
    uVar4 = uVar4 + 1;
    puVar1 = puVar1 + 1;
    if (0xe < (int)uVar4) {
      return;
    }
  } while( true );
}

/* 80005434 memset_ - 48 bytes, called from 278 places: FUN_80003294, FUN_80005b50, FUN_8000c8ac, FUN_80013fd0, FUN_80014784, ...
 *   Fills memory with one value.
 *   Uses: memset_fill.
 *   Same function in the Dreamcast version: memset_ (8c01195c).
 */
undefined4 memset_(undefined4 param_1)

{
  memset_fill();
  return param_1;
}

/* 80005464 memset_fill - 188 bytes, called from 1 place: memset_
 *   The loop that does the filling for memset_.
 */
void memset_fill(int param_1,byte param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;

  uVar2 = (uint)param_2;
  pbVar4 = (byte *)(param_1 + -1);
  if (0x1f < param_3) {
    uVar1 = ~(uint)pbVar4 & 3;
    if (uVar1 != 0) {
      param_3 = param_3 - uVar1;
      do {
        uVar1 = uVar1 - 1;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = param_2;
      } while (uVar1 != 0);
    }
    if (uVar2 != 0) {
      uVar2 = uVar2 | uVar2 << 8 | (uint)param_2 << 0x18 | uVar2 << 0x10;
    }
    puVar3 = (uint *)(pbVar4 + -3);
    for (uVar1 = param_3 >> 5; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar3[1] = uVar2;
      puVar3[2] = uVar2;
      puVar3[3] = uVar2;
      puVar3[4] = uVar2;
      puVar3[5] = uVar2;
      puVar3[6] = uVar2;
      puVar3[7] = uVar2;
      puVar3 = puVar3 + 8;
      *puVar3 = uVar2;
    }
    for (uVar1 = param_3 >> 2 & 7; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar3 = puVar3 + 1;
      *puVar3 = uVar2;
    }
    pbVar4 = (byte *)((int)puVar3 + 3);
    param_3 = param_3 & 3;
  }
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 - 1;
    pbVar4 = pbVar4 + 1;
    *pbVar4 = (byte)uVar2;
  } while (param_3 != 0);
  return;
}

/* 80005520 memcpy_ - 80 bytes, called from 197 places: FUN_80003294, FUN_800095d0, FUN_8000c8ac, FUN_80021934, FUN_8003598c, ...
 *   Copies memory, also when the two areas overlap.
 *   Same function in the Dreamcast version: memmove_ (8c01189c).
 */
void memcpy_(uint param_1,uint param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_2 < param_1) {
    puVar1 = (undefined1 *)(param_2 + param_3);
    puVar2 = (undefined1 *)(param_1 + param_3);
    param_3 = param_3 + 1;
    while( true ) {
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      puVar1 = puVar1 + -1;
      puVar2 = puVar2 + -1;
      *puVar2 = *puVar1;
    }
    return;
  }
  puVar1 = (undefined1 *)(param_2 - 1);
  puVar2 = (undefined1 *)(param_1 - 1);
  param_3 = param_3 + 1;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  }
  return;
}

/* 80005600 FUN_80005600 - 504 bytes, called from 1 place: FUN_801dc62c
 *   Text it uses: "OSCheckHeap: Failed HeapArray in %d", "OSCheckHeap: Failed 0 <= heap && heap < NumHeaps in %d",
 *   "OSCheckHeap: Failed 0 <= hd->size in %d", "OSCheckHeap: Failed hd->allocated == NULL || hd->allocated->prev
 *   == NU..." (+7 more)
 */
int FUN_80005600(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0;
  iVar7 = 0;
  if (DAT_80347894 == 0) {
    FUN_802ac75c("OSCheckHeap: Failed HeapArray in %d",0x479);
    iVar7 = -1;
  }
  else if ((param_1 < 0) || (DAT_80347890 <= param_1)) {
    FUN_802ac75c("OSCheckHeap: Failed 0 <= heap && heap < NumHeaps in %d",0x47a);
    iVar7 = -1;
  }
  else {
    piVar5 = (int *)(DAT_80347894 + param_1 * 0xc);
    iVar4 = *piVar5;
    if (iVar4 < 0) {
      FUN_802ac75c("OSCheckHeap: Failed 0 <= hd->size in %d",0x47d);
      iVar7 = -1;
    }
    else {
      piVar1 = (int *)piVar5[2];
      if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
        while (piVar1 != (int *)0x0) {
          if ((piVar1 < DAT_8034788c) || (DAT_80347888 <= piVar1)) {
            FUN_802ac75c("OSCheckHeap: Failed InRange(cell, ArenaStart, ArenaEnd) in %d",0x482);
            return -1;
          }
          if (((uint)piVar1 & 0x1f) != 0) {
            FUN_802ac75c("OSCheckHeap: Failed OFFSET(cell, ALIGNMENT) == 0 in %d",0x483);
            return -1;
          }
          piVar2 = (int *)piVar1[1];
          if ((piVar2 != (int *)0x0) && ((int *)*piVar2 != piVar1)) {
            FUN_802ac75c("OSCheckHeap: Failed cell->next == NULL || cell->next->prev == cell in %d",
                         0x484);
            return -1;
          }
          uVar3 = piVar1[2];
          if (uVar3 < 0x40) {
            FUN_802ac75c("OSCheckHeap: Failed MINOBJSIZE <= cell->size in %d",0x485);
            return -1;
          }
          if ((uVar3 & 0x1f) != 0) {
            FUN_802ac75c("OSCheckHeap: Failed OFFSET(cell->size, ALIGNMENT) == 0 in %d",0x486);
            return -1;
          }
          iVar6 = iVar6 + uVar3;
          if ((iVar6 < 1) || (iVar4 < iVar6)) {
            FUN_802ac75c("OSCheckHeap: Failed 0 < total && total <= hd->size in %d",0x489);
            return -1;
          }
          piVar1 = piVar2;
        }
        piVar5 = (int *)piVar5[1];
        if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
          while (piVar5 != (int *)0x0) {
            if ((piVar5 < DAT_8034788c) || (DAT_80347888 <= piVar5)) {
              FUN_802ac75c("OSCheckHeap: Failed InRange(cell, ArenaStart, ArenaEnd) in %d",0x494);
              return -1;
            }
            if (((uint)piVar5 & 0x1f) != 0) {
              FUN_802ac75c("OSCheckHeap: Failed OFFSET(cell, ALIGNMENT) == 0 in %d",0x495);
              return -1;
            }
            piVar1 = (int *)piVar5[1];
            if ((piVar1 != (int *)0x0) && ((int *)*piVar1 != piVar5)) {
              FUN_802ac75c("OSCheckHeap: Failed cell->next == NULL || cell->next->prev == cell in %d"
                           ,0x496);
              return -1;
            }
            uVar3 = piVar5[2];
            if (uVar3 < 0x40) {
              FUN_802ac75c("OSCheckHeap: Failed MINOBJSIZE <= cell->size in %d",0x497);
              return -1;
            }
            if ((uVar3 & 0x1f) != 0) {
              FUN_802ac75c("OSCheckHeap: Failed OFFSET(cell->size, ALIGNMENT) == 0 in %d",0x498);
              return -1;
            }
            if ((piVar1 != (int *)0x0) && (piVar1 <= (int *)((int)piVar5 + uVar3))) {
              FUN_802ac75c("OSCheckHeap: Failed cell->next == NULL || (char*) cell + cell->size < (char*) cell->next in %d"
                           ,0x499);
              return -1;
            }
            iVar6 = iVar6 + uVar3;
            iVar7 = uVar3 + iVar7 + -0x20;
            if ((iVar6 < 1) || (iVar4 < iVar6)) {
              FUN_802ac75c("OSCheckHeap: Failed 0 < total && total <= hd->size in %d",0x49d);
              return -1;
            }
            piVar5 = piVar1;
          }
          if (iVar6 != iVar4) {
            FUN_802ac75c("OSCheckHeap: Failed total == hd->size in %d",0x4a4);
            iVar7 = -1;
          }
        }
        else {
          FUN_802ac75c("OSCheckHeap: Failed hd->free == NULL || hd->free->prev == NULL in %d",0x491)
          ;
          iVar7 = -1;
        }
      }
      else {
        FUN_802ac75c("OSCheckHeap: Failed hd->allocated == NULL || hd->allocated->prev == NULL in %d"
                     ,0x47f);
        iVar7 = -1;
      }
    }
  }
  return iVar7;
}

/* 800057f8 thunk_FUN_80005918 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
int thunk_FUN_80005918(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5,
                      int *param_6,int *param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int in_r11;

  while( true ) {
    if (param_7 == (int *)0x0) {
      if (param_8 != param_4) {
        FUN_802ac75c(param_2 + 0x370,0x4a4);
        in_r11 = -1;
      }
      return in_r11;
    }
    if ((param_7 < param_5) || (param_6 <= param_7)) {
      FUN_802ac75c(param_2 + 0x154,0x494);
      return -1;
    }
    if (((uint)param_7 & 0x1f) != 0) {
      FUN_802ac75c(param_2 + 0x194,0x495);
      return -1;
    }
    piVar1 = (int *)param_7[1];
    if ((piVar1 != (int *)0x0) && ((int *)*piVar1 != param_7)) {
      FUN_802ac75c(param_2 + 0x1cc,0x496);
      return -1;
    }
    uVar2 = param_7[2];
    if (uVar2 < 0x40) {
      FUN_802ac75c(param_2 + 0x218,0x497);
      return -1;
    }
    if ((uVar2 & 0x1f) != 0) {
      FUN_802ac75c(param_2 + 0x24c,0x498);
      return -1;
    }
    if ((piVar1 != (int *)0x0) && (piVar1 <= (int *)((int)param_7 + uVar2))) {
      FUN_802ac75c(param_2 + 0x310,0x499);
      return -1;
    }
    param_8 = param_8 + uVar2;
    in_r11 = uVar2 + in_r11 + -0x20;
    if ((param_8 < 1) || (param_4 < param_8)) break;
    param_7 = piVar1;
  }
  FUN_802ac75c(param_2 + 0x28c,0x49d);
  return -1;
}

/* 80005918 FUN_80005918 - 344 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "OSCheckHeap: Failed InRange(cell, ArenaStart, ArenaEnd) in %d", "OSCheckHeap: Failed
 *   OFFSET(cell, ALIGNMENT) == 0 in %d", "OSCheckHeap: Failed cell->next == NULL || cell->next->prev == cell in
 *   ...", "OSCheckHeap: Failed MINOBJSIZE <= cell->size in %d" (+4 more)
 */
int FUN_80005918(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5,
                int *param_6,int *param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int in_r11;

  while( true ) {
    if (param_7 == (int *)0x0) {
      if (param_8 != param_4) {
        FUN_802ac75c(param_2 + 0x370,0x4a4);
        in_r11 = -1;
      }
      return in_r11;
    }
    if ((param_7 < param_5) || (param_6 <= param_7)) {
      FUN_802ac75c(param_2 + 0x154,0x494);
      return -1;
    }
    if (((uint)param_7 & 0x1f) != 0) {
      FUN_802ac75c(param_2 + 0x194,0x495);
      return -1;
    }
    piVar1 = (int *)param_7[1];
    if ((piVar1 != (int *)0x0) && ((int *)*piVar1 != param_7)) {
      FUN_802ac75c(param_2 + 0x1cc,0x496);
      return -1;
    }
    uVar2 = param_7[2];
    if (uVar2 < 0x40) {
      FUN_802ac75c(param_2 + 0x218,0x497);
      return -1;
    }
    if ((uVar2 & 0x1f) != 0) {
      FUN_802ac75c(param_2 + 0x24c,0x498);
      return -1;
    }
    if ((piVar1 != (int *)0x0) && (piVar1 <= (int *)((int)param_7 + uVar2))) {
      FUN_802ac75c(param_2 + 0x310,0x499);
      return -1;
    }
    param_8 = param_8 + uVar2;
    in_r11 = uVar2 + in_r11 + -0x20;
    if ((param_8 < 1) || (param_4 < param_8)) break;
    param_7 = piVar1;
  }
  FUN_802ac75c(param_2 + 0x28c,0x49d);
  return -1;
}

/* 80005954 FUN_80005954 - 20 bytes, called from 10 places: FUN_801d150c, FUN_801dc504 */
void FUN_80005954(int param_1)

{
  *(undefined4 *)(DAT_80347894 + param_1 * 0xc) = 0xffffffff;
  return;
}

/* 80005968 FUN_80005968 - 108 bytes, called from 6 places: FUN_801dc62c, FUN_8025a880 */
int FUN_80005968(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = (undefined4 *)(param_1 + 0x1fU & 0xffffffe0);
  iVar1 = 0;
  piVar2 = DAT_80347894;
  iVar4 = DAT_80347890;
  if (0 < DAT_80347890) {
    do {
      if (*piVar2 < 0) {
        *piVar2 = (param_2 & 0xffffffe0) - (int)puVar3;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = *piVar2;
        piVar2[1] = (int)puVar3;
        piVar2[2] = 0;
        return iVar1;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return -1;
}

/* 800059d4 FUN_800059d4 - 112 bytes, called from 2 places: FUN_801dc62c, FUN_8025a880 */
void FUN_800059d4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = 0;
  DAT_80347890 = param_3;
  DAT_80347894 = param_1;
  for (iVar2 = 0; iVar2 < DAT_80347890; iVar2 = iVar2 + 1) {
    puVar3 = (undefined4 *)(DAT_80347894 + iVar1);
    iVar1 = iVar1 + 0xc;
    *puVar3 = 0xffffffff;
    puVar3[2] = 0;
    puVar3[1] = 0;
  }
  DAT_80347888 = param_2 & 0xffffffe0;
  DAT_80346720 = 0xffffffff;
  DAT_8034788c = DAT_80347894 + param_3 * 0xc + 0x1fU & 0xffffffe0;
  return;
}

/* 80005a44 FUN_80005a44 - 16 bytes, called from 2 places: FUN_801dc62c, FUN_8025a880 */
undefined4 FUN_80005a44(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_80346720;
  DAT_80346720 = param_1;
  return uVar1;
}

/* 80005a54 FUN_80005a54 - 132 bytes, called from 1 place: FUN_801e1138 */
int FUN_80005a54(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_3 + 0x3fU & 0xffffffe0;
  uVar1 = *(int *)(param_2 + -0x18) - uVar3;
  iVar4 = DAT_80347894 + param_1 * 0xc;
  if ((int)uVar1 < 0) {
    param_2 = 0;
  }
  else if (0x5f < uVar1) {
    *(uint *)(param_2 + -0x18) = uVar3;
    *(uint *)(param_2 + uVar3 + -0x18) = uVar1;
    uVar2 = FUN_80005cec(*(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar4 + 4) = uVar2;
  }
  return param_2;
}

/* 80005ad8 FUN_80005ad8 - 120 bytes, called from 37 places: FUN_8011dd9c, FUN_8019dba8, FUN_801a49b8, FUN_801d13d8, FUN_801dc504, ... */
void FUN_80005ad8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = DAT_80347894 + param_1 * 0xc;
  uVar1 = *(undefined4 *)(iVar3 + 8);
  if (*(int **)(param_2 + -0x1c) != (int *)0x0) {
    **(int **)(param_2 + -0x1c) = *(int *)(param_2 + -0x20);
  }
  iVar2 = *(int *)(param_2 + -0x20);
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(param_2 + -0x1c);
  }
  else {
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_2 + -0x1c);
  }
  *(undefined4 *)(iVar3 + 8) = uVar1;
  uVar1 = FUN_80005cec(*(undefined4 *)(iVar3 + 4));
  *(undefined4 *)(iVar3 + 4) = uVar1;
  return;
}

/* 80005b50 FUN_80005b50 - 76 bytes, called from 31 places: FUN_8011dd9c, FUN_8019dba8, FUN_801a47d8, FUN_801d1434, FUN_801dc62c, ...
 *   Uses: memset_.
 */
int FUN_80005b50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80005b9c();
  if (iVar1 != 0) {
    memset_(iVar1,0,param_2);
  }
  return iVar1;
}

/* 80005b9c FUN_80005b9c - 336 bytes, called from 1 place: FUN_80005b50 */
int * FUN_80005b9c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar7 = param_2 + 0x3fU & 0xffffffe0;
  iVar6 = DAT_80347894 + param_1 * 0xc;
  if (DAT_803476e4 == 0) {
    for (piVar2 = *(int **)(iVar6 + 4); (piVar2 != (int *)0x0 && (piVar2[2] < (int)uVar7));
        piVar2 = (int *)piVar2[1]) {
    }
  }
  else {
    iVar5 = 0x7fffffff;
    piVar2 = (int *)0x0;
    for (piVar4 = *(int **)(iVar6 + 4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
      if ((int)uVar7 <= piVar4[2]) {
        iVar1 = piVar4[2] - uVar7;
        if (iVar1 < iVar5) {
          piVar2 = piVar4;
          iVar5 = iVar1;
        }
      }
    }
  }
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar5 = piVar2[2];
  if (iVar5 - uVar7 < 0x60) {
    iVar5 = *(int *)(iVar6 + 4);
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    if (*piVar2 == 0) {
      iVar5 = piVar2[1];
    }
    else {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    *(int *)(iVar6 + 4) = iVar5;
  }
  else {
    piVar2[2] = uVar7;
    piVar4 = (int *)((int)piVar2 + uVar7);
    piVar4[2] = iVar5 - uVar7;
    *piVar4 = *piVar2;
    piVar4[1] = piVar2[1];
    if ((undefined4 *)piVar4[1] != (undefined4 *)0x0) {
      *(undefined4 *)piVar4[1] = piVar4;
    }
    if (*piVar4 == 0) {
      *(int **)(iVar6 + 4) = piVar4;
    }
    else {
      *(int **)(*piVar4 + 4) = piVar4;
    }
  }
  puVar3 = *(undefined4 **)(iVar6 + 8);
  piVar2[1] = (int)puVar3;
  *piVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = piVar2;
  }
  *(int **)(iVar6 + 8) = piVar2;
  return piVar2 + 8;
}

/* 80005cec FUN_80005cec - 172 bytes, called from 2 places: FUN_80005a54, FUN_80005ad8 */
uint * FUN_80005cec(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)0x0;
  for (puVar2 = param_1; (puVar2 != (uint *)0x0 && (puVar2 < param_2)); puVar2 = (uint *)puVar2[1])
  {
    puVar1 = puVar2;
  }
  param_2[1] = (uint)puVar2;
  *param_2 = (uint)puVar1;
  if (puVar2 != (uint *)0x0) {
    *puVar2 = (uint)param_2;
    if ((uint *)((int)param_2 + param_2[2]) == puVar2) {
      param_2[2] = param_2[2] + puVar2[2];
      puVar2 = (uint *)puVar2[1];
      param_2[1] = (uint)puVar2;
      if (puVar2 != (uint *)0x0) {
        *puVar2 = (uint)param_2;
      }
    }
  }
  if (puVar1 == (uint *)0x0) {
    return param_2;
  }
  puVar1[1] = (uint)param_2;
  if ((uint *)((int)puVar1 + puVar1[2]) != param_2) {
    return param_1;
  }
  puVar1[2] = puVar1[2] + param_2[2];
  puVar1[1] = (uint)puVar2;
  if (puVar2 == (uint *)0x0) {
    return param_1;
  }
  *puVar2 = (uint)puVar1;
  return param_1;
}

/* 80005d98 FUN_80005d98 - 884 bytes, called from 17 places: FUN_800e3058, FUN_800eae2c, FUN_801c3f5c, FUN_801d538c, FUN_801d56c8, ...
 *   Uses: sin_angle, cos_angle.
 */
void FUN_80005d98(double param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  byte local_b8 [4];
  byte local_b4 [4];
  byte local_b0 [4];
  byte local_ac [4];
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

  iVar2 = (int)param_2[7] + param_3 * 0x14;
  dVar4 = (double)psqLoad0(iVar2 + 4,5);
  local_a8 = (float)dVar4;
  dVar5 = (double)psqLoad0(iVar2 + 6,5);
  local_a4 = (float)dVar5;
  dVar3 = (double)psqLoad0(iVar2,5);
  dVar6 = (double)psqLoad0(iVar2 + 2,5);
  local_a0 = (float)dVar3 * param_2[3];
  local_9c = (float)dVar6 * param_2[4];
  local_94 = (float)dVar5 * -1.0;
  local_98 = (float)dVar4 * -1.0;
  local_90 = local_a0 - (float)dVar4;
  local_84 = local_9c - (float)dVar5;
  local_8c = local_94;
  local_88 = local_90;
  local_80 = local_98;
  local_7c = local_84;
  if ((param_4 & 1) != 0) {
    dVar3 = (double)sin_angle(param_2[5]);
    dVar4 = (double)cos_angle(param_2[5]);
    dVar5 = (double)local_94;
    dVar6 = (double)local_8c;
    local_94 = (float)(dVar3 * (double)local_98 + (double)(float)(dVar4 * dVar5));
    local_98 = (float)(dVar4 * (double)local_98 - (double)(float)(dVar3 * dVar5));
    local_8c = (float)(dVar3 * (double)local_90 + (double)(float)(dVar4 * dVar6));
    local_90 = (float)(dVar4 * (double)local_90 - (double)(float)(dVar3 * dVar6));
    dVar6 = (double)local_88;
    dVar5 = (double)local_7c;
    local_88 = (float)(dVar4 * dVar6 - (double)(float)(dVar3 * (double)local_84));
    local_84 = (float)(dVar3 * dVar6 + (double)(float)(dVar4 * (double)local_84));
    local_7c = (float)(dVar3 * (double)local_80 + (double)(float)(dVar4 * dVar5));
    local_80 = (float)(dVar4 * (double)local_80 - (double)(float)(dVar3 * dVar5));
  }
  dVar3 = (double)psqLoad0(iVar2 + 8,5);
  dVar4 = (double)psqLoad0(iVar2 + 10,5);
  dVar5 = (double)psqLoad0(iVar2 + 0xc,5);
  dVar6 = (double)psqLoad0(iVar2 + 0xe,5);
  DAT_80308e3c = (float)(dVar3 / 255.0);
  if (1.0 <= (float)(dVar3 / 255.0)) {
    DAT_80308e3c = 1.0;
  }
  DAT_80308e40 = (float)(dVar4 / 255.0);
  if (1.0 <= (float)(dVar4 / 255.0)) {
    DAT_80308e40 = 1.0;
  }
  DAT_80308e6c = (float)(dVar5 / 255.0);
  if (1.0 <= (float)(dVar5 / 255.0)) {
    DAT_80308e6c = 1.0;
  }
  DAT_80308e58 = (float)(dVar6 / 255.0);
  if (1.0 <= (float)(dVar6 / 255.0)) {
    DAT_80308e58 = 1.0;
  }
  if ((param_4 & 2) == 0) {
    DAT_80308e44 = 0xffffffff;
  }
  else {
    psqStore1(local_ac,2,(double)(DAT_80345818 * 255.0));
    psqStore1(local_b0,2,(double)(DAT_8034581c * 255.0));
    psqStore1(local_b4,2,(double)(DAT_80345820 * 255.0));
    psqStore1(local_b8,2,(double)(DAT_80345824 * 255.0));
    DAT_80308e44 = (uint)local_b8[0] |
                   (uint)local_b4[0] << 8 | (uint)local_ac[0] << 0x18 | (uint)local_b0[0] << 0x10;
  }
  fVar1 = *param_2;
  DAT_80308e30 = local_98 + fVar1;
  DAT_80308e48 = local_80 + fVar1;
  DAT_80308e60 = local_90 + fVar1;
  DAT_80308e78 = local_88 + fVar1;
  fVar1 = param_2[1];
  DAT_80308e34 = local_94 + fVar1;
  DAT_80308e4c = local_7c + fVar1;
  DAT_80308e38 = (float)param_1;
  DAT_80308e64 = local_8c + fVar1;
  DAT_80308e7c = local_84 + fVar1;
  DAT_80308e50 = (float)param_1;
  DAT_80308e68 = (float)param_1;
  DAT_80308e80 = (float)param_1;
  DAT_80308e54 = DAT_80308e3c;
  DAT_80308e5c = DAT_80308e44;
  DAT_80308e70 = DAT_80308e40;
  DAT_80308e74 = DAT_80308e44;
  DAT_80308e84 = DAT_80308e6c;
  DAT_80308e88 = DAT_80308e58;
  DAT_80308e8c = DAT_80308e44;
  FUN_80299040(param_2[6]);
  FUN_80298fe4((int)*(short *)(iVar2 + 0x10));
  FUN_80291064(&DAT_80308e30,4,param_4 >> 5 & 1);
  return;
}

/* 8000610c FUN_8000610c - 1292 bytes, called from 5 places: FUN_801ccd90, FUN_801e4da0, FUN_8021c36c, FUN_8021c4d4
 *   Uses: sqrt_.
 */
void FUN_8000610c(double param_1,int *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  float local_68 [4];
  int local_58 [8];

  local_58[4] = 0;
  local_58[5] = 3;
  local_58[6] = 1;
  local_58[7] = 2;
  local_58[0] = 0;
  local_58[1] = 1;
  local_58[2] = 3;
  local_58[3] = 2;
  if (4 < (int)param_3) {
    return;
  }
  pfVar11 = (float *)*param_2;
  pfVar10 = local_68;
  uVar12 = 0;
  do {
    fVar1 = pfVar11[3];
    fVar2 = pfVar11[1];
    *pfVar10 = pfVar11[2] - *pfVar11;
    pfVar10[1] = fVar1 - fVar2;
    dVar13 = (double)sqrt_((double)(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]));
    if (dVar13 != 0.0) {
      *pfVar10 = (float)((double)*pfVar10 / dVar13);
      pfVar10[1] = (float)((double)pfVar10[1] / dVar13);
    }
    uVar12 = uVar12 + 1;
    pfVar10 = pfVar10 + 2;
    pfVar11 = pfVar11 + 2;
  } while (uVar12 < 2);
  if (local_68[0] * local_68[3] - local_68[1] * local_68[2] <= 0.0) {
    piVar6 = local_58;
  }
  else {
    piVar6 = local_58 + 4;
  }
  if (param_4 == 0) {
    iVar4 = 0;
    puVar9 = &DAT_80308df0;
    if (0 < (int)param_3) {
      if ((8 < (int)param_3) && (uVar12 = param_3 - 1 >> 3, 0 < (int)(param_3 - 8))) {
        do {
          iVar8 = *piVar6;
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          *puVar9 = *puVar7;
          puVar9[1] = puVar7[1];
          puVar9[2] = (float)param_1;
          puVar9[3] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[1];
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          puVar9[4] = *puVar7;
          puVar9[5] = puVar7[1];
          puVar9[6] = (float)param_1;
          puVar9[7] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[2];
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          puVar9[8] = *puVar7;
          puVar9[9] = puVar7[1];
          puVar9[10] = (float)param_1;
          puVar9[0xb] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[3];
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          puVar9[0xc] = *puVar7;
          puVar9[0xd] = puVar7[1];
          puVar9[0xe] = (float)param_1;
          puVar9[0xf] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[4];
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          puVar9[0x10] = *puVar7;
          puVar9[0x11] = puVar7[1];
          puVar9[0x12] = (float)param_1;
          puVar9[0x13] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[5];
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          puVar9[0x14] = *puVar7;
          puVar9[0x15] = puVar7[1];
          puVar9[0x16] = (float)param_1;
          puVar9[0x17] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[6];
          iVar5 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          puVar9[0x18] = *puVar7;
          puVar9[0x19] = puVar7[1];
          puVar9[0x1a] = (float)param_1;
          puVar9[0x1b] = *(undefined4 *)(iVar5 + iVar8 * 4);
          iVar8 = piVar6[7];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          iVar5 = param_2[1];
          piVar6 = piVar6 + 8;
          iVar4 = iVar4 + 8;
          puVar9[0x1c] = *puVar7;
          puVar9[0x1d] = puVar7[1];
          puVar9[0x1e] = (float)param_1;
          puVar9[0x1f] = *(undefined4 *)(iVar5 + iVar8 * 4);
          puVar9 = puVar9 + 0x20;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      iVar5 = param_3 - iVar4;
      if (iVar4 < (int)param_3) {
        do {
          iVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          iVar4 = param_2[1];
          puVar7 = (undefined4 *)(*param_2 + iVar8 * 8);
          *puVar9 = *puVar7;
          puVar9[1] = puVar7[1];
          puVar9[2] = (float)param_1;
          puVar9[3] = *(undefined4 *)(iVar4 + iVar8 * 4);
          puVar9 = puVar9 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    FUN_80290ed4(&DAT_80308df0,param_3,1);
    return;
  }
  puVar9 = &DAT_80308e30;
  if (0 < (int)param_3) {
    uVar12 = param_3 >> 1;
    uVar3 = param_3;
    if (uVar12 != 0) {
      do {
        iVar4 = *piVar6 * 4;
        iVar8 = param_2[2] + iVar4;
        iVar5 = param_2[1];
        puVar7 = (undefined4 *)(*param_2 + *piVar6 * 8);
        dVar13 = (double)psqLoad0(iVar8,5);
        dVar14 = (double)psqLoad0(iVar8 + 2,5);
        *puVar9 = *puVar7;
        puVar9[1] = puVar7[1];
        puVar9[2] = (float)param_1;
        puVar9[3] = (float)(dVar13 / 255.0);
        puVar9[4] = (float)(dVar14 / 255.0);
        puVar9[5] = *(undefined4 *)(iVar5 + iVar4);
        iVar4 = piVar6[1] * 4;
        iVar8 = param_2[2] + iVar4;
        iVar5 = param_2[1];
        puVar7 = (undefined4 *)(*param_2 + piVar6[1] * 8);
        dVar13 = (double)psqLoad0(iVar8,5);
        dVar14 = (double)psqLoad0(iVar8 + 2,5);
        piVar6 = piVar6 + 2;
        puVar9[6] = *puVar7;
        puVar9[7] = puVar7[1];
        puVar9[8] = (float)param_1;
        puVar9[9] = (float)(dVar13 / 255.0);
        puVar9[10] = (float)(dVar14 / 255.0);
        puVar9[0xb] = *(undefined4 *)(iVar5 + iVar4);
        puVar9 = puVar9 + 0xc;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar3 = param_3 & 1;
      if (uVar3 == 0) goto LAB_80006390;
    }
    do {
      iVar4 = *piVar6 * 4;
      iVar8 = param_2[2] + iVar4;
      iVar5 = param_2[1];
      puVar7 = (undefined4 *)(*param_2 + *piVar6 * 8);
      dVar13 = (double)psqLoad0(iVar8,5);
      dVar14 = (double)psqLoad0(iVar8 + 2,5);
      piVar6 = piVar6 + 1;
      *puVar9 = *puVar7;
      puVar9[1] = puVar7[1];
      puVar9[2] = (float)param_1;
      puVar9[3] = (float)(dVar13 / 255.0);
      puVar9[4] = (float)(dVar14 / 255.0);
      puVar9[5] = *(undefined4 *)(iVar5 + iVar4);
      puVar9 = puVar9 + 6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
LAB_80006390:
  FUN_80291064(&DAT_80308e30,param_3,1);
  return;
}

/* 80006618 FUN_80006618 - 684 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80006618(int param_1,int param_2,uint param_3,int *param_4)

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
  fVar1 = (DAT_8031694c - (float)((double)CONCAT44(0x43300000,iStack_94) - 4503599627370496.0)) /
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

/* 800068c4 FUN_800068c4 - 428 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800068c4(int param_1,int param_2,uint param_3,float *param_4)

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
  fVar4 = (DAT_8031694c - (float)((double)CONCAT44(0x43300000,iStack_14) - 4503599627370496.0)) /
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

/* 80006a70 FUN_80006a70 - 400 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80006a70(int param_1,int param_2,uint param_3,int *param_4)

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
  fVar2 = (DAT_8031694c - (float)((double)CONCAT44(0x43300000,iStack_54) - 4503599627370496.0)) /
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

/* 80006c00 FUN_80006c00 - 224 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80006c00(int param_1,int param_2,uint param_3,float *param_4)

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
  fVar2 = (DAT_8031694c - (float)((double)CONCAT44(0x43300000,iStack_4) - 4503599627370496.0)) /
          *(float *)((int)local_18 + ((-uStack_c & ~uStack_c) >> 0x1d & 4));
  fVar1 = 1.0 - fVar2;
  *param_4 = (float)piVar4[1] * fVar1 + (float)piVar3[1] * fVar2;
  param_4[1] = (float)piVar4[2] * fVar1 + (float)piVar3[2] * fVar2;
  param_4[2] = (float)piVar4[3] * fVar1 + (float)piVar3[3] * fVar2;
  return;
}

/* 80006ce0 FUN_80006ce0 - 192 bytes, called from 2 places: FUN_8009e9d8, FUN_8009ed04 */
void FUN_80006ce0(void)

{
  if (DAT_8034789c == 3) {
    DAT_80316940 = DAT_80316940 + 0x18;
  }
  else if (DAT_8034789c < 3) {
    if (DAT_8034789c == 1) {
      DAT_80316940 = DAT_80316940 + 8;
    }
    else if (DAT_8034789c != 0) {
      DAT_80316940 = DAT_80316940 + 0x10;
    }
  }
  else if (DAT_8034789c < 5) {
    DAT_80316940 = DAT_80316940 + 0x20;
  }
  if (DAT_80316958 != 0) {
    FUN_80291dac(0);
  }
  return;
}

/* 80006da0 FUN_80006da0 - 380 bytes, called from 8 places: FUN_80072b3c, FUN_8009e9d8, FUN_8009ed04, FUN_801e78c8
 *   Uses: __cvt_fp2unsigned.
 */
bool FUN_80006da0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar3 = (uint)((DAT_8034789a & 1) != 0);
  if ((DAT_8034789a & 2) != 0) {
    uVar3 = uVar3 + 1;
  }
  if (DAT_8034789c == 3) {
    DAT_80316948 = DAT_80316940 + 0xc;
    DAT_80316944 = DAT_80316940;
  }
  else if (DAT_8034789c < 3) {
    if (DAT_8034789c == 1) {
      DAT_80316948 = DAT_80316940 + 4;
      DAT_80316944 = DAT_80316940;
    }
    else if (DAT_8034789c != 0) {
      DAT_80316948 = DAT_80316940 + 8;
      DAT_80316944 = DAT_80316940;
    }
  }
  else if (DAT_8034789c < 5) {
    DAT_80316948 = DAT_80316940 + 0x10;
    DAT_80316944 = DAT_80316940;
  }
  uVar5 = *(uint *)(DAT_80316948 + uVar3 * 4);
  iVar6 = *(int *)(DAT_80316944 + uVar3 * 4);
  uVar2 = __cvt_fp2unsigned((double)DAT_8031694c);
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
  if (iVar6 == 0) {
    *param_1 = 0x3f800000;
    param_1[1] = 0x3f800000;
    param_1[2] = 0x3f800000;
  }
  else {
    (*(code *)(&PTR_FUN_80346728)[param_2])(iVar6,uVar4,uVar5,param_1);
  }
  return iVar6 != 0;
}

/* 80006f1c FUN_80006f1c - 356 bytes, called from 12 places: FUN_80072b3c, FUN_8009e9d8, FUN_8009ed04, FUN_80119744, FUN_801e78c8, ...
 *   Uses: __cvt_fp2unsigned.
 */
bool FUN_80006f1c(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (DAT_8034789c == 3) {
    DAT_80316948 = DAT_80316940 + 0xc;
    DAT_80316944 = DAT_80316940;
  }
  else if (DAT_8034789c < 3) {
    if (DAT_8034789c == 1) {
      DAT_80316948 = DAT_80316940 + 4;
      DAT_80316944 = DAT_80316940;
    }
    else if (DAT_8034789c != 0) {
      DAT_80316948 = DAT_80316940 + 8;
      DAT_80316944 = DAT_80316940;
    }
  }
  else if (DAT_8034789c < 5) {
    DAT_80316948 = DAT_80316940 + 0x10;
    DAT_80316944 = DAT_80316940;
  }
  iVar2 = (DAT_8034789a & 1) * 4;
  uVar6 = *(uint *)(DAT_80316948 + iVar2);
  iVar2 = *(int *)(DAT_80316944 + iVar2);
  uVar3 = __cvt_fp2unsigned((double)DAT_8031694c);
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
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    (*(code *)(&PTR_FUN_80346730)[param_2])(iVar2,uVar5,uVar6,param_1);
  }
  return iVar2 != 0;
}

/* 80007080 FUN_80007080 - 344 bytes, called from 12 places: FUN_80072b3c, FUN_8009e9d8, FUN_8009ed04, FUN_80119744, FUN_801e7654, ...
 *   Uses: __cvt_fp2unsigned.
 */
bool FUN_80007080(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (DAT_8034789c == 3) {
    DAT_80316948 = (uint *)(DAT_80316940 + 3);
    DAT_80316944 = DAT_80316940;
  }
  else if (DAT_8034789c < 3) {
    if (DAT_8034789c == 1) {
      DAT_80316948 = (uint *)(DAT_80316940 + 1);
      DAT_80316944 = DAT_80316940;
    }
    else if (DAT_8034789c != 0) {
      DAT_80316948 = (uint *)(DAT_80316940 + 2);
      DAT_80316944 = DAT_80316940;
    }
  }
  else if (DAT_8034789c < 5) {
    DAT_80316948 = (uint *)(DAT_80316940 + 4);
    DAT_80316944 = DAT_80316940;
  }
  uVar5 = *DAT_80316948;
  iVar6 = *DAT_80316944;
  uVar2 = __cvt_fp2unsigned((double)DAT_8031694c);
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
  if (iVar6 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    (*(code *)(&PTR_FUN_80346728)[param_2])(iVar6,uVar4,uVar5,param_1);
  }
  return iVar6 != 0;
}

/* 800071d8 FUN_800071d8 - 168 bytes, called from 14 places: FUN_80072b3c, FUN_8009f554, FUN_8009f5e4, FUN_80119744, FUN_801e7654, ... */
void FUN_800071d8(double param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    DAT_8034789c = 0;
    DAT_80347898 = 0;
    DAT_8034789a = 0;
  }
  else {
    if ((double)(float)((double)CONCAT44(0x43300000,param_2[1]) - 4503599627370496.0) <= param_1) {
      return;
    }
    DAT_8034789c = *(ushort *)((int)param_2 + 10) & 0xff3f;
    DAT_80347898 = (ushort)(-(*(ushort *)((int)param_2 + 10) & 0xc0) >> 0x1f);
    DAT_8034789a = *(undefined2 *)(param_2 + 2);
    DAT_80316940 = *param_2;
    DAT_80316950 = param_2[1];
  }
  DAT_80316958 = 0;
  DAT_80316954 = 0;
  DAT_8031694c = (float)param_1;
  return;
}

/* 80007280 FUN_80007280 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9b94.
 */
void FUN_80007280(void)

{
  FUN_802a9b94();
  return;
}

/* 800072a8 FUN_800072a8 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9338.
 */
void FUN_800072a8(void)

{
  FUN_802a9338();
  return;
}

/* 800072d0 FUN_800072d0 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9b94.
 */
void FUN_800072d0(void)

{
  FUN_802a9b94();
  return;
}

/* 800072f8 FUN_800072f8 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9338.
 */
void FUN_800072f8(void)

{
  FUN_802a9338();
  return;
}

/* 80007320 FUN_80007320 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9b94.
 */
void FUN_80007320(void)

{
  FUN_802a9b94();
  return;
}

/* 80007348 FUN_80007348 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9338.
 */
void FUN_80007348(void)

{
  FUN_802a9338();
  return;
}

/* 80007370 FUN_80007370 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9b94.
 */
void FUN_80007370(void)

{
  FUN_802a9b94();
  return;
}

/* 80007398 FUN_80007398 - 40 bytes, called from 1 place: FUN_801d075c
 *   Wrapper: just calls FUN_802a9338.
 */
void FUN_80007398(void)

{
  FUN_802a9338();
  return;
}

/* 800073c0 FUN_800073c0 - 124 bytes, called from 1 place: FUN_801a038c */
undefined4 FUN_800073c0(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined1 local_38 [3];
  undefined1 uStack_35;
  undefined1 uStack_31;
  undefined1 uStack_2d;
  undefined1 uStack_29;
  char cStack_25;
  undefined2 uStack_22;
  undefined1 uStack_1d;

  uVar1 = FUN_80238504();
  FUN_8023877c((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,local_38);
  *param_1 = uStack_22;
  *(char *)(param_1 + 1) = cStack_25 + '\x01';
  *(undefined1 *)((int)param_1 + 3) = uStack_29;
  *(undefined1 *)(param_1 + 2) = uStack_2d;
  *(undefined1 *)((int)param_1 + 5) = uStack_31;
  *(undefined1 *)(param_1 + 3) = uStack_35;
  *(undefined1 *)((int)param_1 + 7) = uStack_1d;
  *(undefined1 *)(param_1 + 4) = 0;
  return 1;
}

/* 8000743c FUN_8000743c - 216 bytes, called from 1 place: FUN_801a1db4 */
int FUN_8000743c(ushort *param_1,ushort *param_2)

{
  if (*param_2 < *param_1) {
    return 1;
  }
  if (*param_1 < *param_2) {
    return -1;
  }
  if (*(byte *)(param_2 + 1) < *(byte *)(param_1 + 1)) {
    return 1;
  }
  if (*(byte *)(param_1 + 1) < *(byte *)(param_2 + 1)) {
    return -1;
  }
  if (*(byte *)((int)param_2 + 3) < *(byte *)((int)param_1 + 3)) {
    return 1;
  }
  if (*(byte *)((int)param_1 + 3) < *(byte *)((int)param_2 + 3)) {
    return -1;
  }
  if (*(byte *)(param_2 + 2) < *(byte *)(param_1 + 2)) {
    return 1;
  }
  if (*(byte *)(param_1 + 2) < *(byte *)(param_2 + 2)) {
    return -1;
  }
  if (*(byte *)((int)param_2 + 5) < *(byte *)((int)param_1 + 5)) {
    return 1;
  }
  if (*(byte *)((int)param_1 + 5) < *(byte *)((int)param_2 + 5)) {
    return -1;
  }
  if (*(byte *)(param_2 + 3) < *(byte *)(param_1 + 3)) {
    return 1;
  }
  return -(uint)(*(byte *)(param_1 + 3) < *(byte *)(param_2 + 3));
}

/* 80007514 FUN_80007514 - 20 bytes, called from 1 place: FUN_800079ac */
void FUN_80007514(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = DAT_803478a0;
  *param_1 = DAT_803478a4;
  return;
}

/* 80007528 FUN_80007528 - 280 bytes, called from 2 places: FUN_800b016c, FUN_80227d5c */
undefined4 FUN_80007528(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_1[1] == 0) {
    uVar2 = 0xffffffff;
    DAT_80345800 = 1;
  }
  else {
    iVar5 = 0;
    for (uVar4 = 0; uVar4 < (uint)param_1[1]; uVar4 = uVar4 + 1) {
      uVar3 = *(uint *)(*param_1 + iVar5 + 4) & 0x5c000000;
      if (uVar3 == 0x8000000) {
        iVar1 = 2;
      }
      else if (uVar3 < 0x8000000) {
        if (uVar3 == 0x4000000) {
          iVar1 = 3;
        }
        else {
          if ((0x3ffffff < uVar3) || (uVar3 != 0)) goto LAB_800075e0;
          iVar1 = 0;
        }
      }
      else if (uVar3 == 0x40000000) {
        iVar1 = 1;
      }
      else {
LAB_800075e0:
        iVar1 = 2;
      }
      iVar1 = (*(code *)(&PTR_FUN_802dae40)[iVar1])(param_1,uVar4);
      if (iVar1 < 0) {
        DAT_803457f8 = uVar4;
        return 0xffffffff;
      }
      iVar5 = iVar5 + 0xc;
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* 80007640 FUN_80007640 - 284 bytes, called from 1 place: FUN_80007528 */
int FUN_80007640(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18 [3];

  FUN_80298e48();
  iVar1 = FUN_80297558(param_1,param_2,local_18,&local_1c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + param_2 * 0xc + 8);
    if (local_18[0] != -1) {
      iVar1 = local_18[0];
    }
    iVar2 = FUN_80298cac(iVar1,local_1c,0,&local_20);
    if (iVar2 == 0) {
      local_20 = FUN_80298210(&local_24,&local_28);
      if (local_20 < 0) {
        return -1;
      }
      *(undefined4 *)(local_24 + 0xc) = local_28;
      if (iVar1 != -1) {
        **(int **)(local_24 + 0xc) = iVar1;
      }
      DAT_80347ec4 = DAT_80347ec4 + 1;
      FUN_80298c78(param_1,param_2,local_20);
    }
    else if ((iVar2 < 0) && (-2 < iVar2)) {
      return -1;
    }
    iVar1 = 1;
  }
  return iVar1;
}

/* 8000775c FUN_8000775c - 256 bytes, called from 1 place: FUN_80007528 */
int FUN_8000775c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;

  FUN_80298e48();
  iVar1 = FUN_80297558(param_1,param_2,&local_20,&local_24);
  if (iVar1 == 0) {
    iVar2 = param_2 * 0xc;
    iVar1 = *(int *)(*param_1 + iVar2);
    local_18 = (undefined2)*(undefined4 *)(iVar1 + 0x10);
    local_16 = (undefined2)*(undefined4 *)(iVar1 + 0x14);
    local_1c = *(undefined4 *)(iVar1 + 4);
    iVar1 = *(int *)(*param_1 + iVar2 + 8);
    if (local_20 != -1) {
      iVar1 = local_20;
    }
    iVar1 = FUN_80298a04(param_1,param_2,iVar1,local_24,&local_1c,auStack_28);
    if (iVar1 < 0) {
      iVar1 = -1;
      *(uint *)(*param_1 + iVar2 + 4) = *(uint *)(*param_1 + iVar2 + 4) & 0xffdfffff;
      *(undefined4 *)(*param_1 + iVar2 + 8) = 0;
    }
    else {
      iVar1 = 1;
      DAT_80345800 = 6;
    }
  }
  return iVar1;
}

/* 8000785c FUN_8000785c - 336 bytes, called from 1 place: FUN_80007528 */
int FUN_8000785c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r27;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined2 local_24;
  undefined2 local_22;

  FUN_80298e48();
  iVar1 = FUN_80297558(param_1,param_2,&local_30,&local_34);
  if (iVar1 == 0) {
    iVar1 = param_2 * 0xc;
    iVar2 = FUN_80298798(&local_28,&local_2c,*(undefined4 *)(*param_1 + iVar1));
    if (iVar2 == 0) {
      iVar2 = FUN_80298798(&local_28,&local_2c,**(undefined4 **)(*param_1 + iVar1));
      if (iVar2 == 0) {
        piVar3 = *(int **)(*param_1 + iVar1);
        local_24 = (undefined2)piVar3[4];
        local_22 = (undefined2)piVar3[5];
        local_28 = piVar3[1];
        iVar2 = *piVar3;
      }
      else {
        unaff_r27 = *(int *)**(undefined4 **)(*param_1 + iVar1);
      }
    }
    else {
      unaff_r27 = **(int **)(*param_1 + iVar1);
    }
    if (unaff_r27 == 0x47434958) {
      if (local_30 != -1) {
        local_2c = local_30;
      }
      iVar1 = FUN_80298a04(param_1,param_2,local_2c,local_34,&local_28,&local_38);
      if (iVar1 == 0) {
        iVar1 = FUN_80298bf8(local_38,iVar2);
        if (iVar1 < 0) {
          FUN_80298bcc(local_38);
          iVar1 = -1;
        }
        else {
          iVar1 = 1;
        }
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}

/* 800079ac FUN_800079ac - 592 bytes, called from 1 place: FUN_80007528
 *   Text it uses: ".GVR", ".PVR"
 *   Uses: strcpy_.
 */
int FUN_800079ac(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_238;
  int *local_234;
  int local_230;
  undefined4 local_22c;
  int local_228;
  int local_224;
  int local_220;
  undefined1 auStack_21c [8];
  undefined1 auStack_214 [256];
  undefined1 auStack_114 [264];

  FUN_80298e48();
  iVar1 = FUN_80297558(param_1,param_2,&local_228,&local_22c);
  if (iVar1 == 0) {
    iVar2 = param_2 * 0xc;
    FUN_80298034(auStack_214,*(undefined4 *)(*param_1 + iVar2),&DAT_80348060);
    strcpy_(auStack_114,&DAT_802dadc0);
    FUN_8025f0b0(auStack_114,auStack_214);
    iVar1 = FUN_80008194(auStack_114);
    if (iVar1 < 0) {
      FUN_80298034(auStack_214,*(undefined4 *)(*param_1 + iVar2),&DAT_80348068);
      strcpy_(auStack_114,&DAT_802dadc0);
      FUN_8025f0b0(auStack_114,auStack_214);
      iVar1 = FUN_80008194(auStack_114);
      if (iVar1 < 0) {
        DAT_80345800 = 2;
        return -1;
      }
    }
    FUN_80008258(&local_220);
    FUN_80007514(&local_234,&local_238);
    if (local_238 < local_220) {
      FUN_80008170();
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_8000810c(local_234,0x20);
      if (iVar1 < 0) {
        FUN_80008170();
        iVar1 = -1;
        DAT_80345800 = 5;
      }
      else {
        iVar1 = FUN_80298798(auStack_21c,&local_224,local_234);
        if (iVar1 == 0) {
          iVar1 = -1;
        }
        else if (*local_234 == 0x47434958) {
          if (local_228 != -1) {
            local_224 = local_228;
          }
          iVar1 = FUN_80298a04(param_1,param_2,local_224,local_22c,auStack_21c,&local_230);
          if (iVar1 == 0) {
            iVar1 = *(int *)(DAT_80347ed4 + local_230 * 0x18 + 0xc);
            iVar1 = FUN_8000810c(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x18));
            if (iVar1 < 0) {
              FUN_80008170();
              FUN_80298bcc(local_230);
              iVar1 = -1;
              *(uint *)(*param_1 + iVar2 + 4) = *(uint *)(*param_1 + iVar2 + 4) & 0xffdfffff;
              *(undefined4 *)(*param_1 + iVar2 + 8) = 0;
              DAT_80345800 = 8;
            }
            else {
              FUN_80008170();
              iVar1 = 1;
            }
          }
        }
        else {
          iVar1 = -1;
        }
      }
    }
  }
  return iVar1;
}

/* 80007bfc FUN_80007bfc - 708 bytes, called from 1 place: FUN_8000810c
 *   Uses: DVDReadAsync.
 */
undefined4 FUN_80007bfc(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return 1;
  }
  FUN_80007ec0();
  if (DAT_803478b8 == 2) {
    return 0;
  }
  if (DAT_803478b8 < 2) {
    if (DAT_803478b8 == 0) {
      return 0;
    }
    if (DAT_803478b8 < 0) {
      return 1;
    }
  }
  else {
    if (DAT_803478b8 == 4) {
      DAT_80345800 = 5;
      return 0xffffffff;
    }
    if (3 < DAT_803478b8) {
      return 1;
    }
    DAT_803478b8 = 1;
    DAT_803478c4 = param_2;
    DAT_803478c8 = param_1;
  }
  while( true ) {
    if (DAT_803478b8 == 3) {
      return 1;
    }
    if (DAT_803478a8 < (int)(DAT_803478c0 + DAT_803478c4)) {
      DAT_803478c4 = DAT_803478a8 - DAT_803478c0;
    }
    DAT_803478bc = (int)DAT_803478c0 >> 0xb;
    DAT_803478b0 = DAT_803478c0 & 0x7ff;
    if (DAT_803478ac < DAT_803478bc) {
      DAT_80345800 = 5;
      return 0xffffffff;
    }
    if (DAT_803478d4 < 0) {
      iVar1 = -1;
    }
    else if ((DAT_803478bc < DAT_803478d4) || (DAT_803478d0 + DAT_803478d4 + -1 < DAT_803478bc)) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
    if (iVar1 < 1) break;
    iVar1 = DAT_803478cc - DAT_803478b0;
    if ((int)DAT_803478c4 <= iVar1) {
      FUN_802ac710(DAT_803478c8,DAT_803478d8 + DAT_803478b0);
      FUN_80232e64(DAT_803478c8,DAT_803478c4);
      DAT_803478c8 = 0;
      DAT_803478c0 = DAT_803478c0 + DAT_803478c4;
      DAT_803478b0 = DAT_803478c0 & 0x7ff;
      DAT_803478bc = (int)DAT_803478c0 >> 0xb;
      DAT_803478c4 = 0;
      DAT_803478b8 = 3;
      if ((DAT_803478b0 == 0) && (DAT_803478bc < DAT_803478ac)) {
        FUN_80008000();
        DAT_803478b8 = 0;
      }
      return 1;
    }
    FUN_802ac710(DAT_803478c8,DAT_803478d8 + DAT_803478b0,iVar1);
    FUN_80232e64(DAT_803478c8,iVar1);
    DAT_803478c0 = DAT_803478c0 + iVar1;
    DAT_803478c4 = DAT_803478c4 - iVar1;
    DAT_803478c8 = DAT_803478c8 + iVar1;
  }
  if (((int)DAT_803478c4 < 0x81f) || ((DAT_803478c8 & 0x1f) != 0)) {
    uVar2 = FUN_80008000(DAT_803478bc);
    return uVar2;
  }
  if ((DAT_803478ac <= DAT_803478bc) || (DAT_803478bc < 0)) {
    return 0xffffffff;
  }
  iVar1 = DVDReadAsync(DAT_803478dc,DAT_803478c8,DAT_803478c4 & 0xfffff800,DAT_803478bc << 0xb,0,2);
  if (iVar1 == 0) {
    DAT_80345800 = 5;
    return 0xffffffff;
  }
  DAT_803478b4 = 1;
  DAT_803478b8 = 2;
  return 0;
}

/* 80007ec0 FUN_80007ec0 - 320 bytes, called from 1 place: FUN_80007bfc */
void FUN_80007ec0(void)

{
  int iVar1;

  if (DAT_803478b8 != 2) {
    if (DAT_803478b8 != 0) {
      return;
    }
    iVar1 = FUN_8023cd10(DAT_803478dc);
    if (iVar1 < 3) {
      if (iVar1 == 0) {
        DAT_803478b0 = 0;
        DAT_803478b8 = 3;
        return;
      }
      if (-1 < iVar1) {
        return;
      }
      if (iVar1 < -1) {
        return;
      }
    }
    else if (iVar1 != 9) {
      if (8 < iVar1) {
        return;
      }
      if (7 < iVar1) {
        return;
      }
    }
    DAT_803478b8 = 4;
    return;
  }
  iVar1 = FUN_8023cd10(DAT_803478dc);
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      if (DAT_803478b4 != 1) {
        DAT_803478b0 = 0;
        DAT_803478b8 = 1;
        return;
      }
      iVar1 = FUN_8023ac78(DAT_803478dc);
      DAT_803478c0 = DAT_803478c0 + iVar1;
      if (DAT_803478c0 == 0) {
        DAT_803478b8 = 3;
        DAT_803478c4 = DAT_803478c4 - iVar1;
        DAT_803478c8 = DAT_803478c8 + iVar1;
        return;
      }
      DAT_803478b8 = 1;
      DAT_803478c4 = DAT_803478c4 - iVar1;
      DAT_803478c8 = DAT_803478c8 + iVar1;
      return;
    }
    if (-1 < iVar1) {
      return;
    }
    if (iVar1 < -1) {
      return;
    }
  }
  else if (iVar1 != 9) {
    if (8 < iVar1) {
      return;
    }
    if (7 < iVar1) {
      return;
    }
  }
  DAT_803478b8 = 4;
  return;
}

/* 80008000 FUN_80008000 - 268 bytes, called from 3 places: FUN_80007bfc, FUN_80008194
 *   Uses: DVDReadAsync.
 */
undefined4 FUN_80008000(int param_1)

{
  int iVar1;

  if ((DAT_803478ac <= param_1) || (param_1 < 0)) {
    return 0xffffffff;
  }
  iVar1 = (param_1 / DAT_80346738) * DAT_80346738;
  if (iVar1 != DAT_803478d4) {
    DAT_803478bc = param_1;
    DAT_803478d4 = iVar1;
    if (iVar1 + DAT_80346738 < DAT_803478ac) {
      DAT_803478cc = DAT_80346738 << 0xb;
      DAT_803478d0 = DAT_80346738;
      iVar1 = DVDReadAsync(DAT_803478dc,DAT_803478d8,DAT_803478cc,iVar1 * 0x800,0,2);
      if (iVar1 == 0) {
        DAT_80345800 = 5;
        return 0xffffffff;
      }
    }
    else {
      DAT_803478d0 = DAT_803478ac - iVar1;
      DAT_803478cc = DAT_803478a8 + iVar1 * -0x800;
      iVar1 = DVDReadAsync(DAT_803478dc,DAT_803478d8,DAT_803478cc,iVar1 * 0x800,0,2);
      if (iVar1 == 0) {
        DAT_80345800 = 5;
        return 0xffffffff;
      }
    }
    DAT_803478b8 = 2;
    DAT_803478b4 = 0;
  }
  return 0;
}

/* 8000810c FUN_8000810c - 100 bytes, called from 2 places: FUN_800079ac */
undefined4 FUN_8000810c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_80007bfc(param_1,param_2);
  } while (-1 < iVar1);
  return 0xffffffff;
}

/* 80008170 FUN_80008170 - 36 bytes, called from 4 places: FUN_800079ac
 *   Wrapper: just calls FUN_8023a8e0.
 */
void FUN_80008170(void)

{
  FUN_8023a8e0(DAT_803478dc);
  return;
}

/* 80008194 FUN_80008194 - 196 bytes, called from 2 places: FUN_800079ac
 *   Uses: DVDOpen.
 */
undefined4 FUN_80008194(void)

{
  int iVar1;
  undefined4 uVar2;

  DAT_803478dc = &DAT_80316980;
  DAT_803478d8 = &DAT_803169c0;
  iVar1 = DVDOpen();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    DAT_80345800 = 2;
  }
  else {
    DAT_803478b0 = 0;
    DAT_803478a8 = *(int *)(DAT_803478dc + 0x34) + 0x1fU & 0xffffffe0;
    DAT_803478ac = (int)(DAT_803478a8 + 0x7ff) >> 0xb;
    DAT_803478c0 = 0;
    DAT_803478bc = 0;
    DAT_803478d4 = 0xffffffff;
    DAT_803478d0 = 0;
    DAT_803478cc = 0;
    iVar1 = FUN_80008000(0);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      DAT_803478b8 = 0;
    }
  }
  return uVar2;
}

/* 80008258 FUN_80008258 - 28 bytes, called from 1 place: FUN_800079ac */
undefined4 FUN_80008258(uint *param_1)

{
  *param_1 = *(int *)(DAT_803478dc + 0x34) + 0x1fU & 0xffffffe0;
  return 1;
}

/* 80008274 FUN_80008274 - 148 bytes, called from 15 places: FUN_80010474, FUN_80017018, FUN_8001a4f0, FUN_8001bc38, FUN_8001c6cc, ... */
int FUN_80008274(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 *puVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uStack_6c;
  short local_68 [2];
  undefined4 local_64 [25];

  iVar8 = 0xb;
  puVar1 = &DAT_802acbdc;
  puVar2 = &uStack_6c;
  do {
    puVar7 = puVar2;
    puVar5 = puVar1;
    uVar3 = puVar5[2];
    puVar7[1] = puVar5[1];
    puVar7[2] = uVar3;
    iVar8 = iVar8 + -1;
    puVar1 = puVar5 + 2;
    puVar2 = puVar7 + 2;
  } while (iVar8 != 0);
  sVar4 = (short)param_1;
  puVar7[3] = puVar5[3];
  if (0x9d < sVar4) {
    iVar8 = 0;
    for (psVar6 = local_68; *psVar6 != -1; psVar6 = psVar6 + 2) {
      if ((*psVar6 <= sVar4) && (sVar4 <= psVar6[1])) {
        return (int)local_68[iVar8 * 2];
      }
      iVar8 = iVar8 + 1;
    }
  }
  return param_1;
}
