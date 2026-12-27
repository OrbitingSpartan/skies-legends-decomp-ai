#include "types.h"

/* 8023adb4 FUN_8023adb4 - 148 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "DVDChangeDisk(): FST in the new disc is too big.   "
 */
void FUN_8023adb4(void)

{
  DAT_80347a44 = FUN_8023adb4;
  if (*(uint *)(DAT_80347a08 + 0x3c) < DAT_803180a8) {
    FUN_801dba70(s_dvd_c_803468bc,0x276,s_DVDChangeDisk____FST_in_the_new_d_802faafc);
  }
  FUN_80239bdc(*(undefined4 *)(DAT_80347a08 + 0x38),DAT_803180a8 + 0x1f & 0xffffffe0,DAT_803180a4,
               FUN_8023ae48);
  return;
}

/* 8023ae48 FUN_8023ae48 - 140 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8023ae48(uint param_1)

{
  undefined *puVar1;
  code *pcVar2;

  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023af80();
  }
  else if ((param_1 & 1) == 0) {
    FUN_8023afb4();
  }
  else {
    DAT_80347a34 = 0;
    FUN_8023a478();
    puVar1 = DAT_80347a00;
    DAT_80347a00 = &DAT_803180e0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    pcVar2 = *(code **)(puVar1 + 0x28);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(0);
    }
    FUN_8023bd48();
  }
  return;
}

/* 8023aed4 FUN_8023aed4 - 172 bytes, called from 11 places: FUN_8023af80, FUN_8023b090, FUN_8023b324, FUN_8023b38c, FUN_8023b44c, ... */
void FUN_8023aed4(int param_1)

{
  undefined *puVar1;

  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023af80();
  }
  else {
    FUN_8023d7e8();
    puVar1 = DAT_80347a00;
    DAT_80347a00 = &DAT_803180e0;
    DAT_80347a18 = 1;
    if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
      (**(code **)(puVar1 + 0x28))(0xffffffff,puVar1);
    }
    if (DAT_80347a20 != 0) {
      DAT_80347a20 = 0;
      if (DAT_80347a24 != (code *)0x0) {
        (*DAT_80347a24)(0,puVar1);
      }
    }
    FUN_8023bd48();
  }
  return;
}

/* 8023af80 FUN_8023af80 - 52 bytes, called from 2 places: FUN_8023ae48, FUN_8023aed4 */
void FUN_8023af80(void)

{
  FUN_8023d674(0x1234568);
  FUN_8023cccc();
  FUN_8023aed4(0);
  return;
}

/* 8023afb4 FUN_8023afb4 - 40 bytes, called from 1 place: FUN_8023ae48
 *   Wrapper: just calls FUN_8023a064.
 */
void FUN_8023afb4(void)

{
  FUN_8023a064(FUN_8023b090);
  return;
}

/* 8023afdc FUN_8023afdc - 180 bytes, called from 1 place: FUN_8023b090 */
undefined4 FUN_8023afdc(uint param_1)

{
  if (param_1 == 0x20400) {
    DAT_80347a30 = param_1;
    return 1;
  }
  param_1 = param_1 & 0xffffff;
  if (((param_1 == 0x62800) || (param_1 == 0x23a00)) || (param_1 == 0xb5a01)) {
    return 0;
  }
  DAT_80347a34 = DAT_80347a34 + 1;
  if (DAT_80347a34 == 2) {
    if (param_1 == DAT_80347a30) {
      DAT_80347a30 = param_1;
      return 1;
    }
    DAT_80347a30 = param_1;
    return 2;
  }
  DAT_80347a30 = param_1;
  if ((param_1 == 0x31100) || (*(int *)(DAT_80347a00 + 8) == 5)) {
    return 2;
  }
  return 3;
}

/* 8023b090 FUN_8023b090 - 660 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Talks directly to hardware: disc drive.
 */
