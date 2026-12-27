#include "types.h"

/* 80228be4 FUN_80228be4 - 108 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80228be4(void)

{
  FUN_801caf30();
  FUN_801f01e4();
  FUN_801e0fd4(&DAT_8030a794,0xcc0);
  FUN_801f7b04(0);
  DAT_803475d4 = 1;
  DAT_80310bc4 = DAT_80310bc4 | 0x20;
  FUN_8022afd0();
  DAT_80311ae0 = 0xf;
  return;
}

/* 80228c50 FUN_80228c50 - 432 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sound_list_remove.
 */
void FUN_80228c50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_802297c4();
  iVar2 = DAT_8034784c;
  iVar4 = 0;
  iVar3 = 0;
  do {
    FUN_801d8840(DAT_8034784c + iVar3 + 0x128);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x50;
  } while (iVar4 < 5);
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4058ff5c20000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar2 + 0x15c),&PTR_DAT_802f8bb0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4059028f60000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar2 + 0x29c),&PTR_DAT_802f8ca0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x405905c2a0000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar2 + 0x29c),&PTR_DAT_802f8f70,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  iVar2 = FUN_8022a728(&DAT_80347820,&DAT_80347824,0);
  if (iVar2 != 0) {
    sound_list_remove(DAT_80347834);
    FUN_80229d74();
    cVar1 = *(char *)(DAT_8034784c + 0x18);
    if (cVar1 == '\x01') {
      FUN_801d71bc(1);
      DAT_80311ae0 = 0x10;
    }
    else if ((cVar1 < '\x01') || (cVar1 != 'w')) {
      FUN_801d71bc(1);
      DAT_80311ae0 = 0xe;
    }
    else {
      DAT_80311ae0 = 2;
    }
  }
  return;
}

/* 80228e00 FUN_80228e00 - 804 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/sound/m02s.p16"
 *   Uses: OSGetTick.
 */
void FUN_80228e00(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  FUN_802297c4();
  iVar1 = DAT_8034784c;
  iVar4 = 0;
  iVar3 = 0;
  do {
    FUN_801d8840(DAT_8034784c + iVar3 + 0x128);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x50;
  } while (iVar4 < 5);
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4058ff5c20000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x15c),&PTR_DAT_802f8bb0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4059028f60000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x29c),&PTR_DAT_802f8ca0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x405905c2a0000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x29c),&PTR_DAT_802f8f70,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_8022642c();
  if (DAT_80347840 < 0x1686c) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_80216f48(DAT_80347834);
  }
  if (iVar1 == 0) {
    DAT_80311ae0 = 0xd;
    FUN_801cbbbc();
    FUN_801cbbac(0x402e000000000000);
    DAT_80347820 = 3;
    DAT_80347824 = 0;
    FUN_8022642c();
    if (DAT_80347840 < 0x1686c) {
      iVar1 = 1;
    }
    else {
      iVar1 = FUN_80216f48(DAT_80347834);
    }
    if (iVar1 != 0) {
      FUN_8021730c(DAT_80347834,0x1a);
    }
    FUN_801d8d3c();
    FUN_8022642c();
    FUN_8022642c();
    FUN_8022642c();
    *(undefined1 *)(DAT_8034784c + 0x18) = 0x77;
  }
  else {
    iVar1 = OSGetTick();
    DAT_80347840 = (uint)(iVar1 - DAT_80347844) / (DAT_800000f8 / 4000);
    if ((DAT_80347840 < 0x1686b) && (1000 < DAT_80347840)) {
      iVar1 = FUN_80216f48(DAT_80347834);
      if (iVar1 == 0) {
        DAT_80347844 = OSGetTick();
        DAT_80347840 = 0;
        DAT_80347834 = FUN_80215ea0(1,0xac44,2,0,0,0,"/sound/m02s.p16",0x3c000);
        if (DAT_80347834 == 0) {
          DAT_8034783c = 0xffffffff;
        }
        else {
          FUN_80215f94();
        }
      }
    }
    cVar2 = FUN_801d8ee8();
    *(char *)(DAT_8034784c + 0x18) = cVar2;
    if (cVar2 < '\0') {
      if (*(char *)(DAT_8034784c + 0x18) == -2) {
        *(undefined4 *)(DAT_8034784c + 0x10c) = 0;
      }
    }
    else {
      DAT_80311ae0 = 0xd;
      FUN_801cbbbc();
      FUN_801cbbac(0x402e000000000000);
      DAT_80347820 = 3;
      DAT_80347824 = 0;
      FUN_8022642c();
      if (DAT_80347840 < 0x1686c) {
        iVar1 = 1;
      }
      else {
        iVar1 = FUN_80216f48(DAT_80347834);
      }
      if (iVar1 != 0) {
        FUN_8021730c(DAT_80347834,0x1a);
      }
    }
  }
  return;
}

/* 80229124 FUN_80229124 - 700 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/sound/m02s.p16"
 *   Uses: OSGetTick.
 */
void FUN_80229124(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_802297c4();
  iVar1 = DAT_8034784c;
  iVar3 = 0;
  iVar2 = 0;
  do {
    FUN_801d8840(DAT_8034784c + iVar2 + 0x128);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x50;
  } while (iVar3 < 5);
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4058ff5c20000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x15c),&PTR_DAT_802f8bb0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4059028f60000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x29c),&PTR_DAT_802f8ca0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x405905c2a0000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x29c),&PTR_DAT_802f8f70,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_802295d0();
  if (DAT_80347840 < 0x1686c) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_80216f48(DAT_80347834);
  }
  if (iVar1 == 0) {
    DAT_80311ae0 = 0xd;
    FUN_801cbbbc();
    FUN_801cbbac(0x402e000000000000);
    DAT_80347820 = 3;
    DAT_80347824 = 0;
    FUN_8022642c();
    if (DAT_80347840 < 0x1686c) {
      iVar1 = 1;
    }
    else {
      iVar1 = FUN_80216f48(DAT_80347834);
    }
    if (iVar1 != 0) {
      FUN_8021730c(DAT_80347834,0x1a);
    }
    *(undefined1 *)(DAT_8034784c + 0x18) = 0x77;
  }
  else if ((*(uint *)(DAT_80311a60 + 8) & 0x1000) != 0) {
    DAT_80311ae0 = 0xc;
    FUN_801d8d54();
    DAT_80347838 = FUN_80217ff4(0xe,5,1);
  }
  iVar1 = OSGetTick();
  DAT_80347840 = (uint)(iVar1 - DAT_80347844) / (DAT_800000f8 / 4000);
  if (((DAT_80347840 < 0x1686b) && (1000 < DAT_80347840)) &&
     (iVar1 = FUN_80216f48(DAT_80347834), iVar1 == 0)) {
    DAT_80347844 = OSGetTick();
    DAT_80347840 = 0;
    DAT_80347834 = FUN_80215ea0(1,0xac44,2,0,0,0,"/sound/m02s.p16",0x3c000);
    if (DAT_80347834 == 0) {
      DAT_8034783c = 0xffffffff;
    }
    else {
      FUN_80215f94();
    }
  }
  FUN_8022642c();
  return;
}

/* 802293e0 FUN_802293e0 - 496 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/sound/m02s.p16"
 *   Uses: OSGetTick.
 */
void FUN_802293e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_802297c4();
  iVar1 = DAT_8034784c;
  iVar3 = 0;
  iVar2 = 0;
  do {
    FUN_801d8840(DAT_8034784c + iVar2 + 0x128);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x50;
  } while (iVar3 < 5);
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4058ff5c20000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x15c),&PTR_DAT_802f8bb0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4059028f60000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x29c),&PTR_DAT_802f8ca0,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x405905c2a0000000,0,0x3ff0000000000000,
               (double)*(float *)(iVar1 + 0x29c),&PTR_DAT_802f8f70,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  iVar1 = FUN_802295d0();
  if (iVar1 != 0) {
    DAT_80311ae0 = 0xb;
  }
  iVar1 = OSGetTick();
  DAT_80347840 = (uint)(iVar1 - DAT_80347844) / (DAT_800000f8 / 4000);
  if (((DAT_80347840 < 0x1686b) && (1000 < DAT_80347840)) &&
     (iVar1 = FUN_80216f48(DAT_80347834), iVar1 == 0)) {
    DAT_80347844 = OSGetTick();
    DAT_80347840 = 0;
    DAT_80347834 = FUN_80215ea0(1,0xac44,2,0,0,0,"/sound/m02s.p16",0x3c000);
    if (DAT_80347834 == 0) {
      DAT_8034783c = 0xffffffff;
    }
    else {
      FUN_80215f94();
    }
  }
  FUN_8022642c();
  return;
}

/* 802295d0 FUN_802295d0 - 396 bytes, called from 2 places: FUN_80229124, FUN_802293e0 */
bool FUN_802295d0(void)

{
  char cVar1;

  DAT_802f8c64 = 0x432c0000;
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,0x4058ff5c20000000,0,0x3ff0000000000000,
               (double)*(float *)(DAT_8034784c + 0x1fc),&PTR_DAT_802f8c50,0,0,
               *(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  if ((*(uint *)(DAT_80311a60 + 8) & 0x1000) != 0) {
    if ((*(uint *)(DAT_8034784c + 0x128) & 1) != 0) {
      *(uint *)(DAT_8034784c + 0x128) = *(uint *)(DAT_8034784c + 0x128) | 0x80;
    }
    if ((*(uint *)(DAT_8034784c + 0x178) & 1) != 0) {
      *(uint *)(DAT_8034784c + 0x178) = *(uint *)(DAT_8034784c + 0x178) | 0x80;
    }
    if ((*(uint *)(DAT_8034784c + 0x1c8) & 1) != 0) {
      *(uint *)(DAT_8034784c + 0x1c8) = *(uint *)(DAT_8034784c + 0x1c8) | 0x80;
    }
    if ((*(uint *)(DAT_8034784c + 0x218) & 1) != 0) {
      *(uint *)(DAT_8034784c + 0x218) = *(uint *)(DAT_8034784c + 0x218) | 0x80;
    }
    if ((*(uint *)(DAT_8034784c + 0x268) & 1) != 0) {
      *(uint *)(DAT_8034784c + 0x268) = *(uint *)(DAT_8034784c + 0x268) | 0x80;
    }
  }
  cVar1 = (*(uint *)(DAT_8034784c + 0x128) & 1) != 0;
  if ((*(uint *)(DAT_8034784c + 0x178) & 1) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if ((*(uint *)(DAT_8034784c + 0x1c8) & 1) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if ((*(uint *)(DAT_8034784c + 0x218) & 1) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if ((*(uint *)(DAT_8034784c + 0x268) & 1) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 == '\0') {
    FUN_801d8ab4(0x3ff0000000000000,0,DAT_8034784c + 0x1c8,0x1e,0x14);
    *(uint *)(DAT_8034784c + 0x1c8) = *(uint *)(DAT_8034784c + 0x1c8) | 6;
  }
  return cVar1 == '\0';
}

/* 8022975c FUN_8022975c - 104 bytes, called from 4 places: FUN_801d9508 */
double FUN_8022975c(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return (double)(float)(param_1 + 0.05000000074505806);
}

/* 802297c4 FUN_802297c4 - 1064 bytes, called from 4 places: FUN_80228c50, FUN_80228e00, FUN_80229124, FUN_802293e0
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
void FUN_802297c4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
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
  longlong local_48;
  longlong local_40;
  longlong local_38;

  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  FUN_80229bec(DAT_8034784c);
  FUN_80288f88(0xb28);
  DAT_803119e0 = 0;
  DAT_803119e4 = 0xc17a147b;
  DAT_803119e8 = 0x441220a4;
  DAT_803119ec = 0;
  DAT_803119f0 = 0xc0c00000;
  DAT_803119f4 = 0x3f800000;
  FUN_8022b960(&DAT_803119e0);
  uVar4 = 1;
  do {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    iVar5 = *(int *)(*(int *)(DAT_8034784c + 0x358) + 4) +
            (uint)*(byte *)(DAT_8034784c + uVar4 + 0xf8) * 0x68;
    piVar2 = *(int **)(*(int *)(iVar5 + 0x14) + 4);
    iVar1 = *piVar2;
    FUN_8028bac8();
    matrix_translate((double)*(float *)(iVar5 + 0x44),(double)*(float *)(iVar5 + 0x48),
                 (double)(*(float *)(iVar5 + 0x4c) + 1.0),0);
    FUN_80299040(piVar2 + 2);
    if (uVar4 == *(ushort *)(DAT_8034784c + 0xf6)) {
      FUN_80288f7c(0xffffffff,0x900);
      FUN_80296cac(0,10);
      FUN_80296cac(1,10);
      local_78 = *(undefined4 *)(DAT_8034784c + 0x100);
      FUN_80288f54(&local_78);
    }
    else {
      FUN_80288f7c(0xfffff7ff,0x100);
      FUN_80296cac(0,8);
      FUN_80296cac(1,6);
      FUN_80288f54(&local_68);
    }
    FUN_80287b38(iVar1 + 8);
    matrix_pop();
    uVar4 = uVar4 - 1;
  } while (-1 < (int)uVar4);
  FUN_80288f7c(0xfffffeff,0x800);
  FUN_80288f54(&local_58);
  FUN_80296cac(0,8);
  FUN_80296cac(1,6);
  *(float *)(DAT_8034784c + 0x54) = *(float *)(DAT_8034784c + 0x54) + 1.0;
  *(float *)(DAT_8034784c + 0x70) = *(float *)(DAT_8034784c + 0x70) + 1.0;
  *(float *)(DAT_8034784c + 0x8c) = *(float *)(DAT_8034784c + 0x8c) + 1.0;
  iVar1 = FUN_801d1504();
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_8034784c + 0x54) = 0xc42f0000;
    *(undefined4 *)(DAT_8034784c + 0x70) = 0xc541c000;
    *(undefined4 *)(DAT_8034784c + 0x8c) = 0xc5abe000;
    FUN_801d14f8();
  }
  iVar1 = DAT_8034784c;
  FUN_801d8840(DAT_8034784c + 0x2b8);
  *(undefined4 *)(DAT_8034784c + 0xd8) = *(undefined4 *)(iVar1 + 0x2ec);
  *(undefined4 *)(DAT_8034784c + 0xdc) = *(undefined4 *)(iVar1 + 0x2f0);
  *(undefined4 *)(DAT_8034784c + 0xe0) = *(undefined4 *)(iVar1 + 0x2f4);
  *(undefined4 *)(DAT_8034784c + 0xe4) = *(undefined4 *)(iVar1 + 0x2f8);
  FUN_801d8840(iVar1 + 0x308);
  *(undefined4 *)(DAT_8034784c + 0xd4) = *(undefined4 *)(iVar1 + 0x33c);
  FUN_802a75c8((double)*(float *)(DAT_8034784c + 200),(double)*(float *)(DAT_8034784c + 0xcc),
               (double)*(float *)(DAT_8034784c + 0xd0));
  FUN_802a75b0((double)*(float *)(DAT_8034784c + 0xd4),(double)*(float *)(DAT_8034784c + 0xd8));
  FUN_802a7598((double)*(float *)(DAT_8034784c + 0xdc),(double)*(float *)(DAT_8034784c + 0xe0),
               (double)*(float *)(DAT_8034784c + 0xe4));
  DAT_803119e0 = 0;
  DAT_803119e4 = 0xc2e3428f;
  DAT_803119e8 = 0x43bc4148;
  DAT_803119ec = 0;
  DAT_803119f0 = 0x41e83d71;
  DAT_803119f4 = 0xc40f8000;
  DAT_803119fa = 0x2aaa;
  DAT_803119fc = 2;
  FUN_8022b960();
  FUN_80296eec(1,7,0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  iVar5 = 0;
  iVar1 = 0;
  iVar6 = *(int *)(*(int *)(DAT_8034784c + 0x358) + 4);
  do {
    FUN_8028bac8();
    iVar3 = DAT_8034784c + iVar1;
    matrix_translate((double)*(float *)(iVar3 + 0x4c),(double)*(float *)(iVar3 + 0x50),
                 (double)*(float *)(iVar3 + 0x54),0);
    iVar3 = DAT_8034784c + iVar1;
    local_48 = (longlong)(int)*(float *)(iVar3 + 0x40);
    local_40 = (longlong)(int)*(float *)(iVar3 + 0x44);
    local_38 = (longlong)(int)*(float *)(iVar3 + 0x48);
    FUN_80292080(0,(int)*(float *)(iVar3 + 0x40),(int)*(float *)(iVar3 + 0x44),
                 (int)*(float *)(iVar3 + 0x48));
    FUN_802923e0(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0);
    piVar2 = *(int **)(*(int *)(iVar6 + 0x14) + 4);
    iVar3 = *piVar2;
    FUN_80299040(piVar2 + 2);
    FUN_80287b38(iVar3 + 8);
    iVar5 = iVar5 + 1;
    iVar1 = iVar1 + 0x1c;
  } while (iVar5 < 3);
  matrix_pop();
  FUN_80296eec(1,3,1);
  return;
}

/* 80229bec FUN_80229bec - 392 bytes, called from 1 place: FUN_802297c4 */
void FUN_80229bec(int param_1)

{
  uint uVar1;
  uint local_28 [8];

  local_28[0] = 0;
  local_28[1] = 0x30c;
  local_28[2] = 0xf0;
  local_28[3] = 0x30c;
  local_28[4] = 0x10e;
  if (*(short *)(param_1 + 0xf4) == 1) {
    if (*(float *)(param_1 + 0x100) <= -1.0) {
      *(undefined2 *)(param_1 + 0xf4) = 0;
    }
    else {
      *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0x100) - 0.005;
    }
  }
  else if (*(short *)(param_1 + 0xf4) == 0) {
    if ((uint)(int)*(short *)(param_1 + 0xfa) < local_28[*(byte *)(param_1 + 0xf9)]) {
      *(short *)(param_1 + 0xfa) = *(short *)(param_1 + 0xfa) + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined1 *)(param_1 + 0xf8) = *(undefined1 *)(param_1 + 0xf9);
      if (*(byte *)(param_1 + 0xf9) < 4) {
        *(byte *)(param_1 + 0xf9) = *(byte *)(param_1 + 0xf9) + 1;
      }
      else {
        *(undefined1 *)(param_1 + 0xf9) = 1;
      }
      *(undefined2 *)(param_1 + 0xfa) = 0;
      *(undefined2 *)(param_1 + 0xf4) = 1;
      uVar1 = *(byte *)(param_1 + 0xf9) - 1 & 0xff;
      FUN_801d89d4((double)*(float *)(param_1 + 0x2ec),(double)*(float *)(param_1 + 0x2f0),
                   (double)*(float *)(param_1 + 0x2f4),(double)*(float *)(param_1 + 0x2f8),
                   (double)(float)(&DAT_802f915c)[uVar1 * 5],
                   (double)(float)(&DAT_802f9160)[uVar1 * 5],
                   (double)(float)(&DAT_802f9164)[uVar1 * 5],
                   (double)(float)(&DAT_802f9168)[uVar1 * 5],param_1 + 0x2b8,200,10);
      FUN_801d8ab4((double)*(float *)(param_1 + 0x33c),(double)(float)(&DAT_802f916c)[uVar1 * 5],
                   param_1 + 0x308,0x104,0x1e);
    }
  }
  else {
    *(undefined2 *)(param_1 + 0xf4) = 0;
  }
  return;
}

/* 80229d74 FUN_80229d74 - 224 bytes, called from 1 place: FUN_80228c50
 *   Uses: memFree.
 */
void FUN_80229d74(void)

{
  ushort uVar1;

  FUN_8022642c();
  FUN_8022642c();
  FUN_8022642c();
  if (*(int *)(DAT_8034784c + 0x35c) != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20),1);
    memFree(*(undefined4 *)(DAT_8034784c + 0x35c));
    *(undefined4 *)(DAT_8034784c + 0x35c) = 0;
  }
  for (uVar1 = 0; uVar1 < 5; uVar1 = uVar1 + 1) {
    FUN_802275a4(*(int *)(*(int *)(*(int *)(*(int *)(DAT_8034784c + 0x358) + 4) +
                                  (uint)uVar1 * 0x68 + 0x14) + 4) + 8,1);
  }
  memFree(*(undefined4 *)(DAT_8034784c + 0x358));
  *(undefined4 *)(DAT_8034784c + 0x358) = 0;
  FUN_801cbbf8();
  FUN_8022642c();
  FUN_8022642c();
  FUN_8022642c();
  FUN_8022642c();
  FUN_8022642c();
  FUN_8022642c();
  return;
}

