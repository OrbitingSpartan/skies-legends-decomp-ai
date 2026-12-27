#include "types.h"

/* 8023e928 VIConfigure - 2088 bytes, called from 2 places: FUN_801d1c04, FUN_80234348
 *   The name is in the message this function prints.
 *   Text it uses: "This TV format "DEBUG_PAL" is only for \n", "temporary solution until PAL DAC board \n", "is
 *   available. Please do NOT use this   \n", "mode in real games!!!                  \n" (+1 more)
 *   Uses: OSDisableInterrupts, OSRestoreInterrupts.
 */
void VIConfigure(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;

  uVar2 = OSDisableInterrupts();
  uVar6 = DAT_800000cc;
  if (DAT_803182dc != (*param_1 & 3)) {
    DAT_80347a84 = 1;
    DAT_803182dc = *param_1 & 3;
  }
  uVar4 = *param_1 >> 2;
  if ((uVar4 == 4) && (DAT_80347ab4 == 0)) {
    DAT_80347ab4 = 1;
    FUN_802ac75c(s__________________________________802faf40);
    FUN_802ac75c(s_______C_A_U_T_I_O_N_______802faf6c);
    FUN_802ac75c(s_This_TV_format__DEBUG_PAL__is_on_802faf98);
    FUN_802ac75c(s_temporary_solution_until_PAL_DAC_802fafc4);
    FUN_802ac75c(s_is_available__Please_do_NOT_use_t_802faff0);
    FUN_802ac75c(s_mode_in_real_games____802fb01c);
    FUN_802ac75c(s__________________________________802faf40);
  }
  if (uVar6 == 2) {
LAB_8023ea30:
    if (((uVar4 == 0) || (uVar4 == 2)) || (uVar4 == 6)) goto LAB_8023ea78;
  }
  else if ((int)uVar6 < 2) {
    if (uVar6 == 0) goto LAB_8023ea30;
    if (-1 < (int)uVar6) goto LAB_8023ea4c;
  }
  else {
    if (uVar6 == 6) goto LAB_8023ea30;
    if (((int)uVar6 < 6) && (4 < (int)uVar6)) {
LAB_8023ea4c:
      if ((uVar4 == 1) || (uVar4 == 5)) goto LAB_8023ea78;
    }
  }
  FUN_801dba70(&DAT_803468dc,0x75c,s_VIConfigure____Tried_to_change_m_802fb048,uVar6,uVar4);
LAB_8023ea78:
  if ((uVar4 == 0) || (uVar4 == 2)) {
    DAT_803182e0 = uVar6;
  }
  else {
    DAT_803182e0 = uVar4;
  }
  DAT_803182b8 = *(short *)((int)param_1 + 10);
  if (DAT_803182dc == 1) {
    DAT_803182ba = *(short *)(param_1 + 3) << 1;
  }
  else {
    DAT_803182ba = *(ushort *)(param_1 + 3);
  }
  DAT_803182bc = *(ushort *)((int)param_1 + 0xe);
  DAT_803182ca = *(ushort *)(param_1 + 1);
  DAT_803182cc = *(short *)(param_1 + 2);
  DAT_803182d8 = param_1[5];
  DAT_803182ce = 0;
  DAT_803182d0 = 0;
  DAT_803182be = DAT_803182cc;
  if (((DAT_803182dc != 2) && (DAT_803182dc != 3)) && (DAT_803182d8 == 0)) {
    DAT_803182be = DAT_803182cc << 1;
  }
  DAT_803182fc = (uint)(DAT_803182dc == 3);
  DAT_803182d2 = DAT_803182ca;
  DAT_803182d4 = DAT_803182cc;
  puVar3 = (undefined1 *)FUN_8023dd10(DAT_803182e0 * 4 + DAT_803182dc);
  uVar6 = 0x2d0 - DAT_803182bc;
  uVar4 = (int)DAT_803182b8 + (int)DAT_80347a80;
  if ((int)uVar4 <= (int)uVar6) {
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    uVar6 = uVar4;
  }
  DAT_803182c0 = (undefined2)uVar6;
  if (DAT_803182d8 == 0) {
    iVar5 = 2;
  }
  else {
    iVar5 = 1;
  }
  iVar9 = (int)DAT_80347a82;
  uVar7 = DAT_803182ba & 1;
  uVar4 = (short)DAT_803182ba + iVar9;
  if ((int)uVar4 <= (int)uVar7) {
    uVar4 = uVar7;
  }
  DAT_803182c2 = (undefined2)uVar4;
  iVar1 = *(short *)(puVar3 + 2) * 2 - uVar7;
  iVar12 = (int)(short)DAT_803182ba + DAT_803182be + iVar9;
  if (iVar12 - iVar1 < 1) {
    sVar11 = 0;
  }
  else {
    sVar11 = (short)iVar12 - (short)iVar1;
  }
  iVar12 = (short)DAT_803182ba + iVar9;
  if ((int)(iVar12 - uVar7) < 0) {
    sVar10 = (short)iVar12 - (short)uVar7;
  }
  else {
    sVar10 = 0;
  }
  DAT_803182c4 = (DAT_803182be + sVar10) - sVar11;
  if ((int)(((short)DAT_803182ba + iVar9) - uVar7) < 0) {
    iVar12 = ((short)DAT_803182ba + iVar9) - uVar7;
  }
  else {
    iVar12 = 0;
  }
  DAT_803182c6 = DAT_803182d0 - (short)(iVar12 / iVar5);
  iVar12 = (int)(short)DAT_803182ba + DAT_803182be + iVar9;
  if (iVar12 - iVar1 < 1) {
    iVar12 = 0;
  }
  else {
    iVar12 = iVar12 - iVar1;
  }
  iVar9 = (short)DAT_803182ba + iVar9;
  if ((int)(iVar9 - uVar7) < 0) {
    iVar9 = iVar9 - uVar7;
  }
  else {
    iVar9 = 0;
  }
  DAT_803182c8 = (DAT_803182d4 + (short)(iVar9 / iVar5)) - (short)(iVar12 / iVar5);
  if (DAT_80347a7c == 0) {
    DAT_803182e0 = 3;
  }
  iVar5 = (int)(uint)*(ushort *)(puVar3 + 0x18) >> 1;
  if (((uint)*(ushort *)(puVar3 + 0x18) + iVar5 * -2 & 0xffff) == 0) {
    sVar11 = 0;
  }
  else {
    sVar11 = *(short *)(puVar3 + 0x1a);
  }
  DAT_803181fa = sVar11 + 1;
  DAT_803181f8 = (short)iVar5 + 1U | 0x1000;
  if ((DAT_803182dc == 2) || (DAT_803182dc == 3)) {
    uVar8 = DAT_803181ca & 0xfffb | 4;
  }
  else {
    uVar8 = (ushort)((DAT_803182dc & 1) << 2) | DAT_803181ca & 0xfffb;
  }
  uVar8 = uVar8 & 0xfff7 | (ushort)(DAT_803182fc << 3);
  if ((DAT_803182e0 == 4) || (DAT_803182e0 - 5 < 2)) {
    DAT_803181ca = uVar8 & 0xfcff;
  }
  else {
    DAT_803181ca = uVar8 & 0xfcff | (ushort)(DAT_803182e0 << 8);
  }
  uVar4 = *param_1;
  if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 0x1a)) {
    DAT_80318234 = DAT_80318234 & 0xfffe | 1;
  }
  else {
    DAT_80318234 = DAT_80318234 & 0xfffe;
  }
  uVar4 = (uint)DAT_803182bc;
  uVar7 = (uint)DAT_803182d2;
  if (DAT_803182fc == 0) {
    uVar13 = uVar7;
  }
  else {
    uVar13 = uVar7 << 1;
  }
  if ((uVar13 & 0xffff) < uVar4) {
    DAT_80318212 = (ushort)((uVar4 + (uVar13 & 0xffff) * 0x100 + -1) / uVar4) | 0x1000;
    DAT_80318238 = (undefined2)uVar13;
    DAT_80347a8c = DAT_80347a8c | 0x4000280;
  }
  else {
    DAT_80318212 = 0x100;
    DAT_80347a8c = DAT_80347a8c | 0x4000200;
  }
  DAT_803181ce = *(undefined2 *)(puVar3 + 0x1a);
  DAT_803181cc = *(undefined2 *)(puVar3 + 0x1d);
  uVar13 = ((uint)(byte)puVar3[0x1f] + (uVar6 & 0xffff)) - 0x28;
  DAT_803181d2 = (ushort)(byte)puVar3[0x1c] | (short)uVar13 * 0x80;
  DAT_803181d0 = (ushort)(uVar13 >> 9) |
                 (short)(((uint)*(ushort *)(puVar3 + 0x20) + (uVar6 & 0xffff) + 0x28) -
                        (0x2d0 - uVar4)) * 2;
  DAT_803181de = (ushort)(byte)puVar3[0xc] | *(short *)(puVar3 + 0x10) << 5;
  DAT_803181dc = (ushort)(byte)puVar3[0xe] | *(short *)(puVar3 + 0x14) << 5;
  DAT_803181e2 = (ushort)(byte)puVar3[0xd] | *(short *)(puVar3 + 0x12) << 5;
  DAT_803181e0 = (ushort)(byte)puVar3[0xf] | *(short *)(puVar3 + 0x16) << 5;
  DAT_80347a88 = DAT_80347a88 | 0x7c3c00c0;
  DAT_803182e4 = (char)((int)(DAT_803182ca + 0xf) >> 4);
  if (DAT_803182d8 == 0) {
    DAT_803182e5 = DAT_803182e4;
  }
  else {
    DAT_803182e5 = DAT_803182e4 << 1;
  }
  DAT_803182f4 = (char)DAT_803182ce - (char)(((int)(uint)DAT_803182ce >> 4) << 4);
  DAT_803182e6 = (undefined1)((int)((uint)DAT_803182f4 + uVar7 + 0xf) >> 4);
  DAT_80318210 = CONCAT11(DAT_803182e6,DAT_803182e5);
  DAT_80347a8c = DAT_80347a8c | 0x8000000;
  DAT_8031830c = puVar3;
  if (DAT_80347ab0 != 0) {
    FUN_8023e4b4(&DAT_803182b8,&DAT_803182ec,&DAT_803182f0,&DAT_80318304,&DAT_80318308);
  }
  FUN_8023e788(DAT_803182c2,DAT_803182c4,*puVar3,*(undefined2 *)(puVar3 + 2),
               *(undefined2 *)(puVar3 + 4),*(undefined2 *)(puVar3 + 6),*(undefined2 *)(puVar3 + 8),
               *(undefined2 *)(puVar3 + 10),DAT_803182f8);
  OSRestoreInterrupts(uVar2);
  return;
}