void FUN_8023b090(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else if ((param_1 & 2) == 0) {
    uVar2 = DAT_cc006020;
    uVar6 = uVar2 & 0xff000000;
    iVar4 = FUN_8023afdc(uVar2);
    puVar3 = DAT_80347a00;
    if (iVar4 == 1) {
      *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
      FUN_8023d674(uVar2);
      FUN_80239fd8(FUN_8023aed4);
    }
    else {
      if (iVar4 - 2U < 2) {
        uVar5 = 0;
      }
      else if (uVar6 == 0x1000000) {
        uVar5 = 4;
      }
      else if (uVar6 == 0x2000000) {
        uVar5 = 6;
      }
      else if (uVar6 == 0x3000000) {
        uVar5 = 3;
      }
      else {
        uVar5 = 5;
      }
      if (DAT_80347a20 == 0) {
        bVar1 = false;
      }
      else {
        DAT_80347a20 = 0;
        DAT_80347a00 = &DAT_803180e0;
        DAT_80347a28 = uVar5;
        *(undefined4 *)(puVar3 + 0xc) = 10;
        if (*(code **)(puVar3 + 0x28) != (code *)0x0) {
          (**(code **)(puVar3 + 0x28))(0xfffffffd,puVar3);
        }
        if (DAT_80347a24 != (code *)0x0) {
          (*DAT_80347a24)(0,puVar3);
        }
        FUN_8023bd48();
        bVar1 = true;
      }
      if (!bVar1) {
        if (iVar4 == 2) {
          FUN_8023d674(uVar2);
          FUN_8023b424();
        }
        else if (iVar4 == 3) {
          if ((uVar2 & 0xffffff) == 0x31100) {
            FUN_80239e74(*(undefined4 *)(DAT_80347a00 + 0x10),FUN_8023b324);
          }
          else {
            (*DAT_80347a44)(DAT_80347a00);
          }
        }
        else if (uVar6 == 0x1000000) {
          *(undefined4 *)(DAT_80347a00 + 0xc) = 5;
          FUN_8023bc3c();
        }
        else if (uVar6 == 0x2000000) {
          *(undefined4 *)(DAT_80347a00 + 0xc) = 3;
          FUN_8023bad0();
        }
        else if (uVar6 == 0x3000000) {
          *(undefined4 *)(DAT_80347a00 + 0xc) = 4;
          FUN_8023bc3c();
        }
        else {
          *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
          FUN_8023d674(0x1234567);
          FUN_80239fd8(FUN_8023aed4);
        }
      }
    }
  }
  else {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234567);
    FUN_80239fd8(FUN_8023aed4);
  }
  return;
}

/* 8023b324 FUN_8023b324 - 104 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8023b324(uint param_1)

{
  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else if ((param_1 & 1) == 0) {
    FUN_8023a064(FUN_8023b38c);
  }
  else {
    FUN_8023b424();
  }
  return;
}

/* 8023b38c FUN_8023b38c - 152 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Talks directly to hardware: disc drive.
 */
void FUN_8023b38c(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    if ((param_1 & 2) == 0) {
      uVar1 = DAT_cc006020;
      FUN_8023d674(uVar1);
      FUN_80239fd8(FUN_8023aed4);
    }
    else {
      FUN_8023d674(0x1234567);
      FUN_80239fd8(FUN_8023aed4);
    }
  }
  return;
}

/* 8023b424 FUN_8023b424 - 40 bytes, called from 2 places: FUN_8023b090, FUN_8023b324
 *   Wrapper: just calls FUN_80239fd8.
 */
void FUN_8023b424(void)

{
  FUN_80239fd8(FUN_8023b44c);
  return;
}

/* 8023b44c FUN_8023b44c - 344 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8023b44c(uint param_1)

{
  bool bVar1;
  undefined *puVar2;

  puVar2 = DAT_80347a00;
  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else if ((param_1 & 2) == 0) {
    DAT_80347a34 = 0;
    if ((((DAT_80347a1c == 4) || (DAT_80347a1c == 5)) || (DAT_80347a1c == 0xd)) ||
       (DAT_80347a1c == 0xf)) {
      DAT_80347a38 = 1;
    }
    if (DAT_80347a20 == 0) {
      bVar1 = false;
    }
    else {
      DAT_80347a28 = 2;
      DAT_80347a00 = &DAT_803180e0;
      DAT_80347a20 = 0;
      *(undefined4 *)(puVar2 + 0xc) = 10;
      if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
        (**(code **)(puVar2 + 0x28))(0xfffffffd,puVar2);
      }
      if (DAT_80347a24 != (code *)0x0) {
        (*DAT_80347a24)(0,puVar2);
      }
      FUN_8023bd48();
      bVar1 = true;
    }
    if (!bVar1) {
      *(undefined4 *)(DAT_80347a00 + 0xc) = 0xb;
      FUN_8023bc3c();
    }
  }
  else {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234567);
    FUN_80239fd8(FUN_8023aed4);
  }
  return;
}

/* 8023b5a4 FUN_8023b5a4 - 224 bytes, called from 1 place: FUN_8023bbcc
 *   Uses: memcpy_.
 */