/* 80229e54 FUN_80229e54 - 1032 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/title/title0.mld", "/title/ts900000.mld", "/sound/m5000000.mlt", "/sound/m02s.p16"
 *   Uses: OSGetTick, mem_alloc, memset_.
 */
void FUN_80229e54(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  FUN_801d71bc(0);
  DAT_80347840 = 0;
  DAT_80347844 = OSGetTick();
  FUN_801cbc30();
  FUN_801cbbbc();
  FUN_801cbbd8();
  FUN_801cbb9c(0x402e000000000000);
  FUN_8022642c();
  DAT_8034784c = mem_alloc(0x360);
  *(undefined1 *)(DAT_8034784c + 2) = 0;
  memset_(DAT_8034784c + 0xf4,0,0x34);
  uVar1 = FUN_801dae58("/title/title0.mld");
  iVar2 = 0;
  iVar3 = 0;
  *(undefined4 *)(DAT_8034784c + 0x358) = uVar1;
  do {
    FUN_80227810(*(int *)(*(int *)(*(int *)(*(int *)(DAT_8034784c + 0x358) + 4) + iVar3 + 0x14) + 4)
                 + 8);
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x68;
  } while (iVar2 < 5);
  memset_(DAT_8034784c + 0x3c,0,0x8c);
  memset_(DAT_8034784c + 0xf4,0,0x34);
  memset_(DAT_8034784c + 0x128,0,0x230);
  *(undefined4 *)(DAT_8034784c + 0x54) = 0xc42f0000;
  *(undefined4 *)(DAT_8034784c + 0x70) = 0xc541c000;
  *(undefined4 *)(DAT_8034784c + 0x8c) = 0xc5abe000;
  *(undefined1 *)(DAT_8034784c + 0x38) = 1;
  if ((*(char *)(DAT_8034784c + 0x38) < '\0') || ('\x04' < *(char *)(DAT_8034784c + 0x38))) {
    *(undefined1 *)(DAT_8034784c + 0x38) = 1;
  }
  *(undefined2 *)(DAT_8034784c + 0xf6) = 0;
  *(undefined1 *)(DAT_8034784c + 0xf8) = 4;
  *(undefined1 *)(DAT_8034784c + 0xf9) = 1;
  *(undefined4 *)(DAT_8034784c + 0x100) = 0xbf800000;
  *(undefined4 *)(DAT_8034784c + 0x108) = 0;
  *(undefined4 *)(DAT_8034784c + 0x10c) = 0;
  iVar2 = DAT_8034784c;
  iVar3 = DAT_8034784c + 0x2b8;
  FUN_801d89d4(0x3ff0000000000000,0,0,0,(double)DAT_802f915c,(double)DAT_802f9160,
               (double)DAT_802f9164,(double)DAT_802f9168,iVar3,1,0);
  FUN_801d8840(iVar3);
  *(undefined4 *)(DAT_8034784c + 0xd8) = *(undefined4 *)(iVar2 + 0x2ec);
  *(undefined4 *)(DAT_8034784c + 0xdc) = *(undefined4 *)(iVar2 + 0x2f0);
  *(undefined4 *)(DAT_8034784c + 0xe0) = *(undefined4 *)(iVar2 + 0x2f4);
  *(undefined4 *)(DAT_8034784c + 0xe4) = *(undefined4 *)(iVar2 + 0x2f8);
  *(undefined4 *)(DAT_8034784c + 0xe8) = 0x3f800000;
  *(undefined4 *)(DAT_8034784c + 0xec) = 0x3f800000;
  *(undefined4 *)(DAT_8034784c + 0xf0) = 0x3f800000;
  FUN_801d8ab4(0x3ff0000000000000,(double)DAT_802f916c,iVar2 + 0x308,1,0);
  FUN_801d8840(iVar2 + 0x308);
  *(undefined4 *)(DAT_8034784c + 0xd4) = *(undefined4 *)(iVar2 + 0x33c);
  *(undefined4 *)(DAT_8034784c + 200) = 0;
  *(undefined4 *)(DAT_8034784c + 0xcc) = 0;
  *(undefined4 *)(DAT_8034784c + 0xd0) = 0x3f800000;
  *(undefined4 *)(DAT_8034784c + 8) = 0x3f800000;
  *(undefined4 *)(DAT_8034784c + 0xc) = 1;
  *(undefined4 *)(DAT_8034784c + 0x10) = 0x3f800000;
  *(undefined4 *)(DAT_8034784c + 0x14) = 0;
  *(undefined4 *)(DAT_8034784c + 0x34) = 0;
  *(undefined1 *)(DAT_8034784c + 0x18) = 0xff;
  *(undefined1 *)(DAT_8034784c + 0x110) = 0xff;
  *(byte *)(DAT_8034784c + 0x110) = *(byte *)(DAT_8034784c + 0x110) & 0xfd;
  *(undefined2 *)(DAT_8034784c + 0xfa) = 0;
  *(undefined2 *)(DAT_8034784c + 0xf4) = 0;
  FUN_801d8ab4(DAT_8034784c + 0x128,0x3c,0xb4);
  FUN_801d8ab4(0,0x3ff0000000000000,DAT_8034784c + 0x178,0x3c,300);
  FUN_801d8ab4(0,0x3ff0000000000000,DAT_8034784c + 0x1c8,0x3c,0x168);
  FUN_801d8ab4(0,0x3ff0000000000000,DAT_8034784c + 0x218,0x3c,300);
  FUN_801d8ab4(0,0x3ff0000000000000,DAT_8034784c + 0x268,0x3c,300);
  FUN_8022bc64();
  uVar1 = FUN_801db244("/title/ts900000.mld");
  *(undefined4 *)(DAT_8034784c + 0x35c) = uVar1;
  FUN_80227810(*(undefined4 *)(*(int *)(*(int *)(DAT_8034784c + 0x35c) + 4) + 0x20));
  FUN_80219378("/sound/m5000000.mlt");
  DAT_80347834 = FUN_80215ea0(1,0xac44,2,0,0,0,"/sound/m02s.p16",0x3c000);
  if (DAT_80347834 == 0) {
    DAT_8034783c = 0xffffffff;
  }
  else {
    FUN_80215f94();
  }
  FUN_801a37c4();
  DAT_80311ae0 = 10;
  return;
}

/* 8022a25c FUN_8022a25c - 64 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "ME297A.SCT"
 */
void FUN_8022a25c(void)

{
  DAT_8034782c = 1;
  FUN_80100178("ME297A.SCT");
  FUN_801dbe6c(6);
  FUN_801e1d94();
  FUN_801d14f8();
  return;
}

/* 8022a29c FUN_8022a29c - 72 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "ME299A.SCT"
 *   Same function in the Dreamcast version: FUN_8c0401fa.
 */
void FUN_8022a29c(void)

{
  DAT_8034782c = 1;
  FUN_80100178("ME299A.SCT");
  FUN_801dbe6c(6);
  FUN_801d0b38(0x5000);
  FUN_801e1d94();
  FUN_801d14f8();
  return;
}

/* 8022a2e4 FUN_8022a2e4 - 136 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFree.
 */
void FUN_8022a2e4(void)

{
  uint uVar1;

  FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20),1);
  memFree(DAT_80347854);
  DAT_80347854 = 0;
  FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80347850 + 4) + 0x20),1);
  memFree(DAT_80347850);
  DAT_80347850 = 0;
  FUN_801a372c();
  uVar1 = DAT_8034781c & 1;
  DAT_8034781c = DAT_8034781c + 1;
  DAT_80311ae0 = uVar1 + 7;
  return;
}

/* 8022a36c FUN_8022a36c - 32 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022a36c(void)

{
  DAT_80311ae0 = 6;
  DAT_80347820 = 0;
  DAT_80347824 = 0;
  return;
}

/* 8022a38c FUN_8022a38c - 224 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8022a38c(void)

{
  int iVar1;
  int iVar2;

  FUN_80290ed4(&DAT_802f911c,4,0);
  draw_state_push(&DAT_803165a0);
  FUN_80296ed4(0x2000);
  DAT_802f904c = 0x42140000;
  FUN_801d5dd8(0x3ff19999a0000000,0x3ff0000000000000,0xc08f400000000000,0,0x3ff0000000000000,
               0x3ff0000000000000,&PTR_DAT_802f9038,0,0,
               *(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20));
  draw_state_pop(&DAT_803165a0);
  iVar1 = FUN_8022a854(&DAT_80347828);
  iVar2 = FUN_8022a728(&DAT_80347820,&DAT_80347824,0x96);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    DAT_80311ae0 = 5;
    DAT_80347820 = 0;
    DAT_80347824 = 0;
  }
  return;
}

/* 8022a46c FUN_8022a46c - 220 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8022a46c(void)

{
  int iVar1;
  int iVar2;

  FUN_80290ed4(&DAT_802f911c,4,0);
  draw_state_push(&DAT_803165a0);
  FUN_80296ed4(0x2000);
  DAT_802f8ffc = 0x430c0000;
  FUN_801d5dd8(0x3ff19999a0000000,0x3ff0000000000000,0xc08f400000000000,0,0x3ff0000000000000,
               0x3ff0000000000000,&PTR_DAT_802f8fe8,0,0,
               *(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20));
  draw_state_pop(&DAT_803165a0);
  iVar1 = FUN_801e35fc();
  iVar2 = FUN_8022a728(&DAT_80347820,&DAT_80347824,0x96);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    DAT_80311ae0 = 4;
    DAT_80347820 = 0;
    DAT_80347824 = 0;
  }
  return;
}

/* 8022a548 FUN_8022a548 - 136 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/title/ts900026.mld", "/title/warning.mld"
 */
void FUN_8022a548(void)

{
  DAT_80347854 = FUN_801db244("/title/ts900026.mld");
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20));
  DAT_80347850 = FUN_801db244("/title/warning.mld");
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347850 + 4) + 0x20));
  FUN_801dba58(0xff000000,0xff000000,0xff000000);
  FUN_801cbc30();
  FUN_801cbbbc();
  DAT_80311ae0 = 3;
  DAT_80347820 = 0;
  DAT_80347824 = 0;
  return;
}

/* 8022a5d0 FUN_8022a5d0 - 188 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022a5d0(void)

{
  int iVar1;
  uint uVar2;

  FUN_801d0b2c();
  if (DAT_80347830 == 0) {
    iVar1 = FUN_801e34ac();
    if (iVar1 == 0) {
      DAT_80311ae0 = 2;
    }
    else if (DAT_8034782c == 0) {
      FUN_801a372c();
      uVar2 = DAT_8034781c & 1;
      DAT_8034781c = DAT_8034781c + 1;
      DAT_80311ae0 = uVar2 + 7;
    }
    else {
      DAT_8034782c = 0;
      DAT_80311ae0 = 9;
      FUN_801d0b2c();
    }
  }
  else {
    DAT_80347830 = 0;
    DAT_80311ae0 = 2;
    DAT_8034781c = 0;
  }
  return;
}

/* 8022a68c FUN_8022a68c - 156 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022a68c(void)

{
  FUN_801e1d94();
  FUN_80226170();
  FUN_802281bc(0x400);
  FUN_8022dcc4();
  FUN_801da1c0();
  FUN_801dba58(0xff000000,0xff000000,0xff000000);
  FUN_8028bb90(&DAT_803119e0);
  DAT_80346788 = 0xbf800000;
  DAT_8034678c = 0xc77fff00;
  FUN_80299188();
  FUN_801cad3c(1,&DAT_803165a0);
  FUN_801e34c8();
  if (DAT_80346e48 == 1) {
    DAT_80346e48 = 0;
  }
  DAT_80311ae0 = 1;
  return;
}

/* 8022a728 FUN_8022a728 - 204 bytes, called from 3 places: FUN_80228c50, FUN_8022a38c, FUN_8022a46c */
undefined4 FUN_8022a728(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  iVar1 = *param_1;
  if (iVar1 == 2) {
    *param_2 = *param_2 + 1;
    if (param_3 < *param_2) {
      *param_1 = *param_1 + 1;
      FUN_801cbbac(0x402e000000000000);
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      *param_1 = 1;
      FUN_801cbbd8();
      FUN_801cbb9c(0x402e000000000000);
    }
    else if ((-1 < iVar1) && (DAT_80347508 != 1)) {
      *param_1 = iVar1 + 1;
    }
  }
  else if ((iVar1 < 4) && (DAT_80347508 != 1)) {
    uVar2 = 1;
  }
  FUN_8022642c();
  return uVar2;
}

/* 8022a7f4 FUN_8022a7f4 - 48 bytes, called from 1 place: FUN_801dc62c
 *   Wrapper: just calls memcpy_.
 */
void FUN_8022a7f4(void)

{
  memcpy_(&DAT_803165c8,0x80800000,0x204);
  return;
}

/* 8022a824 FUN_8022a824 - 48 bytes, called from 1 place: FUN_801dc62c
 *   Wrapper: just calls memcpy_.
 */
void FUN_8022a824(void)

{
  memcpy_(0x80800000,&DAT_803165c8,0x204);
  return;
}

/* 8022a854 FUN_8022a854 - 920 bytes, called from 1 place: FUN_8022a38c
 *   Uses: memset_, memFree.
 */
undefined4 FUN_8022a854(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;

  uVar10 = 0;
  iVar8 = *param_1;
  if (iVar8 == 3) {
    DAT_80347874[6] = *(undefined4 *)(DAT_80347878 + 0x54);
    DAT_80347874[4] = *(undefined4 *)(DAT_80347878 + 0x48);
    DAT_80347874[5] = DAT_80347870;
    DAT_80347870 = DAT_80347870 + DAT_80347874[6] + 0x1f & 0xffffffe0;
    DAT_80347874[1] = 2;
    DAT_80347874[3] = 1;
    DAT_80347874[7] = FUN_8022ae88;
    DAT_80347874[2] = 0;
    do {
      iVar8 = FUN_80241fc8();
    } while (iVar8 != 0);
    DAT_8034786c = FUN_80243df0();
    FUN_80243dd0(0x20);
    DAT_80347860 = 0;
    FUN_80232e64(DAT_80347874[4],DAT_80347874[6]);
    FUN_80243c74(&DAT_803167cc,DAT_80347874[1],0,DAT_80347874[3],DAT_80347874[4],DAT_80347874[5],
                 DAT_80347874[6],DAT_80347874[7]);
    do {
    } while (DAT_80347860 == 0);
    FUN_80243dd0(DAT_8034786c);
    *DAT_80347874 = 1;
    memFree(DAT_80347874[4]);
    FUN_801cc65c(DAT_80347878);
    DAT_80347864 = DAT_80347864 + 1;
    if (DAT_80347864 < 0x10) {
      *param_1 = 1;
    }
    else {
      *param_1 = 4;
    }
  }
  else if (iVar8 < 3) {
    if (iVar8 == 1) {
      DAT_80347874 = (undefined4 *)(&DAT_803165c8 + DAT_80347864 * 0x20);
      DAT_80347878 = FUN_801cc67c((&PTR_s__battle_command_mld_802f91f8)[DAT_80347864]);
      DAT_80347868 = 0;
      FUN_801cc600(DAT_80347878,&DAT_80347868,0);
      *param_1 = 2;
    }
    else if (iVar8 < 1) {
      if (-1 < iVar8) {
        pbVar9 = &DAT_803165c8;
        iVar8 = 0;
        iVar11 = 0x56;
        do {
          bVar7 = *pbVar9;
          pbVar1 = pbVar9 + 1;
          pbVar2 = pbVar9 + 2;
          pbVar3 = pbVar9 + 3;
          pbVar4 = pbVar9 + 4;
          pbVar5 = pbVar9 + 5;
          pbVar9 = pbVar9 + 6;
          iVar8 = iVar8 + (uint)bVar7 + (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar3 +
                  (uint)*pbVar4 + (uint)*pbVar5;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        bVar6 = DAT_80346860 == iVar8;
        if (!bVar6) {
          memset_(&DAT_803165c8,0,0x204);
          pbVar9 = &DAT_803165c8;
          DAT_80346860 = 0;
          iVar8 = 0x56;
          do {
            bVar7 = *pbVar9;
            pbVar1 = pbVar9 + 1;
            pbVar2 = pbVar9 + 2;
            pbVar3 = pbVar9 + 3;
            pbVar4 = pbVar9 + 4;
            pbVar5 = pbVar9 + 5;
            pbVar9 = pbVar9 + 6;
            DAT_80346860 = DAT_80346860 + (uint)bVar7 + (uint)*pbVar1 + (uint)*pbVar2 +
                           (uint)*pbVar3 + (uint)*pbVar4 + (uint)*pbVar5;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (bVar6) {
          *param_1 = 5;
        }
        else {
          *param_1 = 1;
          DAT_80347864 = 0;
          iVar8 = FUN_802421b8();
          DAT_80347870 = iVar8 + 0x800000;
          FUN_801c62e4();
        }
      }
    }
    else {
      iVar8 = FUN_801cc5bc(DAT_80347878);
      if (iVar8 == 2) {
        *param_1 = 3;
      }
      else {
        iVar8 = FUN_801d168c();
        if (iVar8 != -1) {
          FUN_801d150c();
        }
      }
    }
  }
  else if (iVar8 == 5) {
    uVar10 = 1;
  }
  else if (iVar8 < 5) {
    pbVar9 = &DAT_803165c8;
    DAT_80346860 = 0;
    iVar8 = 0x56;
    do {
      bVar7 = *pbVar9;
      pbVar1 = pbVar9 + 1;
      pbVar2 = pbVar9 + 2;
      pbVar3 = pbVar9 + 3;
      pbVar4 = pbVar9 + 4;
      pbVar5 = pbVar9 + 5;
      pbVar9 = pbVar9 + 6;
      DAT_80346860 = DAT_80346860 + (uint)bVar7 + (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar3 +
                     (uint)*pbVar4 + (uint)*pbVar5;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    *param_1 = 5;
  }
  return uVar10;
}

/* 8022abec FUN_8022abec - 188 bytes, called from 2 places: FUN_8006c124, FUN_8006e00c
 *   Text it uses: "/battle/command.mld", "/battle/hrsbincw.bin"
 */
uint FUN_8022abec(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined **ppuVar5;
  char local_48 [64];

  pcVar3 = local_48;
  if ((pcVar3 != (char *)0x0) && (param_1 != (char *)0x0)) {
    for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
      if ((cVar1 < 'A') || ('Z' < cVar1)) {
        *pcVar3 = cVar1;
      }
      else {
        *pcVar3 = cVar1 + ' ';
      }
      pcVar3 = pcVar3 + 1;
    }
    *pcVar3 = '\0';
  }
  uVar4 = 0;
  ppuVar5 = &PTR_s__battle_command_mld_802f91f8;
  do {
    iVar2 = FUN_8025ed74(*ppuVar5,local_48);
    if (iVar2 != 0) {
      return uVar4;
    }
    uVar4 = uVar4 + 1;
    ppuVar5 = ppuVar5 + 1;
  } while (uVar4 < 0x10);
  return 0xffffffff;
}

/* 8022aca8 FUN_8022aca8 - 348 bytes, called from 7 places: FUN_800096bc, FUN_8006c124, FUN_8006c710, FUN_8006e00c, FUN_801d6a74, ...
 *   Uses: mem_alloc.
 */
int FUN_8022aca8(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;

  iVar8 = 0;
  pbVar10 = &DAT_803165c8;
  iVar9 = 0;
  iVar11 = 0;
  iVar12 = 0x56;
  do {
    bVar6 = *pbVar10;
    pbVar1 = pbVar10 + 1;
    pbVar2 = pbVar10 + 2;
    pbVar3 = pbVar10 + 3;
    pbVar4 = pbVar10 + 4;
    pbVar5 = pbVar10 + 5;
    pbVar10 = pbVar10 + 6;
    iVar9 = iVar9 + (uint)bVar6 + (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar3 + (uint)*pbVar4 +
            (uint)*pbVar5;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  if (DAT_80346860 == iVar9) {
    iVar8 = *(int *)(&DAT_803165c8 + param_1 * 0x20);
  }
  if (((iVar8 != 0) && (param_1 = param_1 * 0x20, *(int *)(&DAT_803165c8 + param_1) != 0)) &&
     (iVar11 = mem_alloc(*(undefined4 *)(&DAT_803165e0 + param_1)), iVar11 != 0)) {
    do {
      iVar8 = FUN_80241fc8();
    } while (iVar8 != 0);
    uVar7 = FUN_80243df0();
    FUN_80243dd0(0x20);
    DAT_80347860 = 0;
    FUN_80232e38(iVar11,*(undefined4 *)(&DAT_803165e0 + param_1));
    FUN_80243c74(&DAT_803167cc,*(undefined4 *)(&DAT_803165cc + param_1),1,
                 *(undefined4 *)(&DAT_803165d4 + param_1),*(undefined4 *)(&DAT_803165dc + param_1),
                 iVar11,*(undefined4 *)(&DAT_803165e0 + param_1),
                 *(undefined4 *)(&DAT_803165e4 + param_1));
    do {
    } while (DAT_80347860 == 0);
    FUN_80243dd0(uVar7);
  }
  return iVar11;
}

/* 8022ae04 FUN_8022ae04 - 132 bytes, called from 1 place: FUN_801db1a4 */
undefined4 FUN_8022ae04(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;

  pbVar8 = &DAT_803165c8;
  iVar7 = 0;
  uVar9 = 0;
  iVar10 = 0x56;
  do {
    bVar6 = *pbVar8;
    pbVar1 = pbVar8 + 1;
    pbVar2 = pbVar8 + 2;
    pbVar3 = pbVar8 + 3;
    pbVar4 = pbVar8 + 4;
    pbVar5 = pbVar8 + 5;
    pbVar8 = pbVar8 + 6;
    iVar7 = iVar7 + (uint)bVar6 + (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar3 + (uint)*pbVar4 +
            (uint)*pbVar5;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (DAT_80346860 == iVar7) {
    uVar9 = *(undefined4 *)(&DAT_803165c8 + param_1 * 0x20);
  }
  return uVar9;
}

/* 8022ae88 FUN_8022ae88 - 12 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022ae88(void)

{
  DAT_80347860 = 1;
  return;
}

/* 8022ae94 FUN_8022ae94 - 316 bytes, called from 1 place: FUN_80228b74
 *   Uses: text_set_color, text_get_depth, text_set_depth.
 */
undefined4 FUN_8022ae94(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_68 [36];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;

  if ((DAT_803167f0 != 0) && (DAT_803167f0 != 7)) {
    FUN_801d7a28(0xc0c3880000000000,0,0,(double)DAT_803458a0,(double)DAT_803458a4,0,0,auStack_68);
    local_44 = 0xff000000;
    local_40 = 0xff808080;
    local_3c = 0xff808080;
    local_38 = 0xff000000;
    FUN_801d7c44(*(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20),auStack_68);
  }
  text_set_color(0xffffffff);
  uVar2 = text_get_depth();
  text_set_depth(0xc059000000000000);
  (*(code *)(&PTR_FUN_802f929c)[DAT_803167f0])(&DAT_803167f0);
  text_set_depth(uVar2);
  if (DAT_80316808 == 0) {
    uVar1 = DAT_803167f8;
  }
  else {
    (*(code *)(&PTR_FUN_802f92bc)[DAT_8031680c])(&DAT_803167f0);
    if (DAT_8031680c == 5) {
      uVar1 = DAT_803167f8;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}

/* 8022afd0 FUN_8022afd0 - 64 bytes, called from 1 place: FUN_80228be4
 *   Uses: memset_.
 */
void FUN_8022afd0(void)

{
  memset_(&DAT_803167f0,0,0x20);
  DAT_803167f4 = 0xffffffff;
  return;
}

/* 8022b010 FUN_8022b010 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8022b010(void)

{
  return;
}

/* 8022b014 FUN_8022b014 - 24 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022b014(int param_1)

{
  if (DAT_80347508 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 5;
    return;
  }
  return;
}

/* 8022b02c FUN_8022b02c - 56 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022b02c(int param_1)

{
  FUN_801cbbac(0x4034000000000000);
  *(undefined4 *)(param_1 + 0x1c) = 4;
  return;
}

/* 8022b064 FUN_8022b064 - 24 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022b064(int param_1)

{
  if (DAT_80347508 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  return;
}

/* 8022b07c FUN_8022b07c - 56 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8022b07c(int param_1)

{
  FUN_801cbb9c(0x402e000000000000);
  *(undefined4 *)(param_1 + 0x1c) = 2;
  return;
}

/* 8022b0b4 FUN_8022b0b4 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8022b0b4(void)

{
  return;
}

/* 8022b0b8 FUN_8022b0b8 - 112 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFree.
 */
void FUN_8022b0b8(int param_1)

{
  if (DAT_80347854 != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20),1);
    memFree(DAT_80347854);
    DAT_80347854 = 0;
  }
  FUN_801cbbf8();
  FUN_8022642c();
  FUN_8022642c();
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

/* 8022b128 FUN_8022b128 - 188 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Formatting failed. \nPlease press the A Button."
 *   Uses: draw_text.
 */
void FUN_8022b128(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  draw_text(0x18,0xf8,PTR_s_Formatting_failed__Please_press_t_802f9298);
  if (param_1[7] != 0) {
    return;
  }
  if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
    return;
  }
  FUN_801a2c40();
  uVar2 = FUN_801a28f4(param_1 + 4);
  param_1[3] = uVar2;
  iVar1 = param_1[3];
  if (iVar1 != 1) {
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        *param_1 = 1;
        return;
      }
    }
    else if (iVar1 < 4) {
      *param_1 = 3;
      return;
    }
  }
  *param_1 = 2;
  return;
}

/* 8022b1e4 FUN_8022b1e4 - 116 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Formatting completed.\nPress A Button to continue."
 *   Uses: draw_text.
 */
void FUN_8022b1e4(int param_1)

{
  draw_text(0x18,0xf8,PTR_s_Formatting_completed__Press_A_Bu_802f9294);
  if ((*(int *)(param_1 + 0x1c) == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
    *(undefined4 *)(param_1 + 0x1c) = 3;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

/* 8022b258 FUN_8022b258 - 192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Please do not touch the Memory Card or the\nPOWER Button."
 *   Uses: draw_text.
 */
void FUN_8022b258(undefined4 *param_1)

{
  int iVar1;
  int local_18 [5];

  draw_text(0x18,0xf8,(&PTR_s_Now_formatting_the_Memory_Card_i_802f9288)[param_1[4]]);
  draw_text(0x18,0x128,PTR_s_Please_do_not_touch_the_Memory_C_802f9290);
  iVar1 = FUN_801a2670(param_1[4],local_18);
  if (iVar1 != 0) {
    if (local_18[0] == 0) {
      FUN_801c0944(0x14);
      *param_1 = 5;
    }
    else {
      if (local_18[0] == -3) {
        param_1[3] = 1;
      }
      FUN_801c0944(3);
      *param_1 = 6;
    }
    DAT_803475d0 = 0;
  }
  return;
}

/* 8022b318 FUN_8022b318 - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Formatting the Memory Card will erase all\npreviously saved data. Proc...", "Select "No" to
 *   start game without formatting."
 *   Uses: draw_text, text_set_color.
 */
void FUN_8022b318(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  draw_text(0x18,0xb0,(&PTR_s_The_Memory_Card_in_Slot_A_is_cor_802f9264)[param_1[4]]);
  draw_text(0x18,0xf8,PTR_s_Formatting_the_Memory_Card_will_e_802f9274);
  draw_text(0x18,0x140,PTR_s_Select__No__to_start_game_withou_802f9284);
  uVar1 = 0xff808080;
  if (param_1[5] == 0) {
    uVar1 = 0xffffffff;
  }
  text_set_color(uVar1);
  draw_text(0xe0,0x188,PTR_DAT_802f9238);
  uVar1 = 0xff808080;
  if (param_1[5] == 1) {
    uVar1 = 0xffffffff;
  }
  text_set_color(uVar1);
  draw_text(0x158,0x188,PTR_DAT_802f923c);
  if (param_1[7] != 0) {
    return;
  }
  uVar1 = FUN_801a28f4(param_1 + 4);
  param_1[3] = uVar1;
  if (param_1[3] == 2) {
    uVar2 = *(uint *)(DAT_80311a60 + 8);
    if ((((uVar2 & 1) == 0) || (param_1[5] != 1)) && (((uVar2 & 2) == 0 || (param_1[5] != 0)))) {
      if ((uVar2 & 0x100) != 0) {
        FUN_801c0944(2);
        if (param_1[5] == 0) {
          DAT_803475d0 = 1;
          FUN_801a289c();
          *param_1 = 4;
        }
        else {
          param_1[7] = 3;
          param_1[2] = 0;
        }
      }
    }
    else {
      FUN_801c0944(0);
      param_1[5] = (uint)(param_1[5] == 0);
    }
    return;
  }
  if (param_1[3] == 0) {
    *param_1 = 1;
    return;
  }
  *param_1 = 2;
  return;
}

/* 8022b4d8 FUN_8022b4d8 - 540 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Memory Card has not been inserted.", "A Memory Card with at least 1 file and 3 blocks\nof free
 *   space is requ...", "To manage the contents of your Memory Card,\nuse the Memory Card scree...", "Press the A
 *   Button to continue without saving."
 *   Uses: draw_text.
 */
void FUN_8022b4d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_801a28f4(param_1 + 4);
  param_1[3] = uVar2;
  iVar1 = param_1[3];
  if ((iVar1 == 0) || (iVar1 == 7)) {
    *param_1 = 1;
    return;
  }
  if (iVar1 == 2) {
    *param_1 = 3;
    param_1[5] = 1;
    return;
  }
  if ((param_1[7] == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
    param_1[7] = 3;
    param_1[2] = 0;
    return;
  }
  iVar1 = param_1[3];
  if (iVar1 == 5) {
    draw_text(0x18,0xf8,(&PTR_s_The_device_in_Slot_A_is_not_supp_802f9254)[param_1[4]]);
    iVar1 = 0x140;
    goto LAB_8022b668;
  }
  if (iVar1 < 5) {
    if (iVar1 == 3) {
      draw_text(0x18,0xf8,(&PTR_s_The_Skies_of_Arcadia_Legends_dat_802f9244)[param_1[4]]);
      iVar1 = 0x140;
      goto LAB_8022b668;
    }
    if (2 < iVar1) {
      draw_text(0x18,0xf8,(&PTR_s_The_Memory_Card_inserted_into_Sl_802f924c)[param_1[4]]);
      iVar1 = 0x140;
      goto LAB_8022b668;
    }
  }
  else if (iVar1 < 7) {
    draw_text(0x18,0x98,(&PTR_s_There_is_insufficient_space_to_s_802f925c)[param_1[4]]);
    iVar1 = 0xe0;
    goto LAB_8022b668;
  }
  draw_text(0x18,0xf8,PTR_s_Memory_Card_has_not_been_inserte_802f9240);
  iVar1 = 0x128;
LAB_8022b668:
  draw_text(0x18,iVar1,PTR_s_A_Memory_Card_with_at_least_1_fi_802f9270);
  iVar3 = iVar1 + 0x48;
  if (param_1[3] == 6) {
    draw_text(0x18,iVar3,PTR_s_To_manage_the_contents_of_your_M_802f926c);
    iVar3 = iVar1 + 0x90;
  }
  iVar1 = 0x11;
  if (param_1[3] == 1) {
    iVar1 = 0x10;
  }
  draw_text(0x18,iVar3,(&PTR_DAT_802f9238)[iVar1]);
  return;
}

/* 8022b6f4 FUN_8022b6f4 - 276 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "There is insufficient space on the\nMemory Card in Slot %c to save new...", "Skies of Arcadia
 *   Legends requires 1 file and\n3 blocks to create a new...", "Existing files may be loaded and overwritten.",
 *   "Press the A Button to continue without saving\nnew files." (+1 more)
 *   Uses: draw_text.
 */
void FUN_8022b6f4(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1[3] == 7) {
    FUN_801e3010(0x18,200,
                 "There is insufficient space on the\nMemory Card in Slot %c to save new files.",
                 (int)(char)(&DAT_8034c6c4)[param_1[4]]);
    draw_text(0x18,0x110,
                 "Skies of Arcadia Legends requires 1 file and\n3 blocks to create a new save file."
                );
    draw_text(0x18,0x158,"Existing files may be loaded and overwritten.");
    draw_text(0x18,0x188,"Press the A Button to continue without saving\nnew files.");
  }
  else {
    draw_text(0x18,0x140,PTR_s_A_Memory_Card_has_been_detected__802f9280);
  }
  uVar1 = FUN_801a28f4(param_1 + 4);
  param_1[3] = uVar1;
  if ((param_1[3] == 0) || (param_1[3] == 7)) {
    if ((param_1[7] == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
      param_1[7] = 3;
      param_1[2] = 0;
    }
  }
  else {
    *param_1 = 2;
  }
  return;
}

/* 8022b808 FUN_8022b808 - 180 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/title/ts900028.mld"
 */
void FUN_8022b808(undefined4 *param_1)

{
  undefined4 uVar1;

  FUN_801a2c40();
  uVar1 = FUN_801a28f4(param_1 + 4);
  param_1[3] = uVar1;
  if (param_1[3] == 0) {
    param_1[2] = 0;
    *param_1 = 7;
  }
  else {
    param_1[2] = 2;
    DAT_80347854 = FUN_801db244("/title/ts900028.mld");
    FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347854 + 4) + 0x20));
    FUN_801cbc30();
    FUN_801cbbd8();
    param_1[6] = 1;
    param_1[7] = 1;
    if (param_1[3] == 2) {
      *param_1 = 3;
      param_1[5] = 1;
    }
    else {
      *param_1 = 2;
    }
  }
  return;
}

/* 8022b8bc FUN_8022b8bc - 164 bytes, called from 5 places: FUN_8010250c */
void FUN_8022b8bc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((DAT_80310bc4 & 0x10) != 0) {
    uVar1 = FUN_80212050();
    DAT_802f92e0 = param_2;
    if (param_1 == 1) {
      FUN_801228a0();
    }
    else if ((param_1 < 1) && (-1 < param_1)) {
      FUN_801228a0();
    }
    else {
      FUN_801228a0(uVar1);
    }
  }
  return;
}

/* 8022b960 FUN_8022b960 - 72 bytes, called from 6 places: FUN_80014808, FUN_80097b0c, FUN_80098da4, FUN_801c8df0, FUN_802297c4
 *   Uses: matrix_unit.
 */
void FUN_8022b960(undefined4 param_1)

{
  DAT_80347ea8 = 1;
  DAT_80347eb4 = DAT_80347eb0;
  matrix_unit(0);
  FUN_8028baec(param_1);
  return;
}

/* 8022b9a8 FUN_8022b9a8 - 52 bytes, called from 2 places: FUN_801920ac, FUN_801c5368
 *   Wrapper: just calls FUN_801e0e4c.
 */
void FUN_8022b9a8(void)

{
  FUN_801e0e4c(&DAT_803119e0,&DAT_80316810,0x20);
  return;
}

/* 8022b9dc FUN_8022b9dc - 52 bytes, called from 2 places: FUN_801920ac, FUN_801c5398
 *   Wrapper: just calls FUN_801e0e4c.
 */
void FUN_8022b9dc(void)

{
  FUN_801e0e4c(&DAT_80316810,&DAT_803119e0,0x20);
  return;
}

/* 8022ba10 FUN_8022ba10 - 72 bytes, called from 3 places: FUN_80096814 */
uint FUN_8022ba10(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_801dcfa0(param_2,param_1);
  return -uVar1 & 0xffff & -(uint)(uVar1 < 0x80000000);
}

/* 8022ba58 FUN_8022ba58 - 72 bytes, called from 1 place: FUN_80014808 */
uint FUN_8022ba58(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_801dd078(param_2,param_1);
  return -uVar1 & 0xffff & -(uint)(uVar1 < 0x80000000);
}

/* 8022baa0 FUN_8022baa0 - 188 bytes, called from 8 places: FUN_80096814, FUN_800c47bc, FUN_800c4b18, FUN_800c4f1c, FUN_800c5108 */
uint FUN_8022baa0(int *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  uint uVar1;
  float local_18;
  float local_14;
  float local_10;

  local_18 = *param_2 - *param_3;
  local_14 = param_2[1] - param_3[1];
  local_10 = param_2[2] - param_3[2];
  FUN_801dd5e8(param_1,&local_18);
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  if (param_1[1] < 0) {
    param_1[1] = 0;
  }
  uVar1 = FUN_801dd078(param_4,&local_18);
  return -uVar1 & 0xffff & -(uint)(uVar1 < 0x80000000);
}

/* 8022bb5c FUN_8022bb5c - 56 bytes, called from 12 places: FUN_801e5148, FUN_801e583c, FUN_801e6148, FUN_801e6438, FUN_801e676c, ...
 *   Wrapper: just calls FUN_802922b0.
 */
void FUN_8022bb5c(undefined4 param_1,int param_2,int param_3)

{
  FUN_802922b0(param_1,DAT_8031198c + param_2,DAT_80311990 + param_3);
  return;
}

/* 8022bb94 FUN_8022bb94 - 48 bytes, called from 12 places: FUN_801e5148, FUN_801e583c, FUN_801e6148, FUN_801e6438, FUN_801e676c, ...
 *   Wrapper: just calls FUN_80292080.
 */
void FUN_8022bb94(void)

{
  FUN_80292080();
  return;
}

/* 8022bbc4 FUN_8022bbc4 - 48 bytes, called from 12 places: FUN_801e5148, FUN_801e583c, FUN_801e6148, FUN_801e6438, FUN_801e676c, ...
 *   Wrapper: just calls FUN_80292080.
 */
void FUN_8022bbc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_80292080(param_1,param_2,DAT_80311990 + param_3);
  return;
}

/* 8022bbf4 FUN_8022bbf4 - 48 bytes, called from 12 places: FUN_801e5148, FUN_801e583c, FUN_801e6148, FUN_801e6438, FUN_801e676c, ...
 *   Wrapper: just calls FUN_80292080.
 */
void FUN_8022bbf4(undefined4 param_1,int param_2)

{
  FUN_80292080(param_1,DAT_8031198c + param_2);
  return;
}

/* 8022bc24 FUN_8022bc24 - 64 bytes, called from 14 places: FUN_8009076c, FUN_801e5148, FUN_801e583c, FUN_801e6148, FUN_801e6438, ...
 *   Wrapper: just calls FUN_802922b0.
 */
void FUN_8022bc24(undefined4 param_1,int param_2,int param_3,int param_4)

{
  FUN_802922b0(param_1,DAT_8031198c + param_2,DAT_80311990 + param_3,DAT_803119a4 + param_4);
  return;
}

/* 8022bc64 FUN_8022bc64 - 204 bytes, called from 1 place: FUN_80229e54 */
void FUN_8022bc64(void)

{
  double dVar1;

  DAT_803118c4 = 0x43fa0000;
  DAT_803118d4 = 0x44200000;
  DAT_803118d8 = 0x43f00000;
  DAT_803118b4 = 0x43a00000;
  DAT_803118b8 = 0x43700000;
  dVar1 = (double)FUN_802629b0(0x4074000000000000,0x407f400000000000);
  DAT_80347570 = (float)((double)CONCAT44(0x43300000,
                                          ((int)((float)dVar1 * 10430.381) & 0x7fffU) << 1 ^
                                          0x80000000) - 4503601774854144.0) * 0.005493164;
  FUN_802993c8(&DAT_803118ac);
  DAT_803119fa = (short)(int)(DAT_80347570 * 182.04445);
  return;
}

/* 8022bd30 FUN_8022bd30 - 80 bytes, called from 3 places: FUN_80113084, FUN_8011660c, FUN_80118aa4 */
int FUN_8022bd30(float *param_1,float *param_2)

{
  double dVar1;

  dVar1 = (double)FUN_802629b0((double)(param_1[2] - param_2[2]),(double)(*param_1 - *param_2));
  return (int)((float)dVar1 * 10430.381);
}

/* 8022bd80 FUN_8022bd80 - 80 bytes, called from 1 place: FUN_80118aa4 */
int FUN_8022bd80(int param_1,int param_2)

{
  double dVar1;

  dVar1 = (double)FUN_802629b0((double)(*(float *)(param_1 + 4) - *(float *)(param_2 + 4)),
                               (double)(*(float *)(param_1 + 8) - *(float *)(param_2 + 8)));
  return (int)((float)dVar1 * 10430.381);
}

/* 8022bdd0 FUN_8022bdd0 - 1428 bytes, called from 3 places: FUN_8022c56c, FUN_8022c9d4, FUN_8022ce28 */
undefined4 FUN_8022bdd0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;

  uVar9 = 1;
  local_f0 = (double)CONCAT44(0x43300000,*(uint *)(param_3 + 0xc) & 0xffff ^ 0x80000000);
  fVar2 = (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0xc) & 0xffff ^ 0x80000000) -
                 4503601774854144.0) * 0.005493164;
  dVar19 = (double)fVar2;
  fVar3 = (float)(local_f0 - 4503601774854144.0) * 0.005493164;
  dVar22 = (double)fVar3;
  fVar4 = (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x10) & 0xffff ^ 0x80000000) -
                 4503601774854144.0) * 0.005493164;
  dVar18 = (double)fVar4;
  local_e8 = (double)CONCAT44(0x43300000,*(uint *)(param_3 + 0x10) & 0xffff ^ 0x80000000);
  fVar5 = (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x14) & 0xffff ^ 0x80000000) -
                 4503601774854144.0) * 0.005493164;
  dVar17 = (double)fVar5;
  local_e0 = (double)CONCAT44(0x43300000,*(uint *)(param_3 + 0x14) & 0xffff ^ 0x80000000);
  fVar6 = (float)(local_e8 - 4503601774854144.0) * 0.005493164;
  dVar21 = (double)fVar6;
  fVar7 = (float)(local_e0 - 4503601774854144.0) * 0.005493164;
  dVar20 = (double)fVar7;
  if ((360.0 <= dVar19) || (dVar10 = dVar19, dVar19 <= -360.0)) {
    dVar10 = (double)FUN_802917a0(dVar19);
    iVar1 = (int)fVar2;
    iVar8 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    local_e8 = (double)CONCAT44(0x43300000,iVar1 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000);
    dVar10 = (double)(float)((double)(float)(local_e8 - 4503601774854144.0) + dVar10);
  }
  if ((360.0 <= dVar22) || (dVar11 = dVar22, dVar22 <= -360.0)) {
    dVar11 = (double)FUN_802917a0(dVar22);
    iVar1 = (int)fVar3;
    iVar8 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    local_e8 = (double)CONCAT44(0x43300000,iVar1 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000);
    dVar11 = (double)(float)((double)(float)(local_e8 - 4503601774854144.0) + dVar11);
  }
  if ((360.0 <= dVar18) || (dVar12 = dVar18, dVar18 <= -360.0)) {
    dVar12 = (double)FUN_802917a0(dVar18);
    iVar1 = (int)fVar4;
    iVar8 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    local_e8 = (double)CONCAT44(0x43300000,iVar1 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000);
    dVar12 = (double)(float)((double)(float)(local_e8 - 4503601774854144.0) + dVar12);
  }
  if ((360.0 <= dVar21) || (dVar13 = dVar21, dVar21 <= -360.0)) {
    dVar13 = (double)FUN_802917a0(dVar21);
    iVar1 = (int)fVar6;
    iVar8 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    local_e8 = (double)CONCAT44(0x43300000,iVar1 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000);
    dVar13 = (double)(float)((double)(float)(local_e8 - 4503601774854144.0) + dVar13);
  }
  if ((360.0 <= dVar17) || (dVar14 = dVar17, dVar17 <= -360.0)) {
    dVar14 = (double)FUN_802917a0(dVar17);
    iVar1 = (int)fVar5;
    iVar8 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    local_e8 = (double)CONCAT44(0x43300000,iVar1 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000);
    dVar14 = (double)(float)((double)(float)(local_e8 - 4503601774854144.0) + dVar14);
  }
  if ((360.0 <= dVar20) || (dVar15 = dVar20, dVar20 <= -360.0)) {
    dVar15 = (double)FUN_802917a0(dVar20);
    iVar1 = (int)fVar7;
    iVar8 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    local_e8 = (double)CONCAT44(0x43300000,iVar1 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000);
    dVar15 = (double)(float)((double)(float)(local_e8 - 4503601774854144.0) + dVar15);
  }
  dVar16 = (double)*(float *)(param_4 + 8);
  if (dVar16 < (double)ABS((float)(dVar10 - dVar11))) {
    if ((float)(dVar10 - dVar11) <= 0.0) {
      dVar22 = dVar22 - dVar16;
    }
    else {
      dVar22 = dVar22 + dVar16;
    }
    dVar19 = (double)(float)dVar22;
    uVar9 = 0;
  }
  dVar22 = (double)*(float *)(param_4 + 8);
  if (dVar22 < (double)ABS((float)(dVar12 - dVar13))) {
    if ((float)(dVar12 - dVar13) <= 0.0) {
      dVar21 = dVar21 - dVar22;
    }
    else {
      dVar21 = dVar21 + dVar22;
    }
    dVar18 = (double)(float)dVar21;
    uVar9 = 0;
  }
  dVar22 = (double)*(float *)(param_4 + 8);
  if (dVar22 < (double)ABS((float)(dVar14 - dVar15))) {
    if ((float)(dVar14 - dVar15) <= 0.0) {
      dVar20 = dVar20 - dVar22;
    }
    else {
      dVar20 = dVar20 + dVar22;
    }
    dVar17 = (double)(float)dVar20;
    uVar9 = 0;
  }
  *(int *)(param_1 + 0xc) = (int)(dVar19 * 182.04444885253906);
  *(int *)(param_1 + 0x10) = (int)(dVar18 * 182.04444885253906);
  *(int *)(param_1 + 0x14) = (int)(dVar17 * 182.04444885253906);
  return uVar9;
}