void FUN_8023b5a4(void)

{
  int iVar1;

  if (DAT_80347a1c == 3) {
    iVar1 = FUN_8023d6f0(&DAT_803180c0,*(undefined4 *)(DAT_80347a00 + 0x24));
    if (iVar1 == 0) {
      FUN_80239fd8(FUN_8023b798);
    }
    else {
      memcpy_(DAT_80347a04,&DAT_803180c0,0x20);
      *(undefined4 *)(DAT_80347a00 + 0xc) = 1;
      FUN_80232e38(&DAT_803180a0,0x20);
      DAT_80347a44 = FUN_8023b6b8;
      FUN_8023b6b8(DAT_80347a00);
    }
  }
  else {
    iVar1 = FUN_8025c6c4(&DAT_803180c0,DAT_80347a04,0x20);
    if (iVar1 == 0) {
      DAT_80347a44 = FUN_8023b684;
      FUN_8023b684(DAT_80347a00);
    }
    else {
      FUN_80239fd8(FUN_8023b798);
    }
  }
  return;
}

/* 8023b684 FUN_8023b684 - 52 bytes, called from 1 place: FUN_8023b5a4
 *   Wrapper: just calls FUN_8023a2b0.
 */
void FUN_8023b684(void)

{
  FUN_8023a2b0(*(undefined1 *)(DAT_80347a04 + 8),10,FUN_8023b990);
  return;
}

/* 8023b6b8 FUN_8023b6b8 - 52 bytes, called from 1 place: FUN_8023b5a4
 *   Wrapper: just calls FUN_8023a2b0.
 */
void FUN_8023b6b8(void)

{
  FUN_8023a2b0(*(undefined1 *)(DAT_80347a04 + 8),10,FUN_8023b6ec);
  return;
}

/* 8023b6ec FUN_8023b6ec - 116 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8023b6ec(uint param_1)

{
  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else if ((param_1 & 1) == 0) {
    FUN_8023a064(FUN_8023b090);
  }
  else {
    DAT_80347a34 = 0;
    FUN_8023b760(DAT_80347a00);
  }
  return;
}

/* 8023b760 FUN_8023b760 - 56 bytes, called from 1 place: FUN_8023b6ec
 *   Wrapper: just calls FUN_80239bdc.
 */
void FUN_8023b760(void)

{
  FUN_80239bdc(&DAT_803180a0,0x20,0x420,FUN_8023b8ac);
  return;
}

/* 8023b798 FUN_8023b798 - 276 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8023b798(uint param_1)

{
  undefined *puVar1;
  bool bVar2;

  puVar1 = DAT_80347a00;
  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else if ((param_1 & 2) == 0) {
    bVar2 = false;
    DAT_80347a34 = 0;
    if (DAT_80347a20 != 0) {
      DAT_80347a28 = 1;
      DAT_80347a20 = 0;
      DAT_80347a00 = &DAT_803180e0;
      *(undefined4 *)(puVar1 + 0xc) = 10;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
      }
      if (DAT_80347a24 != (code *)0x0) {
        (*DAT_80347a24)(0,puVar1);
      }
      FUN_8023bd48();
      bVar2 = true;
    }
    if (!bVar2) {
      *(undefined4 *)(DAT_80347a00 + 0xc) = 6;
      FUN_8023bc3c();
    }
  }
  else {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234567);
    FUN_80239fd8(FUN_8023aed4);
  }
  return;
}

/* 8023b8ac FUN_8023b8ac - 228 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "DVDChangeDisk(): FST in the new disc is too big.   "
 */
void FUN_8023b8ac(uint param_1)

{
  if (param_1 == 0x10) {
    *(undefined4 *)(DAT_80347a00 + 0xc) = 0xffffffff;
    FUN_8023d674(0x1234568);
    FUN_8023cccc();
    FUN_8023aed4(0);
  }
  else if ((param_1 & 1) == 0) {
    FUN_8023a064(FUN_8023b090);
  }
  else {
    DAT_80347a44 = FUN_8023adb4;
    DAT_80347a34 = 0;
    if (*(uint *)(DAT_80347a08 + 0x3c) < DAT_803180a8) {
      FUN_801dba70(s_dvd_c_803468bc,0x276,s_DVDChangeDisk____FST_in_the_new_d_802faafc);
    }
    FUN_80239bdc(*(undefined4 *)(DAT_80347a08 + 0x38),DAT_803180a8 + 0x1f & 0xffffffe0,DAT_803180a4,
                 FUN_8023ae48);
  }
  return;
}