/* 8022c364 FUN_8022c364 - 264 bytes, called from 2 places: FUN_8022c56c, FUN_8022c9d4 */
bool FUN_8022c364(float *param_1,float *param_2,float *param_3,int param_4)

{
  bool bVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;

  local_28 = *param_2 - *param_3;
  local_24 = param_2[1] - param_3[1];
  local_20 = param_2[2] - param_3[2];
  dVar2 = (double)FUN_80292438(&local_28);
  bVar1 = dVar2 <= (double)*(float *)(param_4 + 4);
  if (bVar1) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
  }
  else {
    FUN_80292648(&local_28);
    *param_1 = local_28 * *(float *)(param_4 + 4);
    param_1[1] = local_24 * *(float *)(param_4 + 4);
    param_1[2] = local_20 * *(float *)(param_4 + 4);
    *param_1 = *param_3 + *param_1;
    param_1[1] = param_3[1] + param_1[1];
    param_1[2] = param_3[2] + param_1[2];
  }
  return bVar1;
}

/* 8022c46c FUN_8022c46c - 256 bytes, called from 1 place: FUN_8022d384 */
void FUN_8022c46c(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;

  local_38 = *param_2 - *param_3;
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  local_30 = param_2[2] - param_3[2];
  local_34 = 0.0;
  dVar3 = (double)FUN_80292438(&local_38);
  if (dVar3 < param_1) {
    FUN_80292648(&local_38);
    *param_2 = (float)((double)local_38 * param_1);
    param_2[1] = (float)((double)local_34 * param_1);
    param_2[2] = (float)((double)local_30 * param_1);
    param_2[1] = fVar1 - fVar2;
    *param_2 = *param_2 + *param_3;
    param_2[1] = param_2[1] + param_3[1];
    param_2[2] = param_2[2] + param_3[2];
  }
  return;
}

/* 8022c56c FUN_8022c56c - 1128 bytes, called from 1 place: FUN_8022d384
 *   Uses: matrix_unit, matrix_translate, matrix_transform_point, sqrt_.
 */
uint FUN_8022c56c(float *param_1,float *param_2,int *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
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
  int local_c8;
  int local_c4;
  int local_c0;
  undefined1 auStack_b0 [64];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  longlong local_50;

  local_e0 = 0;
  local_dc = 0;
  local_d8 = *(undefined4 *)(param_4 + 0xc);
  matrix_unit(auStack_b0);
  local_c8 = *(int *)(param_4 + 0x10) - *param_3;
  dVar8 = (double)FUN_802629b0((double)(param_2[2] - DAT_80311988),(double)(*param_2 - DAT_80311980)
                              );
  local_c4 = (int)((float)dVar8 * 10430.381);
  local_70 = (longlong)local_c4;
  local_c0 = param_3[2] + *(int *)(param_4 + 0x18);
  matrix_translate((double)*(float *)(param_4 + 0x1c),(double)*(float *)(param_4 + 0x20),
               (double)*(float *)(param_4 + 0x24),auStack_b0);
  FUN_80292080(auStack_b0,local_c8,local_c4,local_c0);
  matrix_transform_point(auStack_b0,&local_e0,&local_ec);
  local_d4 = *param_2 + local_ec;
  local_d0 = param_2[1] + local_e8;
  local_cc = param_2[2] + local_e4;
  uVar6 = FUN_8022c364(param_1,&local_d4,&DAT_80311980,param_4);
  dVar11 = (double)((param_2[2] + *(float *)(param_4 + 0x24)) - param_1[2]);
  fVar2 = param_2[1];
  fVar3 = *(float *)(param_4 + 0x20);
  dVar10 = (double)((*param_2 + *(float *)(param_4 + 0x1c)) - *param_1);
  fVar4 = param_1[1];
  uVar9 = sqrt_((double)(float)(dVar10 * dVar10 + (double)(float)(dVar11 * dVar11)));
  dVar8 = (double)FUN_802629b0(uVar9,(double)((fVar2 + fVar3) - fVar4));
  local_68 = (longlong)(int)((float)dVar8 * 10430.381);
  local_c8 = 0x4000 - (int)((float)dVar8 * 10430.381);
  dVar8 = (double)FUN_802629b0(dVar11,dVar10);
  local_c0 = 0;
  local_60 = (longlong)(int)((float)dVar8 * 10430.381);
  local_c4 = -0x4000 - (int)((float)dVar8 * 10430.381);
  uVar7 = FUN_8022bdd0(param_1,&local_d4,param_1,param_4);
  if (*(int *)(param_4 + 0x3c) == 0) {
    fVar2 = *(float *)(param_4 + 0x2c);
    if (fVar2 != DAT_80347570) {
      if (0.0 < fVar2) {
        fVar3 = fVar2;
        if (90.0 <= fVar2) {
          fVar3 = 89.9;
        }
      }
      else {
        fVar3 = 1.0;
      }
      iVar1 = (int)(fVar3 * 0.5 * 182.04445);
      local_50 = (longlong)iVar1;
      DAT_80347570 = fVar2;
      dVar8 = (double)FUN_80291b3c(iVar1);
      DAT_803118c4 = (float)((double)(DAT_803118d4 * 0.5) / dVar8);
      FUN_802993c8();
      DAT_803119fa = (undefined2)(int)(fVar3 * 182.04445);
    }
  }
  else {
    local_d4 = *param_2 + *(float *)(param_4 + 0x1c);
    local_d0 = param_2[1] + *(float *)(param_4 + 0x20);
    local_cc = param_2[2] + *(float *)(param_4 + 0x24);
    iVar1 = (int)(*(float *)(param_4 + 0x2c) * 0.5 * 182.04445);
    local_60 = (longlong)iVar1;
    dVar8 = (double)FUN_80291b3c(iVar1);
    fVar2 = (float)((double)(DAT_803118d4 * 0.5) / dVar8);
    iVar1 = (int)(*(float *)(*(int *)(param_4 + 0x3c) + 0x2c) * 0.5 * 182.04445);
    local_68 = (longlong)iVar1;
    dVar8 = (double)FUN_80291b3c(iVar1);
    fVar5 = DAT_803118d4 * 0.5;
    fVar3 = *(float *)(*(int *)(param_4 + 0x3c) + 0xc);
    fVar4 = *(float *)(param_4 + 0xc);
    local_f8 = *param_1 - local_d4;
    local_f4 = param_1[1] - local_d0;
    local_f0 = param_1[2] - local_cc;
    dVar10 = (double)FUN_80292438(&local_f8);
    DAT_803118c4 = ((float)((double)fVar5 / dVar8) - fVar2) *
                   ((float)(dVar10 - (double)*(float *)(param_4 + 0xc)) / (fVar3 - fVar4)) + fVar2;
    dVar8 = (double)FUN_802629b0((double)(DAT_803118d4 * 0.5));
    local_70 = (longlong)(int)((float)dVar8 * 10430.381);
    local_58 = (double)CONCAT44(0x43300000,
                                ((int)((float)dVar8 * 10430.381) & 0x7fffU) << 1 ^ 0x80000000);
    DAT_80347570 = (float)(local_58 - 4503601774854144.0) * 0.005493164;
    FUN_802993c8(&DAT_803118ac);
    DAT_803119fa = (undefined2)(int)(DAT_80347570 * 182.04445);
    *(undefined4 *)(param_4 + 0x3c) = 0;
  }
  return uVar6 & uVar7;
}

/* 8022c9d4 FUN_8022c9d4 - 1108 bytes, called from 2 places: FUN_8022d384
 *   Uses: matrix_unit, matrix_translate, matrix_transform_point, sqrt_.
 */
uint FUN_8022c9d4(float *param_1,float *param_2,int *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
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
  int local_c8;
  int local_c4;
  int local_c0;
  undefined1 auStack_b0 [64];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  longlong local_50;

  local_e0 = 0;
  local_dc = 0;
  local_d8 = *(undefined4 *)(param_4 + 0xc);
  matrix_unit(auStack_b0);
  local_c8 = *(int *)(param_4 + 0x10) - *param_3;
  local_c4 = param_3[1] + *(int *)(param_4 + 0x14);
  local_c0 = param_3[2] + *(int *)(param_4 + 0x18);
  matrix_translate((double)*(float *)(param_4 + 0x1c),(double)*(float *)(param_4 + 0x20),
               (double)*(float *)(param_4 + 0x24),auStack_b0);
  FUN_80292080(auStack_b0,local_c8,local_c4,local_c0);
  matrix_transform_point(auStack_b0,&local_e0,&local_ec);
  local_d4 = *param_2 + local_ec;
  local_d0 = param_2[1] + local_e8;
  local_cc = param_2[2] + local_e4;
  uVar6 = FUN_8022c364(param_1,&local_d4,&DAT_80311980,param_4);
  dVar11 = (double)((param_2[2] + *(float *)(param_4 + 0x24)) - param_1[2]);
  fVar2 = param_2[1];
  fVar3 = *(float *)(param_4 + 0x20);
  dVar10 = (double)((*param_2 + *(float *)(param_4 + 0x1c)) - *param_1);
  fVar4 = param_1[1];
  uVar8 = sqrt_((double)(float)(dVar10 * dVar10 + (double)(float)(dVar11 * dVar11)));
  dVar9 = (double)FUN_802629b0(uVar8,(double)((fVar2 + fVar3) - fVar4));
  local_70 = (longlong)(int)((float)dVar9 * 10430.381);
  local_c8 = 0x4000 - (int)((float)dVar9 * 10430.381);
  dVar9 = (double)FUN_802629b0(dVar11,dVar10);
  local_c0 = 0;
  local_68 = (longlong)(int)((float)dVar9 * 10430.381);
  local_c4 = -0x4000 - (int)((float)dVar9 * 10430.381);
  uVar7 = FUN_8022bdd0(param_1,&local_d4,param_1,param_4);
  if (*(int *)(param_4 + 0x3c) == 0) {
    fVar2 = *(float *)(param_4 + 0x2c);
    if (fVar2 != DAT_80347570) {
      if (0.0 < fVar2) {
        fVar3 = fVar2;
        if (90.0 <= fVar2) {
          fVar3 = 89.9;
        }
      }
      else {
        fVar3 = 1.0;
      }
      iVar1 = (int)(fVar3 * 0.5 * 182.04445);
      local_50 = (longlong)iVar1;
      DAT_80347570 = fVar2;
      dVar9 = (double)FUN_80291b3c(iVar1);
      DAT_803118c4 = (float)((double)(DAT_803118d4 * 0.5) / dVar9);
      FUN_802993c8();
      DAT_803119fa = (undefined2)(int)(fVar3 * 182.04445);
    }
  }
  else {
    local_d4 = *param_2 + *(float *)(param_4 + 0x1c);
    local_d0 = param_2[1] + *(float *)(param_4 + 0x20);
    local_cc = param_2[2] + *(float *)(param_4 + 0x24);
    iVar1 = (int)(*(float *)(param_4 + 0x2c) * 0.5 * 182.04445);
    local_68 = (longlong)iVar1;
    dVar9 = (double)FUN_80291b3c(iVar1);
    fVar2 = (float)((double)(DAT_803118d4 * 0.5) / dVar9);
    iVar1 = (int)(*(float *)(*(int *)(param_4 + 0x3c) + 0x2c) * 0.5 * 182.04445);
    local_70 = (longlong)iVar1;
    dVar9 = (double)FUN_80291b3c(iVar1);
    fVar5 = DAT_803118d4 * 0.5;
    fVar3 = *(float *)(*(int *)(param_4 + 0x3c) + 0xc);
    fVar4 = *(float *)(param_4 + 0xc);
    local_f8 = *param_1 - local_d4;
    local_f4 = param_1[1] - local_d0;
    local_f0 = param_1[2] - local_cc;
    dVar10 = (double)FUN_80292438(&local_f8);
    DAT_803118c4 = ((float)((double)fVar5 / dVar9) - fVar2) *
                   ((float)(dVar10 - (double)*(float *)(param_4 + 0xc)) / (fVar3 - fVar4)) + fVar2;
    dVar9 = (double)FUN_802629b0((double)(DAT_803118d4 * 0.5));
    local_60 = (longlong)(int)((float)dVar9 * 10430.381);
    local_58 = (double)CONCAT44(0x43300000,
                                ((int)((float)dVar9 * 10430.381) & 0x7fffU) << 1 ^ 0x80000000);
    DAT_80347570 = (float)(local_58 - 4503601774854144.0) * 0.005493164;
    FUN_802993c8(&DAT_803118ac);
    DAT_803119fa = (undefined2)(int)(DAT_80347570 * 182.04445);
    *(undefined4 *)(param_4 + 0x3c) = 0;
  }
  return uVar6 & uVar7;
}

/* 8022ce28 FUN_8022ce28 - 976 bytes, called from 1 place: FUN_8022d384
 *   Uses: sqrt_.
 */
undefined4 FUN_8022ce28(float *param_1,float *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  longlong local_48;

  local_9c = *(float *)(DAT_80347450 + 0x38) - *(float *)(DAT_80347450 + 0x104);
  local_98 = *(float *)(DAT_80347450 + 0x3c) - *(float *)(DAT_80347450 + 0x108);
  local_94 = *(float *)(DAT_80347450 + 0x40) - *(float *)(DAT_80347450 + 0x10c);
  *param_1 = DAT_80311980 + local_9c;
  param_1[1] = DAT_80311984 + local_98;
  param_1[2] = DAT_80311988 + local_94;
  dVar9 = (double)((param_2[2] + *(float *)(param_4 + 0x24)) - param_1[2]);
  fVar2 = param_2[1];
  fVar3 = *(float *)(param_4 + 0x20);
  dVar8 = (double)((*param_2 + *(float *)(param_4 + 0x1c)) - *param_1);
  fVar4 = param_1[1];
  uVar6 = sqrt_((double)(float)(dVar8 * dVar8 + (double)(float)(dVar9 * dVar9)));
  dVar7 = (double)FUN_802629b0(uVar6,(double)((fVar2 + fVar3) - fVar4));
  local_68 = (longlong)(int)((float)dVar7 * 10430.381);
  local_84 = 0x4000 - (int)((float)dVar7 * 10430.381);
  dVar7 = (double)FUN_802629b0(dVar9,dVar8);
  local_7c = 0;
  local_60 = (longlong)(int)((float)dVar7 * 10430.381);
  local_80 = -0x4000 - (int)((float)dVar7 * 10430.381);
  FUN_8022bdd0(param_1,&local_90,param_1,param_4);
  if (*(int *)(param_4 + 0x3c) == 0) {
    fVar2 = *(float *)(param_4 + 0x2c);
    if (fVar2 != DAT_80347570) {
      if (0.0 < fVar2) {
        fVar3 = fVar2;
        if (90.0 <= fVar2) {
          fVar3 = 89.9;
        }
      }
      else {
        fVar3 = 1.0;
      }
      iVar1 = (int)(fVar3 * 0.5 * 182.04445);
      local_48 = (longlong)iVar1;
      DAT_80347570 = fVar2;
      dVar7 = (double)FUN_80291b3c(iVar1);
      DAT_803118c4 = (float)((double)(DAT_803118d4 * 0.5) / dVar7);
      FUN_802993c8();
      DAT_803119fa = (undefined2)(int)(fVar3 * 182.04445);
    }
  }
  else {
    local_90 = *param_2 + *(float *)(param_4 + 0x1c);
    local_8c = param_2[1] + *(float *)(param_4 + 0x20);
    local_88 = param_2[2] + *(float *)(param_4 + 0x24);
    iVar1 = (int)(*(float *)(param_4 + 0x2c) * 0.5 * 182.04445);
    local_60 = (longlong)iVar1;
    dVar7 = (double)FUN_80291b3c(iVar1);
    fVar2 = (float)((double)(DAT_803118d4 * 0.5) / dVar7);
    iVar1 = (int)(*(float *)(*(int *)(param_4 + 0x3c) + 0x2c) * 0.5 * 182.04445);
    local_68 = (longlong)iVar1;
    dVar7 = (double)FUN_80291b3c(iVar1);
    fVar5 = DAT_803118d4 * 0.5;
    fVar3 = *(float *)(*(int *)(param_4 + 0x3c) + 0xc);
    fVar4 = *(float *)(param_4 + 0xc);
    local_a8 = *param_1 - local_90;
    local_a4 = param_1[1] - local_8c;
    local_a0 = param_1[2] - local_88;
    dVar8 = (double)FUN_80292438(&local_a8);
    DAT_803118c4 = ((float)((double)fVar5 / dVar7) - fVar2) *
                   ((float)(dVar8 - (double)*(float *)(param_4 + 0xc)) / (fVar3 - fVar4)) + fVar2;
    dVar7 = (double)FUN_802629b0((double)(DAT_803118d4 * 0.5));
    local_58 = (longlong)(int)((float)dVar7 * 10430.381);
    local_50 = (double)CONCAT44(0x43300000,
                                ((int)((float)dVar7 * 10430.381) & 0x7fffU) << 1 ^ 0x80000000);
    DAT_80347570 = (float)(local_50 - 4503601774854144.0) * 0.005493164;
    FUN_802993c8(&DAT_803118ac);
    DAT_803119fa = (undefined2)(int)(DAT_80347570 * 182.04445);
    *(undefined4 *)(param_4 + 0x3c) = 0;
  }
  return 1;
}

/* 8022d1f8 FUN_8022d1f8 - 340 bytes, called from 1 place: FUN_8022d384
 *   Uses: matrix_unit, cos_angle.
 *   Same function in the Dreamcast version: FUN_8c040dec.
 */
void FUN_8022d1f8(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  double dVar2;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [68];

  if ((*(float *)(param_2 + 0x3c) != 0.0) || (*(float *)(param_2 + 0x44) != 0.0)) {
    matrix_unit(auStack_50);
    FUN_80292080(auStack_50,*param_3,param_3[1],param_3[2]);
    local_54 = 0;
    if (*(float *)(param_2 + 0x3c) != 0.0) {
      local_5c = 0;
      local_58 = 0x3f800000;
      FUN_80291be4(auStack_50,&local_5c,&local_68);
      dVar2 = (double)cos_angle(*(undefined4 *)(param_2 + 0x40));
      fVar1 = (float)((double)*(float *)(param_2 + 0x3c) * dVar2);
      *param_1 = local_68 * fVar1 + *param_1;
      param_1[1] = local_64 * fVar1 + param_1[1];
      param_1[2] = local_60 * fVar1 + param_1[2];
    }
    if (*(float *)(param_2 + 0x44) != 0.0) {
      local_58 = 0;
      local_5c = 0x3f800000;
      FUN_80291be4(auStack_50,&local_5c,&local_68);
      dVar2 = (double)cos_angle(*(undefined4 *)(param_2 + 0x48));
      fVar1 = (float)((double)*(float *)(param_2 + 0x44) * dVar2);
      *param_1 = local_68 * fVar1 + *param_1;
      param_1[1] = local_64 * fVar1 + param_1[1];
      param_1[2] = local_60 * fVar1 + param_1[2];
    }
  }
  return;
}

/* 8022d34c FUN_8022d34c - 56 bytes, called from 4 places: script_cmd_7c, script_cmd_31 */
void FUN_8022d34c(double param_1,int param_2)

{
  if (param_2 < 1) {
    DAT_803119bc = 0xffffffff;
    return;
  }
  DAT_803119bc = param_2;
  DAT_803119c0 = DAT_80347570;
  DAT_803119c4 = (float)param_1;
  return;
}

/* 8022d384 FUN_8022d384 - 1600 bytes, called from 1 place: FUN_8022d9c4
 *   Uses: matrix_unit, sqrt_.
 */
undefined4 FUN_8022d384(void)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  double dVar7;
  double unaff_f28;
  double dVar8;
  double unaff_f29;
  double unaff_f30;
  double dVar9;
  int local_88;
  int local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  int local_6c;
  int local_68;
  longlong local_58;
  undefined8 local_50;

  pfVar3 = DAT_80311978;
  uVar5 = 1;
  switch(DAT_80311970) {
  case 0:
    DAT_80347ea8 = 1;
    DAT_80347eb4 = DAT_80347eb0;
    matrix_unit(0);
    FUN_8028baec(pfVar3);
    break;
  case 1:
    FUN_80293690((double)DAT_803119a8,DAT_80311978,DAT_8031197c);
    break;
  case 2:
    DAT_8031198c = *DAT_8031197c;
    DAT_80311990 = DAT_8031197c[1];
    DAT_80311994 = DAT_8031197c[2];
    DAT_80311980 = *DAT_80311978;
    unaff_f30 = (double)DAT_80311980;
    DAT_80311984 = DAT_80311978[1];
    unaff_f29 = (double)DAT_80311984;
    DAT_80311988 = DAT_80311978[2];
    unaff_f28 = (double)DAT_80311988;
    local_88 = DAT_8031198c;
    local_84 = DAT_80311990;
    local_80 = DAT_80311994;
    if (DAT_80311908 != DAT_80347570) {
      DAT_80347570 = DAT_80311908;
      if (0.0 < DAT_80311908) {
        fVar2 = DAT_80311908;
        if (90.0 <= DAT_80311908) {
          fVar2 = 89.9;
        }
      }
      else {
        fVar2 = 1.0;
      }
      iVar1 = (int)(fVar2 * 0.5 * 182.04445);
      local_58 = (longlong)iVar1;
      dVar7 = (double)FUN_80291b3c(iVar1);
      DAT_803118c4 = (float)((double)(DAT_803118d4 * 0.5) / dVar7);
      FUN_802993c8();
      local_50 = (double)(longlong)(int)(fVar2 * 182.04445);
      DAT_803119fa = (undefined2)(int)(fVar2 * 182.04445);
    }
    break;
  case 3:
    dVar8 = (double)((DAT_80311978[2] + DAT_80311900) - DAT_80311988);
    dVar9 = (double)((*DAT_80311978 + DAT_803118f8) - DAT_80311980);
    fVar2 = (DAT_80311978[1] + DAT_803118fc) - DAT_80311984;
    uVar6 = sqrt_((double)(float)(dVar9 * dVar9 + (double)(float)(dVar8 * dVar8)));
    dVar7 = (double)FUN_802629b0(uVar6,(double)fVar2);
    local_50 = (double)(longlong)(int)((float)dVar7 * 10430.381);
    local_70 = 0x4000 - (int)((float)dVar7 * 10430.381);
    dVar7 = (double)FUN_802629b0(dVar8,dVar9);
    local_68 = 0;
    unaff_f30 = (double)DAT_80311980;
    uVar5 = 1;
    DAT_8031198c = local_70;
    local_58 = (longlong)(int)((float)dVar7 * 10430.381);
    local_88 = local_70;
    unaff_f29 = (double)DAT_80311984;
    unaff_f28 = (double)DAT_80311988;
    DAT_80311994 = 0;
    DAT_80311990 = -0x4000 - (int)((float)dVar7 * 10430.381);
    local_80 = 0;
    local_84 = DAT_80311990;
    local_6c = DAT_80311990;
    break;
  case 4:
  case 5:
  case 6:
    uVar5 = FUN_8022c9d4(&local_7c,DAT_80311978,DAT_8031197c,&DAT_803118dc);
    unaff_f30 = (double)local_7c;
    unaff_f29 = (double)local_78;
    unaff_f28 = (double)local_74;
    DAT_8031198c = local_70;
    local_88 = local_70;
    DAT_80311990 = local_6c;
    local_84 = local_6c;
    DAT_80311994 = local_68;
    local_80 = local_68;
    DAT_80311980 = local_7c;
    DAT_80311984 = local_78;
    DAT_80311988 = local_74;
    break;
  case 7:
    uVar5 = FUN_8022c9d4(&local_7c,DAT_80311978,DAT_8031197c,&DAT_803118dc);
    FUN_8022c46c((double)DAT_803118e8,&local_7c,DAT_80311978);
    unaff_f30 = (double)local_7c;
    unaff_f29 = (double)local_78;
    unaff_f28 = (double)local_74;
    DAT_8031198c = local_70;
    local_88 = local_70;
    DAT_80311990 = local_6c;
    local_84 = local_6c;
    DAT_80311994 = local_68;
    local_80 = local_68;
    DAT_80311980 = local_7c;
    DAT_80311984 = local_78;
    DAT_80311988 = local_74;
    break;
  case 8:
    uVar5 = FUN_8022c56c(&local_7c,DAT_80311978,DAT_8031197c,&DAT_803118dc);
    unaff_f30 = (double)local_7c;
    unaff_f29 = (double)local_78;
    unaff_f28 = (double)local_74;
    DAT_8031198c = local_70;
    local_88 = local_70;
    DAT_80311990 = local_6c;
    local_84 = local_6c;
    DAT_80311994 = local_68;
    local_80 = local_68;
    DAT_80311980 = local_7c;
    DAT_80311984 = local_78;
    DAT_80311988 = local_74;
    break;
  case 10:
    FUN_8022ce28(&local_7c,DAT_80311978,DAT_8031197c,&DAT_803118dc);
    unaff_f30 = (double)local_7c;
    unaff_f29 = (double)local_78;
    unaff_f28 = (double)local_74;
    DAT_8031198c = local_70;
    local_88 = local_70;
    DAT_80311990 = local_6c;
    local_84 = local_6c;
    DAT_80311994 = local_68;
    local_80 = local_68;
    DAT_80311980 = local_7c;
    DAT_80311984 = local_78;
    DAT_80311988 = local_74;
  }
  if (1 < DAT_80311970) {
    if (-1 < (int)DAT_803119bc) {
      if ((int)DAT_803119bc < 1) {
        DAT_803119c0 = DAT_803119c4;
      }
      else {
        uVar4 = DAT_803119bc ^ 0x80000000;
        DAT_803119bc = DAT_803119bc - 1;
        local_50 = (double)CONCAT44(0x43300000,uVar4);
        DAT_803119c0 = DAT_803119c0 +
                       (DAT_803119c4 - DAT_803119c0) / (float)(local_50 - 4503601774854144.0);
      }
      if (DAT_803119c0 != DAT_80347570) {
        DAT_80347570 = DAT_803119c0;
        if (0.0 < DAT_803119c0) {
          fVar2 = DAT_803119c0;
          if (90.0 <= DAT_803119c0) {
            fVar2 = 89.9;
          }
        }
        else {
          fVar2 = 1.0;
        }
        iVar1 = (int)(fVar2 * 0.5 * 182.04445);
        local_50 = (double)(longlong)iVar1;
        dVar7 = (double)FUN_80291b3c(iVar1);
        DAT_803118c4 = (float)((double)(DAT_803118d4 * 0.5) / dVar7);
        FUN_802993c8();
        local_58 = (longlong)(int)(fVar2 * 182.04445);
        DAT_803119fa = (undefined2)(int)(fVar2 * 182.04445);
      }
    }
    DAT_803119e0 = (float)unaff_f30;
    DAT_803119e4 = (float)unaff_f29;
    DAT_803119e8 = (float)unaff_f28;
    FUN_8022d1f8(&DAT_803119e0,&DAT_80311970,&local_88);
    FUN_801dd460(&DAT_803119ec,&local_88);
    DAT_803119a4 = DAT_80311904;
    DAT_803119f8 = (undefined2)DAT_80311904;
    DAT_80347eb4 = DAT_80347eb0;
    DAT_80347ea8 = 1;
    matrix_unit(0);
    FUN_8028baec(&DAT_803119e0);
    DAT_803119a8 = DAT_80311908;
  }
  return uVar5;
}

/* 8022d9c4 FUN_8022d9c4 - 292 bytes, called from 1 place: FUN_80101828 */
void FUN_8022d9c4(void)

{
  DAT_80311970 = DAT_80311960;
  DAT_80311974 = DAT_8031195c;
  DAT_80311978 = DAT_80311964;
  DAT_8031197c = DAT_80311968;
  DAT_803119a8 = DAT_8031196c;
  DAT_80347574 = FUN_8022d384();
  DAT_80311960 = 2;
  DAT_8031195c = 8;
  DAT_80311964 = &DAT_803119d4;
  DAT_80311968 = &DAT_803119c8;
  DAT_803118dc = DAT_8031191c;
  DAT_803118e0 = DAT_80311920;
  DAT_803118e4 = DAT_80311924;
  DAT_803118e8 = DAT_80311928;
  DAT_803118ec = DAT_8031192c;
  DAT_803118f0 = DAT_80311930;
  DAT_803118f4 = DAT_80311934;
  DAT_803118f8 = DAT_80311938;
  DAT_803118fc = DAT_8031193c;
  DAT_80311900 = DAT_80311940;
  DAT_80311904 = DAT_80311944;
  DAT_80311908 = DAT_80311948;
  DAT_8031190c = DAT_8031194c;
  DAT_80311910 = DAT_80311950;
  DAT_80311914 = DAT_80311954;
  DAT_80311918 = DAT_80311958;
  return;
}

/* 8022dae8 FUN_8022dae8 - 224 bytes, called from 11 places: FUN_80096814, FUN_80096da4, FUN_8012910c, scptDestruct_step4
 *   Uses: memcpy_.
 */
undefined4 FUN_8022dae8(undefined4 *param_1,int param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 1;
  iVar2 = (int)*param_3;
  iVar1 = (int)param_3[1];
  if (iVar2 < DAT_8031195c) {
    DAT_8031196c = 0;
    DAT_8031195c = iVar2;
    DAT_80311960 = iVar1;
    DAT_80311964 = param_1;
    DAT_80311968 = param_2;
    if (1 < iVar1) {
      if ((DAT_80311978 == param_1) && (DAT_8031197c == param_2)) {
        uVar3 = DAT_80347574;
      }
      else {
        uVar3 = 0;
      }
      memcpy_(&DAT_803118dc,param_3,0x40);
      DAT_80311904 = -DAT_80311904;
      DAT_80316830 = *param_1;
      DAT_80316834 = param_1[1];
      DAT_80316838 = param_1[2];
    }
  }
  return uVar3;
}

/* 8022dbc8 FUN_8022dbc8 - 252 bytes, called from 11 places: FUN_800d8214, FUN_80123cbc, FUN_801920ac, FUN_801c5368, FUN_801c5398
 *   Uses: memcpy_.
 */
void FUN_8022dbc8(void)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)DAT_802f92f0;
  DAT_80316848 = DAT_80311980;
  iVar1 = (int)DAT_802f92f2;
  DAT_8031684c = DAT_80311984;
  DAT_80316850 = DAT_80311988;
  DAT_8031683c = DAT_8031198c;
  DAT_80316840 = DAT_80311990;
  DAT_80316844 = DAT_80311994;
  DAT_802f9318 = DAT_803119a4;
  DAT_802f931c = DAT_80347570;
  if (iVar2 < DAT_8031195c) {
    DAT_80311964 = &DAT_80316848;
    DAT_80311968 = &DAT_8031683c;
    DAT_8031196c = 0;
    DAT_8031195c = iVar2;
    DAT_80311960 = iVar1;
    if (1 < iVar1) {
      memcpy_(&DAT_803118dc,&DAT_802f92f0,0x40);
      DAT_80311904 = -DAT_80311904;
      DAT_80316830 = DAT_80316848;
      DAT_80316834 = DAT_8031684c;
      DAT_80316838 = DAT_80316850;
    }
  }
  return;
}

/* 8022dcc4 FUN_8022dcc4 - 824 bytes, called from 5 places: FUN_80030abc, FUN_80101378, FUN_801c8df0, FUN_801dbe88, FUN_8022a68c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022dcc4(void)

{
  double dVar1;
  undefined8 local_40;

  FUN_8028bb90(&DAT_803119e0);
  DAT_803118c4 = 500.0;
  DAT_803118d4 = 640.0;
  DAT_803118d8 = 0x43f00000;
  DAT_803118b4 = 0x43a00000;
  DAT_803118b8 = 0x43700000;
  dVar1 = (double)FUN_802629b0(0x4074000000000000,0x407f400000000000);
  local_40 = (double)CONCAT44(0x43300000,
                              ((int)((float)dVar1 * 10430.381) & 0x7fffU) << 1 ^ 0x80000000);
  DAT_80347570 = (float)(local_40 - 4503601774854144.0) * 0.005493164;
  FUN_802993c8(&DAT_803118ac);
  DAT_803119fa = (undefined2)(int)(DAT_80347570 * 182.04445);
  if (DAT_80347570 != 60.0) {
    DAT_80347570 = 60.0;
    dVar1 = (double)FUN_80291b3c(0x1555);
    DAT_803118c4 = (float)((double)(DAT_803118d4 * 0.5) / dVar1);
    FUN_802993c8(&DAT_803118ac);
    DAT_803119fa = 0x2aaa;
  }
  DAT_803119d4 = 0;
  DAT_803119d8 = 0;
  DAT_803119dc = 0;
  DAT_803119c8 = 0;
  DAT_803119cc = 0;
  DAT_803119d0 = 0;
  DAT_80311960 = 2;
  DAT_8031195c = 5;
  DAT_80311964 = &DAT_803119d4;
  DAT_80311968 = &DAT_803119c8;
  DAT_8031191c = 0x50002;
  DAT_80311920 = 0x4479c000;
  DAT_80311924 = 0x4479c000;
  DAT_80311928 = 0x42340000;
  DAT_8031192c = 0xe71c;
  DAT_80311930 = 0x8000;
  DAT_80311934 = 0;
  DAT_80311938 = 0;
  DAT_8031193c = 0x40800000;
  DAT_80311940 = 0;
  DAT_80311944 = 0;
  DAT_80311948 = 0x42700000;
  DAT_8031194c = 0x8000;
  DAT_80311954 = 0;
  DAT_80311950 = 0x8000;
  DAT_80311958 = 0;
  DAT_803118dc = 0x50002;
  DAT_803118e0 = 0x4479c000;
  DAT_803118e4 = 0x4479c000;
  DAT_803118e8 = 0x42340000;
  DAT_803118ec = 0xe71c;
  DAT_803118f0 = 0x8000;
  DAT_803118f4 = 0;
  DAT_803118f8 = 0;
  DAT_803118fc = 0x40800000;
  DAT_80311900 = 0;
  DAT_80311904 = 0;
  DAT_80311908 = 0x42700000;
  DAT_8031190c = 0x8000;
  DAT_80311910 = 0x8000;
  DAT_80311914 = 0;
  DAT_80311918 = 0;
  DAT_803168a8 = 0;
  DAT_803168a4 = 0;
  DAT_803168a0 = 0;
  DAT_8031689c = 0;
  DAT_80316894 = 0;
  DAT_80316898 = 0;
  DAT_80316858 = 0x4479c000;
  DAT_8031685c = 0x4479c000;
  DAT_80316860 = 0x42340000;
  DAT_80316864 = 0xe71c;
  DAT_80316868 = 0x8000;
  DAT_8031686c = 0;
  DAT_80316870 = 0;
  DAT_80316874 = 0x40800000;
  DAT_80316878 = 0;
  DAT_8031687c = 0;
  DAT_80316880 = 0x42700000;
  DAT_80316884 = 0x8000;
  DAT_80316888 = 0x8000;
  DAT_8031688c = 0;
  DAT_80316890 = 0;
  _DAT_80316854 = 2;
  DAT_803119a4 = 0;
  DAT_803119b4 = 0;
  DAT_803119ac = 0;
  DAT_803119b8 = 0;
  DAT_803119b0 = 0;
  DAT_803119bc = 0xffffffff;
  DAT_803119c4 = 0x42700000;
  DAT_803119c0 = 0x42700000;
  return;
}

/* 8022dffc FUN_8022dffc - 108 bytes, called from 2 places: FUN_80057dfc, FUN_8005bf30 */
uint FUN_8022dffc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];

  uVar2 = 0;
  while( true ) {
    iVar1 = FUN_8022e068(param_1,uVar2 & 0xffff,auStack_10,auStack_14,auStack_18,auStack_c);
    if ((iVar1 == 0) && ((uVar2 & 0xffff) != 0)) break;
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}

/* 8022e068 FUN_8022e068 - 292 bytes, called from 3 places: FUN_8005deb8, FUN_8022dffc */
bool FUN_8022e068(float *param_1,int param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;

  if (300 < param_2) {
    return false;
  }
  if (param_2 == 0) {
    *param_5 = param_1[2];
    *param_4 = param_1[3];
    *param_3 = -*param_1 * *param_4 - *param_5 * param_1[1] * param_1[1];
    *param_4 = *param_3 * param_1[4] * 0.5 + *param_4;
    *param_5 = *param_4 * param_1[4] + *param_5;
    *param_6 = -*param_5;
    return true;
  }
  fVar1 = *param_6;
  *param_3 = -*param_1 * *param_4 - *param_5 * param_1[1] * param_1[1];
  *param_4 = *param_3 * param_1[4] + *param_4;
  *param_5 = *param_4 * param_1[4] + *param_5;
  *param_6 = -*param_5;
  fVar1 = fVar1 - *param_6;
  if (fVar1 < 0.0) {
    fVar1 = fVar1 * -1.0;
  }
  return 0.0001 <= fVar1;
}

/* 8022e18c FUN_8022e18c - 204 bytes, called from 2 places: FUN_80057dfc, FUN_8005bf30 */
undefined4 FUN_8022e18c(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double in_f7;

  uVar2 = 1;
  if (300 < param_2) {
    return 0;
  }
  iVar3 = 0;
  dVar7 = (double)(param_1[1] * param_1[1]);
  dVar6 = (double)param_1[4];
  dVar8 = (double)(float)((double)(float)((double)(float)(-(double)*param_1 * (double)param_1[3] -
                                                         (double)(float)((double)param_1[2] * dVar7)
                                                         ) * dVar6) * 0.5 + (double)param_1[3]);
  dVar5 = (double)(float)(dVar8 * dVar6 + (double)param_1[2]);
  iVar4 = param_2;
  if (0 < param_2) {
    do {
      dVar8 = (double)(float)((double)(float)(-(double)*param_1 * dVar8 -
                                             (double)(float)(dVar5 * dVar7)) * dVar6 + dVar8);
      dVar5 = (double)(float)(dVar8 * dVar6 + dVar5);
      if ((1 < param_2) && (iVar3 == param_2 + -2)) {
        in_f7 = -dVar5;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *param_3 = (float)-dVar5;
  if (param_2 != 0) {
    fVar1 = (float)(in_f7 - (double)*param_3);
    if (fVar1 < 0.0) {
      fVar1 = fVar1 * -1.0;
    }
    if (fVar1 < 0.0001) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

/* 8022e258 FUN_8022e258 - 628 bytes, called from 8 places: FUN_8006065c */
int FUN_8022e258(undefined4 param_1,undefined4 *param_2,byte param_3,char param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *local_28 [2];

  iVar1 = 0;
  uVar2 = 0x10;
  local_28[0] = (undefined4 *)0x0;
  do {
    if (0x1f < uVar2) {
      return iVar1;
    }
    iVar3 = 1;
    while (FUN_80230bd4(uVar2 & 0xff,param_1,local_28,iVar3), local_28[0] != (undefined4 *)0x0) {
      if (param_3 == 1) {
        if (uVar2 == 0x16) {
LAB_8022e3a0:
          iVar1 = iVar1 + 1;
          local_28[0] = local_28[0] + 1;
          if (param_2 != (undefined4 *)0x0) {
            if (param_4 == '\0') {
              *param_2 = *local_28[0];
            }
            else {
              *local_28[0] = *param_2;
            }
            param_2 = param_2 + 1;
          }
        }
        else if (uVar2 < 0x16) {
          if (uVar2 == 0x13) {
LAB_8022e364:
            iVar1 = iVar1 + 1;
            local_28[0] = local_28[0] + 2;
            if (param_2 != (undefined4 *)0x0) {
              if (param_4 == '\0') {
                *param_2 = *local_28[0];
              }
              else {
                *local_28[0] = *param_2;
              }
              param_2 = param_2 + 1;
            }
          }
          else if ((uVar2 < 0x13) && (0x11 < uVar2)) goto LAB_8022e3a0;
        }
        else if (uVar2 < 0x18) goto LAB_8022e364;
      }
      else if (param_3 == 0) {
        switch(uVar2) {
        case 0x11:
        case 0x13:
        case 0x15:
        case 0x17:
          iVar1 = iVar1 + 1;
          local_28[0] = local_28[0] + 1;
          if (param_2 != (undefined4 *)0x0) {
            if (param_4 == '\0') {
              *param_2 = *local_28[0];
            }
            else {
              *local_28[0] = *param_2;
            }
            param_2 = param_2 + 1;
          }
        }
      }
      else if (param_3 < 3) {
        if (uVar2 == 0x17) {
          local_28[0] = local_28[0] + 3;
          iVar1 = iVar1 + 1;
          if (param_2 != (undefined4 *)0x0) {
            if (param_4 == '\0') {
              *param_2 = *local_28[0];
            }
            else {
              *local_28[0] = *param_2;
            }
            param_2 = param_2 + 1;
          }
        }
        else if (uVar2 < 0x17) {
          if (uVar2 == 0x14) {
            local_28[0] = local_28[0] + 1;
            iVar1 = iVar1 + 1;
            if (param_2 != (undefined4 *)0x0) {
              if (param_4 == '\0') {
                *param_2 = *local_28[0];
              }
              else {
                *local_28[0] = *param_2;
              }
              param_2 = param_2 + 1;
            }
          }
          else if (0x13 < uVar2) {
            local_28[0] = local_28[0] + 2;
            iVar1 = iVar1 + 1;
            if (param_2 != (undefined4 *)0x0) {
              if (param_4 == '\0') {
                *param_2 = *local_28[0];
              }
              else {
                *local_28[0] = *param_2;
              }
              param_2 = param_2 + 1;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}

/* 8022e4cc FUN_8022e4cc - 616 bytes, called from 31 places: FUN_8000f2a0, FUN_8003266c, FUN_8006065c */
void FUN_8022e4cc(undefined4 param_1,int param_2,int param_3,char param_4,byte param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *local_38 [5];

  local_38[0] = (int *)0x0;
  if (param_5 < 3) {
    param_6 = 0x10;
    uVar1 = 0x20;
  }
  else {
    uVar1 = param_6 + 1 & 0xff;
  }
  do {
    if (uVar1 <= (param_6 & 0xff)) {
      return;
    }
    iVar2 = 1;
    uVar3 = param_6 & 0xff;
    while (FUN_80230bd4(param_6,param_1,local_38,iVar2), local_38[0] != (int *)0x0) {
      if (param_5 == 3) {
code_r0x8022e58c:
        switch(uVar3) {
        case 0x11:
        case 0x13:
        case 0x15:
        case 0x17:
          local_38[0] = local_38[0] + 1;
          if (param_4 == '\0') {
            if (*local_38[0] != param_3) {
              *local_38[0] = param_2;
            }
          }
          else {
            *local_38[0] = param_2;
          }
        }
      }
      else if (param_5 < 3) {
        if (param_5 != 1) {
          if (param_5 == 0) goto code_r0x8022e58c;
          goto LAB_8022e660;
        }
LAB_8022e5d4:
        if (uVar3 == 0x16) {
LAB_8022e630:
          local_38[0] = local_38[0] + 1;
          if (param_4 == '\0') {
            if (*local_38[0] != param_3) {
              *local_38[0] = param_2;
            }
          }
          else {
            *local_38[0] = param_2;
          }
        }
        else if (uVar3 < 0x16) {
          if (uVar3 == 0x13) goto LAB_8022e600;
          if ((uVar3 < 0x13) && (0x11 < uVar3)) goto LAB_8022e630;
        }
        else if (uVar3 < 0x18) {
LAB_8022e600:
          local_38[0] = local_38[0] + 2;
          if (param_4 == '\0') {
            if (*local_38[0] != param_3) {
              *local_38[0] = param_2;
            }
          }
          else {
            *local_38[0] = param_2;
          }
        }
      }
      else if (param_5 == 5) {
LAB_8022e660:
        if (uVar3 == 0x17) {
          local_38[0] = local_38[0] + 3;
          if (param_4 == '\0') {
            if (*local_38[0] != param_3) {
              *local_38[0] = param_2;
            }
          }
          else {
            *local_38[0] = param_2;
          }
        }
        else if (uVar3 < 0x17) {
          if (uVar3 == 0x14) {
            local_38[0] = local_38[0] + 1;
            if (param_4 == '\0') {
              if (*local_38[0] != param_3) {
                *local_38[0] = param_2;
              }
            }
            else {
              *local_38[0] = param_2;
            }
          }
          else if (0x13 < uVar3) {
            local_38[0] = local_38[0] + 2;
            if (param_4 == '\0') {
              if (*local_38[0] != param_3) {
                *local_38[0] = param_2;
              }
            }
            else {
              *local_38[0] = param_2;
            }
          }
        }
      }
      else if (param_5 < 5) goto LAB_8022e5d4;
      iVar2 = iVar2 + 1;
    }
    param_6 = param_6 + 1;
  } while( true );
}

/* 8022e734 FUN_8022e734 - 452 bytes, called from 50 places: FUN_8000f2a0, FUN_80047f9c, FUN_80048040, FUN_800483ec, FUN_8022e964, ...
 *   Same function in the Dreamcast version: FUN_8c0438bc.
 */
undefined4
FUN_8022e734(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,char param_5,
            uint param_6,uint param_7)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  undefined4 *puVar7;
  ushort uVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;

  uVar8 = 1;
  bVar3 = false;
  puVar7 = *(undefined4 **)(param_2 + 4);
  bVar2 = false;
  if (puVar7 == (undefined4 *)0x0) {
    uVar4 = 0;
    *param_3 = 0;
  }
  else {
    if (param_5 == '\0') {
      psVar9 = (short *)*param_3;
    }
    else if (((param_1 & 0xff) < 0x20) || (0x37 < (param_1 & 0xff))) {
      psVar9 = (short *)puVar7[1];
      bVar2 = false;
    }
    else {
      psVar9 = (short *)*puVar7;
      bVar2 = true;
    }
    if (psVar9 == (short *)0x0) {
      uVar4 = 0;
    }
    else {
      if ((0x1f < (param_1 & 0xff)) && ((param_1 & 0xff) < 0x38)) {
        uVar8 = 2;
      }
      if (bVar2) {
        sVar6 = psVar9[1];
      }
      else {
        sVar6 = *psVar9;
      }
      uVar11 = (uint)sVar6;
      do {
        if ((uVar11 & 0xff) == 0xff) {
          *param_3 = 0;
          *param_4 = 0;
          return 0;
        }
        if (bVar2) {
          sVar6 = *psVar9;
          sVar1 = psVar9[1];
        }
        else {
          sVar6 = psVar9[1];
          sVar1 = *psVar9;
        }
        uVar11 = (uint)sVar1;
        psVar10 = psVar9 + 2;
        if ((param_6 & 0xff) < (param_7 & 0xff)) {
          if (((param_6 & 0xff) <= (uVar11 & 0xff)) && ((uVar11 & 0xff) <= (param_7 & 0xff))) {
            bVar3 = true;
            *param_3 = psVar9;
          }
        }
        else if ((uVar11 & 0xff) == (param_1 & 0xff)) {
          bVar3 = true;
          *param_3 = psVar9;
        }
        if (1 < uVar8) {
          return 0;
        }
        uVar5 = uVar11 & 0xff;
        if (uVar5 == 0) {
          psVar10 = psVar9 + 1;
        }
        else if (uVar5 < 8) {
          psVar10 = psVar9 + 1;
        }
        else if (0xf < uVar5) {
          for (sVar6 = sVar6 * uVar8; sVar6 != 0; sVar6 = sVar6 + -1) {
            psVar10 = psVar10 + 1;
          }
        }
        psVar9 = psVar10;
      } while (!bVar3);
      *param_4 = psVar10;
      uVar4 = 1;
    }
  }
  return uVar4;
}

/* 8022e8f8 FUN_8022e8f8 - 68 bytes, called from 7 places: FUN_80041664, FUN_80044b24, FUN_800454a0, FUN_80045cd8, FUN_8004a40c, ...
 *   Text it uses: "NJCM"
 */
void FUN_8022e8f8(uint *param_1,undefined4 param_2)

{
  int iVar1;

  if ((*param_1 & 0x80000000) == 0) {
    iVar1 = FUN_8025ef48(param_1,&DAT_8034c750,4);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 2;
  }
  FUN_8022e964(param_1,param_2);
  return;
}

/* 8022e93c thunk_FUN_8022e94c - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_8022e94c(void)

{
  return;
}

/* 8022e94c FUN_8022e94c - 24 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8022e94c(void)

{
  return;
}

/* 8022e964 FUN_8022e964 - 1524 bytes, called from 17 places: FUN_8022e964 */
void FUN_8022e964(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;
  ushort *local_4c;
  ushort *local_48;
  ushort *local_44;
  ushort *local_40;
  ushort *local_3c;
  ushort *local_38;
  ushort *local_34;
  ushort *local_30;
  ushort *local_2c;
  ushort *local_28;
  ushort *local_24 [4];

  local_28 = (ushort *)0x0;
  iVar3 = FUN_8022e734(8,param_1,&local_28,local_24,1,0,0);
  uVar1 = (ushort)param_2;
  puVar2 = local_28;
  local_28 = local_24[0];
  while (iVar3 != 0) {
    *puVar2 = *puVar2 & 0xfff;
    *puVar2 = *puVar2 | uVar1;
    local_24[0] = local_28;
    iVar3 = FUN_8022e734(8,param_1,&local_28,local_24,0,0,0);
    puVar2 = local_28;
    local_28 = local_24[0];
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  local_28 = puVar2;
  if (iVar3 != 0) {
    local_30 = (ushort *)0x0;
    iVar4 = FUN_8022e734(8,iVar3,&local_30,&local_2c,1,0,0);
    puVar2 = local_30;
    local_30 = local_2c;
    while (iVar4 != 0) {
      *puVar2 = *puVar2 & 0xfff;
      *puVar2 = *puVar2 | uVar1;
      local_2c = local_30;
      iVar4 = FUN_8022e734(8,iVar3,&local_30,&local_2c,0,0,0);
      puVar2 = local_30;
      local_30 = local_2c;
    }
    iVar4 = *(int *)(iVar3 + 0x2c);
    local_30 = puVar2;
    if (iVar4 != 0) {
      local_40 = (ushort *)0x0;
      iVar5 = FUN_8022e734(8,iVar4,&local_40,&local_3c,1,0,0);
      puVar2 = local_40;
      local_40 = local_3c;
      while (iVar5 != 0) {
        *puVar2 = *puVar2 & 0xfff;
        *puVar2 = *puVar2 | uVar1;
        local_3c = local_40;
        iVar5 = FUN_8022e734(8,iVar4,&local_40,&local_3c,0,0,0);
        puVar2 = local_40;
        local_40 = local_3c;
      }
      iVar5 = *(int *)(iVar4 + 0x2c);
      local_40 = puVar2;
      if (iVar5 != 0) {
        FUN_8022ef58(iVar5,param_2);
        if (*(int *)(iVar5 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar5 + 0x2c),param_2);
        }
        if (*(int *)(iVar5 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar5 + 0x30),param_2);
        }
      }
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 != 0) {
        FUN_8022ef58(iVar4,param_2);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x2c),param_2);
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x30),param_2);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      local_48 = (ushort *)0x0;
      iVar4 = FUN_8022e734(8,iVar3,&local_48,&local_44,1,0,0);
      puVar2 = local_48;
      local_48 = local_44;
      while (iVar4 != 0) {
        *puVar2 = *puVar2 & 0xfff;
        *puVar2 = *puVar2 | uVar1;
        local_44 = local_48;
        iVar4 = FUN_8022e734(8,iVar3,&local_48,&local_44,0,0,0);
        puVar2 = local_48;
        local_48 = local_44;
      }
      iVar4 = *(int *)(iVar3 + 0x2c);
      local_48 = puVar2;
      if (iVar4 != 0) {
        FUN_8022ef58(iVar4,param_2);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x2c),param_2);
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x30),param_2);
        }
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 != 0) {
        FUN_8022ef58(iVar3,param_2);
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar3 + 0x2c),param_2);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar3 + 0x30),param_2);
        }
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    local_38 = (ushort *)0x0;
    iVar4 = FUN_8022e734(8,iVar3,&local_38,&local_34,1,0,0);
    puVar2 = local_38;
    local_38 = local_34;
    while (iVar4 != 0) {
      *puVar2 = *puVar2 & 0xfff;
      *puVar2 = *puVar2 | uVar1;
      local_34 = local_38;
      iVar4 = FUN_8022e734(8,iVar3,&local_38,&local_34,0,0,0);
      puVar2 = local_38;
      local_38 = local_34;
    }
    iVar4 = *(int *)(iVar3 + 0x2c);
    local_38 = puVar2;
    if (iVar4 != 0) {
      local_50 = (ushort *)0x0;
      iVar5 = FUN_8022e734(8,iVar4,&local_50,&local_4c,1,0,0);
      puVar2 = local_50;
      local_50 = local_4c;
      while (iVar5 != 0) {
        *puVar2 = *puVar2 & 0xfff;
        *puVar2 = *puVar2 | uVar1;
        local_4c = local_50;
        iVar5 = FUN_8022e734(8,iVar4,&local_50,&local_4c,0,0,0);
        puVar2 = local_50;
        local_50 = local_4c;
      }
      iVar5 = *(int *)(iVar4 + 0x2c);
      local_50 = puVar2;
      if (iVar5 != 0) {
        FUN_8022ef58(iVar5,param_2);
        if (*(int *)(iVar5 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar5 + 0x2c),param_2);
        }
        if (*(int *)(iVar5 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar5 + 0x30),param_2);
        }
      }
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 != 0) {
        FUN_8022ef58(iVar4,param_2);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x2c),param_2);
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x30),param_2);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      local_58 = (ushort *)0x0;
      iVar4 = FUN_8022e734(8,iVar3,&local_58,&local_54,1,0,0);
      puVar2 = local_58;
      local_58 = local_54;
      while (iVar4 != 0) {
        *puVar2 = *puVar2 & 0xfff;
        *puVar2 = *puVar2 | uVar1;
        local_54 = local_58;
        iVar4 = FUN_8022e734(8,iVar3,&local_58,&local_54,0,0,0);
        puVar2 = local_58;
        local_58 = local_54;
      }
      iVar4 = *(int *)(iVar3 + 0x2c);
      local_58 = puVar2;
      if (iVar4 != 0) {
        FUN_8022ef58(iVar4,param_2);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x2c),param_2);
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar4 + 0x30),param_2);
        }
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 != 0) {
        FUN_8022ef58(iVar3,param_2);
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_8022e964(*(int *)(iVar3 + 0x2c),param_2);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_8022e964(*(int *)(iVar3 + 0x30),param_2);
        }
      }
    }
  }
  return;
}

/* 8022ef58 FUN_8022ef58 - 180 bytes, called from 9 places: FUN_8005a694, FUN_8022e964 */
void FUN_8022ef58(undefined4 param_1,ushort param_2)

{
  int iVar1;
  ushort *local_18;
  ushort *local_14 [3];

  local_14[0] = (ushort *)0x0;
  iVar1 = FUN_8022e734(8,param_1,local_14,&local_18,1,0,0);
  while (iVar1 != 0) {
    *local_14[0] = *local_14[0] & 0xfff;
    *local_14[0] = *local_14[0] | param_2;
    local_14[0] = local_18;
    iVar1 = FUN_8022e734(8,param_1,local_14,&local_18,0,0,0);
  }
  return;
}

/* 8022f00c FUN_8022f00c - 36 bytes, called from 2 places: FUN_8000bb28, FUN_8007e9e0
 *   Wrapper: just calls FUN_8022f64c.
 */
void FUN_8022f00c(undefined4 param_1)

{
  FUN_8022f64c(param_1,0x4000);
  return;
}

/* 8022f030 FUN_8022f030 - 32 bytes, called from 1 place: FUN_8007e9e0
 *   Wrapper: just calls FUN_8022f050.
 */
void FUN_8022f030(void)

{
  FUN_8022f050();
  return;
}

/* 8022f050 FUN_8022f050 - 76 bytes, called from 1 place: FUN_8022f030
 *   Text it uses: "NJCM"
 */
void FUN_8022f050(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if ((*param_1 & 0x80000000) == 0) {
    iVar1 = FUN_8025ef48(param_1,&DAT_8034c750,4);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 2;
  }
  FUN_8022f0cc(param_1,param_2,param_3);
  return;
}

/* 8022f09c thunk_FUN_8022f0b0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_8022f0b0(void)

{
  return;
}

/* 8022f0b0 FUN_8022f0b0 - 28 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8022f0b0(void)

{
  return;
}

/* 8022f0cc FUN_8022f0cc - 828 bytes, called from 17 places: FUN_8022f0cc */
void FUN_8022f0cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_8022f408();
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    FUN_8022f408(iVar3,param_2,param_3);
    iVar2 = *(int *)(iVar3 + 0x2c);
    if (iVar2 != 0) {
      FUN_8022f408(iVar2,param_2,param_3);
      iVar1 = *(int *)(iVar2 + 0x2c);
      if (iVar1 != 0) {
        FUN_8022f408(iVar1,param_2,param_3);
        if (*(int *)(iVar1 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar1 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar1 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar1 + 0x30),param_2,param_3);
        }
      }
      iVar2 = *(int *)(iVar2 + 0x30);
      if (iVar2 != 0) {
        FUN_8022f408(iVar2,param_2,param_3);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x30),param_2,param_3);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      FUN_8022f408(iVar3,param_2,param_3);
      iVar2 = *(int *)(iVar3 + 0x2c);
      if (iVar2 != 0) {
        FUN_8022f408(iVar2,param_2,param_3);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x30),param_2,param_3);
        }
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 != 0) {
        FUN_8022f408(iVar3,param_2,param_3);
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar3 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar3 + 0x30),param_2,param_3);
        }
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    FUN_8022f408(iVar3,param_2,param_3);
    iVar2 = *(int *)(iVar3 + 0x2c);
    if (iVar2 != 0) {
      FUN_8022f408(iVar2,param_2,param_3);
      iVar1 = *(int *)(iVar2 + 0x2c);
      if (iVar1 != 0) {
        FUN_8022f408(iVar1,param_2,param_3);
        if (*(int *)(iVar1 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar1 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar1 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar1 + 0x30),param_2,param_3);
        }
      }
      iVar2 = *(int *)(iVar2 + 0x30);
      if (iVar2 != 0) {
        FUN_8022f408(iVar2,param_2,param_3);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x30),param_2,param_3);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      FUN_8022f408(iVar3,param_2,param_3);
      iVar2 = *(int *)(iVar3 + 0x2c);
      if (iVar2 != 0) {
        FUN_8022f408(iVar2,param_2,param_3);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar2 + 0x30),param_2,param_3);
        }
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 != 0) {
        FUN_8022f408(iVar3,param_2,param_3);
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_8022f0cc(*(int *)(iVar3 + 0x2c),param_2,param_3);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_8022f0cc(*(int *)(iVar3 + 0x30),param_2,param_3);
        }
      }
    }
  }
  return;
}

/* 8022f408 FUN_8022f408 - 376 bytes, called from 15 places: FUN_8022f0cc */
void FUN_8022f408(undefined4 param_1,undefined4 param_2,byte param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *local_28 [4];

  uVar1 = 0x10;
  local_28[0] = (undefined4 *)0x0;
  do {
    if (0x1f < uVar1) {
      return;
    }
    iVar2 = 1;
    while (FUN_80230bd4(uVar1 & 0xff,param_1,local_28,iVar2), local_28[0] != (undefined4 *)0x0) {
      if (param_3 == 1) {
        if (uVar1 == 0x16) {
LAB_8022f4f8:
          local_28[0] = local_28[0] + 1;
          *local_28[0] = param_2;
        }
        else if (uVar1 < 0x16) {
          if (uVar1 == 0x13) {
LAB_8022f4e4:
            local_28[0] = local_28[0] + 2;
            *local_28[0] = param_2;
          }
          else if ((uVar1 < 0x13) && (0x11 < uVar1)) goto LAB_8022f4f8;
        }
        else if (uVar1 < 0x18) goto LAB_8022f4e4;
      }
      else if (param_3 == 0) {
        switch(uVar1) {
        case 0x11:
        case 0x13:
        case 0x15:
        case 0x17:
          local_28[0] = local_28[0] + 1;
          *local_28[0] = param_2;
        }
      }
      else if (param_3 < 3) {
        if (uVar1 == 0x17) {
          local_28[0] = local_28[0] + 3;
          *local_28[0] = param_2;
        }
        else if (uVar1 < 0x17) {
          if (uVar1 == 0x14) {
            local_28[0] = local_28[0] + 1;
            *local_28[0] = param_2;
          }
          else if (0x13 < uVar1) {
            local_28[0] = local_28[0] + 2;
            *local_28[0] = param_2;
          }
        }
      }
      iVar2 = iVar2 + 1;
    }
    uVar1 = uVar1 + 1;
  } while( true );
}

/* 8022f580 FUN_8022f580 - 204 bytes, called from 1 place: FUN_8006065c */
void FUN_8022f580(undefined4 param_1,ushort param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort *local_18;
  ushort *local_14 [2];

  uVar2 = 1;
  local_14[0] = (ushort *)0x0;
  while (iVar1 = FUN_8022e734(0x40,param_1,local_14,&local_18,uVar2,0x40,0x49), iVar1 != 0) {
    if (param_3 == 3) {
      *local_14[0] = *local_14[0] ^ param_2;
    }
    else if ((param_3 < 3) && (1 < param_3)) {
      *local_14[0] = *local_14[0] & param_2;
    }
    else {
      *local_14[0] = *local_14[0] | param_2;
    }
    uVar2 = 0;
    local_14[0] = local_18;
  }
  return;
}

/* 8022f64c FUN_8022f64c - 68 bytes, called from 1 place: FUN_8022f00c
 *   Text it uses: "NJCM"
 */
void FUN_8022f64c(uint *param_1,undefined4 param_2)

{
  int iVar1;

  if ((*param_1 & 0x80000000) == 0) {
    iVar1 = FUN_8025ef48(param_1,&DAT_8034c750,4);
    if (iVar1 != 0) {
      return;
    }
    param_1 = param_1 + 2;
  }
  FUN_8022f6b8(param_1,param_2);
  return;
}

/* 8022f690 thunk_FUN_8022f6a0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_8022f6a0(void)

{
  return;
}

/* 8022f6a0 FUN_8022f6a0 - 24 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8022f6a0(void)

{
  return;
}

/* 8022f6b8 FUN_8022f6b8 - 1580 bytes, called from 17 places: FUN_8022f6b8 */
void FUN_8022f6b8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [4];

  local_28 = 0;
  iVar2 = FUN_8022e734(8,param_1,&local_28,local_24,1,0,0);
  uVar1 = (ushort)param_2;
  iVar6 = local_28;
  local_28 = local_24[0];
  while (iVar2 != 0) {
    puVar5 = (ushort *)(iVar6 + 2);
    *puVar5 = *puVar5 & 0xefff;
    *puVar5 = *puVar5 | uVar1;
    local_24[0] = local_28;
    iVar2 = FUN_8022e734(8,param_1,&local_28,local_24,0,0,0);
    iVar6 = local_28;
    local_28 = local_24[0];
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  local_28 = iVar6;
  if (iVar2 != 0) {
    local_30 = 0;
    iVar3 = FUN_8022e734(8,iVar2,&local_30,&local_2c,1,0,0);
    iVar6 = local_30;
    local_30 = local_2c;
    while (iVar3 != 0) {
      puVar5 = (ushort *)(iVar6 + 2);
      *puVar5 = *puVar5 & 0xefff;
      *puVar5 = *puVar5 | uVar1;
      local_2c = local_30;
      iVar3 = FUN_8022e734(8,iVar2,&local_30,&local_2c,0,0,0);
      iVar6 = local_30;
      local_30 = local_2c;
    }
    iVar3 = *(int *)(iVar2 + 0x2c);
    local_30 = iVar6;
    if (iVar3 != 0) {
      local_40 = 0;
      iVar4 = FUN_8022e734(8,iVar3,&local_40,&local_3c,1,0,0);
      iVar6 = local_40;
      local_40 = local_3c;
      while (iVar4 != 0) {
        puVar5 = (ushort *)(iVar6 + 2);
        *puVar5 = *puVar5 & 0xefff;
        *puVar5 = *puVar5 | uVar1;
        local_3c = local_40;
        iVar4 = FUN_8022e734(8,iVar3,&local_40,&local_3c,0,0,0);
        iVar6 = local_40;
        local_40 = local_3c;
      }
      iVar4 = *(int *)(iVar3 + 0x2c);
      local_40 = iVar6;
      if (iVar4 != 0) {
        FUN_8022fce4(iVar4,param_2);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar4 + 0x2c),param_2);
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar4 + 0x30),param_2);
        }
      }
      iVar6 = *(int *)(iVar3 + 0x30);
      if (iVar6 != 0) {
        FUN_8022fce4(iVar6,param_2);
        if (*(int *)(iVar6 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar6 + 0x2c),param_2);
        }
        if (*(int *)(iVar6 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar6 + 0x30),param_2);
        }
      }
    }
    iVar6 = *(int *)(iVar2 + 0x30);
    if (iVar6 != 0) {
      local_48 = 0;
      iVar3 = FUN_8022e734(8,iVar6,&local_48,&local_44,1,0,0);
      iVar2 = local_48;
      local_48 = local_44;
      while (iVar3 != 0) {
        puVar5 = (ushort *)(iVar2 + 2);
        *puVar5 = *puVar5 & 0xefff;
        *puVar5 = *puVar5 | uVar1;
        local_44 = local_48;
        iVar3 = FUN_8022e734(8,iVar6,&local_48,&local_44,0,0,0);
        iVar2 = local_48;
        local_48 = local_44;
      }
      iVar3 = *(int *)(iVar6 + 0x2c);
      local_48 = iVar2;
      if (iVar3 != 0) {
        FUN_8022fce4(iVar3,param_2);
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar3 + 0x2c),param_2);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar3 + 0x30),param_2);
        }
      }
      iVar6 = *(int *)(iVar6 + 0x30);
      if (iVar6 != 0) {
        FUN_8022fce4(iVar6,param_2);
        if (*(int *)(iVar6 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar6 + 0x2c),param_2);
        }
        if (*(int *)(iVar6 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar6 + 0x30),param_2);
        }
      }
    }
  }
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 != 0) {
    local_38 = 0;
    iVar3 = FUN_8022e734(8,iVar6,&local_38,&local_34,1,0,0);
    iVar2 = local_38;
    local_38 = local_34;
    while (iVar3 != 0) {
      puVar5 = (ushort *)(iVar2 + 2);
      *puVar5 = *puVar5 & 0xefff;
      *puVar5 = *puVar5 | uVar1;
      local_34 = local_38;
      iVar3 = FUN_8022e734(8,iVar6,&local_38,&local_34,0,0,0);
      iVar2 = local_38;
      local_38 = local_34;
    }
    iVar3 = *(int *)(iVar6 + 0x2c);
    local_38 = iVar2;
    if (iVar3 != 0) {
      local_50 = 0;
      iVar4 = FUN_8022e734(8,iVar3,&local_50,&local_4c,1,0,0);
      iVar2 = local_50;
      local_50 = local_4c;
      while (iVar4 != 0) {
        puVar5 = (ushort *)(iVar2 + 2);
        *puVar5 = *puVar5 & 0xefff;
        *puVar5 = *puVar5 | uVar1;
        local_4c = local_50;
        iVar4 = FUN_8022e734(8,iVar3,&local_50,&local_4c,0,0,0);
        iVar2 = local_50;
        local_50 = local_4c;
      }
      iVar4 = *(int *)(iVar3 + 0x2c);
      local_50 = iVar2;
      if (iVar4 != 0) {
        FUN_8022fce4(iVar4,param_2);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar4 + 0x2c),param_2);
        }
        if (*(int *)(iVar4 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar4 + 0x30),param_2);
        }
      }
      iVar2 = *(int *)(iVar3 + 0x30);
      if (iVar2 != 0) {
        FUN_8022fce4(iVar2,param_2);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar2 + 0x2c),param_2);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar2 + 0x30),param_2);
        }
      }
    }
    iVar6 = *(int *)(iVar6 + 0x30);
    if (iVar6 != 0) {
      local_58 = 0;
      iVar3 = FUN_8022e734(8,iVar6,&local_58,&local_54,1,0,0);
      iVar2 = local_58;
      local_58 = local_54;
      while (iVar3 != 0) {
        puVar5 = (ushort *)(iVar2 + 2);
        *puVar5 = *puVar5 & 0xefff;
        *puVar5 = *puVar5 | uVar1;
        local_54 = local_58;
        iVar3 = FUN_8022e734(8,iVar6,&local_58,&local_54,0,0,0);
        iVar2 = local_58;
        local_58 = local_54;
      }
      iVar3 = *(int *)(iVar6 + 0x2c);
      local_58 = iVar2;
      if (iVar3 != 0) {
        FUN_8022fce4(iVar3,param_2);
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar3 + 0x2c),param_2);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar3 + 0x30),param_2);
        }
      }
      iVar6 = *(int *)(iVar6 + 0x30);
      if (iVar6 != 0) {
        FUN_8022fce4(iVar6,param_2);
        if (*(int *)(iVar6 + 0x2c) != 0) {
          FUN_8022f6b8(*(int *)(iVar6 + 0x2c),param_2);
        }
        if (*(int *)(iVar6 + 0x30) != 0) {
          FUN_8022f6b8(*(int *)(iVar6 + 0x30),param_2);
        }
      }
    }
  }
  return;
}

/* 8022fce4 FUN_8022fce4 - 188 bytes, called from 8 places: FUN_8022f6b8 */
void FUN_8022fce4(undefined4 param_1,ushort param_2)

{
  int iVar1;
  ushort *puVar2;
  int local_18;
  int local_14 [3];

  local_14[0] = 0;
  iVar1 = FUN_8022e734(8,param_1,local_14,&local_18,1,0,0);
  while (iVar1 != 0) {
    puVar2 = (ushort *)(local_14[0] + 2);
    *puVar2 = *puVar2 & 0xefff;
    *puVar2 = *puVar2 | param_2;
    local_14[0] = local_18;
    iVar1 = FUN_8022e734(8,param_1,local_14,&local_18,0,0,0);
  }
  return;
}

/* 8022fda0 FUN_8022fda0 - 848 bytes, called from 1 place: FUN_8007e4f8
 *   Uses: sin_angle.
 *   Same function in the Dreamcast version: FUN_8c042bbc.
 */
undefined4 FUN_8022fda0(double param_1,undefined4 param_2,float *param_3)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 *puVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  short local_48;
  short local_46;
  int local_40;
  undefined4 local_3c;
  longlong local_38;

  iVar4 = FUN_802301a0(param_2,&local_48);
  if (iVar4 == 0) {
    uVar5 = 2;
  }
  else {
    local_3c = param_2;
    for (uVar13 = 0; uVar14 = uVar13 & 0xffff, (int)uVar14 < (int)local_46; uVar13 = uVar13 + 1) {
      if (param_3[5] != 0.0) {
        dVar15 = (double)*(float *)((int)param_3[5] + (uVar13 & 0xffff) * 4);
        uVar12 = uVar13 & 0xffff;
        bVar9 = true;
        if ((dVar15 < (double)param_3[6]) || ((double)param_3[7] < dVar15)) {
          bVar9 = false;
        }
        fVar11 = param_3[8];
        if (fVar11 != 0.0) {
          if ((param_3[0xc] != param_3[0xd]) &&
             ((fVar7 = *(float *)((int)fVar11 + uVar12 * 0xc + 4), fVar7 < param_3[0xc] ||
              (param_3[0xd] < fVar7)))) {
            bVar9 = false;
          }
          if (param_3[0xe] != param_3[0xf]) {
            pfVar6 = (float *)((int)fVar11 + uVar12 * 0xc);
            fVar7 = *param_3 - *pfVar6;
            if (fVar7 < 0.0) {
              fVar7 = fVar7 * -1.0;
            }
            if (param_3[0xe] < fVar7) {
              bVar9 = false;
            }
            fVar7 = param_3[2] - pfVar6[2];
            if (fVar7 < 0.0) {
              fVar7 = fVar7 * -1.0;
            }
            if (param_3[0xf] < fVar7) {
              bVar9 = false;
            }
          }
        }
        if (bVar9) {
          dVar16 = (double)param_3[0xb];
          if (dVar16 <= 0.0) {
            if (0.0 <= dVar16) {
              fVar11 = 1.0;
            }
            else {
              fVar11 = (float)(dVar15 / (double)(param_3[7] * (float)ABS(dVar16)));
              if (1.0 <= fVar11) {
                fVar11 = 1.0;
              }
            }
          }
          else {
            fVar11 = (float)((double)param_3[7] - dVar15) / (float)((double)param_3[7] * dVar16);
            if (1.0 <= fVar11) {
              fVar11 = 1.0;
            }
          }
          iVar4 = (int)((float)(dVar15 + param_1) * param_3[3] * 182.04445);
          local_38 = (longlong)iVar4;
          dVar15 = (double)sin_angle(iVar4);
          fVar7 = param_3[8];
          if (fVar7 == 0.0) {
            return 2;
          }
          cVar1 = *(char *)((int)param_3 + 0x25);
          if (cVar1 == '\x02') {
            pfVar6 = (float *)((int)fVar7 + uVar12 * 0xc);
            fVar7 = *pfVar6;
            fVar11 = fVar11 * (float)(dVar15 * (double)param_3[4]) + pfVar6[2];
            fVar2 = pfVar6[1];
          }
          else if ((cVar1 < '\x02') && ('\0' < cVar1)) {
            pfVar6 = (float *)((int)fVar7 + uVar12 * 0xc);
            fVar2 = pfVar6[1];
            fVar7 = fVar11 * (float)(dVar15 * (double)param_3[4]) + *pfVar6;
            fVar11 = pfVar6[2];
          }
          else {
            pfVar6 = (float *)((int)fVar7 + uVar12 * 0xc);
            fVar7 = *pfVar6;
            fVar2 = fVar11 * (float)(dVar15 * (double)param_3[4]) + pfVar6[1];
            fVar11 = pfVar6[2];
          }
          pfVar6 = (float *)(local_40 +
                            *(byte *)((int)&PTR_caseD_4_802f9340 + ((int)local_48 & 0xffU)) * uVar14
                            * 4);
          *pfVar6 = fVar7;
          pfVar6[1] = fVar2;
          pfVar6[2] = fVar11;
        }
        else {
          if (fVar11 == 0.0) {
            return 2;
          }
          puVar8 = (undefined4 *)((int)fVar11 + uVar12 * 0xc);
          uVar5 = puVar8[1];
          uVar3 = puVar8[2];
          puVar10 = (undefined4 *)
                    (local_40 +
                    *(byte *)((int)&PTR_caseD_4_802f9340 + ((int)local_48 & 0xffU)) * uVar14 * 4);
          *puVar10 = *puVar8;
          puVar10[1] = uVar5;
          puVar10[2] = uVar3;
        }
      }
    }
    FUN_8024da8c();
    uVar5 = 0;
  }
  return uVar5;
}

/* 802300f0 FUN_802300f0 - 176 bytes, called from 1 place: FUN_800177c0 */
undefined4 FUN_802300f0(undefined4 *param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  short local_18;
  short local_16;
  int local_10;

  iVar1 = FUN_802301a0(param_2,&local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((int)param_3 < (int)local_16) {
    uVar2 = 1;
    puVar3 = (undefined4 *)
             (local_10 +
             (uint)*(byte *)((int)&PTR_caseD_4_802f9340 + ((int)local_18 & 0xffU)) * (int)param_3 *
             4);
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 802301a0 FUN_802301a0 - 224 bytes, called from 3 places: FUN_8000b320, FUN_8022fda0, FUN_802300f0
 *   Same function in the Dreamcast version: FUN_8c042d42.
 */
undefined4 FUN_802301a0(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 *local_18 [3];

  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    for (uVar3 = 0x20; uVar3 < 0x38; uVar3 = uVar3 + 1) {
      iVar2 = FUN_80230d10(uVar3 & 0xff,param_1,local_18);
      if (iVar2 != 0) {
        uVar3 = 0x39;
      }
    }
    if (uVar3 == 0x38) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
      param_2[2] = *local_18[0];
      *param_2 = local_18[0][1];
      param_2[1] = local_18[0][2];
      *(undefined2 **)(param_2 + 4) = local_18[0] + 4;
    }
  }
  return uVar1;
}

/* 80230280 FUN_80230280 - 948 bytes, called from 2 places: FUN_8000e0d8, FUN_8007e4f8
 *   Uses: mem_alloc.
 *   Same function in the Dreamcast version: FUN_8c042edc.
 */
undefined4 FUN_80230280(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  short unaff_r19;
  ushort uVar10;
  uint unaff_r31;
  undefined4 *local_48 [5];

  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x20) == 0) {
      for (uVar10 = 0x20; uVar10 < 0x38; uVar10 = uVar10 + 1) {
        iVar6 = FUN_80230d10(uVar10 & 0xff,param_1,local_48);
        if (iVar6 != 0) {
          uVar10 = 0x39;
        }
      }
      if (uVar10 == 0x38) {
        return 0;
      }
      unaff_r31 = (uint)*(short *)((int)local_48[0] + 2);
      unaff_r19 = *(short *)(local_48[0] + 1);
      local_48[0] = local_48[0] + 2;
      uVar3 = mem_alloc(unaff_r19 * 0xc);
      *(undefined4 *)(param_2 + 0x20) = uVar3;
    }
    if (*(int *)(param_2 + 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      iVar6 = (int)unaff_r19;
      uVar7 = 0;
      if (0 < iVar6) {
        if (8 < iVar6) {
          pbVar4 = (byte *)((int)&PTR_caseD_4_802f9340 + (unaff_r31 & 0xff));
          for (; (int)(uVar7 & 0xffff) < iVar6 + -8; uVar7 = uVar7 + 8) {
            bVar2 = *pbVar4;
            iVar5 = (uVar7 & 0xffff) * 0xc;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5) = *local_48[0];
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 4) = local_48[0][1];
            puVar8 = local_48[0] + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 8) = local_48[0][2];
            bVar2 = *pbVar4;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0xc) = *puVar8;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x10) = puVar8[1];
            puVar9 = puVar8 + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x14) = puVar8[2];
            bVar2 = *pbVar4;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x18) = *puVar9;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x1c) = puVar9[1];
            puVar8 = puVar9 + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x20) = puVar9[2];
            bVar2 = *pbVar4;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x24) = *puVar8;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x28) = puVar8[1];
            puVar9 = puVar8 + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x2c) = puVar8[2];
            bVar2 = *pbVar4;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x30) = *puVar9;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x34) = puVar9[1];
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x38) = puVar9[2];
            bVar1 = *pbVar4;
            puVar9 = puVar9 + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x3c) = *puVar9;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x40) = puVar9[1];
            puVar8 = puVar9 + bVar1;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x44) = puVar9[2];
            bVar2 = *pbVar4;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x48) = *puVar8;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x4c) = puVar8[1];
            puVar9 = puVar8 + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x50) = puVar8[2];
            bVar2 = *pbVar4;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x54) = *puVar9;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x58) = puVar9[1];
            local_48[0] = puVar9 + bVar2;
            *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 0x5c) = puVar9[2];
          }
        }
        for (; (int)(uVar7 & 0xffff) < iVar6; uVar7 = uVar7 + 1) {
          bVar2 = *(byte *)((int)&PTR_caseD_4_802f9340 + (unaff_r31 & 0xff));
          iVar5 = (uVar7 & 0xffff) * 0xc;
          *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5) = *local_48[0];
          *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 4) = local_48[0][1];
          puVar8 = local_48[0] + 2;
          local_48[0] = local_48[0] + bVar2;
          *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5 + 8) = *puVar8;
        }
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

/* 80230634 FUN_80230634 - 440 bytes, called from 2 places: FUN_8000e0d8, FUN_8007e4f8
 *   Uses: mem_alloc, sqrt_.
 */
undefined4 FUN_80230634(int param_1,float *param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  uint unaff_r28;
  ushort uVar9;
  uint uVar8;
  int unaff_r31;
  double dVar10;
  float *local_28 [5];

  if (*(int *)(param_1 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    if (param_2[5] == 0.0) {
      for (uVar9 = 0x20; uVar9 < 0x38; uVar9 = uVar9 + 1) {
        iVar5 = FUN_80230d10(uVar9 & 0xff,param_1,local_28);
        if (iVar5 != 0) {
          uVar9 = 0x39;
        }
      }
      if (uVar9 == 0x38) {
        return 0;
      }
      unaff_r28 = (uint)*(short *)((int)local_28[0] + 2);
      unaff_r31 = (int)*(short *)(local_28[0] + 1);
      local_28[0] = local_28[0] + 2;
      fVar6 = (float)mem_alloc(unaff_r31 << 2);
      param_2[5] = fVar6;
    }
    if (param_2[5] == 0.0) {
      uVar4 = 0;
    }
    else {
      pfVar7 = local_28[0];
      for (uVar8 = 0; (int)(uVar8 & 0xffff) < unaff_r31; uVar8 = uVar8 + 1) {
        cVar1 = *(char *)(param_2 + 9);
        fVar6 = *pfVar7;
        fVar2 = pfVar7[1];
        fVar3 = pfVar7[2];
        pfVar7 = pfVar7 + *(byte *)((int)&PTR_caseD_4_802f9340 + (unaff_r28 & 0xff));
        if (cVar1 == '\x03') {
          *param_2 = fVar6;
          param_2[2] = fVar3;
        }
        else if (cVar1 < '\x03') {
          if (cVar1 == '\x01') {
            param_2[2] = fVar3;
            param_2[1] = fVar2;
          }
          else {
            if (cVar1 < '\x01') goto LAB_8023078c;
            *param_2 = fVar6;
            param_2[1] = fVar2;
          }
        }
        else if ('\x04' < cVar1) {
LAB_8023078c:
          param_2[1] = fVar2;
        }
        dVar10 = (double)sqrt_((double)((fVar3 - param_2[2]) * (fVar3 - param_2[2]) +
                                              (fVar6 - *param_2) * (fVar6 - *param_2) +
                                              (fVar2 - param_2[1]) * (fVar2 - param_2[1])));
        *(float *)((int)param_2[5] + (uVar8 & 0xffff) * 4) = (float)dVar10;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}

/* 802307ec FUN_802307ec - 32 bytes, called from 2 places: FUN_8000e02c, FUN_8007e44c
 *   Wrapper: just calls FUN_8023080c.
 */
void FUN_802307ec(void)

{
  FUN_8023080c();
  return;
}

/* 8023080c FUN_8023080c - 276 bytes, called from 9 places: FUN_80041664, FUN_80044b24, FUN_800454a0, FUN_80045cd8, FUN_8004a40c, ...
 *   Text it uses: "NJCM", "NJBM"
 */
int FUN_8023080c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  int local_18 [2];

  iVar1 = FUN_8025ef48(param_1,&DAT_8034c750,4);
  if (iVar1 == 0) {
    param_1 = param_1 + 8;
  }
  else {
    iVar1 = FUN_8025ef48(param_1,&DAT_8034c760,4);
    if (iVar1 == 0) {
      return param_3;
    }
  }
  local_18[0] = param_3;
  if (param_3 == 0) {
    for (uVar2 = 0x40; uVar2 < 0xff; uVar2 = uVar2 + 1) {
      if (uVar2 != 0x43) {
        if (uVar2 < 0x43) {
          if (uVar2 != 0x40) goto LAB_802308a8;
        }
        else if (uVar2 != 0x46) {
LAB_802308a8:
          iVar1 = FUN_80230d10(uVar2 & 0xff,param_1,local_18);
          if (iVar1 != 0) {
            uVar2 = 0x100;
          }
        }
      }
    }
    if (uVar2 == 0xff) {
      return 0;
    }
  }
  FUN_80230920(local_18[0],param_2);
  if (param_3 != 0) {
    local_18[0] = param_3;
  }
  return local_18[0];
}

/* 80230920 FUN_80230920 - 692 bytes, called from 1 place: FUN_8023080c */
void FUN_80230920(ushort *param_1,short *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;

  puVar9 = param_1 + 3;
  cVar7 = '\0';
  cVar8 = '\0';
  uVar1 = *param_1 & 0xff;
  uVar4 = (int)(short)param_1[2] & 0x3fff;
  uVar3 = (ushort)((int)(short)param_1[2] >> 0xe) & 0xff;
  puVar11 = puVar9;
  if (uVar1 != 0x46) {
    if (uVar1 < 0x46) {
      if ((uVar1 != 0x43) && ((0x42 < uVar1 || (0x40 < uVar1)))) {
LAB_80230994:
        cVar8 = '\0';
        cVar7 = '\0';
        for (uVar6 = uVar4; (short)uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar2 = *puVar11;
          if ((short)uVar2 < 0) {
            uVar2 = -uVar2;
          }
          puVar11 = puVar11 + 1;
          for (sVar5 = 0; sVar5 < (short)uVar2; sVar5 = sVar5 + 1) {
            puVar11[1] = puVar11[1] + *param_2;
            if ((*param_2 < 1) || ((short)puVar11[1] < 0x200)) {
              if ((*param_2 < 0) && ((short)puVar11[1] < -0x1ff)) {
                cVar8 = '\x01';
              }
            }
            else {
              cVar8 = -1;
            }
            puVar11[2] = puVar11[2] + param_2[1];
            if ((param_2[1] < 1) || ((short)puVar11[2] < 0x200)) {
              if ((param_2[1] < 0) && ((short)puVar11[2] < -0x1ff)) {
                cVar7 = '\x01';
              }
            }
            else {
              cVar7 = -1;
            }
            puVar10 = puVar11 + 3;
            if (uVar1 != 0x46) {
              if (uVar1 < 0x46) {
                if (0x43 < uVar1) {
                  puVar10 = puVar11 + 6;
                }
              }
              else if (uVar1 < 0x49) {
                puVar10 = puVar11 + 5;
              }
            }
            if (1 < sVar5) {
              puVar10 = puVar10 + (short)uVar3;
            }
            puVar11 = puVar10;
          }
        }
      }
    }
    else if (uVar1 < 0x49) goto LAB_80230994;
  }
  if (((cVar8 != '\0') || (cVar7 != '\0')) && (puVar11 = puVar9, uVar1 != 0x46)) {
    if (uVar1 < 0x46) {
      if ((uVar1 == 0x43) || ((uVar1 < 0x43 && (uVar1 < 0x41)))) goto LAB_80230bac;
    }
    else if (0x48 < uVar1) goto LAB_80230bac;
    for (; (short)uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar2 = *puVar11;
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      puVar11 = puVar11 + 1;
      for (sVar5 = 0; sVar5 < (short)uVar2; sVar5 = sVar5 + 1) {
        puVar11[1] = puVar11[1] + cVar8 * 0x200;
        puVar11[2] = puVar11[2] + cVar7 * 0x200;
        puVar10 = puVar11 + 3;
        if (uVar1 != 0x46) {
          if (uVar1 < 0x46) {
            if (0x43 < uVar1) {
              puVar10 = puVar11 + 6;
            }
          }
          else if (uVar1 < 0x49) {
            puVar10 = puVar11 + 5;
          }
        }
        if (1 < sVar5) {
          puVar10 = puVar10 + (short)uVar3;
        }
        puVar11 = puVar10;
      }
    }
  }
LAB_80230bac:
  FUN_80232e94(puVar9,(int)puVar11 - (int)puVar9);
  FUN_8024da8c();
  return;
}

/* 80230bd4 FUN_80230bd4 - 316 bytes, called from 4 places: FUN_80048040, FUN_8022e258, FUN_8022e4cc, FUN_8022f408 */
undefined4 FUN_80230bd4(ushort param_1,int param_2,undefined4 *param_3,short param_4)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  undefined4 *puVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;

  puVar4 = *(undefined4 **)(param_2 + 4);
  uVar5 = 1;
  if (puVar4 == (undefined4 *)0x0) {
    *param_3 = 0;
    return 0;
  }
  if (((param_1 & 0xff) < 0x20) || (0x37 < (param_1 & 0xff))) {
    puVar7 = (ushort *)puVar4[1];
    bVar2 = false;
  }
  else {
    puVar7 = (ushort *)*puVar4;
    uVar5 = 2;
    bVar2 = true;
  }
  if (puVar7 == (ushort *)0x0) {
    return 0;
  }
  if (bVar2) {
    uVar9 = puVar7[1];
  }
  else {
    uVar9 = *puVar7;
  }
  while( true ) {
    if ((uVar9 & 0xff) == 0xff) {
      *param_3 = 0;
      return 0;
    }
    if (bVar2) {
      uVar1 = *puVar7;
      uVar9 = puVar7[1];
    }
    else {
      uVar9 = *puVar7;
      uVar1 = puVar7[1];
    }
    puVar8 = puVar7 + 2;
    uVar6 = uVar9 & 0xff;
    if ((uVar6 == (param_1 & 0xff)) && (param_4 = param_4 + -1, param_4 == 0)) break;
    if (1 < uVar5) {
      return 0;
    }
    if ((uVar9 & 0xff) == 0) {
      puVar7 = puVar7 + 1;
    }
    else if (uVar6 < 8) {
      puVar7 = puVar7 + 1;
    }
    else {
      puVar7 = puVar8;
      if (0xf < uVar6) {
        for (sVar3 = uVar1 * uVar5; puVar7 = puVar8, sVar3 != 0; sVar3 = sVar3 + -1) {
          puVar8 = puVar8 + 1;
        }
      }
    }
  }
  *param_3 = puVar7;
  return 1;
}

/* 80230d10 FUN_80230d10 - 312 bytes, called from 5 places: FUN_80048b08, FUN_802301a0, FUN_80230280, FUN_80230634, FUN_8023080c
 *   Same function in the Dreamcast version: FUN_8c0423be.
 */
undefined4 FUN_80230d10(uint param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  short sVar4;
  undefined4 *puVar5;
  ushort uVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;

  puVar5 = *(undefined4 **)(param_2 + 4);
  uVar6 = 1;
  if (puVar5 == (undefined4 *)0x0) {
    *param_3 = 0;
    return 0;
  }
  if (((param_1 & 0xff) < 0x20) || (0x37 < (param_1 & 0xff))) {
    psVar7 = (short *)puVar5[1];
    bVar2 = false;
  }
  else {
    psVar7 = (short *)*puVar5;
    uVar6 = 2;
    bVar2 = true;
  }
  if (psVar7 == (short *)0x0) {
    return 0;
  }
  if (bVar2) {
    sVar4 = psVar7[1];
  }
  else {
    sVar4 = *psVar7;
  }
  uVar9 = (uint)sVar4;
  while( true ) {
    if ((uVar9 & 0xff) == 0xff) {
      *param_3 = 0;
      return 0;
    }
    if (bVar2) {
      sVar4 = *psVar7;
      sVar1 = psVar7[1];
    }
    else {
      sVar4 = psVar7[1];
      sVar1 = *psVar7;
    }
    uVar9 = (uint)sVar1;
    psVar8 = psVar7 + 2;
    uVar3 = uVar9 & 0xff;
    if (uVar3 == (param_1 & 0xff)) break;
    if (1 < uVar6) {
      return 0;
    }
    if (uVar3 == 0) {
      psVar7 = psVar7 + 1;
    }
    else if (uVar3 < 8) {
      psVar7 = psVar7 + 1;
    }
    else {
      psVar7 = psVar8;
      if (0xf < uVar3) {
        for (sVar4 = sVar4 * uVar6; psVar7 = psVar8, sVar4 != 0; sVar4 = sVar4 + -1) {
          psVar8 = psVar8 + 1;
        }
      }
    }
  }
  *param_3 = psVar7;
  return 1;
}
