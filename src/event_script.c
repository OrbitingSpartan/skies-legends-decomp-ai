#include "types.h"

/* 801f570c script_cmd_10 - 236 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 10. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_10 (8c04a5a0).
 */
bool script_cmd_10(uint param_1,int param_2)

{
  double dVar1;
  float *local_18 [4];

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      DAT_803477a8 = 0x7fffffff;
    }
    else {
      dVar1 = (double)scptAnarize(local_18);
      DAT_803477a8 = (int)dVar1;
    }
    *(undefined4 *)(param_2 + 4) = 0;
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (DAT_803477a8 < 1) {
      return false;
    }
    DAT_803477ac = 0;
  }
  if (((param_1 & 2) == 0) || (DAT_803477ac = DAT_803477ac + 1, DAT_803477ac < DAT_803477a8)) {
    return (param_1 & 8) == 0;
  }
  return false;
}

/* 801f57f8 scptWWW - 184 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 81 ("WWW"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, debug_printf_removed.
 *   Same function in the Dreamcast version: scptWWW (8c04a4ea).
 */
undefined4 scptWWW(uint param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar3;
      local_10 = (longlong)iVar1;
    }
    pfVar2 = local_18[0] + 1;
    local_18[0] = local_18[0] + ((uint)*local_18[0] >> 2) + 1;
    *(float **)(param_2 + 0x1c) = local_18[0];
    iVar1 = FUN_802114ac(iVar1,pfVar2);
    if (iVar1 == 0) {
      debug_printf_removed("scptWWW: No Empty LazyBuffer");
    }
  }
  return 0;
}

/* 801f58b0 script_cmd_16 - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 16. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_16 (8c04a4b8).
 */
undefined4 script_cmd_16(void)

{
  return 1;
}

/* 801f58b8 script_cmd_15 - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 15. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_15 (8c04a440).
 */
undefined4 script_cmd_15(undefined4 param_1,int param_2)

{
  short sVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
  if (*local_18[0] == 3.4028235e+38) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    sVar1 = -1;
  }
  else {
    dVar2 = (double)scptAnarize(local_18);
    local_10 = (longlong)(int)dVar2;
    sVar1 = (short)(int)dVar2;
  }
  *(float **)(param_2 + 0x1c) = local_18[0];
  FUN_801efc88((int)sVar1);
  return 0;
}

/* 801f593c script_cmd_14 - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 14. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_14 (8c04a3bc).
 */
undefined4 script_cmd_14(undefined4 param_1,int param_2)

{
  short sVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
  if (*local_18[0] == 3.4028235e+38) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    sVar1 = -1;
  }
  else {
    dVar2 = (double)scptAnarize(local_18);
    local_10 = (longlong)(int)dVar2;
    sVar1 = (short)(int)dVar2;
  }
  *(float **)(param_2 + 0x1c) = local_18[0];
  FUN_801eff0c((int)sVar1);
  return 0;
}

/* 801f59c0 script_cmd_13 - 180 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 13. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_13 (8c04a2e8).
 */
undefined4 script_cmd_13(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  float *local_18 [5];

  local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
  if (*local_18[0] == 3.4028235e+38) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    uVar1 = 0x7fffffff;
  }
  else {
    dVar4 = (double)scptAnarize(local_18);
    uVar1 = (uint)dVar4;
  }
  uVar3 = uVar1 >> 3 & 0x1ffffffc;
  *(float **)(param_2 + 0x1c) = local_18[0];
  uVar2 = *(uint *)((int)&DAT_80310b3c + uVar3);
  uVar1 = 1 << (uVar1 & 0x1f);
  if ((uVar1 & uVar2) == 0) {
    *(uint *)((int)&DAT_80310b3c + uVar3) = uVar2 | uVar1;
  }
  else {
    *(uint *)((int)&DAT_80310b3c + uVar3) = uVar2 & ~uVar1;
  }
  return 0;
}

/* 801f5a74 script_cmd_12 - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 12. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_12 (8c04a24c).
 */
undefined4 script_cmd_12(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  float *local_18 [5];

  local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
  if (*local_18[0] == 3.4028235e+38) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    uVar1 = 0x7fffffff;
  }
  else {
    dVar3 = (double)scptAnarize(local_18);
    uVar1 = (uint)dVar3;
  }
  uVar2 = uVar1 >> 3 & 0x1ffffffc;
  *(float **)(param_2 + 0x1c) = local_18[0];
  *(uint *)((int)&DAT_80310b3c + uVar2) =
       *(uint *)((int)&DAT_80310b3c + uVar2) & ~(1 << (uVar1 & 0x1f));
  return 0;
}

/* 801f5b14 script_cmd_11 - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 11. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_11 (8c04a1b6).
 */
undefined4 script_cmd_11(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  float *local_18 [5];

  local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
  if (*local_18[0] == 3.4028235e+38) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    uVar1 = 0x7fffffff;
  }
  else {
    dVar3 = (double)scptAnarize(local_18);
    uVar1 = (uint)dVar3;
  }
  uVar2 = uVar1 >> 3 & 0x1ffffffc;
  *(float **)(param_2 + 0x1c) = local_18[0];
  *(uint *)((int)&DAT_80310b3c + uVar2) =
       *(uint *)((int)&DAT_80310b3c + uVar2) | 1 << (uVar1 & 0x1f);
  return 0;
}

/* 801f5bb4 script_cmd_0f - 28 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 0f. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_0f (8c04a186).
 */
undefined4 script_cmd_0f(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
  return 0;
}

/* 801f5bd0 script_return - 96 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 0c ("return"). The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_return (8c04a110).
 */
undefined4 script_return(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = (int)DAT_8030e71a;
  if (0 < iVar1) {
    DAT_8030e71a = DAT_8030e71a + -1;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(&DAT_8030e71c + iVar1 * 4);
    return 0;
  }
  if (DAT_8030ceaa < 2) {
    DAT_8030e714 = 0;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    return 0;
  }
  return 1;
}

/* 801f5c30 script_call - 156 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 0b ("call"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: script_call (8c04a09a).
 */
undefined4 script_call(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x1c);
  if (0x1f < DAT_8030e71a) {
    debug_printf_removed("GOSUB: Stack over flow");
  }
  DAT_8030e71a = DAT_8030e71a + 1;
  *(int *)(&DAT_8030e71c + DAT_8030e71a * 4) = iVar2 + 8;
  puVar1 = (uint *)(iVar2 + 4);
  *(uint *)(param_2 + 0x1c) = (int)puVar1 + (*puVar1 & 0xfffffffc);
  return 0;
}

/* 801f5ccc script_goto - 60 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 0a ("goto"). The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_goto (8c04a064).
 */
undefined4 script_goto(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*(int *)(param_2 + 0x1c) + 4);
  uVar2 = *puVar1;
  if ((0x10000 < uVar2) && (uVar2 < 0xffff0000)) {
    *puVar1 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  *(uint *)(param_2 + 0x1c) = (int)puVar1 + (*puVar1 & 0xfffffffc);
  return 0;
}

/* 801f5d08 script_set_float - 116 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 07 ("set_float"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_set_float (8c04a004).
 */
undefined4 script_set_float(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 *local_18 [4];

  local_18[0] = (undefined4 *)(*(int *)(param_2 + 0x1c) + 4);
  uVar1 = *local_18[0];
  dVar2 = (double)scptAnarize(local_18);
  *(float *)(&DAT_8030e514 + (short)uVar1 * 4) = (float)dVar2;
  *(undefined4 **)(param_2 + 0x1c) = local_18[0];
  return 0;
}

/* 801f5d7c script_set_int - 312 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 06 ("set_int"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, update_vyse_rank.
 *   Same function in the Dreamcast version: script_set_int (8c049ebe).
 */
undefined4 script_set_int(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int local_18 [2];
  longlong local_10;

  iVar2 = *(int *)(param_2 + 0x1c);
  local_18[0] = iVar2 + 4;
  iVar3 = (int)(short)*(undefined4 *)(iVar2 + 4);
  if (*(float *)(iVar2 + 4) == 3.4028235e+38) {
    local_18[0] = iVar2 + 8;
    iVar2 = 0x7fffffff;
  }
  else {
    dVar4 = (double)scptAnarize(local_18);
    iVar2 = (int)dVar4;
    local_10 = (longlong)iVar2;
  }
  piVar1 = (int *)(&DAT_8030e3e4 + iVar3 * 4);
  *piVar1 = iVar2;
  if (iVar3 == 1) {
    if (DAT_8030e3e8 < 0x100) {
      if (DAT_8030e3e8 < 0) {
        DAT_8030e3e8 = 0;
      }
    }
    else {
      DAT_8030e3e8 = 0xff;
    }
    DAT_8030bb3c = (undefined2)DAT_8030e3e8;
    update_vyse_rank();
  }
  else if ((iVar3 < 1) && (-1 < iVar3)) {
    if (*piVar1 < 100000000) {
      if (*piVar1 < 0) {
        *piVar1 = 0;
      }
    }
    else {
      *piVar1 = 99999999;
    }
    DAT_8030bb40 = *piVar1;
  }
  *(int *)(param_2 + 0x1c) = local_18[0];
  return 0;
}

/* 801f5eb4 script_set_byte - 156 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 05 ("set_byte"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_set_byte (8c049e32).
 */
undefined4 script_set_byte(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  double dVar4;
  int local_18 [4];

  iVar1 = *(int *)(param_2 + 0x1c);
  local_18[0] = iVar1 + 4;
  uVar2 = *(undefined4 *)(iVar1 + 4);
  if (*(float *)(iVar1 + 4) == 3.4028235e+38) {
    local_18[0] = iVar1 + 8;
    uVar3 = 0xff;
  }
  else {
    dVar4 = (double)scptAnarize(local_18);
    uVar3 = (undefined1)(int)dVar4;
  }
  (&DAT_80310a1c)[(short)uVar2] = uVar3;
  *(int *)(param_2 + 0x1c) = local_18[0];
  return 0;
}

/* 801f5f50 script_switch - 244 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 03 ("switch"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, __cvt_fp2unsigned.
 *   Same function in the Dreamcast version: script_switch (8c049d5c).
 */
undefined4 script_switch(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_18 [4];

  piVar3 = (int *)0x0;
  local_18[0] = (int *)(*(int *)(param_2 + 0x1c) + 4);
  scptAnarize(local_18);
  iVar2 = __cvt_fp2unsigned();
  iVar1 = *local_18[0];
  local_18[0] = local_18[0] + 1;
  do {
    if (iVar1 == 0) {
      if (piVar3 != (int *)0x0) {
        local_18[0] = piVar3;
      }
      *(int **)(param_2 + 0x1c) = local_18[0];
      return 0;
    }
    if (*local_18[0] == -1) {
      piVar3 = (int *)((int)(local_18[0] + 1) + (local_18[0][1] & 0xfffffffcU));
      local_18[0] = piVar3;
    }
    else {
      if (iVar2 == *local_18[0]) {
        *(uint *)(param_2 + 0x1c) = (int)(local_18[0] + 1) + (local_18[0][1] & 0xfffffffcU);
        return 0;
      }
      local_18[0] = local_18[0] + 2;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}

/* 801f6044 script_if - 128 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 00 ("if"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_if (8c049cfc).
 */
undefined4 script_if(undefined4 param_1,int param_2)

{
  double dVar1;
  uint *local_18 [5];

  local_18[0] = (uint *)(*(int *)(param_2 + 0x1c) + 4);
  dVar1 = (double)scptAnarize(local_18);
  if (dVar1 == 0.0) {
    *(uint *)(param_2 + 0x1c) = (int)local_18[0] + (*local_18[0] & 0xfffffffc);
  }
  else {
    *(uint **)(param_2 + 0x1c) = local_18[0] + 1;
  }
  return 0;
}

/* 801f60c4 script_label - 44 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 09 ("label"). The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_label (8c049cb2).
 */
undefined4 script_label(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(param_2 + 0x1c);
  do {
    piVar2 = piVar1;
    piVar1 = piVar2 + 1;
  } while (*piVar1 != 0x1d);
  *(int **)(param_2 + 0x1c) = piVar2 + 2;
  return 0;
}

/* 801f60f0 script_unused - 48 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Shared by 9 event script command numbers: 01 02 04 08 0d 0e b6 bd c8.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: script_unused (8c049c88).
 */
undefined4 script_unused(void)

{
  debug_printf_removed("scptSTUB: code error!");
  return 0;
}

/* 801f6120 scptAnarize - 3496 bytes, called from 792 places: FUN_801559bc, script_cmd_af, script_cmd_10, scptWWW, script_cmd_15, ...
 *   The name is in the message this function prints.
 *   Uses: debug_printf_removed, __cvt_fp2unsigned.
 *   Same function in the Dreamcast version: scptAnarize (8c048e86).
 */
double scptAnarize(int *param_1)

{
  float fVar1;
  float fVar2;
  short sVar4;
  short sVar5;
  uint uVar3;
  uint uVar6;
  short sVar7;
  uint uVar8;
  double dVar9;
  char local_ca [26];
  float local_b0 [34];
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  sVar7 = 0;
  dVar9 = (double)*(float *)*param_1;
  if ((dVar9 == 3.4028234663852886e+38) || (dVar9 == 1.1754943508222875e-38)) {
    *param_1 = *param_1 + 4;
  }
  else {
    fVar2 = *(float *)*param_1;
    if ((fVar2 == NAN) || (fVar2 == NAN)) {
      dVar9 = 3.4028234663852886e+38;
      *param_1 = *param_1 + 4;
    }
    else {
      FUN_801e0fd4(local_ca + 2,0x20);
      while (*(int *)*param_1 != 0x1d) {
        uVar8 = (uint)sVar7;
        if (0x1e < uVar8) {
          debug_printf_removed("scptAnarize: StackOverFlow");
        }
        uVar6 = *(uint *)*param_1;
        switch(uVar6) {
        case 0:
          if ((local_ca[uVar8] == '\x01') || (local_ca[uVar8 + 1] == '\x01')) {
            uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8]);
            uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
            local_28 = 0x43300000;
            uStack_24 = ((uVar3 & 0xffff) << LZCOUNT(uVar3 & 0xffff ^ uVar6 & 0xffff)) >> 0x1f ^
                        0x80000000;
          }
          else {
            local_28 = 0x43300000;
            uStack_24 = local_b0[uVar8] < local_b0[uVar8 + 1] ^ 0x80000000;
          }
          dVar9 = (double)CONCAT44(0x43300000,uStack_24);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = (float)(dVar9 - 4503601774854144.0);
          break;
        case 1:
          if ((local_ca[uVar8] == '\x01') || (local_ca[uVar8 + 1] == '\x01')) {
            uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8]);
            uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
            local_28 = 0x43300000;
            uStack_24 = (uVar3 & 0xffff | ~(uVar6 & 0xffff)) -
                        ((uVar3 & 0xffff) - (uVar6 & 0xffff) >> 1) >> 0x1f ^ 0x80000000;
          }
          else {
            local_28 = 0x43300000;
            uStack_24 = local_b0[uVar8] <= local_b0[uVar8 + 1] ^ 0x80000000;
          }
          dVar9 = (double)CONCAT44(0x43300000,uStack_24);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = (float)(dVar9 - 4503601774854144.0);
          break;
        case 2:
          if ((local_ca[uVar8] == '\x01') || (local_ca[uVar8 + 1] == '\x01')) {
            uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8]);
            uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
            local_28 = 0x43300000;
            uStack_24 = ((uVar6 & 0xffff) << LZCOUNT(uVar6 & 0xffff ^ uVar3 & 0xffff)) >> 0x1f ^
                        0x80000000;
          }
          else {
            local_28 = 0x43300000;
            uStack_24 = local_b0[uVar8 + 1] < local_b0[uVar8] ^ 0x80000000;
          }
          dVar9 = (double)CONCAT44(0x43300000,uStack_24);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = (float)(dVar9 - 4503601774854144.0);
          break;
        case 3:
          if ((local_ca[uVar8] == '\x01') || (local_ca[uVar8 + 1] == '\x01')) {
            uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8]);
            uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
            local_28 = 0x43300000;
            uStack_24 = (uVar6 & 0xffff | ~(uVar3 & 0xffff)) -
                        ((uVar6 & 0xffff) - (uVar3 & 0xffff) >> 1) >> 0x1f ^ 0x80000000;
          }
          else {
            local_28 = 0x43300000;
            uStack_24 = local_b0[uVar8 + 1] <= local_b0[uVar8] ^ 0x80000000;
          }
          dVar9 = (double)CONCAT44(0x43300000,uStack_24);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = (float)(dVar9 - 4503601774854144.0);
          break;
        case 4:
          if ((local_ca[uVar8] == '\x01') || (local_ca[uVar8 + 1] == '\x01')) {
            sVar4 = __cvt_fp2unsigned((double)local_b0[uVar8]);
            sVar5 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
            local_28 = 0x43300000;
            uStack_24 = sVar5 == sVar4 ^ 0x80000000;
          }
          else {
            local_28 = 0x43300000;
            uStack_24 = local_b0[uVar8] == local_b0[uVar8 + 1] ^ 0x80000000;
          }
          dVar9 = (double)CONCAT44(0x43300000,uStack_24);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = (float)(dVar9 - 4503601774854144.0);
          break;
        case 5:
          if ((local_ca[uVar8] == '\x01') || (local_ca[uVar8 + 1] == '\x01')) {
            uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8]);
            uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
            local_28 = 0x43300000;
            uStack_24 = ((uVar3 & 0xffff) - (uVar6 & 0xffff) | (uVar6 & 0xffff) - (uVar3 & 0xffff))
                        >> 0x1f ^ 0x80000000;
          }
          else {
            local_28 = 0x43300000;
            uStack_24 = local_b0[uVar8] == local_b0[uVar8 + 1] ^ 0x80000001;
          }
          dVar9 = (double)CONCAT44(0x43300000,uStack_24);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = (float)(dVar9 - 4503601774854144.0);
          break;
        case 6:
        case 0x10:
          uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
          uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8]);
          uStack_24 = uVar3 & uVar6;
          local_28 = 0x43300000;
          sVar7 = sVar7 + -1;
          local_ca[uVar8] = '\0';
          local_b0[uVar8] = (float)((double)CONCAT44(0x43300000,uVar3 & uVar6) - 4503599627370496.0)
          ;
          break;
        case 7:
        case 0x11:
          uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
          uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8]);
          uStack_24 = uVar3 | uVar6;
          local_28 = 0x43300000;
          sVar7 = sVar7 + -1;
          local_ca[uVar8] = '\0';
          local_b0[uVar8] = (float)((double)CONCAT44(0x43300000,uVar3 | uVar6) - 4503599627370496.0)
          ;
          break;
        case 8:
          uVar6 = 0;
          if ((local_b0[uVar8] != 0.0) && (local_b0[uVar8 + 1] != 0.0)) {
            uVar6 = 1;
          }
          uStack_24 = uVar6 ^ 0x80000000;
          local_28 = 0x43300000;
          sVar7 = sVar7 + -1;
          local_ca[uVar8] = '\0';
          local_b0[uVar8] =
               (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
          break;
        case 9:
          uVar6 = 0;
          if ((local_b0[uVar8] != 0.0) || (local_b0[uVar8 + 1] != 0.0)) {
            uVar6 = 1;
          }
          uStack_24 = uVar6 ^ 0x80000000;
          local_28 = 0x43300000;
          sVar7 = sVar7 + -1;
          local_ca[uVar8] = '\0';
          local_b0[uVar8] =
               (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
          break;
        case 10:
          local_b0[uVar8] = local_b0[uVar8 + 1];
          local_ca[uVar8] = '\0';
          break;
        case 0xb:
        case 0x12:
          fVar2 = local_b0[uVar8];
          fVar1 = local_b0[uVar8 + 1];
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = fVar2 * fVar1;
          break;
        case 0xc:
        case 0x13:
          fVar2 = local_b0[uVar8];
          fVar1 = local_b0[uVar8 + 1];
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = fVar2 / fVar1;
          break;
        case 0xd:
        case 0x14:
          uVar6 = __cvt_fp2unsigned((double)local_b0[uVar8 + 1]);
          uVar3 = __cvt_fp2unsigned((double)local_b0[uVar8]);
          local_28 = 0x43300000;
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          uStack_24 = uVar3 - (uVar3 / uVar6) * uVar6;
          local_b0[uVar8] = (float)((double)CONCAT44(local_28,uStack_24) - 4503599627370496.0);
          break;
        case 0xe:
        case 0x15:
          fVar2 = local_b0[uVar8];
          fVar1 = local_b0[uVar8 + 1];
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = fVar2 + fVar1;
          break;
        case 0xf:
        case 0x16:
          fVar2 = local_b0[uVar8];
          fVar1 = local_b0[uVar8 + 1];
          local_ca[uVar8] = '\0';
          sVar7 = sVar7 + -1;
          local_b0[uVar8] = fVar2 - fVar1;
          break;
        default:
          if (uVar6 < 0x50000000) {
            if (uVar6 < 0x40000000) {
              if (uVar6 < 0x20000000) {
                if (uVar6 < 0x10000000) {
                  if (uVar6 < 0x8000000) {
                    if (0x3ffffff < uVar6) {
                      *param_1 = *param_1 + 4;
                      local_ca[sVar7 + 2] = '\0';
                      local_b0[sVar7 + 2] = *(float *)*param_1;
                      sVar7 = sVar7 + 1;
                    }
                  }
                  else {
                    uStack_1c = uVar6 & 0xff;
                    local_20 = 0x43300000;
                    uVar8 = (int)(short)(uVar6 >> 8) ^ 0x80000000;
                    uStack_24 = uVar8;
                    local_28 = 0x43300000;
                    local_ca[sVar7 + 2] = '\0';
                    local_b0[sVar7 + 2] =
                         (float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0) +
                         (float)((double)CONCAT44(0x43300000,uVar6 & 0xff) - 4503599627370496.0) /
                         255.0;
                    sVar7 = sVar7 + 1;
                  }
                }
                else {
                  local_ca[sVar7 + 2] = '\0';
                  local_28 = 0x43300000;
                  uStack_24 = (uint)(byte)(&DAT_80310a1c)[*(uint *)*param_1 & 0xffffff];
                  local_b0[sVar7 + 2] =
                       (float)((double)CONCAT44(0x43300000,
                                                (uint)(byte)(&DAT_80310a1c)
                                                            [*(uint *)*param_1 & 0xffffff]) -
                              4503599627370496.0);
                  sVar7 = sVar7 + 1;
                }
              }
              else {
                local_ca[sVar7 + 2] = '\0';
                local_28 = 0x43300000;
                uVar8 = 1 << (*(uint *)*param_1 & 0x1f) &
                        *(uint *)((int)&DAT_80310b3c + (*(uint *)*param_1 >> 3 & 0x1ffffc));
                uStack_24 = (-uVar8 | uVar8) >> 0x1f ^ 0x80000000;
                local_b0[sVar7 + 2] =
                     (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
                sVar7 = sVar7 + 1;
              }
            }
            else {
              local_ca[sVar7 + 2] = '\0';
              local_b0[sVar7 + 2] = *(float *)(&DAT_8030e514 + (*(uint *)*param_1 & 0xffffff) * 4);
              sVar7 = sVar7 + 1;
            }
          }
          else {
            local_ca[sVar7 + 2] = '\0';
            uVar8 = *(uint *)*param_1 & 0xffffff;
            if (uVar8 == 7) {
              local_28 = 0x43300000;
              uStack_24 = (int)DAT_8030b9d8 ^ 0x80000000U;
              local_b0[sVar7 + 2] =
                   (float)((double)CONCAT44(0x43300000,(int)DAT_8030b9d8 ^ 0x80000000U) -
                          4503601774854144.0);
              sVar7 = sVar7 + 1;
            }
            else if (uVar8 < 7) {
              if (uVar8 == 3) {
                local_28 = 0x43300000;
                uStack_24 = (int)DAT_8030b868 ^ 0x80000000U;
                local_b0[sVar7 + 2] =
                     (float)((double)CONCAT44(0x43300000,(int)DAT_8030b868 ^ 0x80000000U) -
                            4503601774854144.0);
                sVar7 = sVar7 + 1;
              }
              else if (uVar8 < 3) {
                if (uVar8 == 1) {
                  local_28 = 0x43300000;
                  uStack_24 = (int)DAT_8030bb3c ^ 0x80000000U;
                  local_b0[sVar7 + 2] =
                       (float)((double)CONCAT44(0x43300000,(int)DAT_8030bb3c ^ 0x80000000U) -
                              4503601774854144.0);
                  sVar7 = sVar7 + 1;
                }
                else if (uVar8 == 0) {
                  local_28 = 0x43300000;
                  uStack_24 = DAT_8030bb40 ^ 0x80000000;
                  local_b0[sVar7 + 2] =
                       (float)((double)CONCAT44(0x43300000,DAT_8030bb40 ^ 0x80000000) -
                              4503601774854144.0);
                  sVar7 = sVar7 + 1;
                }
                else {
                  local_28 = 0x43300000;
                  uStack_24 = (int)DAT_8030b80c ^ 0x80000000U;
                  local_b0[sVar7 + 2] =
                       (float)((double)CONCAT44(0x43300000,(int)DAT_8030b80c ^ 0x80000000U) -
                              4503601774854144.0);
                  sVar7 = sVar7 + 1;
                }
              }
              else if (uVar8 == 5) {
                local_28 = 0x43300000;
                uStack_24 = (int)DAT_8030b920 ^ 0x80000000U;
                local_b0[sVar7 + 2] =
                     (float)((double)CONCAT44(0x43300000,(int)DAT_8030b920 ^ 0x80000000U) -
                            4503601774854144.0);
                sVar7 = sVar7 + 1;
              }
              else if (uVar8 < 5) {
                local_28 = 0x43300000;
                uStack_24 = (int)DAT_8030b8c4 ^ 0x80000000U;
                local_b0[sVar7 + 2] =
                     (float)((double)CONCAT44(0x43300000,(int)DAT_8030b8c4 ^ 0x80000000U) -
                            4503601774854144.0);
                sVar7 = sVar7 + 1;
              }
              else {
                local_28 = 0x43300000;
                uStack_24 = (int)DAT_8030b97c ^ 0x80000000U;
                local_b0[sVar7 + 2] =
                     (float)((double)CONCAT44(0x43300000,(int)DAT_8030b97c ^ 0x80000000U) -
                            4503601774854144.0);
                sVar7 = sVar7 + 1;
              }
            }
            else {
              if (uVar8 < 0x21) {
                if (uVar8 == 0xf) {
                  local_ca[sVar7 + 2] = '\x01';
                }
                else if ((0xe < uVar8) && (0x17 < uVar8)) {
                  local_b0[sVar7 + 2] = *(float *)(&DAT_8030e3e4 + uVar8 * 4);
                  sVar7 = sVar7 + 1;
                  break;
                }
              }
              else if (uVar8 == 0x4a) {
                local_28 = 0x43300000;
                uStack_24 = (int)DAT_8030b7ff ^ 0x80000000U;
                local_b0[sVar7 + 2] =
                     (float)((double)CONCAT44(0x43300000,(int)DAT_8030b7ff ^ 0x80000000U) -
                            4503601774854144.0);
                sVar7 = sVar7 + 1;
                break;
              }
              local_28 = 0x43300000;
              uStack_24 = *(uint *)(&DAT_8030e3e4 + (*(uint *)*param_1 & 0xffffff) * 4) ^ 0x80000000
              ;
              local_b0[sVar7 + 2] =
                   (float)((double)CONCAT44(0x43300000,
                                            *(uint *)(&DAT_8030e3e4 +
                                                     (*(uint *)*param_1 & 0xffffff) * 4) ^
                                            0x80000000) - 4503601774854144.0);
              sVar7 = sVar7 + 1;
            }
          }
        }
        *param_1 = *param_1 + 4;
      }
      *param_1 = (int)((int *)*param_1 + 1);
      dVar9 = (double)local_b0[2];
    }
  }
  return dVar9;
}

/* 801f6ec8 FUN_801f6ec8 - 256 bytes, called from 7 places: FUN_8015ebf4, scptRet, script_cmd_b1, tolObjSendEnter */
int FUN_801f6ec8(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;

  puVar1 = &DAT_8030cea0;
  sVar2 = 0;
  iVar3 = 0x20;
  while( true ) {
    if (puVar1[7] == param_1) {
      return (int)sVar2;
    }
    if (puVar1[9] == param_1) {
      return (int)(short)(sVar2 + 1);
    }
    if (puVar1[0xb] == param_1) {
      return (int)(short)(sVar2 + 2);
    }
    if (puVar1[0xd] == param_1) {
      return (int)(short)(sVar2 + 3);
    }
    if (puVar1[0xf] == param_1) {
      return (int)(short)(sVar2 + 4);
    }
    if (puVar1[0x11] == param_1) {
      return (int)(short)(sVar2 + 5);
    }
    if (puVar1[0x13] == param_1) {
      return (int)(short)(sVar2 + 6);
    }
    if (puVar1[0x15] == param_1) break;
    puVar1 = puVar1 + 0x10;
    sVar2 = sVar2 + 8;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return -1;
    }
  }
  return (int)(short)(sVar2 + 7);
}

/* 801f6fc8 FUN_801f6fc8 - 400 bytes, called from 1 place: tolObjSendEnter
 *   Same function in the Dreamcast version: FUN_8c048d94.
 */
int FUN_801f6fc8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = &DAT_8030cea0;
  puVar1 = &DAT_8030cea0;
  iVar3 = 0x20;
  while( true ) {
    if ((puVar1[6] != 0) && (puVar1[7] == param_1)) {
      return -1;
    }
    if ((puVar1[8] != 0) && (puVar1[9] == param_1)) {
      return -1;
    }
    if ((puVar1[10] != 0) && (puVar1[0xb] == param_1)) {
      return -1;
    }
    if ((puVar1[0xc] != 0) && (puVar1[0xd] == param_1)) {
      return -1;
    }
    if ((puVar1[0xe] != 0) && (puVar1[0xf] == param_1)) {
      return -1;
    }
    if ((puVar1[0x10] != 0) && (puVar1[0x11] == param_1)) {
      return -1;
    }
    if ((puVar1[0x12] != 0) && (puVar1[0x13] == param_1)) {
      return -1;
    }
    if ((puVar1[0x14] != 0) && (puVar1[0x15] == param_1)) break;
    puVar1 = puVar1 + 0x10;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      iVar3 = 0;
      iVar4 = 0x100;
      do {
        if (puVar2[6] == 0) {
          (&DAT_8030ceb8)[iVar3 * 2] = 1;
          (&DAT_8030cebc)[iVar3 * 2] = param_1;
          return (int)(short)iVar3;
        }
        puVar2 = puVar2 + 2;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return -1;
    }
  }
  return -1;
}

/* 801f7158 scptLoad - 416 bytes, called from 1 place: FUN_80101264
 *   The name is in the message this function prints.
 *   Text it uses: "scptLoad: Len is zero", "scptLoad: gScpt.PtrTop == NULL"
 *   Uses: memFreeField, debug_printf_removed, memcpy_.
 *   Same function in the Dreamcast version: scptLoad (8c048c20).
 */
undefined4 scptLoad(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  FUN_80218ddc();
  if (DAT_8030cea0 != 0) {
    memFreeField();
    DAT_8030cea0 = 0;
  }
  iVar1 = FUN_801cc69c(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x54);
    if (iVar4 == 0) {
      debug_printf_removed("scptLoad: Len is zero");
    }
    uVar5 = iVar4 + 0x1fU & 0xffffffe0;
    iVar4 = FUN_801e1a2c(1,uVar5);
    FUN_801cc608(iVar1,iVar4,uVar5);
    FUN_801cc65c(iVar1);
    DAT_8030d6c4 = *(int *)(iVar4 + 8);
    iVar1 = iVar4 + 0xc;
    if (DAT_8030d6c4 == 0) {
      DAT_8030d6c0 = 0;
    }
    else {
      DAT_8030d6c0 = FUN_801e1a2c(1,DAT_8030d6c4 * 0x14);
      iVar3 = DAT_8030d6c4 * 0x14;
      memcpy_(DAT_8030d6c0,iVar1,iVar3);
      iVar1 = iVar1 + iVar3;
    }
    uVar5 = uVar5 - (DAT_8030d6c4 * 0x14 + 8);
    DAT_8030cea0 = FUN_801e1a2c(1,((uVar5 >> 2) + 1) * 4);
    if (DAT_8030cea0 == 0) {
      debug_printf_removed("scptLoad: gScpt.PtrTop == NULL");
    }
    memcpy_(DAT_8030cea0,iVar1,uVar5);
    DAT_8030cea4 = DAT_8030cea0;
    *(undefined4 *)(DAT_8030cea0 + uVar5) = 0xc;
    if (iVar4 != 0) {
      memFreeField(iVar4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* 801f72f8 FUN_801f72f8 - 520 bytes, called from 1 place: FUN_80101158
 *   Uses: memFreeField.
 */
undefined4 FUN_801f72f8(void)

{
  undefined1 *puVar1;
  int iVar2;

  FUN_800b0f0c();
  FUN_80212084();
  FUN_801f7500();
  DAT_8030e7bc = 0;
  if (DAT_8030cea0 != 0) {
    memFreeField();
    DAT_8030cea0 = 0;
  }
  if (DAT_8030d6c0 != 0) {
    memFreeField();
    DAT_8030d6c0 = 0;
  }
  DAT_8030d6c4 = 0;
  DAT_8030cea8 = 0;
  DAT_8030ceaa = 0;
  if (DAT_8030ceb0 != 0) {
    memFreeField();
    DAT_8030ceb0 = 0;
  }
  DAT_8030e3e8 = (int)DAT_8030bb3c;
  if (DAT_80347474 != 0) {
    DAT_80310bbc = DAT_80310bbc & 0xfffffffd;
    DAT_80310bc0 = DAT_80310bc0 & 0x7fffffff;
    puVar1 = &DAT_80310a9c;
    DAT_80310bc4 = DAT_80310bc4 & 0x7ffddff8;
    DAT_8030e40c = 0xffff;
    DAT_8030e470 = 0xfffe;
    DAT_8030e418 = 0;
    DAT_8030e414 = 0;
    DAT_8030e410 = 0;
    DAT_8030e408 = 0;
    DAT_8030e404 = 0;
    DAT_80310c24 = 0;
    DAT_80310c28 = 0;
    DAT_80310c2c = 0;
    DAT_80310c30 = 0;
    DAT_80310c34 = 0;
    DAT_80310c38 = 0;
    iVar2 = 4;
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
  }
  return 1;
}

/* 801f7500 FUN_801f7500 - 572 bytes, called from 30 places: FUN_801f72f8, scptMVCA3, scptMVCALP, scptMVCA, scptMVCB2, ...
 *   Uses: memFreeField.
 *   Same function in the Dreamcast version: FUN_8c0486f8.
 */
void FUN_801f7500(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  piVar1 = DAT_8030e7b4;
  if (DAT_8030e7b4 != (int *)0x0) {
    if (*(int *)DAT_8030e7b4[3] != 0) {
      memFreeField();
      *(undefined4 *)piVar1[3] = 0;
    }
    if (*(int *)piVar1[5] != 0) {
      memFreeField();
      *(undefined4 *)piVar1[5] = 0;
    }
    iVar4 = 0;
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *piVar1 - 1U; uVar2 = uVar2 + 1) {
      if (*(int *)(piVar1[3] + iVar4 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[3] + iVar4 + 4) = 0;
      }
      if (*(int *)(piVar1[5] + iVar4 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[5] + iVar4 + 4) = 0;
      }
      if (*(int *)(piVar1[4] + iVar3) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[4] + iVar3) = 0;
      }
      if (*(int *)(piVar1[4] + iVar3 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[4] + iVar3 + 4) = 0;
      }
      if (*(int *)(piVar1[6] + iVar3) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[6] + iVar3) = 0;
      }
      if (*(int *)(piVar1[6] + iVar3 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[6] + iVar3 + 4) = 0;
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 8;
    }
    if (piVar1[7] != 0) {
      memFreeField();
      piVar1[7] = 0;
    }
    if (piVar1[3] != 0) {
      memFreeField();
      piVar1[3] = 0;
    }
    if (piVar1[5] != 0) {
      memFreeField();
      piVar1[5] = 0;
    }
    if (piVar1[4] != 0) {
      memFreeField();
      piVar1[4] = 0;
    }
    if (piVar1[6] != 0) {
      memFreeField();
      piVar1[6] = 0;
    }
    if (piVar1[2] != 0) {
      memFreeField();
      piVar1[2] = 0;
    }
    if (DAT_8030e7b4 != (int *)0x0) {
      memFreeField();
      DAT_8030e7b4 = (int *)0x0;
    }
    DAT_8030e46c = 0;
  }
  return;
}

/* 801f773c FUN_801f773c - 540 bytes, called from 1 place: scptDestruct_step4
 *   Same function in the Dreamcast version: FUN_8c048978.
 */
void FUN_801f773c(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_58 [16];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  piVar4 = DAT_8030e7b4;
  if (DAT_8030e7b4 != (int *)0x0) {
    if (DAT_8030e7b8 == *(uint *)(DAT_8030e7b4[2] + DAT_8030e7b4[1] * 4)) {
      DAT_8030e7b8 = 0;
      DAT_8030e7b4[1] = DAT_8030e7b4[1] + 1;
      if (*piVar4 - 2U <= (uint)piVar4[1]) {
        piVar4[1] = 1;
      }
    }
    iVar2 = piVar4[1] * 4;
    uStack_44 = DAT_8030e7b8 ^ 0x80000000;
    uStack_3c = *(uint *)(piVar4[2] + iVar2) ^ 0x80000000;
    iVar3 = piVar4[1] * 8;
    local_48 = 0x43300000;
    local_40 = 0x43300000;
    FUN_80213178((double)(float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0),
                 *(undefined4 *)(piVar4[3] + iVar2),*(undefined4 *)(piVar4[4] + iVar3),
                 *(undefined4 *)(piVar4[4] + iVar3 + 4),*(undefined4 *)(piVar4[3] + iVar2 + 4),
                 &DAT_8030e79c);
    iVar2 = piVar4[1] * 4;
    iVar3 = piVar4[1] * 8;
    uStack_34 = DAT_8030e7b8 ^ 0x80000000;
    uStack_2c = *(uint *)(piVar4[2] + iVar2) ^ 0x80000000;
    local_38 = 0x43300000;
    local_30 = 0x43300000;
    FUN_80213178((double)(float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),
                 *(undefined4 *)(piVar4[5] + iVar2),*(undefined4 *)(piVar4[6] + iVar3),
                 *(undefined4 *)(piVar4[6] + iVar3 + 4),*(undefined4 *)(piVar4[5] + iVar2 + 4),
                 auStack_58);
    FUN_80213478(auStack_58,&DAT_8030e79c,&DAT_8030e7a8);
    iVar2 = piVar4[1] * 4;
    uVar5 = DAT_8030e7b8 ^ 0x80000000;
    DAT_8030e7b8 = DAT_8030e7b8 + 1;
    fVar1 = *(float *)(piVar4[7] + iVar2);
    DAT_8030e7b0 = (int)((((float)((double)CONCAT44(0x43300000,uVar5) - 4503601774854144.0) /
                          (float)((double)CONCAT44(0x43300000,
                                                   *(uint *)(piVar4[2] + iVar2) ^ 0x80000000) -
                                 4503601774854144.0)) * (*(float *)(piVar4[7] + iVar2 + 4) - fVar1)
                         + fVar1) * 182.04445);
  }
  return;
}

/* 801f7958 scptArrayAlloc - 428 bytes, called from 1 place: FUN_80101264
 *   The name is in the message this function prints.
 *   Text it uses: "scptArrayAlloc: initial two times", "scptArrayAlloc: malloc failed",
 *   "scptArrayAlloc(LazyJobList): malloc failed"
 *   Uses: debug_printf_removed, memset_.
 *   Same function in the Dreamcast version: scptArrayAlloc (8c048b08).
 */
undefined4 scptArrayAlloc(void)

{
  undefined4 *puVar1;
  int iVar2;

  DAT_8030d6b8 = 0xc;
  DAT_8030cea0 = 0;
  DAT_8030cea4 = &DAT_8030d6b8;
  DAT_8030e714 = 0;
  DAT_8030e71a = 0;
  DAT_8030e718 = 0x20;
  DAT_8030e7b4 = 0;
  DAT_8030ceaa = 0;
  if (DAT_8030ceb0 != 0) {
    debug_printf_removed("scptArrayAlloc: initial two times");
  }
  DAT_8030ceac = 0x180;
  DAT_8030ceb0 = FUN_801e1a2c(1,0x4e00);
  if (DAT_8030ceb0 == 0) {
    debug_printf_removed("scptArrayAlloc: malloc failed");
  }
  DAT_8030ceb4 = FUN_801e1a2c(1,0xc00);
  if (DAT_8030ceb4 == 0) {
    debug_printf_removed("scptArrayAlloc(LazyJobList): malloc failed");
  }
  memset_(DAT_8030ceb0,0,0x4e00);
  memset_(DAT_8030ceb4,0,0xc00);
  puVar1 = &DAT_8030cea0;
  iVar2 = 0x10;
  do {
    puVar1[7] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[8] = 0;
    puVar1[0xb] = 0;
    puVar1[10] = 0;
    puVar1[0xd] = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0;
    puVar1[0xe] = 0;
    puVar1[0x11] = 0;
    puVar1[0x10] = 0;
    puVar1[0x13] = 0;
    puVar1[0x12] = 0;
    puVar1[0x15] = 0;
    puVar1[0x14] = 0;
    puVar1[0x17] = 0;
    puVar1[0x16] = 0;
    puVar1[0x19] = 0;
    puVar1[0x18] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x21] = 0;
    puVar1[0x20] = 0;
    puVar1[0x23] = 0;
    puVar1[0x22] = 0;
    puVar1[0x25] = 0;
    puVar1[0x24] = 0;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

/* 801f7b04 FUN_801f7b04 - 16 bytes, called from 11 places: FUN_800ce2b4, FUN_800ffa18, FUN_80100178, FUN_801002d0, FUN_801015ac, ...
 *   Setter: stores its argument in the global DAT_8030e420.
 */
void FUN_801f7b04(undefined4 param_1)

{
  DAT_8030e420 = param_1;
  return;
}

/* 801f7b14 script_cmd_fa - 260 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command fa. The scripts in the data folder call it by that name.
 *   Text it uses: "/sound/", ".mlt"
 *   Uses: strcpy_, memFreeField.
 *   Same function in the Dreamcast version: script_cmd_fa (8c0694e0).
 */
bool script_cmd_fa(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    iVar2 = *(int *)(iVar1 + 4);
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    *(undefined4 *)(param_2 + 4) = 0;
    *(int *)(param_2 + 0x30) = iVar1 + 4 + iVar2;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = FUN_8025f1d8(*(undefined4 *)(param_2 + 0x30));
    iVar2 = FUN_8025f1d8(PTR_s__sound__80346848);
    iVar1 = FUN_801e1a2c(1,iVar2 + iVar1 + 5);
    strcpy_(iVar1,PTR_s__sound__80346848);
    FUN_8025f0b0(iVar1,*(undefined4 *)(param_2 + 0x30));
    FUN_8025f0b0(iVar1,&DAT_8034c198);
    iVar2 = FUN_80216ca4(iVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(param_2 + 0x30) = 0;
      if (iVar1 != 0) {
        memFreeField(iVar1);
      }
      return false;
    }
    if (iVar1 != 0) {
      memFreeField(iVar1);
    }
  }
  return (param_1 & 8) == 0;
}

/* 801f7c18 script_cmd_f8 - 192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f8. The scripts in the data folder call it by that name.
 *   Text it uses: "/sound/", ".mlt"
 *   Uses: strcpy_, memFreeField.
 *   Same function in the Dreamcast version: script_cmd_f8 (8c0693fc).
 */
ushort script_cmd_f8(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    iVar3 = iVar1 + 4 + *(int *)(iVar1 + 4);
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    iVar1 = FUN_8025f1d8(iVar3);
    iVar2 = FUN_8025f1d8(PTR_s__sound__80346848);
    iVar1 = FUN_801e1a2c(1,iVar2 + iVar1 + 5);
    strcpy_(iVar1,PTR_s__sound__80346848);
    FUN_8025f0b0(iVar1,iVar3);
    FUN_8025f0b0(iVar1,&DAT_8034c198);
    FUN_80216cb4(iVar1);
    if (iVar1 != 0) {
      memFreeField(iVar1);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801f7cd8 script_cmd_f1 - 84 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f1. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_f1 (8c0693ac).
 */
bool script_cmd_f1(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_800b0900();
  }
  return (param_1 & 8) != 0;
}

/* 801f7d2c script_cmd_f0 - 620 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f0. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_f0 (8c06912c).
 */
ushort script_cmd_f0(uint param_1,int param_2)

{
  char cVar2;
  uint uVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  float *local_58 [2];
  undefined8 local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      cVar2 = -1;
    }
    else {
      dVar6 = (double)scptAnarize(local_58);
      local_50 = (double)(longlong)(int)dVar6;
      cVar2 = (char)(int)dVar6;
    }
    iVar5 = (int)cVar2;
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      uVar1 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_58);
      uVar1 = (uint)dVar6;
    }
    local_50 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    dVar6 = local_50 - 4503601774854144.0;
    uVar7 = scptAnarize(local_58);
    uVar8 = scptAnarize(local_58);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar4 = 0x7fffffff;
    }
    else {
      dVar9 = (double)scptAnarize(local_58);
      iVar4 = (int)dVar9;
      local_50 = (double)(longlong)iVar4;
    }
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      cVar2 = -1;
    }
    else {
      dVar9 = (double)scptAnarize(local_58);
      local_50 = (double)(longlong)(int)dVar9;
      cVar2 = (char)(int)dVar9;
    }
    iVar3 = (int)cVar2;
    if (iVar4 == 0x7fffffff) {
      if ((iVar5 < 4) && (-1 < iVar5)) {
        dVar9 = 120.0;
      }
      else {
        dVar9 = 10.0;
      }
    }
    else {
      local_50 = (double)CONCAT44(0x43300000,iVar4);
      dVar9 = (double)(float)(local_50 - 4503599627370496.0);
    }
    if (iVar3 == 0x7fffffff) {
      iVar3 = 0;
    }
    *(float **)(param_2 + 0x1c) = local_58[0];
    if (iVar5 < 4) {
      if (-1 < iVar5) {
        FUN_800b09c0(0x3fdf5c2900000000,uVar7,uVar8,dVar9,(double)(float)dVar6,iVar5);
      }
    }
    else if (iVar5 < 6) {
      FUN_800afcc0(0x3fdf5c2900000000,0,uVar8,dVar9,0,4,iVar3);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801f7f98 scptFldPutA - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 108 ("FldPutA"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptFldPutA (8c068ef2).
 */
undefined4 scptFldPutA(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xb] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xc] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xd] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x2e,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801f8158 scptMV3 - 1200 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a1 ("MV3"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMV3: malloc failed", "scptMV3 Node: malloc failed", "scptMV3: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 */
undefined4 scptMV3(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  int iVar4;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar6 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar6 == (undefined4 *)0x0) {
      debug_printf_removed("scptMV3: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar6;
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      uVar5 = 0xffff;
    }
    else {
      dVar15 = (double)scptAnarize(local_68);
      local_60 = (longlong)(int)dVar15;
      uVar5 = (undefined2)(int)dVar15;
    }
    *(undefined2 *)(puVar6 + 6) = uVar5;
    puVar6[7] = *local_68[0];
    puVar6[9] = 0;
    local_68[0] = local_68[0] + 1;
    iVar7 = FUN_801e1a2c(1,puVar6[7] * 0x30);
    if (iVar7 == 0) {
      debug_printf_removed("scptMV3 Node: malloc failed");
    }
    puVar6[8] = iVar7;
    iVar13 = 0;
    for (uVar11 = 0; uVar11 < (uint)puVar6[7]; uVar11 = uVar11 + 1) {
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 4) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 8) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0xc) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0x10) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0x14) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0x18) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar6[8] + iVar13 + 0x20) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      iVar4 = iVar13 + 0x28;
      iVar13 = iVar13 + 0x30;
      *(int *)(puVar6[8] + iVar4) = iVar14;
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
    if (*(short *)(puVar6 + 6) == -1) {
      iVar13 = DAT_80347450;
    }
    else {
      iVar13 = FUN_8010a164();
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = *(int *)(iVar13 + 0x24);
    }
    if (*(int *)(iVar13 + 0x1d8) != 0) {
      iVar14 = *(int *)(*(int *)(iVar13 + 0x1d8) + 8);
      if (iVar14 == 0) {
        iVar14 = iVar13;
      }
      uVar9 = *(undefined4 *)(iVar14 + 0x38);
      uVar1 = *(undefined4 *)(iVar14 + 0x3c);
      uVar2 = *(undefined4 *)(iVar14 + 0x40);
      puVar8 = (undefined4 *)FUN_801e1a2c(1,puVar6[7] << 2);
      iVar13 = 0;
      puVar10 = puVar8;
      for (uVar11 = 0; uVar11 < (uint)puVar6[7]; uVar11 = uVar11 + 1) {
        iVar4 = iVar13 + 4;
        iVar13 = iVar13 + 0x30;
        *puVar10 = *(undefined4 *)(puVar6[8] + iVar4);
        puVar10 = puVar10 + 1;
      }
      FUN_8016058c(puVar6[7],puVar6[8],iVar14);
      iVar13 = FUN_801607a0(puVar6[7],puVar6[8],iVar14 + 0x38);
      puVar6[9] = iVar13;
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = 0;
      puVar10 = puVar8;
      for (uVar11 = 0; uVar11 < (uint)puVar6[7]; uVar11 = uVar11 + 1) {
        uVar3 = *puVar10;
        iVar4 = iVar13 + 4;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + 0x30;
        *(undefined4 *)(puVar6[8] + iVar4) = uVar3;
      }
      if (puVar8 != (undefined4 *)0x0) {
        memFreeField(puVar8);
      }
      *(undefined4 *)(iVar14 + 0x38) = uVar9;
      *(undefined4 *)(iVar14 + 0x3c) = uVar1;
      *(undefined4 *)(iVar14 + 0x40) = uVar2;
    }
    if (((param_1 & 4) != 0) && (iVar13 = FUN_800ccc48(6,*(undefined2 *)(puVar6 + 6)), iVar13 != 0))
    {
      memFreeField(iVar7);
      memFreeField(puVar6);
      return 0;
    }
    *puVar6 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar6 + 6),0x26,(int)DAT_8030cea8,puVar6);
  }
  if ((param_1 & 2) != 0) {
    piVar12 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar9 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar9;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMV3: message post time out");
      }
    }
    else if (*piVar12 == 2) {
      FUN_80165c84(piVar12[9]);
      if (piVar12[8] != 0) {
        memFreeField();
        piVar12[8] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar7 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar7 + 0x24) != 0) {
      FUN_80165c84();
    }
    if (*(int *)(iVar7 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar7 + 0x20) = 0;
    }
  }
  return 1;
}

/* 801f8608 scptPlayMO3 - 716 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 78 ("PlayMO3"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPlayMO3: malloc failed", "PlayMO3: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptPlayMO3(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPlayMO3: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar2 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[8] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xb] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    if ((float)puVar3[10] == 3.4028235e+38) {
      puVar3[10] = 0;
    }
    if (puVar3[0xb] == 0x7fffffff) {
      puVar3[0xb] = 0;
    }
    puVar3[0xb] = puVar3[0xb] & 0xffff;
    puVar3[0xb] = puVar3[0xb] | iVar1 << 0x10;
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x25,(int)DAT_8030cea8,puVar3);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("PlayMO3: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801f88d4 scptMV2 - 1080 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 82 ("MV2"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMV2: malloc failed", "scptMV2 Node: malloc failed", "scptMV2: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 */
undefined4 scptMV2(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  int iVar4;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar6 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar6 == (undefined4 *)0x0) {
      debug_printf_removed("scptMV2: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar6;
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      uVar5 = 0xffff;
    }
    else {
      dVar15 = (double)scptAnarize(local_68);
      local_60 = (longlong)(int)dVar15;
      uVar5 = (undefined2)(int)dVar15;
    }
    *(undefined2 *)(puVar6 + 6) = uVar5;
    puVar6[7] = *local_68[0];
    puVar6[9] = 0;
    local_68[0] = local_68[0] + 1;
    iVar7 = FUN_801e1a2c(1,puVar6[7] * 0x30);
    if (iVar7 == 0) {
      debug_printf_removed("scptMV2 Node: malloc failed");
    }
    puVar6[8] = iVar7;
    iVar13 = 0;
    for (uVar12 = 0; uVar12 < (uint)puVar6[7]; uVar12 = uVar12 + 1) {
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 4) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 8) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0xc) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0x10) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar6[8] + iVar13 + 0x14) = (float)dVar15;
      *(undefined4 *)(puVar6[8] + iVar13 + 0x28) = 0x7fffffff;
      dVar15 = (double)scptAnarize(local_68);
      iVar14 = iVar13 + 0x18;
      iVar13 = iVar13 + 0x30;
      *(float *)(puVar6[8] + iVar14) = (float)dVar15;
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
    if (*(short *)(puVar6 + 6) == -1) {
      iVar13 = DAT_80347450;
    }
    else {
      iVar13 = FUN_8010a164();
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = *(int *)(iVar13 + 0x24);
    }
    if (*(int *)(iVar13 + 0x1d8) != 0) {
      iVar14 = *(int *)(*(int *)(iVar13 + 0x1d8) + 8);
      if (iVar14 == 0) {
        iVar14 = iVar13;
      }
      uVar9 = *(undefined4 *)(iVar14 + 0x38);
      uVar1 = *(undefined4 *)(iVar14 + 0x3c);
      uVar2 = *(undefined4 *)(iVar14 + 0x40);
      puVar8 = (undefined4 *)FUN_801e1a2c(1,puVar6[7] << 2);
      iVar13 = 0;
      puVar10 = puVar8;
      for (uVar12 = 0; uVar12 < (uint)puVar6[7]; uVar12 = uVar12 + 1) {
        iVar4 = iVar13 + 4;
        iVar13 = iVar13 + 0x30;
        *puVar10 = *(undefined4 *)(puVar6[8] + iVar4);
        puVar10 = puVar10 + 1;
      }
      FUN_8016058c(puVar6[7],puVar6[8],iVar14);
      iVar13 = FUN_801607a0(puVar6[7],puVar6[8],iVar14 + 0x38);
      puVar6[9] = iVar13;
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = 0;
      puVar10 = puVar8;
      for (uVar12 = 0; uVar12 < (uint)puVar6[7]; uVar12 = uVar12 + 1) {
        uVar3 = *puVar10;
        iVar4 = iVar13 + 4;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + 0x30;
        *(undefined4 *)(puVar6[8] + iVar4) = uVar3;
      }
      if (puVar8 != (undefined4 *)0x0) {
        memFreeField(puVar8);
      }
      *(undefined4 *)(iVar14 + 0x38) = uVar9;
      *(undefined4 *)(iVar14 + 0x3c) = uVar1;
      *(undefined4 *)(iVar14 + 0x40) = uVar2;
    }
    if (((param_1 & 4) != 0) && (iVar13 = FUN_800ccc48(6,*(undefined2 *)(puVar6 + 6)), iVar13 != 0))
    {
      memFreeField(iVar7);
      memFreeField(puVar6);
      return 0;
    }
    *puVar6 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar6 + 6),0x21,(int)DAT_8030cea8,puVar6);
  }
  if ((param_1 & 2) != 0) {
    piVar11 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar9 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar9;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMV2: message post time out");
      }
    }
    else if (*piVar11 == 2) {
      FUN_80165c84(piVar11[9]);
      if (piVar11[8] != 0) {
        memFreeField();
        piVar11[8] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar7 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar7 + 0x24) != 0) {
      FUN_80165c84();
    }
    if (*(int *)(iVar7 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar7 + 0x20) = 0;
    }
  }
  return 1;
}

/* 801f8d0c scptPlayMO2 - 624 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 80 ("PlayMO2"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPlayMO2: malloc failed", "PlayMO2: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptPlayMO2(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPlayMO2: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar2 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[8] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xb] = iVar1;
    if ((float)puVar3[10] == 3.4028235e+38) {
      puVar3[10] = 0;
    }
    if (puVar3[0xb] == 0x7fffffff) {
      puVar3[0xb] = 0;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x20,(int)DAT_8030cea8,puVar3);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("PlayMO2: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801f8f7c scptParentOff - 420 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 6b ("ParentOff"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptParentOff: malloc failed", "scptParentOff: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptParentOff (8c067c1c).
 */
undefined4 scptParentOff(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptParentOff: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0xffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      uVar1 = (undefined2)(int)dVar4;
    }
    *(undefined2 *)(puVar2 + 6) = uVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0xffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      uVar1 = (undefined2)(int)dVar4;
    }
    *(undefined2 *)((int)puVar2 + 0x1a) = uVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    script_request_send(param_2,6,*(undefined2 *)((int)puVar2 + 0x1a),0x1a,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptParentOff: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801f9120 scptParentOn - 556 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 6a ("ParentOn"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptParentOn: malloc failed", "scptParentOn: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptParentOn(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptParentOn: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)((int)puVar3 + 0x1a) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xb] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xc] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xd] = (float)dVar5;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)((int)puVar3 + 0x1a),0x19,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptParentOn: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801f934c script_cmd_69 - 264 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 69. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_69 (8c0678b8).
 */
bool script_cmd_69(uint param_1,int param_2)

{
  uint uVar1;
  double dVar2;
  float *local_28 [2];
  undefined8 local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_28);
      uVar1 = (uint)dVar2;
      local_20 = (double)(longlong)(int)uVar1;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (DAT_8030ce94 == 0) {
      FUN_800d244c((double)DAT_8030ce98,0,uVar1,DAT_8030ce9c);
    }
    else {
      FUN_800d23f8((double)DAT_8030ce98,0,uVar1,DAT_8030ce9c);
    }
    local_20 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    FUN_80211eb0((double)(float)(local_20 - 4503601774854144.0),2);
  }
  return (param_1 & 8) != 0;
}

/* 801f9454 script_cmd_68 - 364 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 68. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_68 (8c06777c).
 */
bool script_cmd_68(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_38);
      iVar1 = (int)dVar2;
      local_30 = (longlong)iVar1;
    }
    dVar2 = (double)scptAnarize(local_38);
    DAT_8030ce98 = (float)dVar2;
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      DAT_8030ce9c = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_38);
      DAT_8030ce9c = (int)dVar3;
      local_30 = (longlong)DAT_8030ce9c;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    if (iVar1 == 0) {
      FUN_800d244c(0,dVar2,1);
    }
    else {
      FUN_800d23f8(0,dVar2,1);
    }
    DAT_8030ce94 = (uint)(iVar1 != 0);
    FUN_80211eb0((double)DAT_8030ce98,1);
  }
  return (param_1 & 8) != 0;
}

/* 801f95c0 script_cmd_f7 - 84 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f7. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_f7 (8c06772c).
 */
bool script_cmd_f7(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_80217cb0();
  }
  return (param_1 & 8) != 0;
}

/* 801f9614 script_cmd_67 - 84 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 67. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_67 (8c0676dc).
 */
bool script_cmd_67(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_80217b98();
  }
  return (param_1 & 8) != 0;
}

/* 801f9668 script_cmd_66 - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 66. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, sound_list_remove.
 *   Same function in the Dreamcast version: script_cmd_66 (8c067640).
 */
bool script_cmd_66(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    sound_list_remove(iVar1);
  }
  return (param_1 & 8) != 0;
}

/* 801f9708 script_cmd_42 - 324 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 42. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_42 (8c06750c).
 */
ushort script_cmd_42(uint param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      cVar2 = -1;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      cVar2 = (char)(int)dVar4;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      cVar3 = -1;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      cVar3 = (char)(int)dVar4;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    iVar1 = FUN_80217fd4(iVar1,(int)cVar2,(int)cVar3);
    if (iVar1 != 0) {
      DAT_8030e41c = iVar1;
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801f984c script_cmd_65 - 156 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 65. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, sound_list_remove.
 *   Same function in the Dreamcast version: script_cmd_65 (8c06746a).
 */
ushort script_cmd_65(uint param_1,int param_2)

{
  uint uVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      uVar1 = (uint)dVar2;
      local_10 = (longlong)(int)uVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (2 < uVar1) {
      sound_list_remove();
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801f98e8 script_cmd_cb - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command cb. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_cb (8c0673d0).
 */
bool script_cmd_cb(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_80168b7c(iVar1);
  }
  return (param_1 & 8) != 0;
}

/* 801f9988 script_cmd_f3 - 656 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f3. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_f3 (8c067174).
 */
bool script_cmd_f3(uint param_1,int param_2)

{
  uint uVar1;
  char cVar3;
  int iVar2;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  float *local_78 [2];
  longlong local_70;

  if ((param_1 & 1) != 0) {
    local_78[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      uVar1 = (uint)dVar11;
      local_70 = (longlong)(int)uVar1;
    }
    uVar7 = scptAnarize(local_78);
    uVar8 = scptAnarize(local_78);
    uVar9 = scptAnarize(local_78);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      cVar3 = -1;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar11;
      cVar3 = (char)(int)dVar11;
    }
    uVar10 = scptAnarize(local_78);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      iVar2 = (int)dVar11;
      local_70 = (longlong)iVar2;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      cVar4 = -1;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar11;
      cVar4 = (char)(int)dVar11;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      cVar5 = -1;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar11;
      cVar5 = (char)(int)dVar11;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      iVar6 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      iVar6 = (int)dVar11;
      local_70 = (longlong)iVar6;
    }
    *(float **)(param_2 + 0x1c) = local_78[0];
    FUN_80168398(uVar7,uVar8,uVar9,uVar10,iVar2,(int)cVar4,(int)cVar5,(int)cVar3,uVar1 & 0xffff,
                 iVar6 + 1U & ~((int)~(iVar6 + 0x80000001U | 0x7fffffffU - iVar6) >> 0x1f) & 0xff);
  }
  return (param_1 & 8) != 0;
}

/* 801f9c18 script_cmd_93 - 656 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 93. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_93 (8c066f18).
 */
bool script_cmd_93(uint param_1,int param_2)

{
  uint uVar1;
  char cVar3;
  int iVar2;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  float *local_78 [2];
  longlong local_70;

  if ((param_1 & 1) != 0) {
    local_78[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      uVar1 = (uint)dVar11;
      local_70 = (longlong)(int)uVar1;
    }
    uVar7 = scptAnarize(local_78);
    uVar8 = scptAnarize(local_78);
    uVar9 = scptAnarize(local_78);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      cVar3 = -1;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar11;
      cVar3 = (char)(int)dVar11;
    }
    uVar10 = scptAnarize(local_78);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      iVar2 = (int)dVar11;
      local_70 = (longlong)iVar2;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      cVar4 = -1;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar11;
      cVar4 = (char)(int)dVar11;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      cVar5 = -1;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar11;
      cVar5 = (char)(int)dVar11;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      iVar6 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_78);
      iVar6 = (int)dVar11;
      local_70 = (longlong)iVar6;
    }
    *(float **)(param_2 + 0x1c) = local_78[0];
    FUN_80169144(uVar7,uVar8,uVar9,uVar10,iVar2,(int)cVar4,(int)cVar5,(int)cVar3,uVar1 & 0xffff,
                 iVar6 + 1U & ~((int)~(iVar6 + 0x80000001U | 0x7fffffffU - iVar6) >> 0x1f) & 0xff);
  }
  return (param_1 & 8) != 0;
}

/* 801f9ea8 script_cmd_74 - 440 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 74. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_74 (8c066d74).
 */
bool script_cmd_74(uint param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *local_48 [2];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_48);
      iVar1 = (int)dVar5;
      local_40 = (longlong)iVar1;
    }
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      cVar2 = -1;
    }
    else {
      dVar5 = (double)scptAnarize(local_48);
      local_40 = (longlong)(int)dVar5;
      cVar2 = (char)(int)dVar5;
    }
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      cVar3 = -1;
    }
    else {
      dVar5 = (double)scptAnarize(local_48);
      local_40 = (longlong)(int)dVar5;
      cVar3 = (char)(int)dVar5;
    }
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      iVar4 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_48);
      iVar4 = (int)dVar5;
      local_40 = (longlong)iVar4;
    }
    uVar6 = scptAnarize(local_48);
    uVar7 = scptAnarize(local_48);
    uVar8 = scptAnarize(local_48);
    *(float **)(param_2 + 0x1c) = local_48[0];
    FUN_801694fc(uVar6,uVar7,uVar8,iVar1,(int)cVar2,(int)cVar3,iVar4);
  }
  return (param_1 & 8) != 0;
}

/* 801fa060 script_cmd_33 - 368 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 33. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_33 (8c066bdc).
 */
ushort script_cmd_33(uint param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar3 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar3 = (int)dVar4;
      local_20 = (longlong)iVar3;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      cVar1 = -1;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      cVar1 = (char)(int)dVar4;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      cVar2 = -1;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      cVar2 = (char)(int)dVar4;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
    }
    else {
      scptAnarize(local_28);
    }
    iVar3 = 0x10 - iVar3;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (iVar3 < 0x10) {
      if (iVar3 < 1) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
    iVar3 = FUN_80217ff4(iVar3,(int)cVar1,(int)cVar2);
    if (iVar3 != 0) {
      DAT_8030e41c = iVar3;
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801fa1d0 script_cmd_45 - 192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 45. The scripts in the data folder call it by that name.
 *   Text it uses: "/sound/", ".mlt"
 *   Uses: strcpy_, memFreeField.
 *   Same function in the Dreamcast version: script_cmd_45 (8c066af8).
 */
ushort script_cmd_45(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    iVar3 = iVar1 + 4 + *(int *)(iVar1 + 4);
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    iVar1 = FUN_8025f1d8(iVar3);
    iVar2 = FUN_8025f1d8(PTR_s__sound__80346848);
    iVar1 = FUN_801e1a2c(1,iVar2 + iVar1 + 5);
    strcpy_(iVar1,PTR_s__sound__80346848);
    FUN_8025f0b0(iVar1,iVar3);
    FUN_8025f0b0(iVar1,&DAT_8034c198);
    FUN_80219378(iVar1);
    if (iVar1 != 0) {
      memFreeField(iVar1);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801fa290 script_cmd_38 - 264 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 38. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_38 (8c066a20).
 */
bool script_cmd_38(uint param_1,int param_2)

{
  short sVar1;
  double dVar2;
  float *local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      sVar1 = -1;
    }
    else {
      dVar2 = (double)scptAnarize(local_28);
      sVar1 = (short)(int)dVar2;
    }
    if (sVar1 < 1) {
      sVar1 = 1;
    }
    local_18 = 0x43300000;
    uStack_14 = DAT_803475b4 ^ 0x80000000;
    local_20 = (double)CONCAT44(0x43300000,(int)sVar1 ^ 0x80000000);
    dVar2 = (double)FUN_8026216c((double)((float)(local_20 - 4503601774854144.0) *
                                         (float)((double)CONCAT44(0x43300000,uStack_14) -
                                                4503601774854144.0) * 16.666666));
    local_10 = (longlong)(int)dVar2;
    FUN_8021730c(1,(int)dVar2);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  return (param_1 & 8) != 0;
}

/* 801fa398 script_cmd_37 - 296 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 37. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_37 (8c0668f4).
 */
bool script_cmd_37(uint param_1,int param_2)

{
  char cVar1;
  char cVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      cVar1 = -1;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar3;
      cVar1 = (char)(int)dVar3;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      cVar2 = -1;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar3;
      cVar2 = (char)(int)dVar3;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
    }
    else {
      scptAnarize(local_28);
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    FUN_80218570(0,(int)cVar1,(int)cVar2);
  }
  return (param_1 & 8) != 0;
}

/* 801fa4c0 script_cmd_36 - 368 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 36. The scripts in the data folder call it by that name.
 *   Text it uses: "/sound/", ".mpb", ".msb"
 *   Uses: scptAnarize, strcpy_, memFreeField.
 *   Same function in the Dreamcast version: script_cmd_36 (8c066752).
 */
ushort script_cmd_36(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar5 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_28);
      iVar5 = (int)dVar6;
      local_20 = (longlong)iVar5;
    }
    iVar4 = (int)local_28[0] + (int)*local_28[0];
    *(float **)(param_2 + 0x1c) = local_28[0] + 1;
    local_28[0] = local_28[0] + 1;
    iVar1 = FUN_8025f1d8(iVar4);
    iVar2 = FUN_8025f1d8(PTR_s__sound__80346848);
    iVar1 = FUN_801e1a2c(1,iVar2 + iVar1 + 5);
    strcpy_(iVar1,PTR_s__sound__80346848);
    FUN_8025f0b0(iVar1,iVar4);
    FUN_8025f0b0(iVar1,&DAT_8034c1cc);
    iVar2 = FUN_8025f1d8(iVar4);
    iVar3 = FUN_8025f1d8(PTR_s__sound__80346848);
    iVar2 = FUN_801e1a2c(1,iVar3 + iVar2 + 4);
    strcpy_(iVar2,PTR_s__sound__80346848);
    FUN_8025f0b0(iVar2,iVar4);
    FUN_8025f0b0(iVar2,&DAT_8034c1d4);
    FUN_80218d80(iVar1,0x42504d53,iVar5);
    FUN_80218d80(iVar2,0x42534d53,iVar5);
    if (iVar1 != 0) {
      memFreeField(iVar1);
    }
    if (iVar2 != 0) {
      memFreeField(iVar2);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801fa630 scptMvj - 1452 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 35 ("Mvj"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMvj: malloc failed", "scptMvj Node: malloc failed", "scptMvj NodeSub: malloc failed",
 *   "scptMVJ: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 *   Same function in the Dreamcast version: FUN_8c066166.
 */
undefined4 scptMvj(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  double dVar7;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptMvj: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar7;
      uVar2 = (undefined2)(int)dVar7;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    puVar3[7] = 1;
    iVar4 = FUN_801e1a2c(1,0x30);
    if (iVar4 == 0) {
      debug_printf_removed("scptMvj Node: malloc failed");
    }
    puVar3[0xd] = iVar4;
    uVar5 = FUN_801e1a2c(1,0x90);
    if (iVar4 == 0) {
      debug_printf_removed("scptMvj NodeSub: malloc failed");
    }
    puVar3[0xe] = uVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x58) = iVar1;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)puVar3[0xe] = (float)dVar7;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 4) = (float)dVar7;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 8) = (float)dVar7;
    *(undefined4 *)(puVar3[0xe] + 0x18) = 0x7f7fffff;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x1c) = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x20) = iVar1;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 0x24) = (float)dVar7;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x28) = iVar1;
    *(undefined4 *)(puVar3[0xe] + 0x2c) = 1;
    *(undefined4 *)(puVar3[0xe] + 0x30) = 0x7f7fffff;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 0x34) = (float)dVar7;
    *(undefined4 *)(puVar3[0xe] + 0x38) = 0x7f7fffff;
    *(undefined4 *)(puVar3[0xe] + 0x48) = 0x7f7fffff;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x4c) = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x50) = iVar1;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 0x54) = (float)dVar7;
    *(undefined4 *)(puVar3[0xe] + 0x5c) = 1;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 0x60) = (float)dVar7;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 100) = (float)dVar7;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 0x68) = (float)dVar7;
    *(undefined4 *)(puVar3[0xe] + 0x78) = 0x7f7fffff;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x7c) = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x80) = iVar1;
    dVar7 = (double)scptAnarize(local_28);
    *(float *)(puVar3[0xe] + 0x84) = (float)dVar7;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar7;
      local_20 = (longlong)iVar1;
    }
    *(int *)(puVar3[0xe] + 0x88) = iVar1;
    *(undefined4 *)(puVar3[0xe] + 0x8c) = 1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (((param_1 & 4) != 0) && (iVar1 = FUN_800ccc48(6,*(undefined2 *)(puVar3 + 6)), iVar1 != 0)) {
      memFreeField(iVar4);
      memFreeField(uVar5);
      memFreeField(puVar3);
      return 0;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x18,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    piVar6 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar5 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar5;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMVJ: message post time out");
      }
    }
    else if (*piVar6 == 2) {
      if (piVar6[0xd] != 0) {
        memFreeField();
        piVar6[0xd] = 0;
      }
      if (piVar6[0xe] != 0) {
        memFreeField();
        piVar6[0xe] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar4 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar4 + 0x34) != 0) {
      memFreeField();
      *(undefined4 *)(iVar4 + 0x34) = 0;
    }
    if (*(int *)(iVar4 + 0x38) != 0) {
      memFreeField();
      *(undefined4 *)(iVar4 + 0x38) = 0;
    }
  }
  return 1;
}

/* 801fabdc scptMVSF - 1348 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 6c ("MVSF"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMVSF: malloc failed", "scptMVSF Node: malloc failed", "scptMVSF: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 *   Same function in the Dreamcast version: FUN_8c065a66.
 */
undefined4 scptMVSF(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  int iVar3;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar5 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar5 == (undefined4 *)0x0) {
      debug_printf_removed("scptMVSF: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar5;
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      uVar4 = 0xffff;
    }
    else {
      dVar15 = (double)scptAnarize(local_68);
      local_60 = (longlong)(int)dVar15;
      uVar4 = (undefined2)(int)dVar15;
    }
    *(undefined2 *)(puVar5 + 6) = uVar4;
    puVar5[7] = *local_68[0];
    puVar5[9] = 0;
    local_68[0] = local_68[0] + 1;
    iVar6 = FUN_801e1a2c(1,puVar5[7] * 0x30);
    if (iVar6 == 0) {
      debug_printf_removed("scptMVSF Node: malloc failed");
    }
    puVar5[8] = iVar6;
    iVar13 = 0;
    for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 4) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 8) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x18) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x1c) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x20) = iVar14;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x24) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x28) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x2c) = iVar14;
      if (*(float *)(puVar5[8] + iVar13) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 4) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 4) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 8) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 8) = 0x3727c5ac;
      }
      iVar13 = iVar13 + 0x30;
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
    if (*(short *)(puVar5 + 6) == -1) {
      iVar13 = DAT_80347450;
    }
    else {
      iVar13 = FUN_8010a164();
      iVar13 = *(int *)(iVar13 + 0x24);
    }
    if (*(int *)(iVar13 + 0x1d8) != 0) {
      iVar14 = *(int *)(*(int *)(iVar13 + 0x1d8) + 8);
      if (iVar14 == 0) {
        iVar14 = iVar13;
      }
      uVar9 = *(undefined4 *)(iVar14 + 0x38);
      uVar1 = *(undefined4 *)(iVar14 + 0x3c);
      uVar2 = *(undefined4 *)(iVar14 + 0x40);
      puVar7 = (undefined4 *)FUN_801e1a2c(1,puVar5[7] << 2);
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        iVar3 = iVar13 + 4;
        iVar13 = iVar13 + 0x30;
        *puVar10 = *(undefined4 *)(puVar5[8] + iVar3);
        puVar10 = puVar10 + 1;
      }
      FUN_8016058c(puVar5[7],puVar5[8],iVar14);
      uVar8 = FUN_801607a0(puVar5[7],puVar5[8],iVar14 + 0x38);
      puVar5[9] = uVar8;
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        uVar8 = *puVar10;
        iVar3 = iVar13 + 4;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + 0x30;
        *(undefined4 *)(puVar5[8] + iVar3) = uVar8;
      }
      if (puVar7 != (undefined4 *)0x0) {
        memFreeField(puVar7);
      }
      *(undefined4 *)(iVar14 + 0x38) = uVar9;
      *(undefined4 *)(iVar14 + 0x3c) = uVar1;
      *(undefined4 *)(iVar14 + 0x40) = uVar2;
    }
    if (((param_1 & 4) != 0) && (iVar13 = FUN_800ccc48(6,*(undefined2 *)(puVar5 + 6)), iVar13 != 0))
    {
      memFreeField(iVar6);
      memFreeField(puVar5);
      return 0;
    }
    *puVar5 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar5 + 6),0x17,(int)DAT_8030cea8,puVar5);
  }
  if ((param_1 & 2) != 0) {
    piVar12 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar9 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar9;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMVSF: message post time out");
      }
    }
    else if (*piVar12 == 2) {
      FUN_80165c84(piVar12[9]);
      if (piVar12[8] != 0) {
        memFreeField();
        piVar12[8] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar6 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar6 + 0x24) != 0) {
      FUN_80165c84();
    }
    if (*(int *)(iVar6 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar6 + 0x20) = 0;
    }
  }
  return 1;
}

/* 801fb120 scptMVS - 1348 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 5a ("MVS"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMVS: malloc failed", "scptMVS Node: malloc failed", "scptMVS: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptMVS (8c0652e2).
 */
undefined4 scptMVS(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  int iVar3;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar5 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar5 == (undefined4 *)0x0) {
      debug_printf_removed("scptMVS: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar5;
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      uVar4 = 0xffff;
    }
    else {
      dVar15 = (double)scptAnarize(local_68);
      local_60 = (longlong)(int)dVar15;
      uVar4 = (undefined2)(int)dVar15;
    }
    *(undefined2 *)(puVar5 + 6) = uVar4;
    puVar5[7] = *local_68[0];
    puVar5[9] = 0;
    local_68[0] = local_68[0] + 1;
    iVar6 = FUN_801e1a2c(1,puVar5[7] * 0x30);
    if (iVar6 == 0) {
      debug_printf_removed("scptMVS Node: malloc failed");
    }
    puVar5[8] = iVar6;
    iVar13 = 0;
    for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 4) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 8) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x18) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x1c) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x20) = iVar14;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x24) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x28) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x2c) = iVar14;
      if (*(float *)(puVar5[8] + iVar13) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 4) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 4) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 8) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 8) = 0x3727c5ac;
      }
      iVar13 = iVar13 + 0x30;
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
    if (*(short *)(puVar5 + 6) == -1) {
      iVar13 = DAT_80347450;
    }
    else {
      iVar13 = FUN_8010a164();
      iVar13 = *(int *)(iVar13 + 0x24);
    }
    if (*(int *)(iVar13 + 0x1d8) != 0) {
      iVar14 = *(int *)(*(int *)(iVar13 + 0x1d8) + 8);
      if (iVar14 == 0) {
        iVar14 = iVar13;
      }
      uVar9 = *(undefined4 *)(iVar14 + 0x38);
      uVar1 = *(undefined4 *)(iVar14 + 0x3c);
      uVar2 = *(undefined4 *)(iVar14 + 0x40);
      puVar7 = (undefined4 *)FUN_801e1a2c(1,puVar5[7] << 2);
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        iVar3 = iVar13 + 4;
        iVar13 = iVar13 + 0x30;
        *puVar10 = *(undefined4 *)(puVar5[8] + iVar3);
        puVar10 = puVar10 + 1;
      }
      FUN_8016058c(puVar5[7],puVar5[8],iVar14);
      uVar8 = FUN_80165ee4(puVar5[7],puVar5[8],iVar14 + 0x38);
      puVar5[9] = uVar8;
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        uVar8 = *puVar10;
        iVar3 = iVar13 + 4;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + 0x30;
        *(undefined4 *)(puVar5[8] + iVar3) = uVar8;
      }
      if (puVar7 != (undefined4 *)0x0) {
        memFreeField(puVar7);
      }
      *(undefined4 *)(iVar14 + 0x38) = uVar9;
      *(undefined4 *)(iVar14 + 0x3c) = uVar1;
      *(undefined4 *)(iVar14 + 0x40) = uVar2;
    }
    if (((param_1 & 4) != 0) && (iVar13 = FUN_800ccc48(6,*(undefined2 *)(puVar5 + 6)), iVar13 != 0))
    {
      memFreeField(iVar6);
      memFreeField(puVar5);
      return 0;
    }
    *puVar5 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar5 + 6),0x16,(int)DAT_8030cea8,puVar5);
  }
  if ((param_1 & 2) != 0) {
    piVar12 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar9 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar9;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMVS: message post time out");
      }
    }
    else if (*piVar12 == 2) {
      FUN_80165c84(piVar12[9]);
      if (piVar12[8] != 0) {
        memFreeField();
        piVar12[8] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar6 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar6 + 0x24) != 0) {
      FUN_80165c84();
    }
    if (*(int *)(iVar6 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar6 + 0x20) = 0;
    }
  }
  return 1;
}

/* 801fb664 scptMVF - 1348 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 59 ("MVF"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMVF: malloc failed", "scptMVF Node: malloc failed", "scptMVF: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 */
undefined4 scptMVF(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  int iVar3;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar5 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar5 == (undefined4 *)0x0) {
      debug_printf_removed("scptMVF: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar5;
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      uVar4 = 0xffff;
    }
    else {
      dVar15 = (double)scptAnarize(local_68);
      local_60 = (longlong)(int)dVar15;
      uVar4 = (undefined2)(int)dVar15;
    }
    *(undefined2 *)(puVar5 + 6) = uVar4;
    puVar5[7] = *local_68[0];
    puVar5[9] = 0;
    local_68[0] = local_68[0] + 1;
    iVar6 = FUN_801e1a2c(1,puVar5[7] * 0x30);
    if (iVar6 == 0) {
      debug_printf_removed("scptMVF Node: malloc failed");
    }
    puVar5[8] = iVar6;
    iVar13 = 0;
    for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 4) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 8) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x18) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x1c) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x20) = iVar14;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x24) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x28) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x2c) = iVar14;
      if (*(float *)(puVar5[8] + iVar13) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 4) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 4) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 8) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 8) = 0x3727c5ac;
      }
      iVar13 = iVar13 + 0x30;
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
    if (*(short *)(puVar5 + 6) == -1) {
      iVar13 = DAT_80347450;
    }
    else {
      iVar13 = FUN_8010a164();
      iVar13 = *(int *)(iVar13 + 0x24);
    }
    if (*(int *)(iVar13 + 0x1d8) != 0) {
      iVar14 = *(int *)(*(int *)(iVar13 + 0x1d8) + 8);
      if (iVar14 == 0) {
        iVar14 = iVar13;
      }
      uVar9 = *(undefined4 *)(iVar14 + 0x38);
      uVar1 = *(undefined4 *)(iVar14 + 0x3c);
      uVar2 = *(undefined4 *)(iVar14 + 0x40);
      puVar7 = (undefined4 *)FUN_801e1a2c(1,puVar5[7] << 2);
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        iVar3 = iVar13 + 4;
        iVar13 = iVar13 + 0x30;
        *puVar10 = *(undefined4 *)(puVar5[8] + iVar3);
        puVar10 = puVar10 + 1;
      }
      FUN_8016058c(puVar5[7],puVar5[8],iVar14);
      uVar8 = FUN_801607a0(puVar5[7],puVar5[8],iVar14 + 0x38);
      puVar5[9] = uVar8;
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        uVar8 = *puVar10;
        iVar3 = iVar13 + 4;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + 0x30;
        *(undefined4 *)(puVar5[8] + iVar3) = uVar8;
      }
      if (puVar7 != (undefined4 *)0x0) {
        memFreeField(puVar7);
      }
      *(undefined4 *)(iVar14 + 0x38) = uVar9;
      *(undefined4 *)(iVar14 + 0x3c) = uVar1;
      *(undefined4 *)(iVar14 + 0x40) = uVar2;
    }
    if (((param_1 & 4) != 0) && (iVar13 = FUN_800ccc48(6,*(undefined2 *)(puVar5 + 6)), iVar13 != 0))
    {
      memFreeField(iVar6);
      memFreeField(puVar5);
      return 0;
    }
    *puVar5 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar5 + 6),0x15,(int)DAT_8030cea8,puVar5);
  }
  if ((param_1 & 2) != 0) {
    piVar12 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar9 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar9;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMVF: message post time out");
      }
    }
    else if (*piVar12 == 2) {
      FUN_80165c84(piVar12[9]);
      if (piVar12[8] != 0) {
        memFreeField();
        piVar12[8] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar6 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar6 + 0x24) != 0) {
      FUN_80165c84();
    }
    if (*(int *)(iVar6 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar6 + 0x20) = 0;
    }
  }
  return 1;
}

/* 801fbba8 scptDefMO - 500 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 1c ("DefMO"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptDefMO: malloc failed", "scptDefMO: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptDefMO(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptDefMO: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar2 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[8] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x12,(int)DAT_8030cea8,puVar3);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptDefMO: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801fbd9c scptPlayColMO - 500 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 4e ("PlayColMO"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPlayColMO: malloc failed", "scptPlayColMO: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptPlayColMO(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPlayColMO: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar2 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[8] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x14,(int)DAT_8030cea8,puVar3);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPlayColMO: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801fbf90 scptPlayMO - 500 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 1d ("PlayMO"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPlayMO: malloc failed", "PlayMO: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptPlayMO (8c06458a).
 */
undefined4 scptPlayMO(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPlayMO: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar2 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[8] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x13,(int)DAT_8030cea8,puVar3);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("PlayMO: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801fc184 scptRollP - 644 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 25 ("RollP"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptRollP: malloc failed", "scptRollP: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 */
undefined4 scptRollP(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptRollP: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[10] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xb] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xc] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xd] = (float)dVar5;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (((param_1 & 4) != 0) && (iVar1 = FUN_800ccc48(6,*(undefined2 *)(puVar3 + 6)), iVar1 != 0)) {
      memFreeField(puVar3);
      return 0;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0xb,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptRollP: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801fc408 scptRollA - 644 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 24 ("RollA"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptRollA: malloc failed", "scptRollA: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 */
undefined4 scptRollA(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptRollA: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[10] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xb] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xc] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xd] = (float)dVar5;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (((param_1 & 4) != 0) && (iVar1 = FUN_800ccc48(6,*(undefined2 *)(puVar3 + 6)), iVar1 != 0)) {
      memFreeField(puVar3);
      return 0;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),10,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptRollA: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 801fc68c scptMVR - 1056 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 22 ("MVR"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMVR: malloc failed", "scptMVR Node: malloc failed", "scptMVR: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptMVR (8c063aba).
 */
undefined4 scptMVR(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  double dVar9;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptMVR: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      uVar1 = 0xffff;
    }
    else {
      dVar9 = (double)scptAnarize(local_58);
      local_50 = (longlong)(int)dVar9;
      uVar1 = (undefined2)(int)dVar9;
    }
    *(undefined2 *)(puVar2 + 6) = uVar1;
    puVar2[7] = *local_58[0];
    local_58[0] = local_58[0] + 1;
    iVar3 = FUN_801e1a2c(1,puVar2[7] * 0x30);
    if (iVar3 == 0) {
      debug_printf_removed("scptMVR Node: malloc failed");
    }
    puVar2[8] = iVar3;
    iVar8 = 0;
    for (uVar6 = 0; uVar6 < (uint)puVar2[7]; uVar6 = uVar6 + 1) {
      dVar9 = (double)scptAnarize(local_58);
      *(float *)(puVar2[8] + iVar8) = (float)dVar9;
      dVar9 = (double)scptAnarize(local_58);
      *(float *)(puVar2[8] + iVar8 + 4) = (float)dVar9;
      dVar9 = (double)scptAnarize(local_58);
      *(float *)(puVar2[8] + iVar8 + 8) = (float)dVar9;
      dVar9 = (double)scptAnarize(local_58);
      *(float *)(puVar2[8] + iVar8 + 0x18) = (float)dVar9;
      if (*local_58[0] == 3.4028235e+38) {
        local_58[0] = local_58[0] + 1;
        iVar5 = 0x7fffffff;
      }
      else {
        dVar9 = (double)scptAnarize(local_58);
        iVar5 = (int)dVar9;
        local_50 = (longlong)iVar5;
      }
      *(int *)(puVar2[8] + iVar8 + 0x1c) = iVar5;
      if (*local_58[0] == 3.4028235e+38) {
        local_58[0] = local_58[0] + 1;
        iVar5 = 0x7fffffff;
      }
      else {
        dVar9 = (double)scptAnarize(local_58);
        iVar5 = (int)dVar9;
        local_50 = (longlong)iVar5;
      }
      *(int *)(puVar2[8] + iVar8 + 0x20) = iVar5;
      dVar9 = (double)scptAnarize(local_58);
      *(float *)(puVar2[8] + iVar8 + 0x24) = (float)dVar9;
      if (*local_58[0] == 3.4028235e+38) {
        local_58[0] = local_58[0] + 1;
        iVar5 = 0x7fffffff;
      }
      else {
        dVar9 = (double)scptAnarize(local_58);
        iVar5 = (int)dVar9;
        local_50 = (longlong)iVar5;
      }
      *(int *)(puVar2[8] + iVar8 + 0x28) = iVar5;
      if (*local_58[0] == 3.4028235e+38) {
        local_58[0] = local_58[0] + 1;
        iVar5 = 0x7fffffff;
      }
      else {
        dVar9 = (double)scptAnarize(local_58);
        iVar5 = (int)dVar9;
        local_50 = (longlong)iVar5;
      }
      *(int *)(puVar2[8] + iVar8 + 0x2c) = iVar5;
      if (*(float *)(puVar2[8] + iVar8) == 0.0) {
        *(undefined4 *)(puVar2[8] + iVar8) = 0x3727c5ac;
      }
      if (*(float *)(puVar2[8] + iVar8 + 4) == 0.0) {
        *(undefined4 *)(puVar2[8] + iVar8 + 4) = 0x3727c5ac;
      }
      if (*(float *)(puVar2[8] + iVar8 + 8) == 0.0) {
        *(undefined4 *)(puVar2[8] + iVar8 + 8) = 0x3727c5ac;
      }
      iVar8 = iVar8 + 0x30;
    }
    *(float **)(param_2 + 0x1c) = local_58[0];
    if (((param_1 & 4) != 0) && (iVar8 = FUN_800ccc48(6,*(undefined2 *)(puVar2 + 6)), iVar8 != 0)) {
      if (iVar3 != 0) {
        memFreeField(iVar3);
      }
      if (puVar2 != (undefined4 *)0x0) {
        memFreeField(puVar2);
      }
      return 0;
    }
    *puVar2 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),7,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    piVar7 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMVR: message post time out");
      }
    }
    else if (*piVar7 == 2) {
      if (piVar7[8] != 0) {
        memFreeField();
        piVar7[8] = 0;
      }
      return 0;
    }
  }
  if (((param_1 & 8) != 0) && (iVar3 = *(int *)(param_2 + 0x30), *(int *)(iVar3 + 0x20) != 0)) {
    memFreeField();
    *(undefined4 *)(iVar3 + 0x20) = 0;
  }
  return 1;
}

/* 801fcaac scptMV - 1348 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 23 ("MV"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMV: malloc failed", "scptMV Node: malloc failed", "scptMV: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, memFreeField, script_request_send, request_add.
 */
undefined4 scptMV(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  int iVar3;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar5 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar5 == (undefined4 *)0x0) {
      debug_printf_removed("scptMV: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar5;
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      uVar4 = 0xffff;
    }
    else {
      dVar15 = (double)scptAnarize(local_68);
      local_60 = (longlong)(int)dVar15;
      uVar4 = (undefined2)(int)dVar15;
    }
    *(undefined2 *)(puVar5 + 6) = uVar4;
    puVar5[7] = *local_68[0];
    puVar5[9] = 0;
    local_68[0] = local_68[0] + 1;
    iVar6 = FUN_801e1a2c(1,puVar5[7] * 0x30);
    if (iVar6 == 0) {
      debug_printf_removed("scptMV Node: malloc failed");
    }
    puVar5[8] = iVar6;
    iVar13 = 0;
    for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 4) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 8) = (float)dVar15;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x18) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x1c) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x20) = iVar14;
      dVar15 = (double)scptAnarize(local_68);
      *(float *)(puVar5[8] + iVar13 + 0x24) = (float)dVar15;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x28) = iVar14;
      if (*local_68[0] == 3.4028235e+38) {
        local_68[0] = local_68[0] + 1;
        iVar14 = 0x7fffffff;
      }
      else {
        dVar15 = (double)scptAnarize(local_68);
        iVar14 = (int)dVar15;
        local_60 = (longlong)iVar14;
      }
      *(int *)(puVar5[8] + iVar13 + 0x2c) = iVar14;
      if (*(float *)(puVar5[8] + iVar13) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 4) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 4) = 0x3727c5ac;
      }
      if (*(float *)(puVar5[8] + iVar13 + 8) == 0.0) {
        *(undefined4 *)(puVar5[8] + iVar13 + 8) = 0x3727c5ac;
      }
      iVar13 = iVar13 + 0x30;
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
    if (*(short *)(puVar5 + 6) == -1) {
      iVar13 = DAT_80347450;
    }
    else {
      iVar13 = FUN_8010a164();
      iVar13 = *(int *)(iVar13 + 0x24);
    }
    if (*(int *)(iVar13 + 0x1d8) != 0) {
      iVar14 = *(int *)(*(int *)(iVar13 + 0x1d8) + 8);
      if (iVar14 == 0) {
        iVar14 = iVar13;
      }
      uVar9 = *(undefined4 *)(iVar14 + 0x38);
      uVar1 = *(undefined4 *)(iVar14 + 0x3c);
      uVar2 = *(undefined4 *)(iVar14 + 0x40);
      puVar7 = (undefined4 *)FUN_801e1a2c(1,puVar5[7] << 2);
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        iVar3 = iVar13 + 4;
        iVar13 = iVar13 + 0x30;
        *puVar10 = *(undefined4 *)(puVar5[8] + iVar3);
        puVar10 = puVar10 + 1;
      }
      FUN_8016058c(puVar5[7],puVar5[8],iVar14);
      uVar8 = FUN_80165ee4(puVar5[7],puVar5[8],iVar14 + 0x38);
      puVar5[9] = uVar8;
      iVar13 = 0;
      puVar10 = puVar7;
      for (uVar11 = 0; uVar11 < (uint)puVar5[7]; uVar11 = uVar11 + 1) {
        uVar8 = *puVar10;
        iVar3 = iVar13 + 4;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + 0x30;
        *(undefined4 *)(puVar5[8] + iVar3) = uVar8;
      }
      if (puVar7 != (undefined4 *)0x0) {
        memFreeField(puVar7);
      }
      *(undefined4 *)(iVar14 + 0x38) = uVar9;
      *(undefined4 *)(iVar14 + 0x3c) = uVar1;
      *(undefined4 *)(iVar14 + 0x40) = uVar2;
    }
    if (((param_1 & 4) != 0) && (iVar13 = FUN_800ccc48(6,*(undefined2 *)(puVar5 + 6)), iVar13 != 0))
    {
      memFreeField(iVar6);
      memFreeField(puVar5);
      return 0;
    }
    *puVar5 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar5 + 6),6,(int)DAT_8030cea8,puVar5);
  }
  if ((param_1 & 2) != 0) {
    piVar12 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar9 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar9;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMV: message post time out");
      }
    }
    else if (*piVar12 == 2) {
      FUN_80165c84(piVar12[9]);
      if (piVar12[8] != 0) {
        memFreeField();
        piVar12[8] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar6 = *(int *)(param_2 + 0x30);
    if (*(int *)(iVar6 + 0x24) != 0) {
      FUN_80165c84();
    }
    if (*(int *)(iVar6 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar6 + 0x20) = 0;
    }
  }
  return 1;
}

/* 801fcff0 script_cmd_f2 - 480 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f2. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_f2 (8c058988).
 */
undefined4 script_cmd_f2(uint param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar3 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar3 = (int)dVar7;
      local_30 = (longlong)iVar3;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      cVar6 = -1;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      local_30 = (longlong)(int)dVar7;
      cVar6 = (char)(int)dVar7;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar5 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      uVar5 = (uint)dVar7;
      local_30 = (longlong)(int)uVar5;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    if (iVar3 == 6) {
      uVar4 = uVar5 >> 3 & 0x1ffffffc;
      uVar5 = 1 << (uVar5 & 0x1f);
      iVar3 = 0;
      *(uint *)((int)&DAT_80310b3c + uVar4) = *(uint *)((int)&DAT_80310b3c + uVar4) & ~uVar5;
      puVar2 = &DAT_8030b7f4;
      do {
        iVar1 = FUN_801f3f88(&DAT_8030b7f4 + (char)puVar2[0x328] * 0x5c,(int)cVar6);
        if (iVar1 != 0) {
          *(uint *)((int)&DAT_80310b3c + uVar4) = *(uint *)((int)&DAT_80310b3c + uVar4) | uVar5;
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < 4);
    }
    else {
      iVar3 = FUN_801f3f88(&DAT_8030b7f4 + iVar3 * 0x5c,(int)cVar6);
      if (iVar3 == 0) {
        uVar4 = uVar5 >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar4) =
             *(uint *)((int)&DAT_80310b3c + uVar4) & ~(1 << (uVar5 & 0x1f));
      }
      else {
        uVar4 = uVar5 >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar4) =
             *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (uVar5 & 0x1f);
      }
    }
  }
  return 0;
}

/* 801fd1d0 script_cmd_ef - 148 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ef. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_ef (8c0588fa).
 */
undefined4 script_cmd_ef(uint param_1,int param_2)

{
  double dVar1;
  float *local_18 [5];

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      DAT_8030d6d4 = 0x7fffffff;
    }
    else {
      dVar1 = (double)scptAnarize(local_18);
      DAT_8030d6d4 = (int)dVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    DAT_8030d6cc = 2;
  }
  return 0;
}

/* 801fd264 script_cmd_99 - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 99. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_99 (8c058728).
 */
undefined4 script_cmd_99(uint param_1,int param_2)

{
  undefined1 uVar2;
  undefined2 uVar1;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float *local_38 [2];
  undefined8 local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    iVar4 = *(int *)(*(int *)(param_2 + 0x1c) + 4);
    DAT_8030d6c8 = FUN_80212050();
    puVar3 = &DAT_8030d6e8;
    DAT_8030d6e2 = 0;
    DAT_8030d6e4 = 0;
    DAT_8030d6dc = 0;
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar2 = 0xff;
      }
      else {
        dVar6 = (double)scptAnarize(local_38);
        local_30 = (double)(longlong)(int)dVar6;
        uVar2 = (undefined1)(int)dVar6;
      }
      *puVar3 = uVar2;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar2 = 0xff;
      }
      else {
        dVar6 = (double)scptAnarize(local_38);
        local_30 = (double)(longlong)(int)dVar6;
        uVar2 = (undefined1)(int)dVar6;
      }
      puVar3[1] = uVar2;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar6 = (double)scptAnarize(local_38);
        local_30 = (double)(longlong)(int)dVar6;
        uVar1 = (undefined2)(int)dVar6;
      }
      *(undefined2 *)(puVar3 + 2) = uVar1;
      if (*(short *)(puVar3 + 2) == 0) {
        DAT_8030d6e0 = (short)iVar5 + 1;
        DAT_8030d6d8 = (int)(char)puVar3[1];
        break;
      }
      puVar3 = puVar3 + 4;
    }
    if (iVar4 <= iVar5) {
      *(undefined2 *)(puVar3 + -2) = 0;
      DAT_8030d6e0 = (short)iVar4;
      DAT_8030d6d8 = (int)(char)puVar3[-3];
    }
    local_30 = (double)CONCAT44(0x43300000,(int)DAT_8030d6e8 ^ 0x80000000);
    DAT_8030d6cc = 3;
    DAT_8030d6d0 = (float)(local_30 - 4503601774854144.0);
    *(float **)(param_2 + 0x1c) = local_38[0];
  }
  return 0;
}

/* 801fd44c script_cmd_102 - 256 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 102. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_102 (8c058640).
 */
bool script_cmd_102(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    bVar3 = (param_1 & 8) == 0;
  }
  else {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    iVar4 = *(int *)(*(int *)(param_2 + 0x1c) + 4);
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0x7fffffff;
      }
      else {
        dVar6 = (double)scptAnarize(local_38);
        uVar1 = (uint)dVar6;
        local_30 = (longlong)(int)uVar1;
      }
      puVar2 = (undefined4 *)FUN_8010a164(uVar1 & 0xffff);
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puVar2 + 0x19) = 0xff;
        (*(code *)*puVar2)();
      }
    }
    bVar3 = false;
    *(float **)(param_2 + 0x1c) = local_38[0];
  }
  return bVar3;
}

/* 801fd54c script_cmd_ed - 56 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ed. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_ed (8c058600).
 */
undefined4 script_cmd_ed(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_800ff9fc();
  }
  return 0;
}

/* 801fd584 scptParentOffD - 228 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command dd ("ParentOffD"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, debug_printf_removed.
 *   Same function in the Dreamcast version: scptParentOffD (8c058500).
 */
undefined4 scptParentOffD(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) == 0) {
    uVar2 = 1;
  }
  else {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    }
    else {
      scptAnarize(local_18);
    }
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = local_18[0] + 1;
      iVar3 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_18);
      iVar3 = (int)dVar4;
      local_10 = (longlong)iVar3;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    iVar1 = FUN_8010a164(iVar3);
    if (iVar1 == 0) {
      debug_printf_removed("scptParentOffD: task nothing #%d",iVar3);
    }
    FUN_8015f654(*(undefined4 *)(iVar1 + 0x24));
    uVar2 = 0;
  }
  return uVar2;
}

/* 801fd668 scptParentOnD - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command dc ("ParentOnD"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, debug_printf_removed.
 *   Same function in the Dreamcast version: scptParentOnD (8c058316).
 */
undefined4 scptParentOnD(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  float *local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined2 local_58;
  undefined2 local_56;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  longlong local_28;
  longlong local_20;
  longlong local_18;

  if ((param_1 & 1) == 0) {
    uVar2 = 1;
  }
  else {
    local_68 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_68 == 3.4028235e+38) {
      local_68 = (float *)(*(int *)(param_2 + 0x1c) + 8);
      local_58 = 0xffff;
    }
    else {
      dVar3 = (double)scptAnarize(&local_68);
      local_28 = (longlong)(int)dVar3;
      local_58 = (undefined2)(int)dVar3;
    }
    if (*local_68 == 3.4028235e+38) {
      local_68 = local_68 + 1;
      local_54 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(&local_68);
      local_54 = (int)dVar3;
      local_28 = (longlong)local_54;
    }
    if (*local_68 == 3.4028235e+38) {
      local_68 = local_68 + 1;
      local_56 = 0xffff;
    }
    else {
      dVar3 = (double)scptAnarize(&local_68);
      local_28 = (longlong)(int)dVar3;
      local_56 = (undefined2)(int)dVar3;
    }
    dVar3 = (double)scptAnarize(&local_68);
    local_50 = (float)dVar3;
    dVar3 = (double)scptAnarize(&local_68);
    local_4c = (float)dVar3;
    dVar3 = (double)scptAnarize(&local_68);
    local_48 = (float)dVar3;
    dVar3 = (double)scptAnarize(&local_68);
    local_44 = (float)dVar3;
    dVar3 = (double)scptAnarize(&local_68);
    local_40 = (float)dVar3;
    dVar3 = (double)scptAnarize(&local_68);
    local_3c = (float)dVar3;
    local_64 = (int)(local_44 * 182.04445);
    local_28 = (longlong)local_64;
    local_60 = (int)(local_40 * 182.04445);
    local_20 = (longlong)local_60;
    local_5c = (int)((float)dVar3 * 182.04445);
    local_18 = (longlong)local_5c;
    *(float **)(param_2 + 0x1c) = local_68;
    iVar1 = FUN_8010a164(local_56);
    if (iVar1 == 0) {
      debug_printf_removed("scptParentOnD: task nothing #%d",local_56);
    }
    FUN_8015f6c0(*(undefined4 *)(iVar1 + 0x24),local_58,local_54,&local_50,&local_64);
    uVar2 = 0;
  }
  return uVar2;
}

/* 801fd850 script_cmd_db - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command db. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_db (8c05827c).
 */
bool script_cmd_db(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    FUN_8016d904(iVar1);
    *(float **)(param_2 + 0x1c) = local_18[0];
  }
  return (param_1 & 8) != 0;
}

/* 801fd8f0 script_cmd_ca - 192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ca. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_ca (8c058168).
 */
ushort script_cmd_ca(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    if ((DAT_80310bbc >> 8 & 1) != 0) {
      DAT_8030b801 = DAT_8030b802;
    }
    if ((DAT_80310bbc & 0x200) != 0) {
      DAT_8030b85d = DAT_8030b85e;
    }
    if ((DAT_80310bbc & 0x400) != 0) {
      DAT_8030b8b9 = DAT_8030b8ba;
    }
    if ((DAT_80310bbc & 0x800) != 0) {
      DAT_8030b915 = DAT_8030b916;
    }
    if ((DAT_80310bbc & 0x1000) != 0) {
      DAT_8030b971 = DAT_8030b972;
    }
    if ((DAT_80310bbc & 0x2000) != 0) {
      DAT_8030b9cd = DAT_8030b9ce;
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801fd9b0 script_cmd_c9 - 192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command c9. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_c9 (8c058054).
 */
ushort script_cmd_c9(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    if ((DAT_80310bbc >> 8 & 1) != 0) {
      DAT_8030b80c = DAT_8030b80e;
    }
    if ((DAT_80310bbc & 0x200) != 0) {
      DAT_8030b868 = DAT_8030b86a;
    }
    if ((DAT_80310bbc & 0x400) != 0) {
      DAT_8030b8c4 = DAT_8030b8c6;
    }
    if ((DAT_80310bbc & 0x800) != 0) {
      DAT_8030b920 = DAT_8030b922;
    }
    if ((DAT_80310bbc & 0x1000) != 0) {
      DAT_8030b97c = DAT_8030b97e;
    }
    if ((DAT_80310bbc & 0x2000) != 0) {
      DAT_8030b9d8 = DAT_8030b9da;
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 801fda70 script_cmd_104 - 72 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 104. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_104 (8c058004).
 */
undefined4 script_cmd_104(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    DAT_8030cd70 = DAT_8030b7b0;
  }
  if ((param_1 & 8) == 0) {
    return 0;
  }
  return 1;
}

/* 801fdab8 scptKeyWait - 440 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command c3 ("KeyWait"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed, scptAnarize.
 *   Same function in the Dreamcast version: scptKeyWait (8c057e68).
 */
bool scptKeyWait(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    iVar2 = FUN_801e1a2c(1,0x44);
    if (iVar2 == 0) {
      debug_printf_removed("scptKeyWait: malloc failed");
    }
    *(int *)(param_2 + 0x30) = iVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar3;
      local_20 = (longlong)iVar1;
    }
    *(int *)(iVar2 + 0x1c) = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar3;
    }
    *(int *)(iVar2 + 0x20) = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) == 0) goto LAB_801fdc48;
  iVar1 = *(int *)(param_2 + 0x30);
  iVar2 = *(int *)(iVar1 + 0x20) + -1;
  *(int *)(iVar1 + 0x20) = iVar2;
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (iVar2 == 1) {
LAB_801fdc08:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x1000) != 0) {
      return false;
    }
  }
  else {
    if (iVar2 < 1) {
      if (iVar2 < 0) goto LAB_801fdc48;
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
        return false;
      }
      goto LAB_801fdc08;
    }
    if (2 < iVar2) goto LAB_801fdc48;
  }
  if ((*(uint *)(DAT_80311a60 + 8) & 0x1f00) != 0) {
    return false;
  }
LAB_801fdc48:
  return (param_1 & 8) == 0;
}

/* 801fdc70 script_cmd_100 - 108 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 100. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_100 (8c057da4).
 */
undefined4 script_cmd_100(uint param_1,int param_2)

{
  float *local_18 [5];

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    }
    else {
      scptAnarize(local_18);
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
  }
  return 0;
}

/* 801fdcdc script_cmd_e7 - 212 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command e7. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_e7 (8c057cd8).
 */
bool script_cmd_e7(uint param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar3;
      local_20 = (longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    uVar1 = FUN_8020e984();
    FUN_801bea70(DAT_8034759c,iVar2,uVar1);
  }
  if (((param_1 & 2) == 0) || (DAT_803473c0 != 0)) {
    return (param_1 & 8) == 0;
  }
  return false;
}

/* 801fddb0 script_cmd_b5 - 192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b5. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_b5 (8c057c18).
 */
bool script_cmd_b5(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_801beae4(DAT_8034759c,iVar1);
  }
  if (((param_1 & 2) == 0) || (DAT_803473c0 != 0)) {
    return (param_1 & 8) == 0;
  }
  return false;
}

/* 801fde70 script_cmd_a9 - 156 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a9. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_a9 (8c057b8c).
 */
bool script_cmd_a9(uint param_1,int param_2)

{
  double dVar1;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;

  if ((param_1 & 1) != 0) {
    local_28 = *(int *)(param_2 + 0x1c) + 4;
    dVar1 = (double)scptAnarize(&local_28);
    local_24 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_20 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_1c = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_18 = (float)dVar1;
    *(int *)(param_2 + 0x1c) = local_28;
    FUN_801e749c(&local_24);
  }
  return (param_1 & 8) != 0;
}

/* 801fdf0c script_cmd_a8 - 172 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a8. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_a8 (8c057ae6).
 */
bool script_cmd_a8(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar3;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
    }
    FUN_801e74c8(uVar2);
  }
  return (param_1 & 8) != 0;
}

/* 801fdfb8 script_cmd_b7 - 180 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b7. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_b7 (8c057a38).
 */
bool script_cmd_b7(uint param_1,int param_2)

{
  short sVar1;
  char cVar2;
  double dVar3;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      sVar1 = -1;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      local_10 = (longlong)(int)dVar3;
      sVar1 = (short)(int)dVar3;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    cVar2 = FUN_801f452c((int)sVar1);
    DAT_8030e474 = (int)cVar2;
  }
  return (param_1 & 8) != 0;
}

/* 801fe06c script_cmd_92 - 432 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 92. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_92 (8c0578a0).
 */
bool script_cmd_92(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  float *local_24;
  undefined8 local_20;

  if ((param_1 & 1) != 0) {
    local_24 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_24 == 3.4028235e+38) {
      local_24 = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(&local_24);
      uVar1 = (uint)dVar3;
      local_20 = (double)(longlong)(int)uVar1;
    }
    *(float **)(param_2 + 0x1c) = local_24;
    iVar2 = FUN_8015f1a0(uVar1 & 0xffff);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_8015f180();
    DAT_8030e444 = *(undefined4 *)(iVar2 + 0x38);
    DAT_8030e448 = *(undefined4 *)(iVar2 + 0x3c);
    DAT_8030e44c = *(undefined4 *)(iVar2 + 0x40);
    local_20 = (double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x44) & 0xffff ^ 0x80000000);
    DAT_8030e450 = (float)(local_20 - 4503601774854144.0) * 0.005493164;
    DAT_8030e454 = (float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x48) & 0xffff ^ 0x80000000
                                           ) - 4503601774854144.0) * 0.005493164;
    DAT_8030e458 = (float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x4c) & 0xffff ^ 0x80000000
                                           ) - 4503601774854144.0) * 0.005493164;
    DAT_8030e45c = *(undefined4 *)(iVar2 + 0x50);
    DAT_8030e460 = *(undefined4 *)(iVar2 + 0x54);
    DAT_8030e464 = *(undefined4 *)(iVar2 + 0x58);
  }
  return (param_1 & 8) != 0;
}

/* 801fe21c script_cmd_91 - 244 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 91. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, rand_.
 *   Same function in the Dreamcast version: script_cmd_91 (8c0577d4).
 */
bool script_cmd_91(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  float *local_28 [2];
  undefined8 local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar3;
      local_20 = (double)(longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    uVar1 = rand_();
    local_20 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    *(int *)(iVar2 * 4 + -0x7fcf1bdc) =
         (int)((float)(local_20 - 4503601774854144.0) * 3.0517578e-05 * 9999.0);
  }
  return (param_1 & 8) != 0;
}

/* 801fe310 script_cmd_106 - 592 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 106. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_106 (8c05756e).
 */
undefined4 script_cmd_106(uint param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  double dVar4;
  float *local_38 [2];
  undefined8 local_30;
  undefined8 local_28;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar3 = 0xff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      local_30 = (double)(longlong)(int)dVar4;
      uVar3 = (undefined1)(int)dVar4;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar2 = 0xff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      local_30 = (double)(longlong)(int)dVar4;
      uVar2 = (undefined1)(int)dVar4;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar1 = 0xff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      local_30 = (double)(longlong)(int)dVar4;
      uVar1 = (undefined1)(int)dVar4;
    }
    dVar4 = (double)scptAnarize(local_38);
    DAT_8030db04 = (float)dVar4;
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      DAT_8030daf0 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      DAT_8030daf0 = (uint)dVar4;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    if (DAT_8030daf0 == 0) {
      DAT_8030daf0 = 1;
    }
    if (DAT_8030daf0 == 0x7fffffff) {
      DAT_8030daf0 = 0x1e;
    }
    DAT_8030daf4 = 0;
    DAT_8030db00._0_1_ = 0;
    DAT_8030db00._1_1_ = uVar3;
    DAT_8030db00._2_1_ = uVar2;
    DAT_8030db00._3_1_ = uVar1;
  }
  if ((param_1 & 2) != 0) {
    DAT_8030daf4 = DAT_8030daf4 + 1;
    local_30 = (double)CONCAT44(0x43300000,DAT_8030daf4 ^ 0x80000000);
    local_28 = (double)CONCAT44(0x43300000,DAT_8030daf0 ^ 0x80000000);
    DAT_8030dafc = 1;
    DAT_8030daf8 = ((float)(local_30 - 4503601774854144.0) / (float)(local_28 - 4503601774854144.0))
                   * 255.0;
    if (255.0 < DAT_8030daf8) {
      DAT_8030dafc = 1;
      DAT_8030db00._0_1_ = 0xff;
      return 0;
    }
    DAT_8030db00._0_1_ = (undefined1)(int)DAT_8030daf8;
    if (DAT_8030daf0 == DAT_8030daf4) {
      DAT_8030dafc = 1;
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    DAT_8030dafc = 0;
  }
  return 1;
}

/* 801fe560 script_cmd_8e - 576 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 8e. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_8e (8c05733a).
 */
undefined4 script_cmd_8e(uint param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  double dVar4;
  float *local_38 [2];
  undefined8 local_30;
  undefined8 local_28;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar3 = 0xff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      local_30 = (double)(longlong)(int)dVar4;
      uVar3 = (undefined1)(int)dVar4;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar2 = 0xff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      local_30 = (double)(longlong)(int)dVar4;
      uVar2 = (undefined1)(int)dVar4;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar1 = 0xff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      local_30 = (double)(longlong)(int)dVar4;
      uVar1 = (undefined1)(int)dVar4;
    }
    dVar4 = (double)scptAnarize(local_38);
    DAT_8030db04 = (float)dVar4;
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      DAT_8030daf0 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      DAT_8030daf0 = (uint)dVar4;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    if (DAT_8030daf0 == 0) {
      DAT_8030daf0 = 1;
    }
    if (DAT_8030daf0 == 0x7fffffff) {
      DAT_8030daf0 = 0x1e;
    }
    DAT_8030db00._0_1_ = 0xff;
    DAT_8030daf4 = DAT_8030daf0;
    DAT_8030db00._1_1_ = uVar3;
    DAT_8030db00._2_1_ = uVar2;
    DAT_8030db00._3_1_ = uVar1;
  }
  if ((param_1 & 2) != 0) {
    DAT_8030daf4 = DAT_8030daf4 - 1;
    local_30 = (double)CONCAT44(0x43300000,DAT_8030daf4 ^ 0x80000000);
    local_28 = (double)CONCAT44(0x43300000,DAT_8030daf0 ^ 0x80000000);
    DAT_8030dafc = 1;
    DAT_8030daf8 = ((float)(local_30 - 4503601774854144.0) / (float)(local_28 - 4503601774854144.0))
                   * 255.0;
    if (DAT_8030daf8 < 0.0) {
      DAT_8030dafc = 0;
      DAT_8030db00._0_1_ = 0;
      return 0;
    }
    DAT_8030db00._0_1_ = (undefined1)(int)DAT_8030daf8;
    if (DAT_8030daf4 == 0) {
      DAT_8030dafc = 0;
      return 0;
    }
  }
  return 1;
}

/* 801fe7a0 script_cmd_8d - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 8d. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_8d (8c0571b0).
 */
undefined4 script_cmd_8d(uint param_1,int param_2)

{
  uint uVar1;
  double dVar2;
  float *local_28 [2];
  undefined8 local_20;
  undefined8 local_18;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_28);
      uVar1 = (uint)dVar2;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    if ((DAT_80310b40 >> 0x11 & 1) == 1) {
      return 0;
    }
    DAT_8030db00 = 0xc0c0c0;
    DAT_8030daf8 = 0.0;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    if (uVar1 == 0x7fffffff) {
      uVar1 = 0x1e;
    }
    DAT_8030daf4 = 0;
    DAT_8030db04 = 0xbf800000;
    DAT_8030daf0 = uVar1;
  }
  if ((param_1 & 2) != 0) {
    DAT_8030daf4 = DAT_8030daf4 + 1;
    local_20 = (double)CONCAT44(0x43300000,DAT_8030daf4 ^ 0x80000000);
    local_18 = (double)CONCAT44(0x43300000,DAT_8030daf0 ^ 0x80000000);
    DAT_8030dafc = 1;
    DAT_8030daf8 = ((float)(local_20 - 4503601774854144.0) / (float)(local_18 - 4503601774854144.0))
                   * 255.0;
    if (255.0 < DAT_8030daf8) {
      DAT_8030db00 = CONCAT13(0xff,DAT_8030db00._1_3_);
      DAT_8030dafc = 1;
      return 0;
    }
    DAT_8030db00 = CONCAT13((char)(int)DAT_8030daf8,DAT_8030db00._1_3_);
    if (DAT_8030daf0 == DAT_8030daf4) {
      DAT_8030dafc = 1;
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    DAT_8030dafc = 0;
  }
  return 1;
}

/* 801fe960 script_cmd_8c - 424 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 8c. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_8c (8c057038).
 */
undefined4 script_cmd_8c(uint param_1,int param_2)

{
  double dVar1;
  float *local_28 [2];
  undefined8 local_20;
  undefined8 local_18;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      DAT_8030daf0 = 0x7fffffff;
    }
    else {
      dVar1 = (double)scptAnarize(local_28);
      DAT_8030daf0 = (uint)dVar1;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    DAT_8030db00 = 0xffc0c0c0;
    if (DAT_8030daf0 == 0) {
      DAT_8030daf0 = 1;
    }
    if (DAT_8030daf0 == 0x7fffffff) {
      DAT_8030daf0 = 0x1e;
    }
    DAT_8030db04 = 0xbf800000;
    DAT_8030daf4 = DAT_8030daf0;
  }
  if ((param_1 & 2) != 0) {
    DAT_8030daf4 = DAT_8030daf4 - 1;
    local_20 = (double)CONCAT44(0x43300000,DAT_8030daf4 ^ 0x80000000);
    local_18 = (double)CONCAT44(0x43300000,DAT_8030daf0 ^ 0x80000000);
    DAT_8030dafc = 1;
    DAT_8030daf8 = ((float)(local_20 - 4503601774854144.0) / (float)(local_18 - 4503601774854144.0))
                   * 255.0;
    if (DAT_8030daf8 < 0.0) {
      DAT_8030db00 = DAT_8030db00 & 0xffffff;
      DAT_8030dafc = 0;
      return 0;
    }
    DAT_8030db00 = CONCAT13((char)(int)DAT_8030daf8,DAT_8030db00._1_3_);
    if (DAT_8030daf4 == 0) {
      DAT_8030dafc = 0;
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    DAT_8030dafc = 0;
  }
  return 1;
}

/* 801feb08 script_cmd_e5 - 56 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command e5. The scripts in the data folder call it by that name.
 */
undefined4 script_cmd_e5(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_801f3148();
  }
  return 0;
}

/* 801feb40 script_cmd_e4 - 56 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command e4. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_e4 (8c056fa8).
 */
undefined4 script_cmd_e4(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_801f35a0();
  }
  return 0;
}

/* 801feb78 script_cmd_e3 - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command e3. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 */
undefined4 script_cmd_e3(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_800ff4ec(iVar1);
  }
  return 0;
}

/* 801febfc script_cmd_9e - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 9e. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_9e (8c056e88).
 */
undefined4 script_cmd_9e(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_800ff5d0(iVar1);
  }
  return 0;
}

/* 801fec80 script_cmd_9d - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 9d. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 */
undefined4 script_cmd_9d(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_800ff6b4(iVar1);
  }
  return 0;
}

/* 801fed04 script_cmd_9c - 56 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 9c. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_9c (8c056db2).
 */
undefined4 script_cmd_9c(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_800ff7a0();
  }
  return 0;
}

/* 801fed3c script_cmd_ea - 28 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ea. The scripts in the data folder call it by that name.
 */
undefined4 script_cmd_ea(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
  }
  return 0;
}

/* 801fed58 script_cmd_8a - 112 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 8a. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_8a (8c056d04).
 */
undefined4 script_cmd_8a(uint param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 & 1) == 0) {
    if (((param_1 & 2) != 0) && (DAT_803473b4 == 0)) {
      return 0;
    }
    if ((param_1 & 8) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_800ff780();
    uVar1 = 1;
  }
  return uVar1;
}

/* 801fedc8 script_cmd_2c - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 2c. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_2c (8c056cec).
 */
undefined4 script_cmd_2c(void)

{
  return 1;
}

/* 801fedd0 script_cmd_d8 - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command d8. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 */
undefined4 script_cmd_d8(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_80216d98(iVar1);
  }
  return 0;
}

/* 801fee54 script_cmd_d7 - 148 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command d7. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_d7 (8c056bb4).
 */
undefined4 script_cmd_d7(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar3;
      local_10 = (longlong)iVar1;
    }
    iVar2 = (int)local_18[0] + (int)*local_18[0];
    *(float **)(param_2 + 0x1c) = local_18[0] + 1;
    local_18[0] = local_18[0] + 1;
    FUN_80216e38(iVar1,iVar2);
  }
  return 0;
}

/* 801feee8 script_cmd_3a - 48 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 3a. The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: script_cmd_3a (8c056b7e).
 */
undefined4 script_cmd_3a(void)

{
  debug_printf_removed("scptDELL BG: SYNTAX ERROR!!!");
  return 0;
}

/* 801fef18 script_cmd_39 - 48 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 39. The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: script_cmd_39 (8c056b54).
 */
undefined4 script_cmd_39(void)

{
  debug_printf_removed("scptINS BG: SYNTAX ERROR!!!");
  return 0;
}

/* 801fef48 script_cmd_73 - 56 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 73. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_73 (8c056b0c).
 */
undefined4 script_cmd_73(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_800ffa18();
  }
  return 0;
}

/* 801fef80 script_cmd_72 - 220 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 72. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_72 (8c056a28).
 */
undefined4 script_cmd_72(uint param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  double dVar3;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      uVar1 = (uint)dVar3;
      local_10 = (longlong)(int)uVar1;
    }
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = local_18[0] + 1;
      sVar2 = -1;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      local_10 = (longlong)(int)dVar3;
      sVar2 = (short)(int)dVar3;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_80225cac(0xffff,uVar1 & 0xffff,(int)sVar2);
  }
  return 0;
}

/* 801ff05c script_cmd_71 - 156 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 71. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_71 (8c056998).
 */
bool script_cmd_71(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    iVar2 = *(int *)(iVar1 + 4);
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    *(undefined4 *)(param_2 + 4) = 0;
    *(int *)(param_2 + 0x30) = iVar1 + 4 + iVar2;
  }
  if (((param_1 & 2) == 0) || (iVar1 = FUN_8010038c(*(undefined4 *)(param_2 + 0x30)), iVar1 != 1)) {
    return (param_1 & 8) == 0;
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  return false;
}

/* 801ff0f8 script_cmd_6e - 68 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 6e. The scripts in the data folder call it by that name.
 */
undefined4 script_cmd_6e(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    iVar2 = *(int *)(iVar1 + 4);
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    FUN_801003f4(iVar1 + 4 + iVar2);
  }
  return 0;
}

/* 801ff13c script_cmd_17 - 164 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 17. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_17 (8c056898).
 */
bool script_cmd_17(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    iVar2 = iVar1 + 4 + *(int *)(iVar1 + 4);
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    FUN_80100424(iVar2);
    *(int *)(param_2 + 0x30) = iVar2;
  }
  if (((param_1 & 2) == 0) || (iVar1 = FUN_8010038c(*(undefined4 *)(param_2 + 0x30)), iVar1 != 1)) {
    return (param_1 & 8) == 0;
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  return false;
}

/* 801ff1e0 scptKill - 48 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 43 ("Kill"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: scptKill (8c056864).
 */
undefined4 scptKill(void)

{
  debug_printf_removed("scptKill: SYNTAX ERROR!!!");
  return 0;
}

/* 801ff210 script_cmd_70 - 368 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 70. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_70 (8c05670c).
 */
undefined4 script_cmd_70(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar5;
      local_20 = (longlong)iVar2;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar3 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar3 = (int)dVar5;
      local_20 = (longlong)iVar3;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar4 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar4 = (int)dVar5;
      local_20 = (longlong)iVar4;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    FUN_800c1a34(iVar1,iVar2,iVar3,iVar4);
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return 0;
}

/* 801ff380 script_cmd_97 - 240 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 97. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_97 (8c056604).
 */
undefined4 script_cmd_97(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar2 = (int)dVar3;
      local_10 = (longlong)iVar2;
    }
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = local_18[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar3;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    iVar1 = FUN_8010a164(iVar1);
    if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) &&
       (*(char *)(iVar1 + 0x26c) == '\x01')) {
      *(int *)(*(int *)(iVar1 + 0x1d8) + 0x1a0) = iVar2;
    }
  }
  return 0;
}

/* 801ff470 script_cmd_96 - 404 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 96. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, memcpy_, memFreeField.
 *   Same function in the Dreamcast version: script_cmd_96 (8c056460).
 */
undefined4 script_cmd_96(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  double dVar9;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar9 = (double)scptAnarize(local_28);
      uVar1 = (uint)dVar9;
      local_20 = (longlong)(int)uVar1;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    iVar2 = FUN_8010a164(uVar1 & 0xffff);
    if (iVar2 != 0) {
      iVar8 = *(int *)(iVar2 + 0x24);
      iVar6 = **(int **)(*(int *)(iVar8 + 0x1c8) + 0x10);
      iVar2 = FUN_801e1a2c(1,iVar6 << 2);
      memcpy_(iVar2,*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 4,iVar6 << 2);
      piVar5 = (int *)(iVar2 + 4);
      for (iVar8 = 1; iVar8 < iVar6 + -1; iVar8 = iVar8 + 2) {
        iVar3 = iVar8 + 2;
        uVar1 = (uint)(iVar6 - iVar3) >> 1;
        piVar4 = (int *)(iVar2 + iVar3 * 4);
        if (iVar3 < iVar6 + -1) {
          do {
            if (*piVar5 == *piVar4) {
              *piVar4 = 0;
            }
            piVar4 = piVar4 + 2;
            uVar1 = uVar1 - 1;
          } while (uVar1 != 0);
        }
        piVar5 = piVar5 + 2;
      }
      puVar7 = (uint *)(iVar2 + 4);
      iVar8 = 1;
      while( true ) {
        if (iVar6 + -1 <= iVar8) break;
        uVar1 = *puVar7 & 0xffff;
        if (((uVar1 != 0) && (iVar3 = FUN_8015f1a0(uVar1), iVar3 != 0)) &&
           (*(char *)(iVar3 + 0x26c) == '\x01')) {
          FUN_8020f934(uVar1);
        }
        puVar7 = puVar7 + 2;
        iVar8 = iVar8 + 2;
      }
      if (iVar2 != 0) {
        memFreeField(iVar2);
      }
    }
  }
  return 0;
}

/* 801ff604 script_cmd_95 - 272 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 95. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_95 (8c05633a).
 */
undefined4 script_cmd_95(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_28);
      uVar1 = (uint)dVar8;
      local_20 = (longlong)(int)uVar1;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    iVar2 = FUN_8010a164(uVar1 & 0xffff);
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 0x24);
      iVar7 = 4;
      iVar2 = **(int **)(*(int *)(iVar5 + 0x1c8) + 0x10);
      for (iVar6 = 1; iVar6 < iVar2 + -1; iVar6 = iVar6 + 2) {
        piVar3 = *(int **)(*(int *)(iVar5 + 0x1c8) + 0x10);
        if (iVar6 < *piVar3) {
          uVar1 = *(uint *)((int)piVar3 + iVar7 + 4);
        }
        else {
          uVar1 = 0;
        }
        iVar4 = FUN_8015f1a0(uVar1 & 0xffff);
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0x26c) == '\x01')) {
          FUN_80210064(uVar1 & 0xffff);
        }
        iVar7 = iVar7 + 8;
      }
    }
  }
  return 0;
}

/* 801ff714 script_cmd_f6 - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f6. The scripts in the data folder call it by that name.
 *   Text it uses: "TaskOff: malloc failed %d", "TaskOff: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_f6 (8c056166).
 */
bool script_cmd_f6(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("TaskOff: message post time out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return false;
      }
    }
    bVar4 = (param_1 & 8) == 0;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 8);
    iVar5 = *(int *)(param_2[7] + 4);
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      if (puVar2 == (undefined4 *)0x0) {
        debug_printf_removed("TaskOff: malloc failed %d",iVar6);
      }
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = (uint)*(ushort *)(puVar2 + 6);
      script_request_send(param_2,9,*(undefined2 *)(puVar2 + 6),2,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    bVar4 = false;
    param_2[1] = 1;
    param_2[7] = local_38[0];
  }
  return bVar4;
}

/* 801ff8d4 script_cmd_f5 - 396 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f5. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_f5 (8c055f92).
 */
bool script_cmd_f5(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
      }
      else if (*(int *)param_2[0xc] == 2) {
        return false;
      }
    }
    bVar4 = (param_1 & 8) == 0;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 8);
    iVar5 = *(int *)(param_2[7] + 4);
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = (uint)*(ushort *)(puVar2 + 6);
      script_request_send(param_2,9,*(undefined2 *)(puVar2 + 6),1,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    bVar4 = false;
    param_2[7] = local_38[0];
    param_2[1] = 1;
  }
  return bVar4;
}

/* 801ffa60 script_cmd_63 - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 63. The scripts in the data folder call it by that name.
 *   Text it uses: "TaskOff: malloc failed %d", "TaskOff: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_63 (8c055dbe).
 */
bool script_cmd_63(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("TaskOff: message post time out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return false;
      }
    }
    bVar4 = (param_1 & 8) == 0;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 8);
    iVar5 = *(int *)(param_2[7] + 4);
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      if (puVar2 == (undefined4 *)0x0) {
        debug_printf_removed("TaskOff: malloc failed %d",iVar6);
      }
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = (uint)*(ushort *)(puVar2 + 6);
      script_request_send(param_2,9,*(undefined2 *)(puVar2 + 6),2,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    bVar4 = false;
    param_2[1] = 0;
    param_2[7] = local_38[0];
  }
  return bVar4;
}

/* 801ffc20 script_cmd_62 - 404 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 62. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_62 (8c055be8).
 */
bool script_cmd_62(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
      }
      else if (*(int *)param_2[0xc] == 2) {
        return false;
      }
    }
    bVar4 = (param_1 & 8) == 0;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 8);
    iVar5 = *(int *)(param_2[7] + 4);
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = (uint)*(ushort *)(puVar2 + 6);
      FUN_8010a164(*(undefined2 *)(puVar2 + 6));
      script_request_send(param_2,9,*(undefined2 *)(puVar2 + 6),1,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    bVar4 = false;
    param_2[7] = local_38[0];
    param_2[1] = 0;
  }
  return bVar4;
}

/* 801ffdb4 script_cmd_5e - 136 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 5e. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_5e (8c055b60).
 */
undefined4 script_cmd_5e(uint param_1,int param_2)

{
  uint uVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      uVar1 = (uint)dVar2;
      local_10 = (longlong)(int)uVar1;
    }
    FUN_800d2c44(uVar1 & 0xffff);
    *(float **)(param_2 + 0x1c) = local_18[0];
  }
  return 0;
}

/* 801ffe3c script_cmd_5d - 180 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 5d. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_5d (8c055a98).
 */
undefined4 script_cmd_5d(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 0x7fffffff) {
      FUN_800d2c94(1);
    }
    else if (iVar1 == 1) {
      FUN_800d2c94(1);
    }
    else {
      FUN_800d2c94(0);
    }
  }
  return 0;
}

/* 801ffef0 script_cmd_5c - 180 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 5c. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_5c (8c0559d0).
 */
undefined4 script_cmd_5c(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 0x7fffffff) {
      FUN_800d2c84(1);
    }
    else if (iVar1 == 1) {
      FUN_800d2c84(1);
    }
    else {
      FUN_800d2c84(0);
    }
  }
  return 0;
}

/* 801fffa4 script_cmd_fd - 252 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command fd. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_fd (8c0558e4).
 */
undefined4 script_cmd_fd(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar3;
      local_20 = (longlong)iVar2;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar3;
      local_20 = (longlong)iVar1;
    }
    dVar3 = (double)scptAnarize(local_28);
    *(float **)(param_2 + 0x1c) = local_28[0];
    (&DAT_8030e358)[iVar2] = iVar1;
    *(char *)(iVar2 + -0x7fcf1c95) = (char)(int)dVar3;
  }
  return 0;
}

/* 802000a0 script_cmd_fc - 172 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command fc. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_fc (8c055844).
 */
undefined4 script_cmd_fc(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    dVar2 = (double)scptAnarize(local_18);
    *(float **)(param_2 + 0x1c) = local_18[0];
    DAT_8030e369 = (undefined1)(int)dVar2;
    DAT_8030e350 = iVar1;
  }
  return 0;
}

/* 8020014c script_cmd_fb - 172 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command fb. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_fb (8c0557a6).
 */
undefined4 script_cmd_fb(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    dVar2 = (double)scptAnarize(local_18);
    *(float **)(param_2 + 0x1c) = local_18[0];
    DAT_8030e36a = (undefined1)(int)dVar2;
    DAT_8030e354 = iVar1;
  }
  return 0;
}

/* 802001f8 script_cmd_85 - 616 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 85. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_85 (8c0551a6).
 */
ushort script_cmd_85(uint param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    iVar6 = *(int *)(param_2 + 0x1c);
    local_58[0] = (float *)(iVar6 + 8);
    iVar7 = *(int *)(iVar6 + 4);
    iVar10 = iVar7 + 1;
    if (*(float *)(iVar6 + 8) == 3.4028235e+38) {
      local_58[0] = (float *)(iVar6 + 0xc);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar13 = (double)scptAnarize(local_58);
      iVar6 = (int)dVar13;
      local_50 = (longlong)iVar6;
    }
    *(undefined4 *)(&DAT_8030db40 + iVar6 * 4) = 0;
    iVar12 = iVar6 * 0x120;
    uVar2 = (&DAT_8030e98c)[iVar6 * 10];
    *(short *)(&DAT_8030db2a + iVar6 * 2) = (short)iVar10;
    uVar3 = (&DAT_8030e990)[iVar6 * 10];
    puVar8 = &DAT_8030cea0 + iVar6 * 0x48;
    uVar4 = (&DAT_8030e994)[iVar6 * 10];
    *(undefined4 *)(&DAT_8030ded8 + iVar12) = uVar2;
    iVar9 = 0;
    uVar2 = (&DAT_8030e984)[iVar6 * 10];
    *(undefined4 *)(&DAT_8030dedc + iVar12) = uVar3;
    uVar3 = (&DAT_8030e988)[iVar6 * 10];
    *(undefined4 *)(&DAT_8030dee0 + iVar12) = uVar4;
    uVar4 = (&DAT_8030e978)[iVar6 * 10];
    *(undefined4 *)(&DAT_8030dee8 + iVar12) = uVar2;
    uVar2 = (&DAT_8030e97c)[iVar6 * 10];
    *(undefined4 *)(&DAT_8030deec + iVar12) = uVar3;
    uVar3 = (&DAT_8030e980)[iVar6 * 10];
    *(undefined4 *)(&DAT_8030decc + iVar12) = uVar4;
    *(undefined4 *)(&DAT_8030ded0 + iVar12) = uVar2;
    *(undefined4 *)(&DAT_8030ded4 + iVar12) = uVar3;
    for (iVar11 = 0; iVar11 < iVar7; iVar11 = iVar11 + 1) {
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x414] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x415] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x416] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x41b] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x41c] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x417] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x418] = (float)dVar13;
      dVar13 = (double)scptAnarize(local_58);
      puVar8[0x419] = (float)dVar13;
      if (*local_58[0] == 3.4028235e+38) {
        local_58[0] = local_58[0] + 1;
        iVar5 = 0x7fffffff;
      }
      else {
        dVar13 = (double)scptAnarize(local_58);
        iVar5 = (int)dVar13;
        local_50 = (longlong)iVar5;
      }
      puVar8[0x411] = iVar5;
      piVar1 = puVar8 + 0x411;
      puVar8 = puVar8 + 9;
      iVar9 = iVar9 + *piVar1;
    }
    *(undefined4 *)(iVar12 + iVar10 * 0x24 + -0x7fcf2140) = *(undefined4 *)(&DAT_8030dee4 + iVar12);
    *(int *)(&DAT_8030db5c + iVar6 * 4) = iVar9 + *(int *)(&DAT_8030dee4 + iVar12);
    *(float **)(param_2 + 0x1c) = local_58[0];
    if (*(int *)(&DAT_8030dee4 + iVar12) == 0) {
      (&DAT_8030db14)[iVar6] = 0;
      *(undefined2 *)(&DAT_8030db2a + iVar6 * 2) = 0;
      FUN_801d9728((double)*(float *)(&DAT_8030def0 + iVar12),
                   (double)*(float *)(&DAT_8030def4 + iVar12),
                   (double)*(float *)(&DAT_8030def8 + iVar12),
                   (double)*(float *)(&DAT_8030df0c + iVar12),
                   (double)*(float *)(&DAT_8030df10 + iVar12),
                   (double)*(float *)(&DAT_8030defc + iVar12),
                   (double)*(float *)(&DAT_8030df00 + iVar12),
                   (double)*(float *)(&DAT_8030df04 + iVar12),iVar6,1);
    }
    else {
      (&DAT_8030db14)[iVar6] = 1;
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80200460 script_cmd_84 - 468 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 84. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_84 (8c054f3a).
 */
undefined4 script_cmd_84(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  float *local_48 [2];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    DAT_8030db3c = 0;
    puVar5 = &DAT_8030cea0;
    iVar7 = 0;
    uVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 4) + 1;
    uVar6 = uVar2 & 0xffff;
    DAT_8030db28 = (undefined2)uVar2;
    DAT_8030ddb8 = DAT_8030e98c;
    DAT_8030ddbc = DAT_8030e990;
    DAT_8030ddc0 = DAT_8030e994;
    DAT_8030ddac = DAT_8030e978;
    DAT_8030ddb0 = DAT_8030e97c;
    DAT_8030ddb4 = DAT_8030e980;
    for (iVar4 = 0; iVar4 < (int)(uVar6 - 1); iVar4 = iVar4 + 1) {
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x3cc] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x3cd] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x3ce] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x3cf] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x3d0] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x3d1] = (float)dVar8;
      if (*local_48[0] == 3.4028235e+38) {
        local_48[0] = local_48[0] + 1;
        iVar3 = 0x7fffffff;
      }
      else {
        dVar8 = (double)scptAnarize(local_48);
        iVar3 = (int)dVar8;
        local_40 = (longlong)iVar3;
      }
      puVar5[0x3c9] = iVar3;
      piVar1 = puVar5 + 0x3c9;
      puVar5 = puVar5 + 9;
      iVar7 = iVar7 + *piVar1;
    }
    *(int *)(&DAT_8030dda0 + uVar6 * 0x24) = DAT_8030ddc4;
    DAT_8030db58 = iVar7 + DAT_8030ddc4;
    *(float **)(param_2 + 0x1c) = local_48[0];
    if (DAT_8030ddc4 == 0) {
      DAT_8030db10 = 0;
      DAT_8030db28 = 0;
      FUN_801d9864((double)DAT_8030ddd0,(double)DAT_8030ddd4,(double)DAT_8030ddd8,
                   (double)DAT_8030dddc,(double)DAT_8030dde0,(double)DAT_8030dde4,1);
    }
    else {
      DAT_8030db10 = 1;
    }
  }
  return 0;
}

/* 80200634 script_cmd_83 - 396 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 83. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_83 (8c054d52).
 */
undefined4 script_cmd_83(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  float *local_48 [2];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    DAT_8030db38 = 0;
    puVar5 = &DAT_8030cea0;
    iVar7 = 0;
    uVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 4) + 1;
    DAT_8030dc98 = DAT_8030e964;
    uVar6 = uVar2 & 0xffff;
    DAT_8030db26 = (undefined2)uVar2;
    DAT_8030dc9c = DAT_8030e968;
    DAT_8030dca0 = DAT_8030e96c;
    for (iVar4 = 0; iVar4 < (int)(uVar6 - 1); iVar4 = iVar4 + 1) {
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x387] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x388] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x389] = (float)dVar8;
      if (*local_48[0] == 3.4028235e+38) {
        local_48[0] = local_48[0] + 1;
        iVar3 = 0x7fffffff;
      }
      else {
        dVar8 = (double)scptAnarize(local_48);
        iVar3 = (int)dVar8;
        local_40 = (longlong)iVar3;
      }
      puVar5[0x381] = iVar3;
      piVar1 = puVar5 + 0x381;
      puVar5 = puVar5 + 9;
      iVar7 = iVar7 + *piVar1;
    }
    *(int *)(&DAT_8030dc80 + uVar6 * 0x24) = DAT_8030dca4;
    DAT_8030db54 = iVar7 + DAT_8030dca4;
    *(float **)(param_2 + 0x1c) = local_48[0];
    if (DAT_8030dca4 == 0) {
      DAT_8030db0c = 0;
      DAT_8030db26 = 0;
      FUN_801d995c((double)DAT_8030dcbc,(double)DAT_8030dcc0,(double)DAT_8030dcc4,1);
    }
    else {
      DAT_8030db0c = 1;
    }
  }
  return 0;
}

/* 802007c0 script_cmd_94 - 516 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 94. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_94 (8c054a88).
 */
undefined4 script_cmd_94(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  float *local_48 [2];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    DAT_8030db34 = 0;
    puVar5 = &DAT_8030cea0;
    iVar7 = 0;
    uVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 4) + 1;
    uVar6 = uVar2 & 0xffff;
    DAT_8030db24 = (undefined2)uVar2;
    DAT_8030db78 = DAT_8030e84c;
    DAT_8030db7c = DAT_8030e850;
    DAT_8030db80 = DAT_8030e854;
    DAT_8030db6c = DAT_8030e838;
    DAT_8030db70 = DAT_8030e83c;
    DAT_8030db74 = DAT_8030e840;
    DAT_8030db88 = DAT_8030e844;
    DAT_8030db8c = DAT_8030e848;
    for (iVar4 = 0; iVar4 < (int)(uVar6 - 1); iVar4 = iVar4 + 1) {
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x33c] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x33d] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x33e] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x343] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x344] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x33f] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x340] = (float)dVar8;
      dVar8 = (double)scptAnarize(local_48);
      puVar5[0x341] = (float)dVar8;
      if (*local_48[0] == 3.4028235e+38) {
        local_48[0] = local_48[0] + 1;
        iVar3 = 0x7fffffff;
      }
      else {
        dVar8 = (double)scptAnarize(local_48);
        iVar3 = (int)dVar8;
        local_40 = (longlong)iVar3;
      }
      puVar5[0x339] = iVar3;
      piVar1 = puVar5 + 0x339;
      puVar5 = puVar5 + 9;
      iVar7 = iVar7 + *piVar1;
    }
    (&DAT_8030db60)[uVar6 * 9] = DAT_8030db84;
    DAT_8030db50 = iVar7 + DAT_8030db84;
    *(float **)(param_2 + 0x1c) = local_48[0];
    if (DAT_8030db84 == 0) {
      DAT_8030db08 = 0;
      DAT_8030db24 = 0;
      FUN_801d9a0c((double)DAT_8030db90,(double)DAT_8030db94,(double)DAT_8030db98,
                   (double)DAT_8030dbac,(double)DAT_8030dbb0,(double)DAT_8030db9c,
                   (double)DAT_8030dba0,(double)DAT_8030dba4,1);
    }
    else {
      DAT_8030db08 = 1;
    }
  }
  return 0;
}

/* 802009c4 script_cmd_54 - 460 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 54. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_54 (8c054920).
 */
undefined4 script_cmd_54(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float *local_98 [2];
  longlong local_90;

  if ((param_1 & 1) != 0) {
    local_98[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_98[0] == 3.4028235e+38) {
      local_98[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_98);
      iVar1 = (int)dVar3;
      local_90 = (longlong)iVar1;
    }
    if (*local_98[0] == 3.4028235e+38) {
      local_98[0] = local_98[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_98);
      iVar2 = (int)dVar3;
      local_90 = (longlong)iVar2;
    }
    uVar4 = scptAnarize(local_98);
    uVar5 = scptAnarize(local_98);
    uVar6 = scptAnarize(local_98);
    uVar7 = scptAnarize(local_98);
    uVar8 = scptAnarize(local_98);
    uVar9 = scptAnarize(local_98);
    uVar10 = scptAnarize(local_98);
    uVar11 = scptAnarize(local_98);
    FUN_801d9728(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,iVar1,iVar2);
    *(float **)(param_2 + 0x1c) = local_98[0];
  }
  return 0;
}

/* 80200b90 script_cmd_53 - 340 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 53. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_53 (8c05481c).
 */
undefined4 script_cmd_53(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *local_68 [2];
  longlong local_60;

  if ((param_1 & 1) != 0) {
    local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_68);
      iVar1 = (int)dVar2;
      local_60 = (longlong)iVar1;
    }
    uVar3 = scptAnarize(local_68);
    uVar4 = scptAnarize(local_68);
    uVar5 = scptAnarize(local_68);
    uVar6 = scptAnarize(local_68);
    uVar7 = scptAnarize(local_68);
    uVar8 = scptAnarize(local_68);
    FUN_801d9864(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,iVar1);
    *(float **)(param_2 + 0x1c) = local_68[0];
    DAT_8030db10 = 0;
    DAT_8030db28 = 0;
  }
  return 0;
}

/* 80200ce4 script_cmd_52 - 272 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 52. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_52 (8c054736).
 */
undefined4 script_cmd_52(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float *local_48 [2];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_48);
      iVar1 = (int)dVar2;
      local_40 = (longlong)iVar1;
    }
    uVar3 = scptAnarize(local_48);
    uVar4 = scptAnarize(local_48);
    uVar5 = scptAnarize(local_48);
    FUN_801d995c(uVar3,uVar4,uVar5,iVar1);
    *(float **)(param_2 + 0x1c) = local_48[0];
    DAT_8030db0c = 0;
    DAT_8030db26 = 0;
  }
  return 0;
}

/* 80200df4 script_cmd_51 - 404 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 51. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_51 (8c05460c).
 */
undefined4 script_cmd_51(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float *local_88 [2];
  longlong local_80;

  if ((param_1 & 1) != 0) {
    local_88[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_88);
      iVar1 = (int)dVar2;
      local_80 = (longlong)iVar1;
    }
    uVar3 = scptAnarize(local_88);
    uVar4 = scptAnarize(local_88);
    uVar5 = scptAnarize(local_88);
    uVar6 = scptAnarize(local_88);
    uVar7 = scptAnarize(local_88);
    uVar8 = scptAnarize(local_88);
    uVar9 = scptAnarize(local_88);
    uVar10 = scptAnarize(local_88);
    FUN_801d9a0c(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,iVar1);
    *(float **)(param_2 + 0x1c) = local_88[0];
    DAT_8030db08 = 0;
    DAT_8030db24 = 0;
  }
  return 0;
}

/* 80200f88 script_cmd_50 - 60 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 50. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_50 (8c0545d0).
 */
undefined4 script_cmd_50(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_800d2ca8(0);
  }
  return 0;
}

/* 80200fc4 script_cmd_6d - 612 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 6d. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_6d (8c054360).
 */
undefined4 script_cmd_6d(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 uVar9;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar5 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_58);
      uVar5 = (uint)dVar6;
      local_50 = (longlong)(int)uVar5;
    }
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      uVar4 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_58);
      uVar4 = (uint)dVar6;
      local_50 = (longlong)(int)uVar4;
    }
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      uVar3 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_58);
      uVar3 = (uint)dVar6;
      local_50 = (longlong)(int)uVar3;
    }
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_58);
      iVar1 = (int)dVar6;
      local_50 = (longlong)iVar1;
    }
    dVar6 = (double)scptAnarize(local_58);
    uVar7 = scptAnarize(local_58);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_58);
      iVar2 = (int)dVar8;
      local_50 = (longlong)iVar2;
    }
    dVar8 = (double)scptAnarize(local_58);
    uVar9 = scptAnarize(local_58);
    if ((iVar1 == 0x7fffffff) || (iVar1 == 0)) {
      iVar1 = 1;
    }
    if (dVar6 == 3.4028234663852886e+38) {
      dVar6 = 1.0;
    }
    if ((iVar2 == 0x7fffffff) || (iVar2 == 0)) {
      iVar2 = 1;
    }
    if (dVar8 == 3.4028234663852886e+38) {
      dVar8 = 200.0;
    }
    *(float **)(param_2 + 0x1c) = local_58[0];
    FUN_800d2554(uVar7,uVar9);
    FUN_800d25c4(uVar3 & 0xff | (uVar5 & 0xff) << 0x10 | (uVar4 & 0xff) << 8,iVar1);
    FUN_800d258c(dVar6,dVar8,iVar2);
    FUN_800d2ca8(1);
  }
  return 0;
}

/* 80201228 script_cmd_4f - 560 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 4f. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_4f (8c054126).
 */
undefined4 script_cmd_4f(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float *local_48 [2];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar5 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_48);
      uVar5 = (uint)dVar6;
      local_40 = (longlong)(int)uVar5;
    }
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      uVar4 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_48);
      uVar4 = (uint)dVar6;
      local_40 = (longlong)(int)uVar4;
    }
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      uVar3 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_48);
      uVar3 = (uint)dVar6;
      local_40 = (longlong)(int)uVar3;
    }
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_48);
      iVar1 = (int)dVar6;
      local_40 = (longlong)iVar1;
    }
    dVar6 = (double)scptAnarize(local_48);
    dVar7 = (double)scptAnarize(local_48);
    if (*local_48[0] == 3.4028235e+38) {
      local_48[0] = local_48[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_48);
      iVar2 = (int)dVar8;
      local_40 = (longlong)iVar2;
    }
    if (iVar1 == 0x7fffffff) {
      iVar1 = 1;
    }
    if (dVar6 == 3.4028234663852886e+38) {
      dVar6 = 1.0;
    }
    if (dVar7 == 3.4028234663852886e+38) {
      dVar7 = 200.0;
    }
    if (iVar2 == 0x7fffffff) {
      iVar2 = 1;
    }
    *(float **)(param_2 + 0x1c) = local_48[0];
    FUN_800d2554(0,0x3ff0000000000000);
    FUN_800d25c4(uVar3 & 0xff | (uVar5 & 0xff) << 0x10 | (uVar4 & 0xff) << 8,iVar1);
    FUN_800d258c(dVar6,dVar7,iVar2);
    FUN_800d2ca8(1);
  }
  return 0;
}

/* 80201458 script_cmd_87 - 340 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 87. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_87 (8c053fd8).
 */
undefined4 script_cmd_87(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    uVar3 = 1;
  }
  else {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar6 = (int)dVar7;
      local_30 = (longlong)iVar6;
    }
    fVar5 = *local_38[0];
    local_38[0] = local_38[0] + 1;
    for (iVar4 = 0; iVar4 < (int)fVar5; iVar4 = iVar4 + 1) {
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0x7fffffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        uVar1 = (uint)dVar7;
        local_30 = (longlong)(int)uVar1;
      }
      iVar2 = FUN_8015f1a0(uVar1 & 0xffff);
      if (iVar2 == 0) {
        *(float **)(param_2 + 0x1c) = local_38[0];
        return 0;
      }
      *(int *)(iVar2 + 0x2c) = iVar6;
      if ((*(int *)(iVar2 + 0x1d8) != 0) &&
         (iVar2 = *(int *)(*(int *)(iVar2 + 0x1d8) + 8), iVar2 != 0)) {
        *(int *)(iVar2 + 0x2c) = iVar6;
      }
    }
    uVar3 = 0;
    *(float **)(param_2 + 0x1c) = local_38[0];
  }
  return uVar3;
}

/* 802015ac script_cmd_3c - 352 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 3c. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_3c (8c053e78).
 */
bool script_cmd_3c(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  float *local_18 [2];
  undefined8 local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar2 = (int)dVar3;
      local_10 = (double)(longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    *(undefined4 *)(param_2 + 0x30) = 0;
    if ((DAT_80310b40 >> 0x11 & 1) == 1) {
      return false;
    }
    if (iVar2 == 0) {
      FUN_801cbbd8();
      return false;
    }
    DAT_80347510 = 0;
    if (iVar2 == 0x7fffffff) {
      DAT_80347514 = 30.0;
    }
    else {
      local_10 = (double)CONCAT44(0x43300000,iVar2 + 1);
      DAT_80347514 = (float)(local_10 - 4503599627370496.0);
    }
    DAT_80347518 = 1;
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 0x30) == 0) {
      *(undefined4 *)(param_2 + 0x30) = 1;
    }
    else if (DAT_80347508 == 0) {
      *(undefined4 *)(param_2 + 0x30) = 0;
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return bVar1;
}

/* 8020170c script_cmd_3b - 320 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 3b. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_3b (8c053d3c).
 */
bool script_cmd_3b(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  float *local_18 [2];
  undefined8 local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_18);
      iVar2 = (int)dVar3;
      local_10 = (double)(longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    *(undefined4 *)(param_2 + 0x30) = 0;
    if (iVar2 == 0) {
      FUN_801cbbbc();
      return false;
    }
    if (iVar2 == 0x7fffffff) {
      DAT_80347514 = 30.0;
    }
    else {
      local_10 = (double)CONCAT44(0x43300000,iVar2 + 1);
      DAT_80347514 = (float)(local_10 - 4503599627370496.0);
    }
    DAT_80347510 = 0x3f800000;
    DAT_80347518 = 0;
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 0x30) == 0) {
      *(undefined4 *)(param_2 + 0x30) = 1;
    }
    else if (DAT_80347508 == 0) {
      *(undefined4 *)(param_2 + 0x30) = 0;
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return bVar1;
}

/* 8020184c script_cmd_a4 - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a4. The scripts in the data folder call it by that name.
 *   Text it uses: "HCLR: malloc failed", "HCLR: message post timed out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: script_cmd_a4 (8c053b6e).
 */
bool script_cmd_a4(uint param_1,int param_2)

{
  undefined2 uVar2;
  uint uVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("HCLR: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    *puVar3 = 0;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      uVar1 = (uint)dVar5;
      local_20 = (longlong)(int)uVar1;
    }
    puVar3[7] = uVar1 & 0xffff;
    *(float **)(param_2 + 0x1c) = local_28[0];
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x27,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("HCLR: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 802019f8 scptHset - 372 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 41 ("Hset"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptHset: malloc failed", "scptHset: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, request_add.
 */
bool scptHset(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptHset: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[6] = iVar1;
    puVar2[8] = 0;
    puVar2[7] = 0;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    FUN_802110e8(param_2,7,puVar2[6],2,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptHset: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 80201b6c scptHSetTask - 372 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b4 ("HSetTask"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptHSetTask: malloc failed", "scptHtaskset: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, request_add.
 *   Same function in the Dreamcast version: scptHSetTask (8c053876).
 */
bool scptHSetTask(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptHSetTask: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[6] = iVar1;
    puVar2[8] = 0;
    puVar2[7] = 0;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    FUN_802110e8(param_2,7,puVar2[6],5,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptHtaskset: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 80201ce0 scptHread - 372 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 40 ("Hread"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptHread: malloc failed", "scptHread: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, request_add.
 */
bool scptHread(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptHread: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[6] = iVar1;
    puVar2[8] = 0;
    puVar2[7] = 0;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    FUN_802110e8(param_2,7,puVar2[6],3,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptHread: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 80201e54 scptHchange - 432 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 3f ("Hchange"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptHchange: malloc failed", "scptHchange: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, request_add.
 */
bool scptHchange(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptHchange: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[6] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[7] = iVar1;
    puVar2[8] = 0;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    FUN_802110e8(param_2,7,puVar2[6],4,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptHchange: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 80202004 scptHclose - 436 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 3e ("Hclose"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptHclose: malloc failed", "scptHclose: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, request_add.
 */
bool scptHclose(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptHclose: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[6] = iVar1;
    puVar2[7] = 0;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[8] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    FUN_802110e8(param_2,7,puVar2[6],1,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptHclose: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 802021b8 scptHopen - 516 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 3d ("Hopen"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptHopen: malloc failed", "scptHopen: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, request_add.
 *   Same function in the Dreamcast version: scptHopen (8c05314a).
 */
bool scptHopen(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptHopen: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[6] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    puVar2[8] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (puVar2[8] == 0x7fffffff) {
      puVar2[8] = 0;
    }
    *puVar2 = 0;
    FUN_802110e8(param_2,7,puVar2[6],0,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptHopen: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 802023bc scptMVCA3 - 2608 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 9f ("MVCA3"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed, scptAnarize, memFreeField.
 *   Same function in the Dreamcast version: scptMVCA3 (8c0525e8).
 */
undefined4 scptMVCA3(uint param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  double dVar11;
  double dVar12;
  float *local_a8;
  undefined1 auStack_a4 [12];
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;

  if ((param_1 & 1) != 0) {
    local_a8 = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_a8 = local_a8 + 1;
    pfVar3 = (float *)FUN_801e1a2c(1,0x24);
    if (pfVar3 == (float *)0x0) {
      debug_printf_removed("scptMVCA3: malloc failed");
    }
    *(float **)(param_2 + 0x30) = pfVar3;
    pfVar3[1] = 0.0;
    *pfVar3 = *local_a8;
    local_a8 = local_a8 + 1;
    fVar4 = (float)FUN_801e1a2c(1,(int)*pfVar3 << 2);
    pfVar3[3] = fVar4;
    fVar4 = (float)FUN_801e1a2c(1,(int)*pfVar3 << 2);
    pfVar3[5] = fVar4;
    fVar4 = (float)FUN_801e1a2c(1,(int)*pfVar3 << 3);
    pfVar3[4] = fVar4;
    fVar4 = (float)FUN_801e1a2c(1,(int)*pfVar3 << 3);
    pfVar3[6] = fVar4;
    fVar4 = (float)FUN_801e1a2c(1,(int)*pfVar3 << 2);
    pfVar3[2] = fVar4;
    fVar4 = (float)FUN_801e1a2c(1,(int)*pfVar3 << 2);
    pfVar3[7] = fVar4;
    fVar4 = (float)FUN_801e1a2c(1,*pfVar3);
    iVar9 = 0;
    pfVar3[8] = fVar4;
    iVar8 = 0;
    for (fVar4 = 0.0; (uint)fVar4 < (uint)*pfVar3; fVar4 = (float)((int)fVar4 + 1)) {
      uVar5 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)((int)pfVar3[3] + iVar9) = uVar5;
      uVar5 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)((int)pfVar3[5] + iVar9) = uVar5;
      uVar5 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)((int)pfVar3[4] + iVar8) = uVar5;
      uVar5 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)((int)pfVar3[4] + iVar8 + 4) = uVar5;
      uVar5 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)((int)pfVar3[6] + iVar8) = uVar5;
      uVar5 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)((int)pfVar3[6] + iVar8 + 4) = uVar5;
      dVar11 = (double)scptAnarize(&local_a8);
      **(float **)((int)pfVar3[3] + iVar9) = (float)dVar11;
      dVar11 = (double)scptAnarize(&local_a8);
      *(float *)(*(int *)((int)pfVar3[3] + iVar9) + 4) = (float)dVar11;
      dVar11 = (double)scptAnarize(&local_a8);
      *(float *)(*(int *)((int)pfVar3[3] + iVar9) + 8) = (float)dVar11;
      if (**(float **)((int)pfVar3[3] + iVar9) == 0.0) {
        **(float **)((int)pfVar3[3] + iVar9) = 0.1;
      }
      if (*(float *)(*(int *)((int)pfVar3[3] + iVar9) + 4) == 0.0) {
        *(undefined4 *)(*(int *)((int)pfVar3[3] + iVar9) + 4) = 0x3dcccccd;
      }
      if (*(float *)(*(int *)((int)pfVar3[3] + iVar9) + 8) == 0.0) {
        *(undefined4 *)(*(int *)((int)pfVar3[3] + iVar9) + 8) = 0x3dcccccd;
      }
      dVar11 = (double)scptAnarize(&local_a8);
      local_98 = (int)(dVar11 * 182.04444885253906);
      local_80 = (double)(longlong)local_98;
      dVar11 = (double)scptAnarize(&local_a8);
      local_94 = (int)(dVar11 * 182.04444885253906);
      local_78 = (double)(longlong)local_94;
      dVar11 = (double)scptAnarize(&local_a8);
      *(float *)((int)pfVar3[7] + iVar9) = (float)dVar11;
      local_90 = (int)(*(float *)((int)pfVar3[7] + iVar9) * 182.04445);
      local_70 = (double)(longlong)local_90;
      if (*local_a8 == 3.4028235e+38) {
        local_a8 = local_a8 + 1;
        iVar1 = 0x7fffffff;
      }
      else {
        dVar11 = (double)scptAnarize(&local_a8);
        iVar1 = (int)dVar11;
        local_70 = (double)(longlong)iVar1;
      }
      *(int *)((int)pfVar3[2] + iVar9) = iVar1;
      if (*(int *)((int)pfVar3[2] + iVar9) < 1) {
        *(undefined4 *)((int)pfVar3[2] + iVar9) = 1;
      }
      if (*local_a8 == 3.4028235e+38) {
        local_a8 = local_a8 + 1;
        uVar2 = 0xff;
      }
      else {
        dVar11 = (double)scptAnarize(&local_a8);
        local_70 = (double)(longlong)(int)dVar11;
        uVar2 = (undefined1)(int)dVar11;
      }
      *(undefined1 *)((int)pfVar3[8] + (int)fVar4) = uVar2;
      FUN_80213718(0x4059000000000000,*(undefined4 *)((int)pfVar3[3] + iVar9),&local_98,&local_8c);
      **(undefined4 **)((int)pfVar3[5] + iVar9) = local_8c;
      if (**(float **)((int)pfVar3[5] + iVar9) == 0.0) {
        **(float **)((int)pfVar3[5] + iVar9) = 0.1;
      }
      *(undefined4 *)(*(int *)((int)pfVar3[5] + iVar9) + 4) = local_88;
      if (*(float *)(*(int *)((int)pfVar3[5] + iVar9) + 4) == 0.0) {
        *(undefined4 *)(*(int *)((int)pfVar3[5] + iVar9) + 4) = 0x3dcccccd;
      }
      *(undefined4 *)(*(int *)((int)pfVar3[5] + iVar9) + 8) = local_84;
      if (*(float *)(*(int *)((int)pfVar3[5] + iVar9) + 8) == 0.0) {
        *(undefined4 *)(*(int *)((int)pfVar3[5] + iVar9) + 8) = 0x3dcccccd;
      }
      iVar9 = iVar9 + 4;
      iVar8 = iVar8 + 8;
    }
    FUN_8021331c(*pfVar3,pfVar3[3],pfVar3[4]);
    FUN_8021331c(*pfVar3,pfVar3[5],pfVar3[6]);
    *(float **)(param_2 + 0x1c) = local_a8;
    DAT_8030e46c = 1;
  }
  if ((param_1 & 2) != 0) {
    puVar10 = *(uint **)(param_2 + 0x30);
    if ((int)*(short *)(param_2 + 0x10) == *(int *)(puVar10[2] + puVar10[1] * 4 + 4)) {
      *(undefined2 *)(param_2 + 0x10) = 0;
      uVar6 = puVar10[1];
      puVar10[1] = uVar6 + 1;
      if (uVar6 + 1 == *puVar10 - 1) {
        FUN_80213478(*(undefined4 *)(puVar10[5] + puVar10[1] * 4),
                     *(undefined4 *)(puVar10[3] + puVar10[1] * 4),&DAT_8030e7a8);
        iVar8 = 0;
        puVar7 = *(undefined4 **)(puVar10[3] + puVar10[1] * 4);
        iVar9 = 0;
        DAT_8030e79c = *puVar7;
        DAT_8030e7a0 = puVar7[1];
        DAT_8030e7a4 = puVar7[2];
        DAT_8030e7b0 = (int)(*(float *)(puVar10[7] + puVar10[1] * 4) * 182.04445);
        local_70 = (double)(longlong)DAT_8030e7b0;
        for (uVar6 = 0; uVar6 < *puVar10; uVar6 = uVar6 + 1) {
          if (*(int *)(puVar10[3] + iVar8) != 0) {
            memFreeField();
            *(undefined4 *)(puVar10[3] + iVar8) = 0;
          }
          if (*(int *)(puVar10[5] + iVar8) != 0) {
            memFreeField();
            *(undefined4 *)(puVar10[5] + iVar8) = 0;
          }
          if (*(int *)(puVar10[4] + iVar9) != 0) {
            memFreeField();
            *(undefined4 *)(puVar10[4] + iVar9) = 0;
          }
          if (*(int *)(puVar10[4] + iVar9 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(puVar10[4] + iVar9 + 4) = 0;
          }
          if (*(int *)(puVar10[6] + iVar9) != 0) {
            memFreeField();
            *(undefined4 *)(puVar10[6] + iVar9) = 0;
          }
          if (*(int *)(puVar10[6] + iVar9 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(puVar10[6] + iVar9 + 4) = 0;
          }
          iVar8 = iVar8 + 4;
          iVar9 = iVar9 + 8;
        }
        if (puVar10[3] != 0) {
          memFreeField();
          puVar10[3] = 0;
        }
        if (puVar10[5] != 0) {
          memFreeField();
          puVar10[5] = 0;
        }
        if (puVar10[4] != 0) {
          memFreeField();
          puVar10[4] = 0;
        }
        if (puVar10[6] != 0) {
          memFreeField();
          puVar10[6] = 0;
        }
        if (puVar10[2] != 0) {
          memFreeField();
          puVar10[2] = 0;
        }
        if (puVar10[7] != 0) {
          memFreeField();
          puVar10[7] = 0;
        }
        if (puVar10[8] != 0) {
          memFreeField();
          puVar10[8] = 0;
        }
        DAT_8030e46c = 0;
        return 0;
      }
    }
    local_70 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x10) + 1U ^ 0x80000000);
    local_78 = (double)CONCAT44(0x43300000,*(uint *)(puVar10[2] + puVar10[1] * 4 + 4) ^ 0x80000000);
    dVar11 = (double)FUN_80212a78((double)(float)(local_70 - 4503601774854144.0),
                                  (double)(float)(local_78 - 4503601774854144.0),
                                  *(undefined1 *)(puVar10[8] + puVar10[1] + 1));
    iVar8 = puVar10[1] * 4;
    uVar6 = *(uint *)(puVar10[2] + iVar8 + 4);
    uStack_64 = uVar6 ^ 0x80000000;
    local_80 = (double)CONCAT44(0x43300000,uStack_64);
    iVar9 = puVar10[1] * 8;
    local_68 = 0x43300000;
    dVar12 = (double)(float)((double)(float)(local_80 - 4503601774854144.0) * dVar11);
    FUN_80213178(dVar12,(double)(float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0)
                 ,*(undefined4 *)(puVar10[3] + iVar8),*(undefined4 *)(puVar10[4] + iVar9),
                 *(undefined4 *)(puVar10[4] + iVar9 + 4),*(undefined4 *)(puVar10[3] + iVar8 + 4),
                 &DAT_8030e79c);
    uStack_5c = uVar6 ^ 0x80000000;
    local_60 = 0x43300000;
    iVar8 = puVar10[1] * 8;
    iVar9 = puVar10[1] * 4;
    FUN_80213178(dVar12,(double)(float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0)
                 ,*(undefined4 *)(puVar10[5] + iVar9),*(undefined4 *)(puVar10[6] + iVar8),
                 *(undefined4 *)(puVar10[6] + iVar8 + 4),*(undefined4 *)(puVar10[5] + iVar9 + 4),
                 auStack_a4);
    FUN_80213478(auStack_a4,&DAT_8030e79c,&DAT_8030e7a8);
    dVar12 = (double)*(float *)(puVar10[7] + puVar10[1] * 4);
    DAT_8030e7b0 = (int)((float)(dVar11 * (double)(float)((double)*(float *)(puVar10[7] +
                                                                             puVar10[1] * 4 + 4) -
                                                         dVar12) + dVar12) * 182.04445);
    local_58 = (longlong)DAT_8030e7b0;
    *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
  }
  if ((param_1 & 8) != 0) {
    iVar8 = 0;
    puVar10 = *(uint **)(param_2 + 0x30);
    iVar9 = 0;
    for (uVar6 = 0; uVar6 < *puVar10; uVar6 = uVar6 + 1) {
      if (*(int *)(puVar10[3] + iVar8) != 0) {
        memFreeField();
        *(undefined4 *)(puVar10[3] + iVar8) = 0;
      }
      if (*(int *)(puVar10[5] + iVar8) != 0) {
        memFreeField();
        *(undefined4 *)(puVar10[5] + iVar8) = 0;
      }
      if (*(int *)(puVar10[4] + iVar9) != 0) {
        memFreeField();
        *(undefined4 *)(puVar10[4] + iVar9) = 0;
      }
      if (*(int *)(puVar10[4] + iVar9 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(puVar10[4] + iVar9 + 4) = 0;
      }
      if (*(int *)(puVar10[6] + iVar9) != 0) {
        memFreeField();
        *(undefined4 *)(puVar10[6] + iVar9) = 0;
      }
      if (*(int *)(puVar10[6] + iVar9 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(puVar10[6] + iVar9 + 4) = 0;
      }
      iVar8 = iVar8 + 4;
      iVar9 = iVar9 + 8;
    }
    if (puVar10[3] != 0) {
      memFreeField();
      puVar10[3] = 0;
    }
    if (puVar10[5] != 0) {
      memFreeField();
      puVar10[5] = 0;
    }
    if (puVar10[4] != 0) {
      memFreeField();
      puVar10[4] = 0;
    }
    if (puVar10[6] != 0) {
      memFreeField();
      puVar10[6] = 0;
    }
    if (puVar10[2] != 0) {
      memFreeField();
      puVar10[2] = 0;
    }
    if (puVar10[7] != 0) {
      memFreeField();
      puVar10[7] = 0;
    }
    if (puVar10[8] != 0) {
      memFreeField();
      puVar10[8] = 0;
    }
    DAT_8030e46c = 0;
  }
  return 1;
}

/* 80202dec scptMVCALP - 1732 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 8b ("MVCALP"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed, scptAnarize.
 *   Same function in the Dreamcast version: scptMVCALP (8c051e08).
 */
undefined4 scptMVCALP(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  float *local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;

  if ((param_1 & 1) != 0) {
    local_88 = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_88 = local_88 + 1;
    piVar2 = (int *)FUN_801e1a2c(1,0x20);
    DAT_8030e7b4 = piVar2;
    if (piVar2 == (int *)0x0) {
      debug_printf_removed("scptMVCALP: malloc failed");
    }
    *(int **)(param_2 + 0x30) = piVar2;
    fVar6 = *local_88;
    *piVar2 = (int)fVar6 + 3;
    piVar2[1] = 0;
    local_88 = local_88 + 1;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[3] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 3);
    piVar2[4] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[5] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 3);
    piVar2[6] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[2] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[7] = iVar3;
    uVar4 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)piVar2[3] = uVar4;
    uVar4 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)piVar2[5] = uVar4;
    **(undefined4 **)piVar2[3] = DAT_80311980;
    *(undefined4 *)(*(int *)piVar2[3] + 4) = DAT_80311984;
    *(undefined4 *)(*(int *)piVar2[3] + 8) = DAT_80311988;
    iVar3 = (int)(DAT_803119c0 * 0.5 * 182.04445);
    local_68 = (longlong)iVar3;
    dVar12 = (double)FUN_80291b3c(iVar3);
    FUN_80213718((double)(float)(320.0 / dVar12),*(undefined4 *)piVar2[3],&DAT_8030e7a8,
                 *(undefined4 *)piVar2[5]);
    iVar11 = 0;
    iVar3 = 0;
    local_60 = (double)CONCAT44(0x43300000,DAT_8030e7b0 ^ 0x80000000);
    *(float *)piVar2[7] = (float)(local_60 - 4503601774854144.0) * 0.005493164;
    for (uVar9 = 0; uVar9 < *piVar2 - 3U; uVar9 = uVar9 + 1) {
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[3] + iVar11 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[5] + iVar11 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[4] + iVar3) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[4] + iVar3 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[6] + iVar3) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[6] + iVar3 + 4) = uVar4;
      dVar12 = (double)scptAnarize(&local_88);
      **(float **)(piVar2[3] + iVar11 + 4) = (float)dVar12;
      pfVar5 = *(float **)(piVar2[3] + iVar11 + 4);
      if (*pfVar5 == 0.0) {
        *pfVar5 = 0.1;
      }
      dVar12 = (double)scptAnarize(&local_88);
      *(float *)(*(int *)(piVar2[3] + iVar11 + 4) + 4) = (float)dVar12;
      iVar10 = *(int *)(piVar2[3] + iVar11 + 4);
      if (*(float *)(iVar10 + 4) == 0.0) {
        *(undefined4 *)(iVar10 + 4) = 0x3dcccccd;
      }
      dVar12 = (double)scptAnarize(&local_88);
      *(float *)(*(int *)(piVar2[3] + iVar11 + 4) + 8) = (float)dVar12;
      iVar10 = *(int *)(piVar2[3] + iVar11 + 4);
      if (*(float *)(iVar10 + 8) == 0.0) {
        *(undefined4 *)(iVar10 + 8) = 0x3dcccccd;
      }
      dVar12 = (double)scptAnarize(&local_88);
      local_84 = (int)(dVar12 * 182.04444885253906);
      local_60 = (double)(longlong)local_84;
      dVar12 = (double)scptAnarize(&local_88);
      local_80 = (int)(dVar12 * 182.04444885253906);
      local_68 = (longlong)local_80;
      dVar12 = (double)scptAnarize(&local_88);
      *(float *)(piVar2[7] + iVar11 + 4) = (float)dVar12;
      local_7c = (int)(*(float *)(piVar2[7] + iVar11 + 4) * 182.04445);
      local_58 = (longlong)local_7c;
      if (*local_88 == 3.4028235e+38) {
        local_88 = local_88 + 1;
        iVar10 = 0x7fffffff;
      }
      else {
        dVar12 = (double)scptAnarize(&local_88);
        iVar10 = (int)dVar12;
        local_58 = (longlong)iVar10;
      }
      *(int *)(piVar2[2] + iVar11) = iVar10;
      if (*(int *)(piVar2[2] + iVar11) < 1) {
        *(undefined4 *)(piVar2[2] + iVar11) = 1;
      }
      FUN_80213718(0x4059000000000000,*(undefined4 *)(piVar2[3] + iVar11 + 4),&local_84,&local_78);
      **(undefined4 **)(piVar2[5] + iVar11 + 4) = local_78;
      pfVar5 = *(float **)(piVar2[5] + iVar11 + 4);
      if (*pfVar5 == 0.0) {
        *pfVar5 = 0.1;
      }
      *(undefined4 *)(*(int *)(piVar2[5] + iVar11 + 4) + 4) = local_74;
      iVar10 = *(int *)(piVar2[5] + iVar11 + 4);
      if (*(float *)(iVar10 + 4) == 0.0) {
        *(undefined4 *)(iVar10 + 4) = 0x3dcccccd;
      }
      *(undefined4 *)(*(int *)(piVar2[5] + iVar11 + 4) + 8) = local_70;
      iVar10 = *(int *)(piVar2[5] + iVar11 + 4);
      if (*(float *)(iVar10 + 8) == 0.0) {
        *(undefined4 *)(iVar10 + 8) = 0x3dcccccd;
      }
      iVar11 = iVar11 + 4;
      iVar3 = iVar3 + 8;
    }
    *(float **)(param_2 + 0x1c) = local_88;
    uVar4 = FUN_801e1a2c(1,0xc);
    iVar3 = uVar9 * 8;
    *(undefined4 *)(piVar2[4] + iVar3) = uVar4;
    uVar4 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)(piVar2[4] + iVar3 + 4) = uVar4;
    uVar4 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)(piVar2[6] + iVar3) = uVar4;
    uVar4 = FUN_801e1a2c(1,0xc);
    iVar11 = 0;
    iVar10 = 0;
    *(undefined4 *)(piVar2[6] + iVar3 + 4) = uVar4;
    do {
      uVar4 = FUN_801e1a2c(1,0xc);
      iVar8 = iVar11 + (int)fVar6 + 1;
      iVar3 = iVar8 * 4;
      *(undefined4 *)(piVar2[3] + iVar3) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[5] + iVar3) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      iVar8 = iVar8 * 8;
      *(undefined4 *)(piVar2[4] + iVar8) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[4] + iVar8 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[6] + iVar8) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      iVar11 = iVar11 + 1;
      iVar7 = iVar10 + 4;
      *(undefined4 *)(piVar2[6] + iVar8 + 4) = uVar4;
      **(undefined4 **)(piVar2[3] + iVar3) = **(undefined4 **)(piVar2[3] + iVar7);
      *(undefined4 *)(*(int *)(piVar2[3] + iVar3) + 4) =
           *(undefined4 *)(*(int *)(piVar2[3] + iVar7) + 4);
      *(undefined4 *)(*(int *)(piVar2[3] + iVar3) + 8) =
           *(undefined4 *)(*(int *)(piVar2[3] + iVar7) + 8);
      **(undefined4 **)(piVar2[5] + iVar3) = **(undefined4 **)(piVar2[5] + iVar7);
      *(undefined4 *)(*(int *)(piVar2[5] + iVar3) + 4) =
           *(undefined4 *)(*(int *)(piVar2[5] + iVar7) + 4);
      *(undefined4 *)(*(int *)(piVar2[5] + iVar3) + 8) =
           *(undefined4 *)(*(int *)(piVar2[5] + iVar7) + 8);
      puVar1 = (undefined4 *)(piVar2[2] + iVar10);
      iVar10 = iVar10 + 4;
      *(undefined4 *)(piVar2[2] + iVar3 + -4) = *puVar1;
    } while (iVar11 < 2);
    FUN_8021331c(*piVar2,piVar2[3],piVar2[4]);
    FUN_8021331c(*piVar2,piVar2[5],piVar2[6]);
    DAT_8030e46c = 1;
    DAT_8030e7b8 = 0;
  }
  return 0;
}

/* 802034b0 scptMVCA - 2892 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 79 ("MVCA"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed, scptAnarize, memFreeField.
 *   Same function in the Dreamcast version: scptMVCA (8c0511c0).
 */
undefined4 scptMVCA(uint param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  float *local_a8;
  undefined1 auStack_a4 [12];
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_a8 = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_a8 = local_a8 + 1;
    piVar2 = (int *)FUN_801e1a2c(1,0x20);
    if (piVar2 == (int *)0x0) {
      debug_printf_removed("scptMVCA: malloc failed");
    }
    *(int **)(param_2 + 0x30) = piVar2;
    *piVar2 = (int)*local_a8 + 1;
    piVar2[1] = 0;
    local_a8 = local_a8 + 1;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[3] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 3);
    piVar2[4] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[5] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 3);
    piVar2[6] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[2] = iVar3;
    iVar3 = FUN_801e1a2c(1,*piVar2 << 2);
    piVar2[7] = iVar3;
    uVar4 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)piVar2[3] = uVar4;
    uVar4 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)piVar2[5] = uVar4;
    **(undefined4 **)piVar2[3] = *DAT_80311978;
    *(undefined4 *)(*(int *)piVar2[3] + 4) = DAT_80311978[1];
    *(undefined4 *)(*(int *)piVar2[3] + 8) = DAT_80311978[2];
    iVar3 = (int)(DAT_803119c0 * 0.5 * 182.04445);
    local_80 = (double)(longlong)iVar3;
    dVar10 = (double)FUN_80291b3c(iVar3);
    FUN_80213718((double)(float)(320.0 / dVar10),*(undefined4 *)piVar2[3],&DAT_8030e7a8,
                 *(undefined4 *)piVar2[5]);
    iVar9 = 0;
    iVar3 = 0;
    local_78 = (double)CONCAT44(0x43300000,DAT_8030e7b0 ^ 0x80000000);
    *(float *)piVar2[7] = (float)(local_78 - 4503601774854144.0) * 0.005493164;
    for (uVar8 = 0; uVar8 < *piVar2 - 1U; uVar8 = uVar8 + 1) {
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[3] + iVar9 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[5] + iVar9 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[4] + iVar3) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[4] + iVar3 + 4) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[6] + iVar3) = uVar4;
      uVar4 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar2[6] + iVar3 + 4) = uVar4;
      dVar10 = (double)scptAnarize(&local_a8);
      **(float **)(piVar2[3] + iVar9 + 4) = (float)dVar10;
      pfVar5 = *(float **)(piVar2[3] + iVar9 + 4);
      if (*pfVar5 == 0.0) {
        *pfVar5 = 0.1;
      }
      dVar10 = (double)scptAnarize(&local_a8);
      *(float *)(*(int *)(piVar2[3] + iVar9 + 4) + 4) = (float)dVar10;
      iVar6 = *(int *)(piVar2[3] + iVar9 + 4);
      if (*(float *)(iVar6 + 4) == 0.0) {
        *(undefined4 *)(iVar6 + 4) = 0x3dcccccd;
      }
      dVar10 = (double)scptAnarize(&local_a8);
      *(float *)(*(int *)(piVar2[3] + iVar9 + 4) + 8) = (float)dVar10;
      iVar6 = *(int *)(piVar2[3] + iVar9 + 4);
      if (*(float *)(iVar6 + 8) == 0.0) {
        *(undefined4 *)(iVar6 + 8) = 0x3dcccccd;
      }
      dVar10 = (double)scptAnarize(&local_a8);
      local_98 = (int)(dVar10 * 182.04444885253906);
      local_78 = (double)(longlong)local_98;
      dVar10 = (double)scptAnarize(&local_a8);
      local_94 = (int)(dVar10 * 182.04444885253906);
      local_80 = (double)(longlong)local_94;
      dVar10 = (double)scptAnarize(&local_a8);
      *(float *)(piVar2[7] + iVar9 + 4) = (float)dVar10;
      local_90 = (int)(*(float *)(piVar2[7] + iVar9 + 4) * 182.04445);
      local_70 = (double)(longlong)local_90;
      if (*local_a8 == 3.4028235e+38) {
        local_a8 = local_a8 + 1;
        iVar6 = 0x7fffffff;
      }
      else {
        dVar10 = (double)scptAnarize(&local_a8);
        iVar6 = (int)dVar10;
        local_70 = (double)(longlong)iVar6;
      }
      *(int *)(piVar2[2] + iVar9) = iVar6;
      if (*(int *)(piVar2[2] + iVar9) < 1) {
        *(undefined4 *)(piVar2[2] + iVar9) = 1;
      }
      FUN_80213718(0x4059000000000000,*(undefined4 *)(piVar2[3] + iVar9 + 4),&local_98,&local_8c);
      **(undefined4 **)(piVar2[5] + iVar9 + 4) = local_8c;
      pfVar5 = *(float **)(piVar2[5] + iVar9 + 4);
      if (*pfVar5 == 0.0) {
        *pfVar5 = 0.1;
      }
      *(undefined4 *)(*(int *)(piVar2[5] + iVar9 + 4) + 4) = local_88;
      iVar6 = *(int *)(piVar2[5] + iVar9 + 4);
      if (*(float *)(iVar6 + 4) == 0.0) {
        *(undefined4 *)(iVar6 + 4) = 0x3dcccccd;
      }
      *(undefined4 *)(*(int *)(piVar2[5] + iVar9 + 4) + 8) = local_84;
      iVar6 = *(int *)(piVar2[5] + iVar9 + 4);
      if (*(float *)(iVar6 + 8) == 0.0) {
        *(undefined4 *)(iVar6 + 8) = 0x3dcccccd;
      }
      iVar9 = iVar9 + 4;
      iVar3 = iVar3 + 8;
    }
    FUN_8021331c(*piVar2,piVar2[3],piVar2[4]);
    FUN_8021331c(*piVar2,piVar2[5],piVar2[6]);
    *(float **)(param_2 + 0x1c) = local_a8;
    DAT_8030e46c = 1;
  }
  if ((param_1 & 2) != 0) {
    piVar2 = *(int **)(param_2 + 0x30);
    if ((int)*(short *)(param_2 + 0x10) == *(int *)(piVar2[2] + piVar2[1] * 4)) {
      *(undefined2 *)(param_2 + 0x10) = 0;
      piVar2[1] = piVar2[1] + 1;
      if (*piVar2 - 1U <= (uint)piVar2[1]) {
        iVar3 = piVar2[1] * 4;
        FUN_80213478(*(undefined4 *)(piVar2[5] + iVar3),*(undefined4 *)(piVar2[3] + iVar3),
                     &DAT_8030e7a8);
        puVar7 = (undefined4 *)((int *)piVar2[3])[piVar2[1]];
        DAT_8030e79c = *puVar7;
        DAT_8030e7a0 = puVar7[1];
        DAT_8030e7a4 = puVar7[2];
        if (*(int *)piVar2[3] != 0) {
          memFreeField();
          *(undefined4 *)piVar2[3] = 0;
        }
        if (*(int *)piVar2[5] != 0) {
          memFreeField();
          *(undefined4 *)piVar2[5] = 0;
        }
        iVar3 = 0;
        iVar9 = 0;
        for (uVar8 = 0; uVar8 < *piVar2 - 1U; uVar8 = uVar8 + 1) {
          if (*(int *)(piVar2[3] + iVar3 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar2[3] + iVar3 + 4) = 0;
          }
          if (*(int *)(piVar2[5] + iVar3 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar2[5] + iVar3 + 4) = 0;
          }
          if (*(int *)(piVar2[4] + iVar9) != 0) {
            memFreeField();
            *(undefined4 *)(piVar2[4] + iVar9) = 0;
          }
          if (*(int *)(piVar2[4] + iVar9 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar2[4] + iVar9 + 4) = 0;
          }
          if (*(int *)(piVar2[6] + iVar9) != 0) {
            memFreeField();
            *(undefined4 *)(piVar2[6] + iVar9) = 0;
          }
          if (*(int *)(piVar2[6] + iVar9 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar2[6] + iVar9 + 4) = 0;
          }
          iVar3 = iVar3 + 4;
          iVar9 = iVar9 + 8;
        }
        if (piVar2[7] != 0) {
          memFreeField();
          piVar2[7] = 0;
        }
        if (piVar2[3] != 0) {
          memFreeField();
          piVar2[3] = 0;
        }
        if (piVar2[5] != 0) {
          memFreeField();
          piVar2[5] = 0;
        }
        if (piVar2[4] != 0) {
          memFreeField();
          piVar2[4] = 0;
        }
        if (piVar2[6] != 0) {
          memFreeField();
          piVar2[6] = 0;
        }
        if (piVar2[2] != 0) {
          memFreeField();
          piVar2[2] = 0;
        }
        DAT_8030e46c = 0;
        return 0;
      }
    }
    iVar3 = piVar2[1] * 4;
    iVar9 = piVar2[1] * 8;
    local_70 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x10) ^ 0x80000000);
    local_78 = (double)CONCAT44(0x43300000,*(uint *)(piVar2[2] + iVar3) ^ 0x80000000);
    FUN_80213178((double)(float)(local_70 - 4503601774854144.0),
                 (double)(float)(local_78 - 4503601774854144.0),*(undefined4 *)(piVar2[3] + iVar3),
                 *(undefined4 *)(piVar2[4] + iVar9),*(undefined4 *)(piVar2[4] + iVar9 + 4),
                 *(undefined4 *)(piVar2[3] + iVar3 + 4),&DAT_8030e79c);
    iVar3 = piVar2[1] * 4;
    iVar9 = piVar2[1] * 8;
    uStack_64 = *(uint *)(piVar2[2] + iVar3) ^ 0x80000000;
    local_80 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x10) ^ 0x80000000);
    local_68 = 0x43300000;
    FUN_80213178((double)(float)(local_80 - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0),
                 *(undefined4 *)(piVar2[5] + iVar3),*(undefined4 *)(piVar2[6] + iVar9),
                 *(undefined4 *)(piVar2[6] + iVar9 + 4),*(undefined4 *)(piVar2[5] + iVar3 + 4),
                 auStack_a4);
    FUN_80213478(auStack_a4,&DAT_8030e79c,&DAT_8030e7a8);
    iVar3 = piVar2[1] * 4;
    uStack_5c = (int)*(short *)(param_2 + 0x10) ^ 0x80000000;
    uStack_54 = *(uint *)(piVar2[2] + iVar3) ^ 0x80000000;
    local_60 = 0x43300000;
    fVar1 = *(float *)(piVar2[7] + iVar3);
    local_58 = 0x43300000;
    DAT_8030e7b0 = (uint)((((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) /
                           (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0)) *
                           (*(float *)(piVar2[7] + iVar3 + 4) - fVar1) + fVar1) * 182.04445);
    local_50 = (longlong)(int)DAT_8030e7b0;
    *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
  }
  if ((param_1 & 8) != 0) {
    piVar2 = *(int **)(param_2 + 0x30);
    if (*(int *)piVar2[3] != 0) {
      memFreeField();
      *(undefined4 *)piVar2[3] = 0;
    }
    if (*(int *)piVar2[5] != 0) {
      memFreeField();
      *(undefined4 *)piVar2[5] = 0;
    }
    iVar3 = 0;
    iVar9 = 0;
    for (uVar8 = 0; uVar8 < *piVar2 - 1U; uVar8 = uVar8 + 1) {
      if (*(int *)(piVar2[3] + iVar3 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar2[3] + iVar3 + 4) = 0;
      }
      if (*(int *)(piVar2[5] + iVar3 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar2[5] + iVar3 + 4) = 0;
      }
      if (*(int *)(piVar2[4] + iVar9) != 0) {
        memFreeField();
        *(undefined4 *)(piVar2[4] + iVar9) = 0;
      }
      if (*(int *)(piVar2[4] + iVar9 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar2[4] + iVar9 + 4) = 0;
      }
      if (*(int *)(piVar2[6] + iVar9) != 0) {
        memFreeField();
        *(undefined4 *)(piVar2[6] + iVar9) = 0;
      }
      if (*(int *)(piVar2[6] + iVar9 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar2[6] + iVar9 + 4) = 0;
      }
      iVar3 = iVar3 + 4;
      iVar9 = iVar9 + 8;
    }
    if (piVar2[7] != 0) {
      memFreeField();
      piVar2[7] = 0;
    }
    if (piVar2[3] != 0) {
      memFreeField();
      piVar2[3] = 0;
    }
    if (piVar2[5] != 0) {
      memFreeField();
      piVar2[5] = 0;
    }
    if (piVar2[4] != 0) {
      memFreeField();
      piVar2[4] = 0;
    }
    if (piVar2[6] != 0) {
      memFreeField();
      piVar2[6] = 0;
    }
    if (piVar2[2] != 0) {
      memFreeField();
      piVar2[2] = 0;
    }
    DAT_8030e46c = 0;
  }
  return 1;
}

/* 80203ffc scptMVCB2 - 2496 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 21 ("MVCB2"). The scripts in the data folder call it by that name.
 *   Uses: debug_printf_removed, scptAnarize, memFreeField.
 *   Same function in the Dreamcast version: scptMVCB2 (8c0506c8).
 */
undefined4 scptMVCB2(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  float *local_68;
  undefined1 auStack_64 [12];
  undefined8 local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  if ((param_1 & 1) != 0) {
    local_68 = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_68 = local_68 + 1;
    piVar1 = (int *)FUN_801e1a2c(1,0x1c);
    if (piVar1 == (int *)0x0) {
      debug_printf_removed("scptMVCB2: malloc failed");
    }
    *(int **)(param_2 + 0x30) = piVar1;
    *piVar1 = (int)*local_68 + 1;
    piVar1[1] = 0;
    local_68 = local_68 + 1;
    iVar2 = FUN_801e1a2c(1,*piVar1 << 2);
    piVar1[3] = iVar2;
    iVar2 = FUN_801e1a2c(1,*piVar1 << 3);
    piVar1[4] = iVar2;
    iVar2 = FUN_801e1a2c(1,*piVar1 << 2);
    piVar1[5] = iVar2;
    iVar2 = FUN_801e1a2c(1,*piVar1 << 3);
    piVar1[6] = iVar2;
    iVar2 = FUN_801e1a2c(1,*piVar1 << 2);
    piVar1[2] = iVar2;
    uVar3 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)piVar1[3] = uVar3;
    uVar3 = FUN_801e1a2c(1,0xc);
    *(undefined4 *)piVar1[5] = uVar3;
    **(undefined4 **)piVar1[3] = *DAT_80311978;
    *(undefined4 *)(*(int *)piVar1[3] + 4) = DAT_80311978[1];
    *(undefined4 *)(*(int *)piVar1[3] + 8) = DAT_80311978[2];
    iVar2 = (int)(DAT_803119c0 * 0.5 * 182.04445);
    local_58 = (double)(longlong)iVar2;
    dVar9 = (double)FUN_80291b3c(iVar2);
    FUN_80213718((double)(float)(320.0 / dVar9),*(undefined4 *)piVar1[3],&DAT_8030e7a8,
                 *(undefined4 *)piVar1[5]);
    iVar8 = 0;
    iVar2 = 0;
    for (uVar7 = 0; uVar7 < *piVar1 - 1U; uVar7 = uVar7 + 1) {
      uVar3 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar1[3] + iVar8 + 4) = uVar3;
      uVar3 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar1[5] + iVar8 + 4) = uVar3;
      uVar3 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar1[4] + iVar2) = uVar3;
      uVar3 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar1[4] + iVar2 + 4) = uVar3;
      uVar3 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar1[6] + iVar2) = uVar3;
      uVar3 = FUN_801e1a2c(1,0xc);
      *(undefined4 *)(piVar1[6] + iVar2 + 4) = uVar3;
      dVar9 = (double)scptAnarize(&local_68);
      **(float **)(piVar1[3] + iVar8 + 4) = (float)dVar9;
      pfVar4 = *(float **)(piVar1[3] + iVar8 + 4);
      if (*pfVar4 == 0.0) {
        *pfVar4 = 1e-05;
      }
      dVar9 = (double)scptAnarize(&local_68);
      *(float *)(*(int *)(piVar1[3] + iVar8 + 4) + 4) = (float)dVar9;
      iVar5 = *(int *)(piVar1[3] + iVar8 + 4);
      if (*(float *)(iVar5 + 4) == 0.0) {
        *(undefined4 *)(iVar5 + 4) = 0x3727c5ac;
      }
      dVar9 = (double)scptAnarize(&local_68);
      *(float *)(*(int *)(piVar1[3] + iVar8 + 4) + 8) = (float)dVar9;
      iVar5 = *(int *)(piVar1[3] + iVar8 + 4);
      if (*(float *)(iVar5 + 8) == 0.0) {
        *(undefined4 *)(iVar5 + 8) = 0x3727c5ac;
      }
      dVar9 = (double)scptAnarize(&local_68);
      **(float **)(piVar1[5] + iVar8 + 4) = (float)dVar9;
      pfVar4 = *(float **)(piVar1[5] + iVar8 + 4);
      if (*pfVar4 == 0.0) {
        *pfVar4 = 1e-05;
      }
      dVar9 = (double)scptAnarize(&local_68);
      *(float *)(*(int *)(piVar1[5] + iVar8 + 4) + 4) = (float)dVar9;
      iVar5 = *(int *)(piVar1[5] + iVar8 + 4);
      if (*(float *)(iVar5 + 4) == 0.0) {
        *(undefined4 *)(iVar5 + 4) = 0x3727c5ac;
      }
      dVar9 = (double)scptAnarize(&local_68);
      *(float *)(*(int *)(piVar1[5] + iVar8 + 4) + 8) = (float)dVar9;
      iVar5 = *(int *)(piVar1[5] + iVar8 + 4);
      if (*(float *)(iVar5 + 8) == 0.0) {
        *(undefined4 *)(iVar5 + 8) = 0x3727c5ac;
      }
      if (*local_68 == 3.4028235e+38) {
        local_68 = local_68 + 1;
        iVar5 = 0x7fffffff;
      }
      else {
        dVar9 = (double)scptAnarize(&local_68);
        iVar5 = (int)dVar9;
        local_58 = (double)(longlong)iVar5;
      }
      *(int *)(piVar1[2] + iVar8) = iVar5;
      if (*(int *)(piVar1[2] + iVar8) < 1) {
        *(undefined4 *)(piVar1[2] + iVar8) = 1;
      }
      iVar8 = iVar8 + 4;
      iVar2 = iVar2 + 8;
    }
    FUN_8021331c(*piVar1,piVar1[3],piVar1[4]);
    FUN_8021331c(*piVar1,piVar1[5],piVar1[6]);
    *(float **)(param_2 + 0x1c) = local_68;
    DAT_8030e46c = 1;
  }
  if ((param_1 & 2) != 0) {
    piVar1 = *(int **)(param_2 + 0x30);
    if ((int)*(short *)(param_2 + 0x10) == *(int *)(piVar1[2] + piVar1[1] * 4)) {
      *(undefined2 *)(param_2 + 0x10) = 0;
      piVar1[1] = piVar1[1] + 1;
      if (*piVar1 - 1U <= (uint)piVar1[1]) {
        iVar2 = piVar1[1] * 4;
        FUN_80213478(*(undefined4 *)(piVar1[5] + iVar2),*(undefined4 *)(piVar1[3] + iVar2),
                     &DAT_8030e7a8);
        puVar6 = (undefined4 *)((int *)piVar1[3])[piVar1[1]];
        DAT_8030e79c = *puVar6;
        DAT_8030e7a0 = puVar6[1];
        DAT_8030e7a4 = puVar6[2];
        if (*(int *)piVar1[3] != 0) {
          memFreeField();
          *(undefined4 *)piVar1[3] = 0;
        }
        if (*(int *)piVar1[5] != 0) {
          memFreeField();
          *(undefined4 *)piVar1[5] = 0;
        }
        iVar2 = 0;
        iVar8 = 0;
        for (uVar7 = 0; uVar7 < *piVar1 - 1U; uVar7 = uVar7 + 1) {
          if (*(int *)(piVar1[3] + iVar2 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar1[3] + iVar2 + 4) = 0;
          }
          if (*(int *)(piVar1[5] + iVar2 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar1[5] + iVar2 + 4) = 0;
          }
          if (*(int *)(piVar1[4] + iVar8) != 0) {
            memFreeField();
            *(undefined4 *)(piVar1[4] + iVar8) = 0;
          }
          if (*(int *)(piVar1[4] + iVar8 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar1[4] + iVar8 + 4) = 0;
          }
          if (*(int *)(piVar1[6] + iVar8) != 0) {
            memFreeField();
            *(undefined4 *)(piVar1[6] + iVar8) = 0;
          }
          if (*(int *)(piVar1[6] + iVar8 + 4) != 0) {
            memFreeField();
            *(undefined4 *)(piVar1[6] + iVar8 + 4) = 0;
          }
          iVar2 = iVar2 + 4;
          iVar8 = iVar8 + 8;
        }
        if (piVar1[3] != 0) {
          memFreeField();
          piVar1[3] = 0;
        }
        if (piVar1[5] != 0) {
          memFreeField();
          piVar1[5] = 0;
        }
        if (piVar1[4] != 0) {
          memFreeField();
          piVar1[4] = 0;
        }
        if (piVar1[6] != 0) {
          memFreeField();
          piVar1[6] = 0;
        }
        if (piVar1[2] != 0) {
          memFreeField();
          piVar1[2] = 0;
        }
        DAT_8030e46c = 0;
        return 0;
      }
    }
    iVar2 = piVar1[1] * 4;
    uStack_4c = *(uint *)(piVar1[2] + iVar2) ^ 0x80000000;
    iVar8 = piVar1[1] * 8;
    local_58 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x10) ^ 0x80000000);
    local_50 = 0x43300000;
    FUN_80213178((double)(float)(local_58 - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0),
                 *(undefined4 *)(piVar1[3] + iVar2),*(undefined4 *)(piVar1[4] + iVar8),
                 *(undefined4 *)(piVar1[4] + iVar8 + 4),*(undefined4 *)(piVar1[3] + iVar2 + 4),
                 &DAT_8030e79c);
    iVar2 = piVar1[1] * 4;
    iVar8 = piVar1[1] * 8;
    uStack_44 = (int)*(short *)(param_2 + 0x10) ^ 0x80000000;
    uStack_3c = *(uint *)(piVar1[2] + iVar2) ^ 0x80000000;
    local_48 = 0x43300000;
    local_40 = 0x43300000;
    FUN_80213178((double)(float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0),
                 *(undefined4 *)(piVar1[5] + iVar2),*(undefined4 *)(piVar1[6] + iVar8),
                 *(undefined4 *)(piVar1[6] + iVar8 + 4),*(undefined4 *)(piVar1[5] + iVar2 + 4),
                 auStack_64);
    FUN_80213478(auStack_64,&DAT_8030e79c,&DAT_8030e7a8);
    *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
  }
  if ((param_1 & 8) != 0) {
    piVar1 = *(int **)(param_2 + 0x30);
    if (*(int *)piVar1[3] != 0) {
      memFreeField();
      *(undefined4 *)piVar1[3] = 0;
    }
    if (*(int *)piVar1[5] != 0) {
      memFreeField();
      *(undefined4 *)piVar1[5] = 0;
    }
    iVar2 = 0;
    iVar8 = 0;
    for (uVar7 = 0; uVar7 < *piVar1 - 1U; uVar7 = uVar7 + 1) {
      if (*(int *)(piVar1[3] + iVar2 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[3] + iVar2 + 4) = 0;
      }
      if (*(int *)(piVar1[5] + iVar2 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[5] + iVar2 + 4) = 0;
      }
      if (*(int *)(piVar1[4] + iVar8) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[4] + iVar8) = 0;
      }
      if (*(int *)(piVar1[4] + iVar8 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[4] + iVar8 + 4) = 0;
      }
      if (*(int *)(piVar1[6] + iVar8) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[6] + iVar8) = 0;
      }
      if (*(int *)(piVar1[6] + iVar8 + 4) != 0) {
        memFreeField();
        *(undefined4 *)(piVar1[6] + iVar8 + 4) = 0;
      }
      iVar2 = iVar2 + 4;
      iVar8 = iVar8 + 8;
    }
    if (piVar1[3] != 0) {
      memFreeField();
      piVar1[3] = 0;
    }
    if (piVar1[5] != 0) {
      memFreeField();
      piVar1[5] = 0;
    }
    if (piVar1[4] != 0) {
      memFreeField();
      piVar1[4] = 0;
    }
    if (piVar1[6] != 0) {
      memFreeField();
      piVar1[6] = 0;
    }
    if (piVar1[2] != 0) {
      memFreeField();
      piVar1[2] = 0;
    }
    DAT_8030e46c = 0;
  }
  return 1;
}

/* 802049bc script_cmd_b2 - 556 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b2. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_b2 (8c0504cc).
 */
ushort script_cmd_b2(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float *local_88 [2];
  longlong local_80;

  if ((param_1 & 1) != 0) {
    local_88[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_88[0] = local_88[0] + 1;
    uVar3 = scptAnarize(local_88);
    uVar4 = scptAnarize(local_88);
    uVar5 = scptAnarize(local_88);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = local_88[0] + 1;
      uVar1 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_88);
      uVar1 = (uint)dVar6;
      local_80 = (longlong)(int)uVar1;
    }
    dVar6 = (double)scptAnarize(local_88);
    dVar7 = (double)scptAnarize(local_88);
    dVar8 = (double)scptAnarize(local_88);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = local_88[0] + 1;
      uVar2 = 0x7fffffff;
    }
    else {
      dVar9 = (double)scptAnarize(local_88);
      uVar2 = (uint)dVar9;
      local_80 = (longlong)(int)uVar2;
    }
    *(float **)(param_2 + 0x1c) = local_88[0];
    if (dVar6 == 3.4028234663852886e+38) {
      dVar6 = 0.0;
    }
    if (dVar7 == 3.4028234663852886e+38) {
      dVar7 = 14.0;
    }
    if (dVar8 == 3.4028234663852886e+38) {
      dVar8 = 0.0;
    }
    FUN_80097294(2);
    FUN_80097094(dVar7,uVar1 & 0xffff);
    FUN_80097204(0,0,0);
    FUN_8009724c(dVar6,dVar7,dVar8);
    FUN_80097228(uVar3,uVar4,uVar5);
    if ((uVar2 & 0xffff) == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80204be8 script_cmd_34 - 232 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 34. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_34 (8c0503dc).
 */
bool script_cmd_34(uint param_1,int param_2)

{
  double dVar1;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;

  if ((param_1 & 1) != 0) {
    local_28 = *(int *)(param_2 + 0x1c);
    FUN_801f7500();
    local_28 = local_28 + 4;
    dVar1 = (double)scptAnarize(&local_28);
    local_18 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_14 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_10 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_24 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_20 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_28);
    local_1c = (float)dVar1;
    *(int *)(param_2 + 0x1c) = local_28;
    DAT_8030e79c = local_18;
    DAT_8030e7a0 = local_14;
    DAT_8030e7a4 = local_10;
    FUN_80213478(&local_24,&local_18,&DAT_8030e7a8);
  }
  return (param_1 & 8) != 0;
}

/* 80204cd0 script_cmd_32 - 344 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 32. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_32 (8c0502c0).
 */
bool script_cmd_32(uint param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int local_78 [8];

  if ((param_1 & 1) != 0) {
    local_78[0] = *(int *)(param_2 + 0x1c);
    FUN_801f7500();
    local_78[0] = local_78[0] + 4;
    dVar1 = (double)scptAnarize(local_78);
    dVar2 = (double)scptAnarize(local_78);
    dVar3 = (double)scptAnarize(local_78);
    dVar4 = (double)scptAnarize(local_78);
    dVar5 = (double)scptAnarize(local_78);
    dVar6 = (double)scptAnarize(local_78);
    *(int *)(param_2 + 0x1c) = local_78[0];
    DAT_8030e7a8 = (int)(dVar4 * 182.04444885253906);
    DAT_8030e79c = (float)dVar1;
    DAT_8030e7ac = (int)(dVar5 * 182.04444885253906);
    DAT_8030e7b0 = (int)(dVar6 * 182.04444885253906);
    DAT_8030e7a0 = (float)dVar2;
    DAT_8030e7a4 = (float)dVar3;
  }
  return (param_1 & 8) != 0;
}

/* 80204e28 script_cmd_7c - 220 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 7c. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_7c (8c0501e4).
 */
ushort script_cmd_7c(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    dVar2 = (double)scptAnarize(local_28);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar3;
      local_20 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    if (dVar2 == 3.4028234663852886e+38) {
      FUN_8022d34c(0x404e000000000000,iVar1);
    }
    else {
      FUN_8022d34c(dVar2,iVar1);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80204f04 script_cmd_31 - 136 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 31. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_31 (8c050158).
 */
ushort script_cmd_31(uint param_1,int param_2)

{
  double dVar1;
  int local_18 [4];

  if ((param_1 & 1) != 0) {
    local_18[0] = *(int *)(param_2 + 0x1c) + 4;
    dVar1 = (double)scptAnarize(local_18);
    *(int *)(param_2 + 0x1c) = local_18[0];
    if (dVar1 == 3.4028234663852886e+38) {
      FUN_8022d34c(0x404e000000000000,1);
    }
    else {
      FUN_8022d34c(1);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80204f8c script_cmd_2f - 580 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 2f. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_2f (8c04ff1c).
 */
undefined4 script_cmd_2f(uint param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  float *local_38;
  int local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  longlong local_18;

  if ((param_1 & 1) != 0) {
    local_38 = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_38 = local_38 + 1;
    dVar4 = (double)scptAnarize(&local_38);
    local_28 = (float)dVar4;
    dVar4 = (double)scptAnarize(&local_38);
    local_24 = (float)dVar4;
    dVar4 = (double)scptAnarize(&local_38);
    local_20 = (float)dVar4;
    if (*local_38 == 3.4028235e+38) {
      local_38 = local_38 + 1;
      iVar3 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(&local_38);
      iVar3 = (int)dVar4;
      local_18 = (longlong)iVar3;
    }
    *(float **)(param_2 + 0x1c) = local_38;
    FUN_80213478(&local_28,&DAT_8030e79c,&local_34);
    if ((iVar3 < 1) || (iVar3 == 1)) {
      DAT_8030e7a8 = local_34;
      DAT_8030e7ac = local_30;
      DAT_8030e7b0 = local_2c;
      return 0;
    }
    DAT_8030e46c = 1;
    piVar2 = (int *)FUN_801e1a2c(1,0x1c);
    *piVar2 = iVar3;
    piVar2[1] = (int)(short)((short)local_34 - (short)DAT_8030e7a8) / iVar3;
    piVar2[2] = (int)(short)((short)local_30 - (short)DAT_8030e7ac) / iVar3;
    piVar2[3] = (int)(short)((short)local_2c - (short)DAT_8030e7b0) / iVar3;
    piVar2[4] = local_34;
    piVar2[5] = local_30;
    piVar2[6] = local_2c;
    *(int **)(param_2 + 0x30) = piVar2;
  }
  if ((param_1 & 2) != 0) {
    piVar2 = *(int **)(param_2 + 0x30);
    DAT_8030e7a8 = DAT_8030e7a8 + piVar2[1];
    DAT_8030e7ac = DAT_8030e7ac + piVar2[2];
    DAT_8030e7b0 = DAT_8030e7b0 + piVar2[3];
    sVar1 = *(short *)(param_2 + 0x10) + 1;
    *(short *)(param_2 + 0x10) = sVar1;
    if ((int)sVar1 == *piVar2) {
      DAT_8030e46c = 0;
      DAT_8030e7a8 = piVar2[4];
      DAT_8030e7ac = piVar2[5];
      DAT_8030e7b0 = piVar2[6];
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    DAT_8030e46c = 0;
  }
  return 1;
}

/* 802051d0 script_cmd_30 - 172 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 30. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_30 (8c04fe7c).
 */
bool script_cmd_30(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  int local_18 [4];

  iVar1 = *(int *)(param_2 + 0x1c);
  if ((param_1 & 1) != 0) {
    local_18[0] = iVar1 + 4;
    if (*(float *)(iVar1 + 4) == 3.4028235e+38) {
      local_18[0] = iVar1 + 8;
      DAT_8030e414 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      DAT_8030e414 = (int)dVar2;
    }
    *(int *)(param_2 + 0x1c) = local_18[0];
  }
  return (param_1 & 8) != 0;
}

/* 8020527c TrackUp - 544 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 7b ("TrackUp"). The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, debug_printf_removed.
 *   Same function in the Dreamcast version: TrackUp (8c04fc50).
 */
undefined4 TrackUp(uint param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  float *local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined8 local_38;

  if ((param_1 & 1) != 0) {
    local_48 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    dVar5 = (double)scptAnarize(&local_48);
    if (*local_48 == 3.4028235e+38) {
      local_48 = local_48 + 1;
      iVar3 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(&local_48);
      iVar3 = (int)dVar6;
      local_38 = (double)(longlong)iVar3;
    }
    if ((iVar3 == 0) || (iVar3 == 1)) {
      return 0;
    }
    DAT_8030e46c = 1;
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("TrackUp: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    *puVar2 = 0;
    puVar2[8] = 0;
    puVar2[6] = iVar3;
    puVar2[7] = (float)dVar5;
    puVar2[9] = DAT_8030e79c;
    puVar2[10] = DAT_8030e7a0;
    puVar2[0xb] = DAT_8030e7a4;
    *(float **)(param_2 + 0x1c) = local_48;
  }
  if ((param_1 & 2) != 0) {
    iVar4 = *(int *)(param_2 + 0x30);
    DAT_802f7530 = *(undefined4 *)(iVar4 + 0x1c);
    FUN_802136a8(&DAT_802f7528,&local_44,DAT_8030e7a8,DAT_8030e7ac,DAT_8030e7b0);
    iVar3 = *(int *)(iVar4 + 0x20);
    local_38 = (double)CONCAT44(0x43300000,iVar3);
    fVar1 = (float)(local_38 - 4503599627370496.0) /
            (float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar4 + 0x18)) - 4503599627370496.0)
    ;
    DAT_8030e79c = -(local_44 * fVar1 - *(float *)(iVar4 + 0x24));
    DAT_8030e7a0 = -(local_40 * fVar1 - *(float *)(iVar4 + 0x28));
    DAT_8030e7a4 = -(local_3c * fVar1 - *(float *)(iVar4 + 0x2c));
    *(int *)(iVar4 + 0x20) = iVar3 + 1;
    if (iVar3 == *(int *)(iVar4 + 0x18)) {
      DAT_8030e46c = 0;
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    DAT_8030e46c = 0;
  }
  return 1;
}

/* 8020549c script_cmd_2e - 524 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 2e. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_2e (8c04fa38).
 */
undefined4 script_cmd_2e(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;
  longlong local_28;
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_38[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_38[0] = local_38[0] + 1;
    dVar7 = (double)scptAnarize(local_38);
    iVar1 = (int)(dVar7 * 182.04444885253906);
    local_30 = (longlong)iVar1;
    dVar7 = (double)scptAnarize(local_38);
    iVar2 = (int)(dVar7 * 182.04444885253906);
    local_28 = (longlong)iVar2;
    dVar7 = (double)scptAnarize(local_38);
    iVar3 = (int)(dVar7 * 182.04444885253906);
    local_20 = (longlong)iVar3;
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      iVar6 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar6 = (int)dVar7;
      local_20 = (longlong)iVar6;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    if ((iVar6 < 1) || (iVar6 == 1)) {
      DAT_8030e7a8 = iVar1;
      DAT_8030e7ac = iVar2;
      DAT_8030e7b0 = iVar3;
      return 0;
    }
    DAT_8030e46c = 1;
    piVar5 = (int *)FUN_801e1a2c(1,0x1c);
    *piVar5 = iVar6;
    piVar5[1] = (int)(short)((short)iVar1 - (short)DAT_8030e7a8) / iVar6;
    piVar5[2] = (int)(short)((short)iVar2 - (short)DAT_8030e7ac) / iVar6;
    piVar5[3] = (int)(short)((short)iVar3 - (short)DAT_8030e7b0) / iVar6;
    piVar5[4] = iVar1;
    piVar5[5] = iVar2;
    piVar5[6] = iVar3;
    *(int **)(param_2 + 0x30) = piVar5;
  }
  if ((param_1 & 2) != 0) {
    piVar5 = *(int **)(param_2 + 0x30);
    DAT_8030e7a8 = DAT_8030e7a8 + piVar5[1];
    DAT_8030e7ac = DAT_8030e7ac + piVar5[2];
    DAT_8030e7b0 = DAT_8030e7b0 + piVar5[3];
    sVar4 = *(short *)(param_2 + 0x10);
    *(short *)(param_2 + 0x10) = sVar4 + 1;
    if ((int)sVar4 == *piVar5) {
      DAT_8030e46c = 0;
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    DAT_8030e46c = 0;
  }
  return 1;
}

/* 802056a8 script_cmd_4c - 312 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 4c. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_4c (8c04f910).
 */
ushort script_cmd_4c(uint param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      iVar3 = 0x7fffffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar4 = (double)scptAnarize(local_28);
      iVar3 = (int)dVar4;
      local_20 = (longlong)iVar3;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    cVar2 = FUN_8009763c();
    FUN_800972ac();
    if (iVar3 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
    if (cVar2 == '\x02') {
      *(undefined4 *)(param_2 + 0x20) = 2;
      *(undefined4 *)(param_2 + 4) = 0;
      return 1;
    }
  }
  if ((param_1 & 2) == 0) {
    uVar1 = (ushort)((param_1 & 0xffff) >> 3) & 1;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x20) + -1;
    *(int *)(param_2 + 0x20) = iVar3;
    if (iVar3 == 0) {
      uVar1 = 0;
      DAT_80310bc4 = DAT_80310bc4 & 0xfffffffd;
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

/* 802057e0 script_cmd_b8 - 280 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b8. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_b8 (8c04f7fc).
 */
ushort script_cmd_b8(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      cVar1 = -1;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar3 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar3;
      cVar1 = (char)(int)dVar3;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar3;
      local_20 = (longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    FUN_80097294(0xd);
    FUN_8009701c((int)cVar1);
    if (iVar2 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 802058f8 script_cmd_b3 - 324 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b3. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_b3 (8c04f6d8).
 */
ushort script_cmd_b3(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_58[0] = local_58[0] + 1;
    dVar2 = (double)scptAnarize(local_58);
    uVar3 = scptAnarize(local_58);
    uVar4 = scptAnarize(local_58);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_58);
      iVar1 = (int)dVar5;
      local_50 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_58[0];
    FUN_80097294(1);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097204(dVar2,uVar3,uVar4);
    }
    FUN_800972e0(0);
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80205a3c script_cmd_e6 - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command e6. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_e6 (8c04f50c).
 */
ushort script_cmd_e6(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float *local_88 [2];
  longlong local_80;

  if ((param_1 & 1) != 0) {
    local_88[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_88[0] = local_88[0] + 1;
    dVar2 = (double)scptAnarize(local_88);
    uVar3 = scptAnarize(local_88);
    uVar4 = scptAnarize(local_88);
    dVar5 = (double)scptAnarize(local_88);
    dVar6 = (double)scptAnarize(local_88);
    dVar7 = (double)scptAnarize(local_88);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = local_88[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_88);
      iVar1 = (int)dVar8;
      local_80 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_88[0];
    FUN_80097294(0xb);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097204(dVar2,uVar3,uVar4);
    }
    if (dVar5 == 3.4028234663852886e+38) {
      dVar5 = 14.0;
    }
    FUN_8009724c(0,dVar5,0);
    if (dVar6 == 3.4028234663852886e+38) {
      dVar6 = 40.0;
    }
    FUN_800971a8(dVar6);
    if (dVar7 == 3.4028234663852886e+38) {
      dVar7 = 348.0;
    }
    local_80 = (longlong)(int)dVar7;
    FUN_80097134((int)dVar7);
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80205c24 script_cmd_a3 - 548 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a3. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_a3 (8c04f340).
 */
bool script_cmd_a3(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float *local_98 [2];
  longlong local_90;
  longlong local_88;

  if ((param_1 & 1) != 0) {
    local_98[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    if (*local_98[0] == 3.4028235e+38) {
      local_98[0] = local_98[0] + 1;
      uVar1 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_98);
      uVar1 = (uint)dVar8;
      local_90 = (longlong)(int)uVar1;
    }
    uVar3 = scptAnarize(local_98);
    uVar4 = scptAnarize(local_98);
    uVar5 = scptAnarize(local_98);
    uVar6 = scptAnarize(local_98);
    uVar7 = scptAnarize(local_98);
    dVar8 = (double)scptAnarize(local_98);
    dVar9 = (double)scptAnarize(local_98);
    if (*local_98[0] == 3.4028235e+38) {
      local_98[0] = local_98[0] + 1;
      uVar2 = 0x7fffffff;
    }
    else {
      dVar10 = (double)scptAnarize(local_98);
      uVar2 = (uint)dVar10;
      local_90 = (longlong)(int)uVar2;
    }
    FUN_80097294(10);
    FUN_8009703c(uVar3,uVar4,uVar1 & 0xffff);
    FUN_8009724c(uVar5,uVar6,uVar7);
    local_90 = (longlong)(int)(dVar8 * 182.04444885253906);
    local_88 = (longlong)(int)(dVar9 * 182.04444885253906);
    FUN_800971e0((int)(dVar8 * 182.04444885253906),(int)(dVar9 * 182.04444885253906),0);
    if ((uVar2 & 0xffff) == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
    *(float **)(param_2 + 0x1c) = local_98[0];
  }
  return (param_1 & 8) != 0;
}

/* 80205e48 script_cmd_a2 - 204 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a2. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_a2 (8c04f278).
 */
bool script_cmd_a2(uint param_1,int param_2)

{
  uint uVar1;
  double dVar2;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_28);
      uVar1 = (uint)dVar2;
      local_20 = (longlong)(int)uVar1;
    }
    FUN_80097294(9);
    if ((uVar1 & 0xffff) == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  return (param_1 & 8) != 0;
}

/* 80205f14 script_cmd_7a - 448 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 7a. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_7a (8c04f0d0).
 */
bool script_cmd_7a(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float *local_68 [2];
  longlong local_60;
  longlong local_58;

  if ((param_1 & 1) != 0) {
    local_68[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    dVar2 = (double)scptAnarize(local_68);
    if (dVar2 == 3.4028234663852886e+38) {
      dVar2 = 14.0;
    }
    dVar3 = (double)scptAnarize(local_68);
    if (dVar3 == 3.4028234663852886e+38) {
      dVar3 = 200.0;
    }
    dVar4 = (double)scptAnarize(local_68);
    if (dVar4 == 3.4028234663852886e+38) {
      dVar4 = 337.5;
    }
    dVar5 = (double)scptAnarize(local_68);
    if (dVar5 == 3.4028234663852886e+38) {
      dVar5 = 337.5;
    }
    if (*local_68[0] == 3.4028235e+38) {
      local_68[0] = local_68[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_68);
      iVar1 = (int)dVar6;
      local_60 = (longlong)iVar1;
    }
    FUN_80097294(8);
    FUN_800971c4(dVar3);
    FUN_8009724c(0,dVar2,0);
    local_60 = (longlong)(int)(dVar4 * 182.04444885253906);
    local_58 = (longlong)(int)(dVar5 * 182.04444885253906);
    FUN_800971e0((int)(dVar4 * 182.04444885253906),(int)(dVar5 * 182.04444885253906),0);
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
    *(float **)(param_2 + 0x1c) = local_68[0];
  }
  return (param_1 & 8) != 0;
}

/* 802060d4 script_cmd_6f - 360 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 6f. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_6f (8c04ef9c).
 */
bool script_cmd_6f(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  float *local_38 [2];
  undefined8 local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    if (local_38[0][1] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 2;
      uVar1 = 0x7fffffff;
    }
    else {
      local_38[0] = local_38[0] + 1;
      dVar3 = (double)scptAnarize(local_38);
      uVar1 = (uint)dVar3;
      local_30 = (double)(longlong)(int)uVar1;
    }
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_38);
      uVar2 = (uint)dVar3;
      local_30 = (double)(longlong)(int)uVar2;
    }
    if (uVar2 == 0x7fffffff) {
      uVar2 = 100;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    FUN_80097294(7);
    local_30 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
    dVar3 = (double)((float)(local_30 - 4503601774854144.0) / 100.0);
    FUN_800970d8(dVar3,uVar1 & 0xffff,0);
    FUN_800970b4(dVar3,uVar1 & 0xffff,1);
  }
  return (param_1 & 8) != 0;
}

/* 8020623c script_cmd_60 - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 60. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_60 (8c04edd0).
 */
ushort script_cmd_60(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float *local_88 [2];
  longlong local_80;

  if ((param_1 & 1) != 0) {
    local_88[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_88[0] = local_88[0] + 1;
    dVar2 = (double)scptAnarize(local_88);
    uVar3 = scptAnarize(local_88);
    uVar4 = scptAnarize(local_88);
    dVar5 = (double)scptAnarize(local_88);
    dVar6 = (double)scptAnarize(local_88);
    dVar7 = (double)scptAnarize(local_88);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = local_88[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_88);
      iVar1 = (int)dVar8;
      local_80 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_88[0];
    FUN_80097294(1);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097204(dVar2,uVar3,uVar4);
    }
    if (dVar5 == 3.4028234663852886e+38) {
      dVar5 = 14.0;
    }
    FUN_8009724c(0,dVar5,0);
    if (dVar6 == 3.4028234663852886e+38) {
      dVar6 = 40.0;
    }
    FUN_800971a8(dVar6);
    if (dVar7 == 3.4028234663852886e+38) {
      dVar7 = 348.0;
    }
    local_80 = (longlong)(int)dVar7;
    FUN_80097134((int)dVar7);
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80206424 script_cmd_5f - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 5f. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_5f (8c04ec04).
 */
ushort script_cmd_5f(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float *local_88 [2];
  longlong local_80;

  if ((param_1 & 1) != 0) {
    local_88[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_88[0] = local_88[0] + 1;
    dVar2 = (double)scptAnarize(local_88);
    uVar3 = scptAnarize(local_88);
    uVar4 = scptAnarize(local_88);
    dVar5 = (double)scptAnarize(local_88);
    dVar6 = (double)scptAnarize(local_88);
    dVar7 = (double)scptAnarize(local_88);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = local_88[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_88);
      iVar1 = (int)dVar8;
      local_80 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_88[0];
    FUN_80097294(1);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097228(dVar2,uVar3,uVar4);
    }
    if (dVar5 == 3.4028234663852886e+38) {
      dVar5 = 14.0;
    }
    FUN_8009724c(0,dVar5,0);
    if (dVar6 == 3.4028234663852886e+38) {
      dVar6 = 40.0;
    }
    FUN_800971a8(dVar6);
    if (dVar7 == 3.4028234663852886e+38) {
      dVar7 = 348.0;
    }
    local_80 = (longlong)(int)dVar7;
    FUN_80097134((int)dVar7);
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020660c script_cmd_4b - 760 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 4b. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_4b (8c04e97e).
 */
ushort script_cmd_4b(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float *local_d8 [2];
  undefined8 local_d0;

  if ((param_1 & 1) != 0) {
    local_d8[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_d8[0] = local_d8[0] + 1;
    dVar3 = (double)scptAnarize(local_d8);
    uVar4 = scptAnarize(local_d8);
    uVar5 = scptAnarize(local_d8);
    dVar6 = (double)scptAnarize(local_d8);
    uVar7 = scptAnarize(local_d8);
    uVar8 = scptAnarize(local_d8);
    uVar9 = scptAnarize(local_d8);
    dVar10 = (double)scptAnarize(local_d8);
    if (*local_d8[0] == 3.4028235e+38) {
      local_d8[0] = local_d8[0] + 1;
      uVar1 = 0x7fffffff;
    }
    else {
      dVar11 = (double)scptAnarize(local_d8);
      uVar1 = (uint)dVar11;
    }
    local_d0 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    dVar11 = local_d0 - 4503601774854144.0;
    dVar12 = (double)scptAnarize(local_d8);
    dVar13 = (double)scptAnarize(local_d8);
    if (*local_d8[0] == 3.4028235e+38) {
      local_d8[0] = local_d8[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar14 = (double)scptAnarize(local_d8);
      iVar2 = (int)dVar14;
      local_d0 = (double)(longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_d8[0];
    FUN_80097294(6);
    if (dVar3 != 3.4028234663852886e+38) {
      FUN_80097270(dVar3,uVar4,uVar5);
    }
    if (dVar6 != 3.4028234663852886e+38) {
      FUN_8009724c(dVar6,uVar7,uVar8);
    }
    FUN_800971c4(uVar9);
    local_d0 = (double)(longlong)(int)dVar10;
    FUN_800971e0((int)dVar10,0,0);
    if ((float)dVar11 == 0.0) {
      FUN_80097150(0);
    }
    if ((float)dVar11 == 1.0) {
      FUN_80097150(0x8000);
    }
    if (dVar12 != 3.4028234663852886e+38) {
      FUN_80097118(dVar12);
    }
    if (dVar13 != 3.4028234663852886e+38) {
      FUN_800970fc(dVar13);
    }
    if (iVar2 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80206904 script_cmd_4a - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 4a. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_4a (8c04e810).
 */
ushort script_cmd_4a(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  float *local_88 [2];
  longlong local_80;

  if ((param_1 & 1) != 0) {
    local_88[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_88[0] = local_88[0] + 1;
    dVar2 = (double)scptAnarize(local_88);
    uVar3 = scptAnarize(local_88);
    uVar4 = scptAnarize(local_88);
    dVar5 = (double)scptAnarize(local_88);
    uVar6 = scptAnarize(local_88);
    uVar7 = scptAnarize(local_88);
    if (*local_88[0] == 3.4028235e+38) {
      local_88[0] = local_88[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_88);
      iVar1 = (int)dVar8;
      local_80 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_88[0];
    FUN_80097294(5);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097228(dVar2,uVar3,uVar4);
    }
    if (dVar5 != 3.4028234663852886e+38) {
      FUN_8009724c(dVar5,uVar6,uVar7);
    }
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80206ab0 script_cmd_49 - 524 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 49. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_49 (8c04e620).
 */
ushort script_cmd_49(uint param_1,int param_2)

{
  short sVar1;
  int iVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  float *local_78 [2];
  longlong local_70;

  if ((param_1 & 1) != 0) {
    local_78[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    FUN_80097294(4);
    local_78[0] = local_78[0] + 1;
    dVar3 = (double)scptAnarize(local_78);
    uVar4 = scptAnarize(local_78);
    uVar5 = scptAnarize(local_78);
    FUN_80097204(dVar3,uVar4,uVar5);
    uVar6 = scptAnarize(local_78);
    uVar7 = scptAnarize(local_78);
    uVar8 = scptAnarize(local_78);
    FUN_8009724c(uVar6,uVar7,uVar8);
    uVar6 = scptAnarize(local_78);
    uVar7 = scptAnarize(local_78);
    FUN_80097188(uVar6,uVar7);
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar9 = (double)scptAnarize(local_78);
      iVar2 = (int)dVar9;
      local_70 = (longlong)iVar2;
    }
    if (*local_78[0] == 3.4028235e+38) {
      local_78[0] = local_78[0] + 1;
      sVar1 = -1;
    }
    else {
      dVar9 = (double)scptAnarize(local_78);
      local_70 = (longlong)(int)dVar9;
      sVar1 = (short)(int)dVar9;
    }
    FUN_8009716c((int)sVar1);
    *(float **)(param_2 + 0x1c) = local_78[0];
    if (dVar3 != 3.4028234663852886e+38) {
      FUN_80097204(dVar3,uVar4,uVar5);
    }
    if (iVar2 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80206cbc script_cmd_48 - 492 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 48. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_48 (8c04e3c4).
 */
ushort script_cmd_48(uint param_1,int param_2)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  float *pfVar4;
  double dVar5;
  float *local_18 [4];

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      uVar3 = (ushort)((param_1 & 0xffff) >> 3) & 1;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x20) + -1;
      *(int *)(param_2 + 0x20) = iVar2;
      if (iVar2 == 0) {
        pfVar4 = *(float **)(param_2 + 0x30);
        *(undefined4 *)(param_2 + 0x20) = 0;
        FUN_80097294(3);
        if ((double)*pfVar4 != 3.4028234663852886e+38) {
          FUN_80097204((double)*pfVar4,(double)pfVar4[1],(double)pfVar4[2]);
        }
        if ((double)pfVar4[3] != 3.4028234663852886e+38) {
          FUN_8009724c((double)pfVar4[3],(double)pfVar4[4],(double)pfVar4[5]);
        }
        if (pfVar4[6] != 3.4028235e+38) {
          FUN_80097118();
        }
        if (pfVar4[7] != 3.4028235e+38) {
          FUN_800970fc();
        }
        if (pfVar4[8] == 0.0) {
          FUN_80097318(1);
        }
        else {
          FUN_80097318(0);
        }
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else {
    local_18[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_18[0] = local_18[0] + 1;
    pfVar4 = (float *)FUN_801e1a2c(1,0x24);
    dVar5 = (double)scptAnarize(local_18);
    *pfVar4 = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[1] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[2] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[3] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[4] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[5] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[6] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_18);
    pfVar4[7] = (float)dVar5;
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = local_18[0] + 1;
      fVar1 = NAN;
    }
    else {
      dVar5 = (double)scptAnarize(local_18);
      fVar1 = (float)(int)dVar5;
    }
    pfVar4[8] = fVar1;
    uVar3 = 1;
    *(float **)(param_2 + 0x30) = pfVar4;
    *(float **)(param_2 + 0x1c) = local_18[0];
    *(undefined4 *)(param_2 + 0x20) = 2;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return uVar3;
}

/* 80206ea8 script_cmd_28 - 332 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 28. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_28 (8c04e290).
 */
ushort script_cmd_28(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  double dVar4;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    DAT_80310bc4 = DAT_80310bc4 | 2;
    if (local_38[0][1] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 2;
      uVar1 = 0x7fffffff;
    }
    else {
      local_38[0] = local_38[0] + 1;
      dVar4 = (double)scptAnarize(local_38);
      uVar1 = (uint)dVar4;
      local_30 = (longlong)(int)uVar1;
    }
    uVar3 = scptAnarize(local_38);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 1;
      uVar2 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_38);
      uVar2 = (uint)dVar4;
      local_30 = (longlong)(int)uVar2;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    FUN_80097294(2);
    FUN_80097094(uVar3,uVar1 & 0xffff);
    if ((uVar2 & 0xffff) == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80206ff4 script_cmd_47 - 316 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 47. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_47 (8c04e178).
 */
ushort script_cmd_47(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_58[0] = local_58[0] + 1;
    dVar2 = (double)scptAnarize(local_58);
    uVar3 = scptAnarize(local_58);
    uVar4 = scptAnarize(local_58);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_58);
      iVar1 = (int)dVar5;
      local_50 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_58[0];
    FUN_80097294(1);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097204(dVar2,uVar3,uVar4);
    }
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 80207130 script_cmd_46 - 316 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 46. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_46 (8c04e060).
 */
ushort script_cmd_46(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = *(float **)(param_2 + 0x1c);
    FUN_801f7500();
    local_58[0] = local_58[0] + 1;
    dVar2 = (double)scptAnarize(local_58);
    uVar3 = scptAnarize(local_58);
    uVar4 = scptAnarize(local_58);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_58);
      iVar1 = (int)dVar5;
      local_50 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_58[0];
    FUN_80097294(1);
    if (dVar2 != 3.4028234663852886e+38) {
      FUN_80097228(dVar2,uVar3,uVar4);
    }
    if (iVar1 == 0) {
      FUN_80097318(1);
    }
    else {
      FUN_80097318(0);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020726c script_cmd_2d - 176 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 2d. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_2d (8c04dfa0).
 */
bool script_cmd_2d(uint param_1,int param_2)

{
  int iVar1;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    FUN_801f7500();
    *(int *)(param_2 + 0x1c) = iVar1 + 4;
    DAT_8030e79c = DAT_80311980;
    DAT_8030e7a0 = DAT_80311984;
    DAT_8030e7a4 = DAT_80311988;
    DAT_8030e7a8 = DAT_8031198c;
    DAT_8030e7ac = DAT_80311990;
    DAT_8030e7b0 = DAT_80311994;
    FUN_80097294(0);
  }
  return (param_1 & 8) != 0;
}

/* 8020731c script_cmd_7d - 76 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 7d. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_7d (8c04df48).
 */
undefined4 script_cmd_7d(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    FUN_80210ce4();
    FUN_801f7500();
    DAT_8030e46c = 0;
  }
  return 0;
}

/* 80207368 script_cmd_c4 - 76 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command c4. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_c4 (8c04df06).
 */
undefined4 script_cmd_c4(uint param_1,int param_2)

{
  int iVar1;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    FUN_800976ec();
    *(int *)(param_2 + 0x1c) = iVar1 + 4;
  }
  return 0;
}

/* 802073b4 script_cmd_2b - 116 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 2b. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_2b (8c04dea0).
 */
bool script_cmd_2b(uint param_1,int param_2)

{
  int iVar1;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    FUN_801002d0(iVar1 + 4 + *(int *)(iVar1 + 4));
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
  }
  return (param_1 & 8) != 0;
}

/* 80207428 script_cmd_d6 - 136 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command d6. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_d6 (8c04de20).
 */
bool script_cmd_d6(uint param_1,int param_2)

{
  int iVar1;

  if ((param_1 & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1c);
    FUN_801002d0(iVar1 + 4 + *(int *)(iVar1 + 4));
    *(int *)(param_2 + 0x1c) = iVar1 + 8;
    FUN_801f7b04(40000);
    DAT_80347474 = 1;
  }
  return (param_1 & 8) != 0;
}

/* 802074b0 script_cmd_ee - 164 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ee. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_ee (8c04dd98).
 */
bool script_cmd_ee(uint param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_28 [4];

  if ((param_1 & 1) != 0) {
    local_28[0] = *(int *)(param_2 + 0x1c) + 4;
    uVar1 = scptAnarize(local_28);
    uVar2 = scptAnarize(local_28);
    uVar3 = scptAnarize(local_28);
    *(int *)(param_2 + 0x1c) = local_28[0];
    FUN_800c8e44(uVar1,uVar2,uVar3);
  }
  return (param_1 & 8) != 0;
}

/* 80207554 script_cmd_7e - 220 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 7e. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_7e (8c04dce8).
 */
undefined4 script_cmd_7e(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    iVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 4);
    for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0x7fffffff;
      }
      else {
        dVar4 = (double)scptAnarize(local_38);
        uVar1 = (uint)dVar4;
        local_30 = (longlong)(int)uVar1;
      }
      FUN_80210ea4(uVar1 & 0xffff,5);
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
  }
  return 0;
}

/* 80207630 script_cmd_7f - 264 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 7f. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_7f (8c04dc00).
 */
undefined4 script_cmd_7f(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    iVar4 = *(int *)(*(int *)(param_2 + 0x1c) + 4);
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0x7fffffff;
      }
      else {
        dVar6 = (double)scptAnarize(local_38);
        uVar1 = (uint)dVar6;
        local_30 = (longlong)(int)uVar1;
      }
      FUN_80210ea4(uVar1 & 0xffff,2);
      uVar2 = FUN_8015f1a0(uVar1 & 0xffff);
      iVar3 = FUN_8015f1f0();
      if (iVar3 == 1) {
        iVar3 = FUN_8015f180(uVar2);
        *(undefined4 *)(iVar3 + 400) = 0;
      }
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
  }
  return 0;
}

/* 80207738 FUN_80207738 - 248 bytes, called from 2 places: scptCl, FUN_8020f7f8
 *   Uses: scptCl, script_task_add.
 *   Same function in the Dreamcast version: FUN_8c04db4a.
 */
void FUN_80207738(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined2 local_34;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_14;

  puVar3 = &DAT_8030cea0;
  iVar2 = 0;
  do {
    if (puVar3[6] != 0) {
      local_28 = &local_58;
      local_54 = param_2 + 0x8000000;
      local_4c = iVar2 + 0x8000000;
      local_50 = 0x1d;
      local_48 = 0x1d;
      local_14 = 0;
      local_58 = param_1;
      local_2c = param_1;
      sVar1 = scptCl(1,local_44);
      if (sVar1 == 1) {
        local_44[0] = 1;
        local_34 = 0;
        local_3c = 0;
        script_task_add(local_44);
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar2 < 0x100);
  return;
}

/* 80207830 scptCl - 528 bytes, called from 1 place: FUN_80207738
 *   Event script command 2a ("Cl"). The scripts in the data folder call it by that name.
 *   Text it uses: "Cl: malloc failed %d", "scptCl: message post time out"
 *   Uses: scptAnarize, debug_printf_removed, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: scptCl (8c04d904).
 */
undefined4 scptCl(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar5 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar5;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("scptCl: message post time out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return 0;
      }
    }
    uVar5 = 1;
  }
  else {
    puVar2 = (undefined4 *)param_2[7];
    local_38[0] = (float *)(puVar2 + 1);
    uVar5 = *puVar2;
    if ((float)puVar2[1] == 3.4028235e+38) {
      local_38[0] = (float *)(puVar2 + 2);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar6 = (int)dVar7;
      local_30 = (longlong)iVar6;
    }
    fVar4 = *local_38[0];
    if (fVar4 == 9.18355e-41) {
      local_38[0] = local_38[0] + 1;
      FUN_80207738(uVar5,iVar6);
      uVar5 = 0;
    }
    else {
      local_38[0] = local_38[0] + 1;
      for (fVar3 = 0.0; (uint)fVar3 < (uint)fVar4; fVar3 = (float)((int)fVar3 + 1)) {
        puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
        if (puVar2 == (undefined4 *)0x0) {
          debug_printf_removed("Cl: malloc failed %d",fVar3);
        }
        param_2[0xc] = puVar2;
        *puVar2 = 0;
        if (*local_38[0] == 3.4028235e+38) {
          local_38[0] = local_38[0] + 1;
          uVar1 = 0xffff;
        }
        else {
          dVar7 = (double)scptAnarize(local_38);
          local_30 = (longlong)(int)dVar7;
          uVar1 = (undefined2)(int)dVar7;
        }
        *(undefined2 *)(puVar2 + 6) = uVar1;
        puVar2[7] = iVar6;
        script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0xf,(int)DAT_8030cea8,puVar2);
        *param_2 = 1;
        *(undefined2 *)(param_2 + 4) = 0;
        script_task_add(param_2);
      }
      uVar5 = 0;
      param_2[7] = local_38[0];
    }
  }
  return uVar5;
}

/* 80207a40 scptRet - 492 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 29 ("Ret"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptRet: message post time out %d", "scptRet: no use enter table!!! No:%d"
 *   Uses: scptAnarize, request_add, debug_printf_removed.
 *   Same function in the Dreamcast version: scptRet (8c04d6f4).
 */
undefined4 scptRet(uint param_1,int param_2)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  double dVar6;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar3 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_28);
      iVar3 = (int)dVar6;
      local_20 = (longlong)iVar3;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (iVar3 == 0x10000) {
      iVar3 = 0;
      puVar5 = &DAT_8030cea0;
      do {
        if (puVar5[6] != 0) {
          FUN_8020f934(puVar5[7]);
        }
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar3 < 0x100);
      return 0;
    }
    FUN_802107a4(param_2);
  }
  if ((param_1 & 2) != 0) {
    piVar4 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar1 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar1;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptRet: message post time out %d",*(undefined2 *)(piVar4 + 6));
      }
    }
    else if (*piVar4 == 2) {
      sVar2 = FUN_801f6ec8(*(undefined2 *)(piVar4 + 6));
      if (sVar2 == -1) {
        debug_printf_removed("scptRet: no use enter table!!! No:%d",*(undefined2 *)(piVar4 + 6));
      }
      else {
        (&DAT_8030ceb8)[sVar2 * 2] = 0;
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar3 = *(int *)(param_2 + 0x30);
    sVar2 = FUN_801f6ec8(*(undefined2 *)(iVar3 + 0x18));
    if (sVar2 == -1) {
      debug_printf_removed("scptRet: no use enter table!!! No:%d",*(undefined2 *)(iVar3 + 0x18));
    }
    else {
      (&DAT_8030ceb8)[sVar2 * 2] = 0;
    }
  }
  return 1;
}

/* 80207c2c script_cmd_89 - 164 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 89. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_89 (8c04d656).
 */
bool script_cmd_89(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_801165bc(iVar1);
  }
  return (param_1 & 8) != 0;
}

/* 80207cd0 script_cmd_26 - 512 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 26. The scripts in the data folder call it by that name.
 *   Text it uses: "NecM: malloc failed", "necM: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_request_send, request_add.
 *   Same function in the Dreamcast version: script_cmd_26 (8c04d44c).
 */
undefined4 script_cmd_26(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float *local_58 [2];
  longlong local_50;

  if ((param_1 & 1) != 0) {
    local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_58);
      uVar1 = (uint)dVar5;
      local_50 = (longlong)(int)uVar1;
    }
    if (*local_58[0] == 3.4028235e+38) {
      local_58[0] = local_58[0] + 1;
      iVar2 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_58);
      iVar2 = (int)dVar5;
      local_50 = (longlong)iVar2;
    }
    dVar5 = (double)scptAnarize(local_58);
    dVar6 = (double)scptAnarize(local_58);
    dVar7 = (double)scptAnarize(local_58);
    *(float **)(param_2 + 0x1c) = local_58[0];
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("NecM: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    *puVar3 = 0;
    *(short *)(puVar3 + 6) = (short)uVar1;
    *(short *)((int)puVar3 + 0x1a) = (short)iVar2;
    puVar3[7] = (float)dVar5;
    puVar3[8] = (float)dVar6;
    puVar3[9] = (float)dVar7;
    script_request_send(param_2,6,uVar1 & 0xffff,0x1b,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("necM: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80207ed0 scptNecA - 372 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 27 ("NecA"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptNecA: malloc failed", "scptNecA: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptNecA (8c04d2c4).
 */
undefined4 scptNecA(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptNecA: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0xffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      uVar1 = (undefined2)(int)dVar4;
    }
    *(undefined2 *)(puVar2 + 6) = uVar1;
    dVar4 = (double)scptAnarize(local_28);
    puVar2[7] = (float)dVar4;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),8,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptNecA: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208044 scptPutP - 496 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 20 ("PutP"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPutP: malloc failed", "scptPutP: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptPutP (8c04d088).
 */
undefined4 scptPutP(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPutP: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xb] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xc] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xd] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),5,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPutP: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208234 scptPutA - 496 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 1f ("PutA"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPutA: malloc failed", "scptPutA: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptPutA(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPutA: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xb] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[0xc] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xd] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),4,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPutA: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208424 scptNormalFace - 424 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f9 ("NormalFace"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptNormalFace: malloc failed", "scptNormalFace: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptNormalFace (8c04cc7c).
 */
undefined4 scptNormalFace(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptNormalFace: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x2d,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptNormalFace: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 802085cc scptFace - 424 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 1e ("Face"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptFace: malloc failed", "scptFace: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptFace (8c04caae).
 */
undefined4 scptFace(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptFace: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),3,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptFace: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208774 script_cmd_1b - 356 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 1b. The scripts in the data folder call it by that name.
 *   Text it uses: "scptLet'sTalk: malloc failed", "scptLetsTalk: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: script_cmd_1b (8c04c93c).
 */
undefined4 script_cmd_1b(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptLet\'sTalk: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar1 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      uVar1 = (undefined2)(int)dVar4;
    }
    *(undefined2 *)(puVar2 + 6) = uVar1;
    *puVar2 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x11,(int)DAT_8030cea8,puVar2);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptLetsTalk: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 802088d8 script_cmd_1a - 328 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 1a. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, tolObjSendEnter, request_add, debug_printf_removed.
 */
bool script_cmd_1a(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar4;
      local_20 = (longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    iVar2 = tolObjSendEnter(param_2,iVar2);
    if (iVar2 == 0) {
      return false;
    }
  }
  if ((param_1 & 2) != 0) {
    piVar3 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar1 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar1;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptEnter: message post time out %d",*(undefined2 *)(piVar3 + 6));
      }
    }
    else if (*piVar3 == 2) {
      (&DAT_8030ceb8)[piVar3[7] * 2] = 2;
      return false;
    }
  }
  return (param_1 & 8) == 0;
}

/* 80208a20 scptChangeParts - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 61 ("ChangeParts"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptChangeParts: malloc failed", "ChangeParts: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: scptChangeParts (8c04c5e8).
 */
undefined4 scptChangeParts(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptChangeParts: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[8] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0xe,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("ChangeParts: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208c08 script_cmd_64 - 404 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 64. The scripts in the data folder call it by that name.
 *   Text it uses: "TextChabne: malloc failed", "TextChange: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_request_send, request_add.
 *   Same function in the Dreamcast version: script_cmd_64 (8c04c428).
 */
undefined4 script_cmd_64(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar4 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar4 = (int)dVar5;
      local_20 = (longlong)iVar4;
    }
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("TextChabne: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    *puVar2 = 0;
    *(short *)(puVar2 + 6) = (short)iVar1;
    puVar2[7] = iVar4;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x10,(int)DAT_8030cea8,puVar2);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("TextChange: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208d9c CWait - 404 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 75 ("CWait"). The scripts in the data folder call it by that name.
 *   Text it uses: "CWait: malloc failed", "CWait: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_request_send, request_add.
 *   Same function in the Dreamcast version: CWait (8c04c260).
 */
undefined4 CWait(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar4 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar4 = (int)dVar5;
      local_20 = (longlong)iVar4;
    }
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("CWait: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    *puVar2 = 0;
    *(short *)(puVar2 + 6) = (short)iVar1;
    puVar2[7] = iVar4;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x1c,(int)DAT_8030cea8,puVar2);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("CWait: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80208f30 FUN_80208f30 - 248 bytes, called from 1 place: scptClF
 *   Uses: scptClF, script_task_add.
 *   Same function in the Dreamcast version: FUN_8c04c1aa.
 */
void FUN_80208f30(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined2 local_34;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_14;

  puVar3 = &DAT_8030cea0;
  iVar2 = 0;
  do {
    if (puVar3[6] != 0) {
      local_28 = &local_58;
      local_54 = param_2 + 0x8000000;
      local_4c = iVar2 + 0x8000000;
      local_50 = 0x1d;
      local_48 = 0x1d;
      local_14 = 0;
      local_58 = param_1;
      local_2c = param_1;
      sVar1 = scptClF(1,local_44);
      if (sVar1 == 1) {
        local_44[0] = 1;
        local_34 = 0;
        local_3c = 0;
        script_task_add(local_44);
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar2 < 0x100);
  return;
}

/* 80209028 scptClF - 528 bytes, called from 1 place: FUN_80208f30
 *   Event script command 77 ("ClF"). The scripts in the data folder call it by that name.
 *   Text it uses: "ClF: malloc failed %d", "scptClF: message post time out"
 *   Uses: scptAnarize, debug_printf_removed, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: scptClF (8c04bf64).
 */
undefined4 scptClF(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar5 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar5;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("scptClF: message post time out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return 0;
      }
    }
    uVar5 = 1;
  }
  else {
    puVar2 = (undefined4 *)param_2[7];
    local_38[0] = (float *)(puVar2 + 1);
    uVar5 = *puVar2;
    if ((float)puVar2[1] == 3.4028235e+38) {
      local_38[0] = (float *)(puVar2 + 2);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar6 = (int)dVar7;
      local_30 = (longlong)iVar6;
    }
    fVar4 = *local_38[0];
    if (fVar4 == 9.18355e-41) {
      local_38[0] = local_38[0] + 1;
      FUN_80208f30(uVar5,iVar6);
      uVar5 = 0;
    }
    else {
      local_38[0] = local_38[0] + 1;
      for (fVar3 = 0.0; (uint)fVar3 < (uint)fVar4; fVar3 = (float)((int)fVar3 + 1)) {
        puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
        if (puVar2 == (undefined4 *)0x0) {
          debug_printf_removed("ClF: malloc failed %d",fVar3);
        }
        param_2[0xc] = puVar2;
        *puVar2 = 0;
        if (*local_38[0] == 3.4028235e+38) {
          local_38[0] = local_38[0] + 1;
          uVar1 = 0xffff;
        }
        else {
          dVar7 = (double)scptAnarize(local_38);
          local_30 = (longlong)(int)dVar7;
          uVar1 = (undefined2)(int)dVar7;
        }
        *(undefined2 *)(puVar2 + 6) = uVar1;
        puVar2[7] = iVar6;
        script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x1e,(int)DAT_8030cea8,puVar2);
        *param_2 = 1;
        *(undefined2 *)(param_2 + 4) = 0;
        script_task_add(param_2);
      }
      uVar5 = 0;
      param_2[7] = local_38[0];
    }
  }
  return uVar5;
}

/* 80209238 FUN_80209238 - 248 bytes, called from 1 place: scptFin
 *   Uses: scptFin, script_task_add.
 *   Same function in the Dreamcast version: FUN_8c04beae.
 */
void FUN_80209238(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined2 local_34;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_14;

  puVar3 = &DAT_8030cea0;
  iVar2 = 0;
  do {
    if (puVar3[6] != 0) {
      local_28 = &local_58;
      local_54 = param_2 + 0x8000000;
      local_4c = iVar2 + 0x8000000;
      local_50 = 0x1d;
      local_48 = 0x1d;
      local_14 = 0;
      local_58 = param_1;
      local_2c = param_1;
      sVar1 = scptFin(1,local_44);
      if (sVar1 == 1) {
        local_44[0] = 1;
        local_34 = 0;
        local_3c = 0;
        script_task_add(local_44);
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar2 < 0x100);
  return;
}

/* 80209330 scptFin - 536 bytes, called from 1 place: FUN_80209238
 *   Event script command 76 ("Fin"). The scripts in the data folder call it by that name.
 *   Text it uses: "fin: malloc failed %d", "scptFin: message post time out"
 *   Uses: scptAnarize, debug_printf_removed, script_request_send, script_task_add, request_add.
 *   Same function in the Dreamcast version: scptFin (8c04bc6c).
 */
undefined4 scptFin(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      piVar7 = (int *)param_2[0xc];
      if (param_2[2] == 0) {
        uVar5 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar5;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("scptFin: message post time out");
        }
      }
      if (*piVar7 == 2) {
        return 0;
      }
    }
    if ((param_1 & 8) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    puVar2 = (undefined4 *)param_2[7];
    local_38[0] = (float *)(puVar2 + 1);
    uVar5 = *puVar2;
    if ((float)puVar2[1] == 3.4028235e+38) {
      local_38[0] = (float *)(puVar2 + 2);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_38);
      iVar6 = (int)dVar8;
      local_30 = (longlong)iVar6;
    }
    fVar4 = *local_38[0];
    if (fVar4 == 9.18355e-41) {
      local_38[0] = local_38[0] + 1;
      FUN_80209238(uVar5,iVar6);
      uVar5 = 0;
    }
    else {
      local_38[0] = local_38[0] + 1;
      for (fVar3 = 0.0; (uint)fVar3 < (uint)fVar4; fVar3 = (float)((int)fVar3 + 1)) {
        puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
        if (puVar2 == (undefined4 *)0x0) {
          debug_printf_removed("fin: malloc failed %d",fVar3);
        }
        param_2[0xc] = puVar2;
        *puVar2 = 0;
        if (*local_38[0] == 3.4028235e+38) {
          local_38[0] = local_38[0] + 1;
          uVar1 = 0xffff;
        }
        else {
          dVar8 = (double)scptAnarize(local_38);
          local_30 = (longlong)(int)dVar8;
          uVar1 = (undefined2)(int)dVar8;
        }
        *(undefined2 *)(puVar2 + 6) = uVar1;
        puVar2[7] = iVar6;
        script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x1d,(int)DAT_8030cea8,puVar2);
        *param_2 = 1;
        *(undefined2 *)(param_2 + 4) = 0;
        script_task_add(param_2);
      }
      uVar5 = 0;
      param_2[7] = local_38[0];
    }
  }
  return uVar5;
}

/* 80209548 script_cmd_86 - 632 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 86. The scripts in the data folder call it by that name.
 *   Text it uses: "Proll: malloc failed", "Proll: message post timed out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: FUN_8c04bb42.
 */
undefined4 script_cmd_86(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("Proll: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[10] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xe] = iVar1;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[0xf] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (puVar3[0xe] == 0x7fffffff) {
      puVar3[0xe] = 0;
    }
    if (puVar3[7] == 0x7fffffff) {
      puVar3[7] = 0;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x22,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("Proll: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 802097c0 scptMapDefMO - 436 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command be ("MapDefMO"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptMapDefMO: malloc failed", "scptMapDefMO: message post time out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 scptMapDefMO(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = *(float **)(param_2 + 0x1c);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptMapDefMO: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (local_28[0][1] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 2;
      uVar2 = 0xffff;
    }
    else {
      local_28[0] = local_28[0] + 1;
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[7] = iVar1;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x2a,(int)DAT_8030cea8,puVar3);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptMapDefMO: message post time out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80209974 script_cmd_b0 - 544 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b0. The scripts in the data folder call it by that name.
 *   Text it uses: "PartsScale: malloc failed", "PartsScale: message post timed out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 script_cmd_b0(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("PartsScale: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)((int)puVar3 + 0x1a) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[10] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (puVar3[10] == 0x7fffffff) {
      puVar3[10] = 1;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x29,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("PartsScale: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80209b94 script_cmd_88 - 480 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 88. The scripts in the data folder call it by that name.
 *   Text it uses: "Scale: malloc failed", "Scale: message post timed out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 *   Same function in the Dreamcast version: FUN_8c04b462.
 */
undefined4 script_cmd_88(uint param_1,int param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("Scale: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar5;
      uVar2 = (undefined2)(int)dVar5;
    }
    *(undefined2 *)(puVar3 + 6) = uVar2;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[7] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[8] = (float)dVar5;
    dVar5 = (double)scptAnarize(local_28);
    puVar3[9] = (float)dVar5;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar5 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar5;
      local_20 = (longlong)iVar1;
    }
    puVar3[10] = iVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    if (puVar3[10] == 0x7fffffff) {
      puVar3[10] = 1;
    }
    *puVar3 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar3 + 6),0x23,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("Scale: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80209d74 script_cmd_c7 - 356 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command c7. The scripts in the data folder call it by that name.
 *   Text it uses: "ReSetShadow: malloc failed", "ReSetShadow: message post timed out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 script_cmd_c7(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("ReSetShadow: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0xffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      uVar1 = (undefined2)(int)dVar4;
    }
    *(undefined2 *)(puVar2 + 6) = uVar1;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x2c,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("ReSetShadow: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 80209ed8 script_cmd_c6 - 368 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command c6. The scripts in the data folder call it by that name.
 *   Text it uses: "Scale: malloc failed", "SetShadow: message post timed out"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add.
 */
undefined4 script_cmd_c6(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("Scale: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar1 = 0xffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      uVar1 = (undefined2)(int)dVar4;
    }
    *(undefined2 *)(puVar2 + 6) = uVar1;
    dVar4 = (double)scptAnarize(local_28);
    puVar2[7] = (float)dVar4;
    *(float **)(param_2 + 0x1c) = local_28[0];
    *puVar2 = 0;
    script_request_send(param_2,6,*(undefined2 *)(puVar2 + 6),0x2b,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("SetShadow: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      return 0;
    }
  }
  return 1;
}

/* 8020a048 script_cmd_4d - 288 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 4d. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_4d (8c04af82).
 */
bool script_cmd_4d(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_58 [2];
  longlong local_50;

  iVar1 = *(int *)(param_2 + 0x1c);
  if ((param_1 & 1) != 0) {
    local_58[0] = iVar1 + 4;
    if (*(float *)(iVar1 + 4) == 3.4028235e+38) {
      local_58[0] = iVar1 + 8;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_58);
      iVar1 = (int)dVar2;
      local_50 = (longlong)iVar1;
    }
    uVar3 = scptAnarize(local_58);
    uVar4 = scptAnarize(local_58);
    uVar5 = scptAnarize(local_58);
    uVar6 = scptAnarize(local_58);
    FUN_80118578(uVar3,uVar4,uVar5,uVar6,iVar1);
    *(int *)(param_2 + 0x1c) = local_58[0];
  }
  return (param_1 & 8) != 0;
}

/* 8020a168 script_cmd_a0 - 352 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command a0. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_a0 (8c04ae76).
 */
bool script_cmd_a0(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_78 [2];
  longlong local_70;

  iVar1 = *(int *)(param_2 + 0x1c);
  if ((param_1 & 1) != 0) {
    local_78[0] = iVar1 + 4;
    if (*(float *)(iVar1 + 4) == 3.4028235e+38) {
      local_78[0] = iVar1 + 8;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_78);
      iVar1 = (int)dVar2;
      local_70 = (longlong)iVar1;
    }
    uVar3 = scptAnarize(local_78);
    uVar4 = scptAnarize(local_78);
    uVar5 = scptAnarize(local_78);
    uVar6 = scptAnarize(local_78);
    uVar7 = scptAnarize(local_78);
    uVar8 = scptAnarize(local_78);
    FUN_801185a8(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,iVar1);
    *(int *)(param_2 + 0x1c) = local_78[0];
  }
  return (param_1 & 8) != 0;
}

/* 8020a2c8 script_cmd_44 - 112 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 44. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_44 (8c04ae0a).
 */
ushort script_cmd_44(uint param_1,int param_2)

{
  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    DAT_8030e414 = FUN_8011768c();
    if (DAT_8030e414 == -1) {
      DAT_8030e414 = 0;
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020a338 script_cmd_9b - 588 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 9b. The scripts in the data folder call it by that name.
 *   Text it uses: "scptSELECT CHOSE: NO LABEL!", "scptSELECT1: malloc failed", "scptPRINT: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, request_add.
 *   Same function in the Dreamcast version: script_cmd_9b (8c04aba2).
 */
bool script_cmd_9b(uint param_1,int param_2)

{
  bool bVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  double dVar9;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar8 = 0x7fffffff;
    }
    else {
      dVar9 = (double)scptAnarize(local_38);
      iVar8 = (int)dVar9;
      local_30 = (longlong)iVar8;
    }
    pfVar2 = local_38[0];
    if (local_38[0][1] == 3.4028235e+38) {
      local_38[0] = local_38[0] + 2;
      iVar5 = 0x7fffffff;
    }
    else {
      local_38[0] = local_38[0] + 1;
      dVar9 = (double)scptAnarize(local_38);
      iVar5 = (int)dVar9;
      local_30 = (longlong)iVar5;
    }
    *(float **)(param_2 + 0x1c) = local_38[0];
    piVar6 = (int *)((int)pfVar2 + ((uint)*pfVar2 & 0xfffffffc));
    if (*piVar6 == 9) {
      do {
        piVar7 = piVar6;
        piVar6 = piVar7 + 1;
      } while (*piVar6 != 0x1d);
      piVar6 = piVar7 + 2;
    }
    else {
      debug_printf_removed("scptSELECT CHOSE: NO LABEL!");
    }
    DAT_8030e468 = 1;
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x10);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptSELECT1: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    *puVar3 = 0;
    puVar3[2] = iVar8;
    puVar3[1] = iVar5;
    if (iVar5 != 0x7fffffff) {
      iVar8 = FUN_8025f1d8(piVar6);
      *(undefined1 *)((int)piVar6 + iVar8 + -2) = 0x5c;
      *(undefined1 *)((int)piVar6 + iVar8 + -1) = 99;
    }
    puVar3[3] = piVar6;
    FUN_802110e8(param_2,5,0,1,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPRINT: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      DAT_8030e408 = (*(int **)(param_2 + 0x30))[2];
      DAT_8030e468 = 0;
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020a584 script_cmd_19 - 424 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 19. The scripts in the data folder call it by that name.
 *   Text it uses: "scptSELECT1: malloc failed", "scptPRINT: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, request_add.
 *   Same function in the Dreamcast version: script_cmd_19 (8c04a9f6).
 */
bool script_cmd_19(uint param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar5 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_28);
      iVar5 = (int)dVar6;
      local_20 = (longlong)iVar5;
    }
    iVar4 = (int)local_28[0] + (int)*local_28[0];
    *(float **)(param_2 + 0x1c) = local_28[0] + 1;
    DAT_8030e468 = 1;
    local_28[0] = local_28[0] + 1;
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0x10);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptSELECT1: malloc failed");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    *puVar2 = 0;
    puVar2[2] = iVar5;
    puVar2[3] = iVar4;
    FUN_802110e8(param_2,5,0,1,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPRINT: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      DAT_8030e408 = (*(int **)(param_2 + 0x30))[2];
      DAT_8030e468 = 0;
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020a72c script_cmd_8f - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 8f. The scripts in the data folder call it by that name.
 *   Same function in the Dreamcast version: script_cmd_8f (8c04a9de).
 */
undefined4 script_cmd_8f(void)

{
  return 0;
}

/* 8020a734 script_cmd_90 - 516 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 90. The scripts in the data folder call it by that name.
 *   Text it uses: "scptPRINT MES: NO LABEL!", "scptPRINT MES: malloc failed 1", "scptPRINT(MES): message post
 *   timed out"
 *   Uses: scptAnarize, debug_printf_removed, request_add.
 *   Same function in the Dreamcast version: FUN_8c04a816.
 */
bool script_cmd_90(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  int local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    iVar2 = *(int *)(param_2 + 0x1c);
    local_28[0] = iVar2 + 8;
    if (*(float *)(iVar2 + 8) == 3.4028235e+38) {
      local_28[0] = iVar2 + 0xc;
      iVar7 = 0x7fffffff;
    }
    else {
      dVar8 = (double)scptAnarize(local_28);
      iVar7 = (int)dVar8;
      local_20 = (longlong)iVar7;
    }
    *(int *)(param_2 + 0x1c) = local_28[0];
    piVar5 = (int *)(iVar2 + 4 + (*(uint *)(iVar2 + 4) & 0xfffffffc));
    if (*piVar5 == 9) {
      do {
        piVar6 = piVar5;
        piVar5 = piVar6 + 1;
      } while (*piVar5 != 0x1d);
      piVar5 = piVar6 + 2;
    }
    else {
      debug_printf_removed("scptPRINT MES: NO LABEL!");
    }
    DAT_8030e468 = 1;
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0xc);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPRINT MES: malloc failed 1");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    *puVar3 = 0;
    puVar3[1] = iVar7;
    if (iVar7 != 0x7fffffff) {
      iVar2 = FUN_8025f1d8(piVar5);
      *(undefined1 *)((int)piVar5 + iVar2 + -2) = 0x5c;
      *(undefined1 *)((int)piVar5 + iVar2 + -1) = 99;
    }
    puVar3[2] = piVar5;
    FUN_802110e8(param_2,5,0,0,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar4 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPRINT(MES): message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      DAT_8030e468 = 0;
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020a938 scptPRINT - 368 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 18 ("PRINT"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPRINT: malloc failed 1", "scptPRINT: message post timed out"
 *   Uses: debug_printf_removed, request_add.
 *   Same function in the Dreamcast version: scptPRINT (8c04a67c).
 */
bool scptPRINT(uint param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if ((param_1 & 1) != 0) {
    iVar4 = *(int *)(param_2 + 0x1c);
    iVar5 = *(int *)(iVar4 + 4);
    *(int *)(param_2 + 0x1c) = iVar4 + 8;
    DAT_8030e468 = 1;
    puVar2 = (undefined4 *)FUN_801e1a2c(1,0xc);
    if (puVar2 == (undefined4 *)0x0) {
      debug_printf_removed("scptPRINT: malloc failed 1");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar2;
    *puVar2 = 0;
    puVar2[2] = iVar4 + 4 + iVar5;
    FUN_802110e8(param_2,5,0,0,(int)DAT_8030cea8,puVar2);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptPRINT: message post timed out");
      }
    }
    else if (**(int **)(param_2 + 0x30) == 2) {
      DAT_8030e468 = 0;
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020aaa8 script_cmd_109 - 860 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 109. The scripts in the data folder call it by that name.
 *   Text it uses: "scptPRINT MES: NO LABEL!", "scptPRINT: malloc failed 1", "Mighty Cannon Vigoro",
 *   "scptPRINT(MES): message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, mem_alloc, request_add, memFree.
 */
bool script_cmd_109(uint param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r26;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  double dVar10;
  uint *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) != 0) {
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0x1c);
    iVar6 = *(int *)(param_2 + 0x1c);
    local_38[0] = (uint *)(iVar6 + 4);
    if (*(float *)(iVar6 + 4) == 3.4028235e+38) {
      local_38[0] = (uint *)(iVar6 + 8);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar10 = (double)scptAnarize(local_38);
      iVar6 = (int)dVar10;
      local_30 = (longlong)iVar6;
    }
    puVar2 = local_38[0] + 1;
    *(int *)(&DAT_8030e3e4 + DAT_803477b0 * 4) = iVar6;
    *(uint **)(param_2 + 0x1c) = puVar2;
    piVar8 = (int *)((int)local_38[0] + (*local_38[0] & 0xfffffffc));
    local_38[0] = puVar2;
    if (*piVar8 == 9) {
      do {
        piVar9 = piVar8;
        piVar8 = piVar9 + 1;
      } while (*piVar8 != 0x1d);
      piVar8 = piVar9 + 2;
    }
    else {
      debug_printf_removed("scptPRINT MES: NO LABEL!");
    }
    DAT_8030e468 = 1;
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPRINT: malloc failed 1");
    }
    DAT_803477b4 = (undefined4 *)mem_alloc(0xc);
    *DAT_803477b4 = 0;
    DAT_803477b4[1] = unaff_r26;
    if (unaff_r26 != 0x7fffffff) {
      iVar6 = FUN_8025f1d8(piVar8);
      *(undefined1 *)((int)piVar8 + iVar6 + -2) = 0x5c;
      *(undefined1 *)((int)piVar8 + iVar6 + -1) = 99;
    }
    DAT_803477b4[2] = piVar8;
    *puVar3 = 0x44200000;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)((int)puVar3 + 0x12) = DAT_802f7558;
    *(undefined2 *)(puVar3 + 4) = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(short *)((int)puVar3 + 0x16) = (short)*(undefined4 *)(&DAT_8030e3e4 + DAT_803477b0 * 4);
    *(undefined2 *)(puVar3 + 6) = 0;
    puVar3[3] = DAT_803477b4;
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    FUN_800c3348();
  }
  if ((param_1 & 2) == 0) goto LAB_8020adcc;
  pfVar7 = *(float **)(param_2 + 0x30);
  fVar4 = pfVar7[2];
  if (fVar4 == 1.4013e-45) {
LAB_8020ac90:
    *pfVar7 = *pfVar7 + -*pfVar7 * 0.2;
    pfVar7[1] = pfVar7[1] + (pfVar7[1] + 1.0) * 0.05;
    if (1.0 <= pfVar7[1]) {
      pfVar7[1] = 1.0;
    }
    if (*pfVar7 <= 1.0) {
      pfVar7[2] = (float)((int)pfVar7[2] + 1);
      FUN_802110e8(param_2,5,0,0,(int)DAT_8030cea8,pfVar7[3]);
    }
    FUN_800c3054((double)*pfVar7,0x3ff0000000000000);
    FUN_8020eaf4(pfVar7);
  }
  else if ((int)fVar4 < 1) {
    if (-1 < (int)fVar4) {
      pfVar7[2] = (float)((int)fVar4 + 1);
      goto LAB_8020ac90;
    }
  }
  else if ((int)fVar4 < 3) {
    FUN_800c3054(0,0x3ff0000000000000);
    FUN_8020eaf4(pfVar7);
  }
  if (*(int *)(param_2 + 8) == 0) {
    uVar5 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                         *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
    *(undefined4 *)(param_2 + 8) = uVar5;
    *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
    if (*(short *)(param_2 + 0x10) == 5) {
      debug_printf_removed("scptPRINT(MES): message post timed out");
    }
  }
  else if (*(int *)pfVar7[3] == 2) {
    DAT_8030e468 = 0;
    FUN_800c32d8();
    memFree(DAT_803477b4);
    return false;
  }
LAB_8020adcc:
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020ae04 scptPRINT_2 - 392 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 105 ("PRINT"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptPRINT: malloc failed 1", "scptSENNIN: message post timed out"
 *   Uses: debug_printf_removed, request_add, memFreeField.
 *   Same function in the Dreamcast version: scptPRINT_2 (8c05ecc8).
 */
bool scptPRINT_2(uint param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;

  if ((param_1 & 1) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 4;
    uVar2 = FUN_8020af8c(100);
    DAT_8030e468 = 1;
    puVar3 = (undefined4 *)FUN_801e1a2c(1,0xc);
    if (puVar3 == (undefined4 *)0x0) {
      debug_printf_removed("scptPRINT: malloc failed 1");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar3;
    *puVar3 = 0;
    puVar3[2] = uVar2;
    FUN_802110e8(param_2,5,0,0,(int)DAT_8030cea8,puVar3);
  }
  if ((param_1 & 2) != 0) {
    piVar4 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar2 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar2;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptSENNIN: message post timed out");
      }
    }
    else if (*piVar4 == 2) {
      DAT_8030e468 = 0;
      if (piVar4[2] != 0) {
        memFreeField();
        piVar4[2] = 0;
      }
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020af8c FUN_8020af8c - 1312 bytes, called from 2 places: scptPRINT_2, script_cmd_103
 *   Uses: __cvt_fp2unsigned.
 *   Same function in the Dreamcast version: FUN_8c05e93c.
 */
undefined4 FUN_8020af8c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_58 [17];
  undefined1 auStack_47 [17];
  undefined1 auStack_36 [22];
  undefined4 local_20;
  uint uStack_1c;

  uVar1 = FUN_801e1a2c(1,0x96);
  if (param_1 == 6) {
    FUN_8025cb24(auStack_58,&DAT_8034c260,DAT_8030b914);
    FUN_8025cb24(auStack_47,&DAT_8034c260,DAT_8030b970);
    FUN_8025cb24(auStack_36,&DAT_8034c260,DAT_8030b9cc);
    FUN_8025cb24(uVar1,PTR_DAT_802f7834,auStack_58,auStack_47,auStack_36);
  }
  else if (param_1 < 6) {
    if (param_1 == 2) {
      FUN_8025cb24(auStack_58,&DAT_8034c260,DAT_8030bb44);
      FUN_8025cb24(uVar1,PTR_DAT_802f7824,auStack_58);
    }
    else if (param_1 < 2) {
      if (param_1 == 0) {
        FUN_8025cb24(auStack_58,&DAT_8034c260,(int)DAT_8030bb38);
        FUN_8025cb24(uVar1,PTR_DAT_802f781c,auStack_58);
      }
      else if (-1 < param_1) {
        FUN_8025cb24(auStack_58,&DAT_8034c260,(int)DAT_8030bb38);
        FUN_8025cb24(uVar1,PTR_DAT_802f7820,auStack_58);
      }
    }
    else if (param_1 == 4) {
      FUN_8025cb24(auStack_58,&DAT_8034c260,(int)DAT_8030bb3a);
      FUN_8025cb24(uVar1,PTR_DAT_802f782c,auStack_58);
    }
    else if (param_1 < 4) {
      FUN_8025cb24(auStack_58,&DAT_8034c260,(int)DAT_8030bb3a);
      FUN_8025cb24(uVar1,PTR_DAT_802f7828,auStack_58);
    }
    else {
      FUN_8025cb24(auStack_58,&DAT_8034c260,DAT_8030b800);
      FUN_8025cb24(auStack_47,&DAT_8034c260,DAT_8030b85c);
      FUN_8025cb24(auStack_36,&DAT_8034c260,DAT_8030b8b8);
      FUN_8025cb24(uVar1,PTR_DAT_802f7830,auStack_58,auStack_47,auStack_36);
    }
  }
  else if (param_1 == 10) {
    FUN_8025cb24(auStack_58,&DAT_8034c260,(int)DAT_8030bb38);
    FUN_8025cb24(uVar1,PTR_DAT_802f7844,auStack_58);
  }
  else if (param_1 < 10) {
    if (param_1 == 8) {
      uStack_1c = 0;
      iVar4 = 0;
      iVar5 = 0x77;
      do {
        uVar2 = 1 << (iVar4 + 0x800U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar4 + 0x800U >> 3 & 0x1ffffffc));
        if ((int)(-uVar2 | uVar2) < 0) {
          uStack_1c = uStack_1c + 1;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uStack_1c = uStack_1c ^ 0x80000000;
      local_20 = 0x43300000;
      uVar3 = __cvt_fp2unsigned((double)(((float)((double)CONCAT44(0x43300000,uStack_1c) -
                                            4503601774854144.0) / 119.0) * 100.0));
      FUN_8025cb24(auStack_58,&DAT_8034c260,uVar3);
      FUN_8025cb24(uVar1,PTR_DAT_802f783c,auStack_58);
    }
    else if (param_1 < 8) {
      uStack_1c = 0;
      iVar4 = 0;
      iVar5 = 0x77;
      do {
        uVar2 = 1 << (iVar4 + 0x800U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar4 + 0x800U >> 3 & 0x1ffffffc));
        if ((int)(-uVar2 | uVar2) < 0) {
          uStack_1c = uStack_1c + 1;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uStack_1c = uStack_1c ^ 0x80000000;
      local_20 = 0x43300000;
      uVar3 = __cvt_fp2unsigned((double)(((float)((double)CONCAT44(0x43300000,uStack_1c) -
                                            4503601774854144.0) / 119.0) * 100.0));
      FUN_8025cb24(auStack_58,&DAT_8034c260,uVar3);
      FUN_8025cb24(uVar1,PTR_DAT_802f7838,auStack_58);
    }
    else {
      FUN_8025cb24(auStack_58,&DAT_8034c260,DAT_8030e640);
      FUN_8025cb24(auStack_47,&DAT_8034c260,DAT_8030e644);
      FUN_8025cb24(uVar1,PTR_DAT_802f7840,auStack_58,auStack_47);
    }
  }
  else if (param_1 == 100) {
    FUN_8025cb24(auStack_58,&DAT_8034c260,(int)DAT_80310a4f);
    FUN_8025cb24(uVar1,PTR_DAT_80346850,auStack_58);
  }
  return uVar1;
}

/* 8020b4ac script_cmd_103 - 452 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 103. The scripts in the data folder call it by that name.
 *   Text it uses: "scptPRINT: malloc failed 1", "scptSENNIN: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, request_add, memFreeField.
 *   Same function in the Dreamcast version: script_cmd_103 (8c05e794).
 */
bool script_cmd_103(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  double dVar6;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar6 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar6;
      local_20 = (longlong)iVar2;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    uVar3 = FUN_8020af8c(iVar2);
    DAT_8030e468 = 1;
    puVar4 = (undefined4 *)FUN_801e1a2c(1,0xc);
    if (puVar4 == (undefined4 *)0x0) {
      debug_printf_removed("scptPRINT: malloc failed 1");
    }
    *(undefined4 **)(param_2 + 0x30) = puVar4;
    *puVar4 = 0;
    puVar4[2] = uVar3;
    FUN_802110e8(param_2,5,0,0,(int)DAT_8030cea8,puVar4);
  }
  if ((param_1 & 2) != 0) {
    piVar5 = *(int **)(param_2 + 0x30);
    if (*(int *)(param_2 + 8) == 0) {
      uVar3 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (*(short *)(param_2 + 0x10) == 5) {
        debug_printf_removed("scptSENNIN: message post timed out");
      }
    }
    else if (*piVar5 == 2) {
      DAT_8030e468 = 0;
      if (piVar5[2] != 0) {
        memFreeField();
        piVar5[2] = 0;
      }
      return false;
    }
  }
  bVar1 = (param_1 & 8) == 0;
  if (!bVar1) {
    DAT_8030e468 = 0;
  }
  return bVar1;
}

/* 8020b670 script_cmd_ec - 412 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ec. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_ec (8c05e614).
 */
bool script_cmd_ec(uint param_1,int param_2)

{
  double dVar1;
  float *local_38;
  int local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  longlong local_18;

  if ((param_1 & 1) != 0) {
    local_38 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    dVar1 = (double)scptAnarize(&local_38);
    local_28 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_38);
    local_24 = (float)dVar1;
    dVar1 = (double)scptAnarize(&local_38);
    local_20 = (float)dVar1;
    if (*local_38 == 3.4028235e+38) {
      local_38 = local_38 + 1;
      local_34 = 0x7fffffff;
    }
    else {
      dVar1 = (double)scptAnarize(&local_38);
      local_34 = (int)dVar1;
      local_18 = (longlong)local_34;
    }
    if (*local_38 == 3.4028235e+38) {
      local_38 = local_38 + 1;
      local_30 = 0x7fffffff;
    }
    else {
      dVar1 = (double)scptAnarize(&local_38);
      local_30 = (int)dVar1;
      local_18 = (longlong)local_30;
    }
    if (*local_38 == 3.4028235e+38) {
      local_38 = local_38 + 1;
      local_2c = 0x7fffffff;
    }
    else {
      dVar1 = (double)scptAnarize(&local_38);
      local_2c = (int)dVar1;
      local_18 = (longlong)local_2c;
    }
    *(float **)(param_2 + 0x1c) = local_38;
    if (local_34 == 0x7fffffff) {
      local_34 = 0xff;
    }
    if (local_30 == 0x7fffffff) {
      local_30 = 0;
    }
    if (local_2c == 0x7fffffff) {
      local_2c = 0;
    }
    FUN_800e28d4(&local_28,&local_34);
  }
  return (param_1 & 8) != 0;
}

/* 8020b80c script_cmd_eb - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command eb. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_eb (8c05e57a).
 */
bool script_cmd_eb(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_800e2924(iVar1);
  }
  return (param_1 & 8) != 0;
}

/* 8020b8ac script_cmd_de - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command de. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_de (8c05e4e0).
 */
bool script_cmd_de(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_8021bd7c(iVar1);
  }
  return (param_1 & 8) != 0;
}

/* 8020b94c script_cmd_da - 160 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command da. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_da (8c05e444).
 */
bool script_cmd_da(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    FUN_801e4ab0(iVar1);
  }
  return (param_1 & 8) != 0;
}

/* 8020b9ec script_cmd_d9 - 244 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command d9. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_d9 (8c05e354).
 */
ushort script_cmd_d9(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 2) {
      FUN_800eb58c(3);
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        FUN_800eb58c(1);
      }
      else if (-1 < iVar1) {
        FUN_800eb58c(2);
      }
    }
    else if (iVar1 == 4) {
      FUN_800eb58c(5);
    }
    else if (iVar1 < 4) {
      FUN_800eb58c(4);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020bae0 script_cmd_bc - 172 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command bc. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_bc (8c05e2a8).
 */
ushort script_cmd_bc(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 0) {
      FUN_8016d114(8);
    }
    else {
      FUN_8016d114(5);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020bb8c script_cmd_bb - 172 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command bb. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_bb (8c05e1f4).
 */
ushort script_cmd_bb(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 0) {
      FUN_8016d114(7);
    }
    else {
      FUN_8016d114(4);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020bc38 script_cmd_ba - 188 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command ba. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_ba (8c05e134).
 */
ushort script_cmd_ba(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 0) {
      FUN_8016c808(8);
      FUN_8016b998(8);
    }
    else {
      FUN_8016c808(3);
      FUN_8016b998(1);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020bcf4 script_cmd_b9 - 188 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b9. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_b9 (8c05e074).
 */
ushort script_cmd_b9(uint param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float *local_18 [2];
  longlong local_10;

  if ((param_1 & 1) != 0) {
    local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_18[0] == 3.4028235e+38) {
      local_18[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar2 = (double)scptAnarize(local_18);
      iVar1 = (int)dVar2;
      local_10 = (longlong)iVar1;
    }
    *(float **)(param_2 + 0x1c) = local_18[0];
    if (iVar1 == 0) {
      FUN_8016c808(7);
      FUN_8016b998(7);
    }
    else {
      FUN_8016b998(0);
      FUN_8016c808(2);
    }
  }
  return (ushort)((param_1 & 0xffff) >> 3) & 1;
}

/* 8020bdb0 script_cmd_cf - 312 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command cf. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_cf (8c05df54).
 */
bool script_cmd_cf(uint param_1,int param_2)

{
  int iVar1;
  short sVar2;
  char cVar3;
  double dVar4;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar1 = 0x7fffffff;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar4;
      local_20 = (longlong)iVar1;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      cVar3 = -1;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      cVar3 = (char)(int)dVar4;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      sVar2 = -1;
    }
    else {
      dVar4 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar4;
      sVar2 = (short)(int)dVar4;
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    FUN_802173f4(iVar1,(int)cVar3,(int)sVar2);
  }
  return (param_1 & 8) != 0;
}

/* 8020bee8 script_cmd_f4 - 1192 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command f4. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, item_record.
 *   Same function in the Dreamcast version: script_cmd_f4 (8c05da90).
 */
undefined4 script_cmd_f4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  double dVar12;
  float *local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  undefined8 local_28;

  if ((param_1 & 1) != 0) {
    local_68 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_68 == 3.4028235e+38) {
      local_68 = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar1 = 0x7fffffff;
    }
    else {
      dVar12 = (double)scptAnarize(&local_68);
      uVar1 = (uint)dVar12;
      local_28 = (double)(longlong)(int)uVar1;
    }
    uVar9 = uVar1 & 0xffff;
    if (*local_68 == 3.4028235e+38) {
      local_68 = local_68 + 1;
      uVar2 = 0x7fffffff;
    }
    else {
      dVar12 = (double)scptAnarize(&local_68);
      uVar2 = (uint)dVar12;
      local_28 = (double)(longlong)(int)uVar2;
    }
    *(float **)(param_2 + 0x1c) = local_68;
    sVar10 = (short)uVar1;
    if (uVar9 < 0x200) {
      cVar4 = FUN_801f452c((int)sVar10);
      FUN_8025cb24(auStack_40,&DAT_8034c260,1);
      FUN_8025cb24(auStack_58,&DAT_8034c278,auStack_40);
      uVar1 = (int)cVar4;
    }
    else {
      FUN_8025cb24(auStack_40,&DAT_8034c260,1);
      FUN_8025cb24(auStack_58,"%s gold",auStack_40);
      uVar1 = DAT_8030bb40;
    }
    uVar11 = (uVar2 & 0xffff) >> 3 & 0x1ffffffc;
    uVar7 = 1 << (uVar2 & 0x1f);
    uVar2 = uVar7 & *(uint *)((int)&DAT_80310b3c + uVar11);
    DAT_8030e468 = 1;
    if ((int)(-uVar2 | uVar2) < 0) {
      FUN_8020fc7c(0xffff,1,0,100);
      FUN_8020fb10(0x4014000000000000,0xffff,1,0x7fffffff,100,1);
      if (uVar9 < 0x200) {
        uVar3 = item_record((int)sVar10);
        FUN_8025cb24(&DAT_803146a8,&DAT_802d6388,uVar3,auStack_58);
      }
      else {
        FUN_8025cb24(&DAT_803146a8,&DAT_802d63c0,auStack_58);
      }
      FUN_8021026c(&DAT_803146a8);
      DAT_8030e71a = DAT_8030e71a + 1;
      *(undefined4 *)(&DAT_8030e71c + DAT_8030e71a * 4) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined **)(param_2 + 0x1c) = &DAT_802d624c;
    }
    else {
      bVar5 = false;
      if (uVar9 < 0x200) {
        if (uVar1 < 99) {
          bVar5 = true;
        }
      }
      else if (uVar1 < 99999999) {
        bVar5 = true;
      }
      if (bVar5) {
        if (uVar9 < 0x200) {
          if (uVar1 + 1 < 100) {
            iVar6 = 1;
          }
          else {
            iVar6 = 99 - uVar1;
          }
        }
        else if (uVar1 + 1 < 100000000) {
          iVar6 = 1;
        }
        else {
          iVar6 = 99999999 - uVar1;
        }
        if (uVar9 < 0x200) {
          uVar3 = item_record((int)sVar10);
          FUN_8025cb24(&DAT_803146a8,&DAT_802d63f0,uVar3,auStack_58);
        }
        else {
          FUN_8025cb24(&DAT_803146a8,&DAT_802d6410,auStack_58);
        }
        FUN_8021026c(&DAT_803146a8);
        *(uint *)((int)&DAT_80310b3c + uVar11) = *(uint *)((int)&DAT_80310b3c + uVar11) | uVar7;
        if (uVar9 < 0x200) {
          for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
            FUN_801eff0c((int)sVar10);
          }
        }
        else {
          DAT_8030bb40 = DAT_8030bb40 + iVar6;
        }
        FUN_8020fc7c(0xffff,1,0,100);
        local_28 = (double)CONCAT44(0x43300000,DAT_80311990 ^ 0x80000000);
        local_5c = 0;
        local_64 = 0;
        local_60 = (float)(local_28 - 4503601774854144.0) * 0.005493164;
        FUN_8020f998(0xffff,&local_64,5,2,0x7fffffff,200);
        FUN_8020ff44(0xffff,1);
        FUN_8020fde0(0xffff,0x32,0x7fffffff,100);
      }
      else {
        FUN_8020fc7c(0xffff,1,0,100);
        if (uVar9 < 0x200) {
          uVar3 = item_record((int)sVar10);
          FUN_8025cb24(&DAT_803146a8,&DAT_802d642c,uVar3,auStack_58);
        }
        else {
          FUN_8025cb24(&DAT_803146a8,&DAT_802d6468,auStack_58);
        }
        FUN_8021026c(&DAT_803146a8);
      }
      DAT_8030e71a = DAT_8030e71a + 1;
      *(undefined4 *)(&DAT_8030e71c + DAT_8030e71a * 4) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined **)(param_2 + 0x1c) = &DAT_802d624c;
    }
  }
  return 0;
}

/* 8020c390 script_cmd_9a - 2068 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 9a. The scripts in the data folder call it by that name.
 *   Text it uses: "OP TREASURE:No Task", "%s gold"
 *   Uses: scptAnarize, debug_printf_removed, item_record.
 *   Same function in the Dreamcast version: FUN_8c05d3a2.
 */
undefined4 script_cmd_9a(uint param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char cVar8;
  uint uVar6;
  undefined4 uVar7;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  double dVar16;
  float *local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  undefined8 local_38;

  if ((param_1 & 1) != 0) {
    local_78 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_78 == 3.4028235e+38) {
      local_78 = (float *)(*(int *)(param_2 + 0x1c) + 8);
      uVar3 = 0x7fffffff;
    }
    else {
      dVar16 = (double)scptAnarize(&local_78);
      uVar3 = (uint)dVar16;
      local_38 = (double)(longlong)(int)uVar3;
    }
    *(float **)(param_2 + 0x1c) = local_78;
    iVar4 = FUN_8015f1a0();
    if (iVar4 == 0) {
      debug_printf_removed("OP TREASURE:No Task");
    }
    piVar5 = *(int **)(*(int *)(iVar4 + 0x1c8) + 0x10);
    if (*piVar5 < 9) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar5[9];
    }
    iVar12 = (&DAT_802d59e8)[iVar4 * 2];
    iVar11 = (&DAT_802d59ec)[iVar4 * 2];
    sVar13 = (short)iVar12;
    if (iVar12 < 0x200) {
      cVar8 = FUN_801f452c((int)sVar13);
      FUN_8025cb24(auStack_50,&DAT_8034c260,iVar11);
      FUN_8025cb24(auStack_68,&DAT_8034c278,auStack_50);
      uVar10 = (int)cVar8;
    }
    else {
      FUN_8025cb24(auStack_50,&DAT_8034c260,iVar11);
      FUN_8025cb24(auStack_68,"%s gold",auStack_50);
      uVar10 = DAT_8030bb40;
    }
    uVar15 = iVar4 + 0x800U >> 3 & 0x1ffffffc;
    uVar14 = 1 << (iVar4 + 0x800U & 0x1f);
    uVar6 = uVar14 & *(uint *)((int)&DAT_80310b3c + uVar15);
    DAT_8030e468 = 1;
    if ((int)(-uVar6 | uVar6) < 0) {
      if (iVar12 < 0x200) {
        uVar7 = item_record((int)sVar13);
        FUN_8025cb24(&DAT_803146a8,&DAT_802d6388,uVar7,auStack_68);
      }
      else {
        FUN_8025cb24(&DAT_803146a8,&DAT_802d63c0,auStack_68);
      }
      FUN_8021026c(&DAT_803146a8);
      iVar4 = DAT_80311ac4;
      DAT_8030e71a = DAT_8030e71a + 1;
      bVar9 = DAT_80311ac4 == 0x1c;
      *(undefined4 *)(&DAT_8030e71c + DAT_8030e71a * 4) = *(undefined4 *)(param_2 + 0x1c);
      if ((((((bVar9) && (DAT_80311ac8 == 'b')) || ((iVar4 == 0x7a && (DAT_80311ac8 == 'a')))) ||
           ((iVar4 == 0x7d && (DAT_80311ac8 == 'a')))) || ((iVar4 == 0x7d && (DAT_80311ac8 == 'b')))
          ) || ((iVar4 == 0x7d && (DAT_80311ac8 == 'd')))) {
        FUN_80210064(0xffff);
        if ((DAT_80311ac4 == 0x1c) && (DAT_80311ac8 == 'b')) {
          FUN_8020fc7c(0xffff,1,0,100);
        }
        *(undefined **)(param_2 + 0x1c) = &DAT_802d62c8;
      }
      else {
        FUN_8020fc7c(0xffff,1,0,100);
        FUN_8020fb10(0x4014000000000000,0xffff,1,0x7fffffff,100,1);
        *(undefined **)(param_2 + 0x1c) = &DAT_802d624c;
      }
    }
    else {
      bVar9 = false;
      if (iVar12 < 0x200) {
        if (uVar10 < 99) {
          bVar9 = true;
        }
      }
      else if (uVar10 < 99999999) {
        bVar9 = true;
      }
      if (bVar9) {
        if (iVar12 < 0x200) {
          if (99 < uVar10 + iVar11) {
            iVar11 = 99 - uVar10;
          }
        }
        else if (99999999 < uVar10 + iVar11) {
          iVar11 = 99999999 - uVar10;
        }
        if (iVar12 < 0x200) {
          uVar7 = item_record((int)sVar13);
          FUN_8025cb24(&DAT_803146a8,&DAT_802d63f0,uVar7,auStack_68);
        }
        else {
          FUN_8025cb24(&DAT_803146a8,&DAT_802d6410,auStack_68);
        }
        FUN_8021026c(&DAT_803146a8);
        *(uint *)((int)&DAT_80310b3c + uVar15) = *(uint *)((int)&DAT_80310b3c + uVar15) | uVar14;
        if (iVar12 < 0x200) {
          for (iVar4 = 0; iVar4 < iVar11; iVar4 = iVar4 + 1) {
            FUN_801eff0c((int)sVar13);
          }
        }
        else {
          DAT_8030bb40 = DAT_8030bb40 + iVar11;
        }
        FUN_8020fde0(uVar3 & 0xffff,0,0x7fffffff,100);
        if (((((DAT_80311ac4 == 0x1c) && (DAT_80311ac8 == 'b')) ||
             ((DAT_80311ac4 == 0x7a && (DAT_80311ac8 == 'a')))) ||
            (((DAT_80311ac4 == 0x7d && (DAT_80311ac8 == 'a')) ||
             ((DAT_80311ac4 == 0x7d && (DAT_80311ac8 == 'b')))))) ||
           ((DAT_80311ac4 == 0x7d && (DAT_80311ac8 == 'd')))) {
          FUN_80210064(0xffff);
          if ((DAT_80311ac4 == 0x1c) && (DAT_80311ac8 == 'b')) {
            FUN_8020fc7c(0xffff,1,0,100);
          }
        }
        else {
          FUN_8020fc7c(0xffff,1,0,100);
          local_38 = (double)CONCAT44(0x43300000,DAT_80311990 ^ 0x80000000);
          local_6c = 0;
          local_74 = 0;
          local_70 = (float)(local_38 - 4503601774854144.0) * 0.005493164;
          FUN_8020f998(0xffff,&local_74,5,2,0x7fffffff,200);
          FUN_8020ff44(0xffff,1);
          FUN_8020fde0(0xffff,0x32,0x7fffffff,100);
        }
        FUN_8020f934(uVar3 & 0xffff);
      }
      else {
        if (((((DAT_80311ac4 == 0x1c) && (DAT_80311ac8 == 'b')) ||
             ((DAT_80311ac4 == 0x7a && (DAT_80311ac8 == 'a')))) ||
            (((DAT_80311ac4 == 0x7d && (DAT_80311ac8 == 'a')) ||
             ((DAT_80311ac4 == 0x7d && (DAT_80311ac8 == 'b')))))) ||
           ((DAT_80311ac4 == 0x7d && (DAT_80311ac8 == 'd')))) {
          FUN_80210064(0xffff);
          if ((DAT_80311ac4 == 0x1c) && (DAT_80311ac8 == 'b')) {
            FUN_8020fc7c(0xffff,1,0,100);
          }
        }
        else {
          FUN_8020fc7c(0xffff,1,0,100);
        }
        if (iVar12 < 0x200) {
          uVar7 = item_record((int)sVar13);
          FUN_8025cb24(&DAT_803146a8,&DAT_802d642c,uVar7,auStack_68);
        }
        else {
          FUN_8025cb24(&DAT_803146a8,&DAT_802d6468,auStack_68);
        }
        FUN_8021026c(&DAT_803146a8);
      }
      iVar4 = DAT_80311ac4;
      bVar1 = false;
      DAT_8030e71a = DAT_8030e71a + 1;
      bVar9 = DAT_80311ac4 == 0x1c;
      *(undefined4 *)(&DAT_8030e71c + DAT_8030e71a * 4) = *(undefined4 *)(param_2 + 0x1c);
      if (((((bVar9) && (DAT_80311ac8 == 'b')) || ((iVar4 == 0x7a && (DAT_80311ac8 == 'a')))) ||
          ((iVar4 == 0x7d && (DAT_80311ac8 == 'a')))) ||
         (((iVar4 == 0x7d && (DAT_80311ac8 == 'b')) || ((iVar4 == 0x7d && (DAT_80311ac8 == 'd'))))))
      {
        bVar1 = true;
      }
      puVar2 = &DAT_802d624c;
      if (bVar1) {
        puVar2 = &DAT_802d62c8;
      }
      *(undefined **)(param_2 + 0x1c) = puVar2;
    }
  }
  return 0;
}

/* 8020cba4 script_cmd_e9 - 784 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command e9. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize, item_record.
 *   Same function in the Dreamcast version: script_cmd_e9 (8c05d080).
 */
undefined4 script_cmd_e9(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short unaff_r31;
  double dVar7;
  float *local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;

  if ((param_1 & 1) != 0) {
    local_44 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_44 == 3.4028235e+38) {
      local_44 = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar6 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(&local_44);
      iVar6 = (int)dVar7;
      local_30 = (double)(longlong)iVar6;
    }
    if (*local_44 == 3.4028235e+38) {
      local_44 = local_44 + 1;
      iVar5 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(&local_44);
      iVar5 = (int)dVar7;
      local_30 = (double)(longlong)iVar5;
    }
    *(float **)(param_2 + 0x1c) = local_44;
    FUN_8020eee8(0,1,0xb,1);
    uVar3 = iVar5 + 0xa00U >> 3 & 0x1ffffffc;
    uVar4 = 1 << (iVar5 + 0xa00U & 0x1f);
    uVar1 = uVar4 & *(uint *)((int)&DAT_80310b3c + uVar3);
    if (-1 < (int)(-uVar1 | uVar1)) {
      if (iVar6 == 1) {
        unaff_r31 = 0x103;
      }
      else if (iVar6 < 1) {
        if (-1 < iVar6) {
          unaff_r31 = 0x121;
        }
      }
      else if (iVar6 < 3) {
        unaff_r31 = 0x122;
      }
      *(uint *)((int)&DAT_80310b3c + uVar3) = *(uint *)((int)&DAT_80310b3c + uVar3) | uVar4;
      FUN_80210064(0xffff);
      local_30 = (double)CONCAT44(0x43300000,DAT_80311990 ^ 0x80000000);
      local_38 = 0;
      local_40 = 0;
      local_3c = (float)(local_30 - 4503601774854144.0) * 0.005493164;
      FUN_8020f998(0xffff,&local_40,5,2,0x7fffffff,200);
      FUN_8020ff44(0xffff,3);
      FUN_8020fde0(0xffff,0x32,0x7fffffff,100);
      iVar6 = FUN_8015f1a0(0xffff);
      local_28 = 0x43300000;
      uStack_24 = *(uint *)(iVar6 + 0x44) ^ 0x80000000;
      local_20 = 0x43300000;
      local_18 = 0x43300000;
      DAT_802f78c4 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) *
                     0.005493164;
      uStack_1c = *(uint *)(iVar6 + 0x48) ^ 0x80000000;
      DAT_802f78d0 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) *
                     0.005493164;
      uStack_14 = *(uint *)(iVar6 + 0x4c) ^ 0x80000000;
      DAT_802f78dc = (float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) *
                     0.005493164;
      uVar2 = item_record((int)unaff_r31);
      FUN_8025cb24(&DAT_803146a8,&DAT_802d64b8,uVar2);
      FUN_8021026c(&DAT_803146a8);
      FUN_801eff0c((int)unaff_r31);
      DAT_8030e71a = DAT_8030e71a + 1;
      *(undefined4 *)(&DAT_8030e71c + DAT_8030e71a * 4) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined **)(param_2 + 0x1c) = &DAT_802f7848;
    }
  }
  return 0;
}

/* 8020ceb4 script_cmd_98 - 780 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 98. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_98 (8c05cd0c).
 */
bool script_cmd_98(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  float *local_78 [2];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;

  if ((param_1 & 1) != 0) {
    local_78[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
    uVar6 = *(uint *)(*(int *)(param_2 + 0x1c) + 4);
    for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
      if (*local_78[0] == 3.4028235e+38) {
        local_78[0] = local_78[0] + 1;
        uVar2 = 0x7fffffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_78);
        uVar2 = (uint)dVar7;
        local_70 = (longlong)(int)uVar2;
      }
      FUN_8015f1a0(uVar2 & 0xffff);
      iVar3 = FUN_8015f180();
      *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0x44);
      *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0x48);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0x4c);
      iVar1 = (int)(*(float *)(*(int *)(iVar3 + 0x1c8) + 0x50) * 182.04445);
      local_70 = (longlong)iVar1;
      *(int *)(iVar3 + 0x44) = iVar1;
      iVar1 = (int)(*(float *)(*(int *)(iVar3 + 0x1c8) + 0x54) * 182.04445);
      local_68 = (longlong)iVar1;
      *(int *)(iVar3 + 0x48) = iVar1;
      iVar1 = (int)(*(float *)(*(int *)(iVar3 + 0x1c8) + 0x58) * 182.04445);
      local_60 = (longlong)iVar1;
      *(int *)(iVar3 + 0x4c) = iVar1;
      *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(iVar3 + 0x108) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(iVar3 + 0x40);
      **(undefined4 **)(*(int *)(iVar3 + 0x1bc) + 0x18) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x18) + 4) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x18) + 8) = *(undefined4 *)(iVar3 + 0x40);
      **(undefined4 **)(*(int *)(iVar3 + 0x1bc) + 0x20) = *(undefined4 *)(iVar3 + 0x44);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x20) + 4) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x20) + 8) = *(undefined4 *)(iVar3 + 0x4c);
      FUN_80222838(*(undefined4 *)(iVar3 + 0x1bc));
      piVar4 = *(int **)(*(int *)(iVar3 + 0x1c8) + 0x10);
      if (*piVar4 < 9) {
        uVar2 = 0;
      }
      else {
        uVar2 = piVar4[9];
      }
      FUN_8015f1a0(uVar2 & 0xffff);
      iVar3 = FUN_8015f180();
      *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0x44);
      *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0x48);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0x4c);
      iVar1 = (int)(*(float *)(*(int *)(iVar3 + 0x1c8) + 0x50) * 182.04445);
      local_58 = (longlong)iVar1;
      *(int *)(iVar3 + 0x44) = iVar1;
      iVar1 = (int)(*(float *)(*(int *)(iVar3 + 0x1c8) + 0x54) * 182.04445);
      local_50 = (longlong)iVar1;
      *(int *)(iVar3 + 0x48) = iVar1;
      iVar1 = (int)(*(float *)(*(int *)(iVar3 + 0x1c8) + 0x58) * 182.04445);
      local_48 = (longlong)iVar1;
      *(int *)(iVar3 + 0x4c) = iVar1;
      *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(iVar3 + 0x108) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(iVar3 + 0x40);
      **(undefined4 **)(*(int *)(iVar3 + 0x1bc) + 0x18) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x18) + 4) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x18) + 8) = *(undefined4 *)(iVar3 + 0x40);
      **(undefined4 **)(*(int *)(iVar3 + 0x1bc) + 0x20) = *(undefined4 *)(iVar3 + 0x44);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x20) + 4) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1bc) + 0x20) + 8) = *(undefined4 *)(iVar3 + 0x4c);
      FUN_80222838(*(undefined4 *)(iVar3 + 0x1bc));
    }
    *(float **)(param_2 + 0x1c) = local_78[0];
  }
  return (param_1 & 8) != 0;
}

/* 8020d1c0 script_cmd_5b - 232 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 5b. The scripts in the data folder call it by that name.
 *   Uses: scptAnarize.
 *   Same function in the Dreamcast version: script_cmd_5b (8c05cc30).
 */
bool script_cmd_5b(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float *local_28 [2];
  longlong local_20;

  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar2 = (int)dVar3;
      local_20 = (longlong)iVar2;
    }
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      iVar1 = 0x7fffffff;
    }
    else {
      dVar3 = (double)scptAnarize(local_28);
      iVar1 = (int)dVar3;
      local_20 = (longlong)iVar1;
    }
    FUN_801000f0(iVar2,iVar1);
    *(float **)(param_2 + 0x1c) = local_28[0];
  }
  return (param_1 & 8) != 0;
}

/* 8020d2a8 script_cmd_58 - 480 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 58. The scripts in the data folder call it by that name.
 *   Text it uses: "Ukitome: malloc failed 1", "Ukitome: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_58 (8c05ca3c).
 */
undefined4 script_cmd_58(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("Ukitome: message post timed out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(param_2[7] + 8);
      iVar5 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar5 = (int)dVar7;
      local_30 = (longlong)iVar5;
    }
    fVar4 = *local_38[0];
    local_38[0] = local_38[0] + 1;
    for (iVar6 = 0; iVar6 < (int)fVar4; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      if (puVar2 == (undefined4 *)0x0) {
        debug_printf_removed("Ukitome: malloc failed 1");
      }
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = iVar5;
      FUN_802110e8(param_2,8,*(undefined2 *)(puVar2 + 6),3,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    uVar3 = 0;
    param_2[7] = local_38[0];
  }
  return uVar3;
}

/* 8020d488 script_cmd_57 - 480 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 57. The scripts in the data folder call it by that name.
 *   Text it uses: "Ukinoru: malloc failed 1", "Ukinoru: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_57 (8c05c848).
 */
undefined4 script_cmd_57(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("Ukinoru: message post timed out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(param_2[7] + 8);
      iVar5 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar5 = (int)dVar7;
      local_30 = (longlong)iVar5;
    }
    fVar4 = *local_38[0];
    local_38[0] = local_38[0] + 1;
    for (iVar6 = 0; iVar6 < (int)fVar4; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      if (puVar2 == (undefined4 *)0x0) {
        debug_printf_removed("Ukinoru: malloc failed 1");
      }
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = iVar5;
      FUN_802110e8(param_2,8,*(undefined2 *)(puVar2 + 6),2,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    uVar3 = 0;
    param_2[7] = local_38[0];
  }
  return uVar3;
}

/* 8020d668 script_cmd_56 - 480 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 56. The scripts in the data folder call it by that name.
 *   Text it uses: "Ukisugu1: malloc failed 1", "Ukisugu1: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_task_add, request_add.
 *   Same function in the Dreamcast version: script_cmd_56 (8c05c654).
 */
undefined4 script_cmd_56(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar3 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar3;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("Ukisugu1: message post timed out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
    local_38[0] = (float *)(param_2[7] + 4);
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(param_2[7] + 8);
      iVar5 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar5 = (int)dVar7;
      local_30 = (longlong)iVar5;
    }
    fVar4 = *local_38[0];
    local_38[0] = local_38[0] + 1;
    for (iVar6 = 0; iVar6 < (int)fVar4; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
      if (puVar2 == (undefined4 *)0x0) {
        debug_printf_removed("Ukisugu1: malloc failed 1");
      }
      param_2[0xc] = puVar2;
      *puVar2 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar2 + 6) = uVar1;
      puVar2[7] = iVar5;
      FUN_802110e8(param_2,8,*(undefined2 *)(puVar2 + 6),1,(int)DAT_8030cea8,puVar2);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    uVar3 = 0;
    param_2[7] = local_38[0];
  }
  return uVar3;
}

/* 8020d848 scptUkisuguR - 484 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command 55 ("UkisuguR"). The scripts in the data folder call it by that name.
 *   Text it uses: "scptUkisuguR: malloc failed 1", "scptUkisuguR: message post timed out"
 *   Uses: scptAnarize, debug_printf_removed, script_task_add, request_add.
 *   Same function in the Dreamcast version: scptUkisuguR (8c05c45c).
 */
undefined4 scptUkisuguR(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  float *local_38 [2];
  longlong local_30;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) != 0) {
      if (param_2[2] == 0) {
        uVar4 = request_add(param_2[8],param_2[9],param_2[10],param_2[0xb]);
        param_2[2] = uVar4;
        *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
        if (*(short *)(param_2 + 4) == 5) {
          debug_printf_removed("scptUkisuguR: message post timed out");
        }
      }
      else if (*(int *)param_2[0xc] == 2) {
        return 0;
      }
    }
    uVar4 = 1;
  }
  else {
    iVar2 = param_2[7];
    local_38[0] = (float *)(iVar2 + 4);
    param_2[7] = local_38[0];
    if (*local_38[0] == 3.4028235e+38) {
      local_38[0] = (float *)(iVar2 + 8);
      iVar2 = 0x7fffffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_38);
      iVar2 = (int)dVar7;
      local_30 = (longlong)iVar2;
    }
    fVar5 = *local_38[0];
    local_38[0] = local_38[0] + 1;
    for (iVar6 = 0; iVar6 < (int)fVar5; iVar6 = iVar6 + 1) {
      puVar3 = (undefined4 *)FUN_801e1a2c(1,0x44);
      if (puVar3 == (undefined4 *)0x0) {
        debug_printf_removed("scptUkisuguR: malloc failed 1");
      }
      param_2[0xc] = puVar3;
      *puVar3 = 0;
      if (*local_38[0] == 3.4028235e+38) {
        local_38[0] = local_38[0] + 1;
        uVar1 = 0xffff;
      }
      else {
        dVar7 = (double)scptAnarize(local_38);
        local_30 = (longlong)(int)dVar7;
        uVar1 = (undefined2)(int)dVar7;
      }
      *(undefined2 *)(puVar3 + 6) = uVar1;
      puVar3[7] = iVar2;
      FUN_802110e8(param_2,8,*(undefined2 *)(puVar3 + 6),0,(int)DAT_8030cea8,puVar3);
      *param_2 = 1;
      *(undefined2 *)(param_2 + 4) = 0;
      script_task_add(param_2);
    }
    uVar4 = 0;
    param_2[7] = local_38[0];
  }
  return uVar4;
}

/* 8020da2c FUN_8020da2c - 408 bytes, called from 4 places: script_cmd_b1
 *   Uses: draw_text.
 *   Same function in the Dreamcast version: FUN_8c05c2dc.
 */
void FUN_8020da2c(double param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  double dVar3;

  iVar1 = FUN_8015f1a0(29999);
  if (iVar1 != 0) {
    DAT_80314698 = 0xbfc00000;
    DAT_8031469e = 0x48;
    DAT_8031469c = (undefined2)(int)param_1;
    DAT_803146a0 = 0x3f800000;
    DAT_803146a4 = 0x3f800000;
    dVar3 = (double)FUN_800c2d18();
    puVar2 = (undefined1 *)
             draw_text((int)(param_1 + 330.0),0x58,(&PTR_s_Dancing_Lights_802ed258)[param_3 * 10]
                         );
    *(float *)(puVar2 + 0xc) = (float)dVar3;
    *puVar2 = 0xff;
    puVar2[1] = 0x20;
    puVar2[2] = 0x10;
    puVar2[3] = 8;
    puVar2 = (undefined1 *)
             draw_text((int)(param_1 + 295.0),0x79,
                          (&PTR_s_A_natural_phenomenon_that_can_be_802ee048)[param_3 * 3]);
    *(float *)(puVar2 + 0xc) = (float)dVar3;
    *puVar2 = 0xff;
    puVar2[1] = 0x20;
    puVar2[2] = 0x10;
    puVar2[3] = 8;
    FUN_800dde98(param_2,dVar3,(int)(param_1 + 20.0),100,(int)((float)(param_1 + 20.0) + 256.0),
                 0x164,*(undefined4 *)(iVar1 + 0x100),0);
  }
  return;
}

/* 8020dd1c script_cmd_b1 - 3176 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command b1. The scripts in the data folder call it by that name.
 *   Text it uses: "scptGetHakken(%d) actptr == NULL ", "Sorry, but we've already received information on\nthis.
 *   We'll still pa...", "hakken%02d.mld", ".\nCheck near the entrance to the area... "
 *   Uses: scptAnarize, debug_printf_removed, memFreeField.
 *   Same function in the Dreamcast version: FUN_8c05b66a.
 */
undefined4 script_cmd_b1(uint param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  int unaff_r27;
  uint uVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  float *local_68;
  undefined1 auStack_64 [36];
  longlong local_40;

  if ((param_1 & 1) != 0) {
    uVar12 = 0;
    puVar11 = &DAT_802f7808;
    local_68 = (float *)(*(int *)(param_2 + 0x1c) + 4);
    DAT_80310bc4 = DAT_80310bc4 | 0x8000;
    do {
      iVar4 = FUN_8010a164(*puVar11);
      if (iVar4 != 0) {
        FUN_8020ef30(*puVar11);
      }
      uVar12 = uVar12 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar12 < 9);
    if (*local_68 == 3.4028235e+38) {
      local_68 = local_68 + 1;
      uVar12 = 0x7fffffff;
    }
    else {
      dVar15 = (double)scptAnarize(&local_68);
      uVar12 = (uint)dVar15;
      local_40 = (longlong)(int)uVar12;
    }
    FUN_8020f0f0();
    pfVar5 = (float *)FUN_801e1a2c(1,0x44);
    *(float **)(param_2 + 0x30) = pfVar5;
    dVar15 = (double)scptAnarize(&local_68);
    *pfVar5 = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[1] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[2] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[3] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[4] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[5] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[6] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[7] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[8] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[9] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[10] = (float)dVar15;
    dVar15 = (double)scptAnarize(&local_68);
    pfVar5[0xb] = (float)dVar15;
    FUN_8020f078(pfVar5,pfVar5 + 3);
    *(float **)(param_2 + 0x1c) = local_68;
    *(undefined4 *)(param_2 + 4) = 0;
    pfVar5[0xc] = 640.0;
    pfVar5[0xd] = 0.0;
    *(uint *)(param_2 + 0x20) = uVar12;
    if ((0x1193 < uVar12) && (unaff_r27 = FUN_8015f1a0(uVar12 & 0xffff), unaff_r27 == 0)) {
      debug_printf_removed("scptGetHakken(%d) actptr == NULL ",uVar12);
    }
    if (0x1193 < uVar12) {
      if (unaff_r27 == 0) {
        return 0;
      }
      if (*(short *)(unaff_r27 + 0x1fc) == 0) {
        *(undefined2 *)((int)pfVar5 + 0x3a) = 0xd;
      }
      else {
        *(short *)((int)pfVar5 + 0x3a) = *(short *)(unaff_r27 + 0x1fc);
      }
      *(short *)(pfVar5 + 0xe) = (short)**(undefined4 **)(*(int *)(unaff_r27 + 0x1c8) + 0x10);
      pfVar5[0xf] = (float)(*(int *)(*(int *)(unaff_r27 + 0x1c8) + 0x10) + 4);
      uVar12 = *(uint *)((int)pfVar5[0xf] + *(short *)((int)pfVar5 + 0x3a) * 4);
    }
    *(undefined4 *)(param_2 + 0x28) = 0;
    uVar3 = uVar12 + 0xb54 >> 3 & 0x1ffffffc;
    uVar8 = 1 << (uVar12 + 0xb54 & 0x1f);
    uVar9 = uVar8 & *(uint *)((int)&DAT_80310b3c + uVar3);
    if ((int)(-uVar9 | uVar9) < 0) {
      *(undefined4 *)(param_2 + 0x24) = 1;
      *(undefined4 *)(param_2 + 8) = 0;
      pfVar5[0x10] = 0.0;
    }
    else {
      *(undefined4 *)(param_2 + 0x24) = 0;
      if ((DAT_80310bbc & 0x400000) == 0) {
        iVar4 = 0x13;
        iVar14 = 5;
        puVar10 = &DAT_802d59d8;
        do {
          uVar9 = 1 << (puVar10[1] & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + ((uint)puVar10[1] >> 3 & 0x1ffffffc));
          if (((int)(-uVar9 | uVar9) < 0) && (-1 < iVar4)) {
            iVar4 = *(int *)(&UNK_802d5940 + iVar4 * 8);
            goto LAB_8020e100;
          }
          uVar9 = 1 << (puVar10[-1] & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + ((uint)puVar10[-1] >> 3 & 0x1ffffffc));
          if (((int)(-uVar9 | uVar9) < 0) && (-1 < iVar4 + -1)) {
            iVar4 = *(int *)(&UNK_802d5940 + (iVar4 + -1) * 8);
            goto LAB_8020e100;
          }
          uVar9 = 1 << (puVar10[-3] & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + ((uint)puVar10[-3] >> 3 & 0x1ffffffc));
          if (((int)(-uVar9 | uVar9) < 0) && (-1 < iVar4 + -2)) {
            iVar4 = *(int *)(&UNK_802d5940 + (iVar4 + -2) * 8);
            goto LAB_8020e100;
          }
          uVar9 = 1 << (puVar10[-5] & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + ((uint)puVar10[-5] >> 3 & 0x1ffffffc));
          if (((int)(-uVar9 | uVar9) < 0) && (-1 < iVar4 + -3)) {
            iVar4 = *(int *)(&UNK_802d5940 + (iVar4 + -3) * 8);
            goto LAB_8020e100;
          }
          puVar10 = puVar10 + -8;
          iVar4 = iVar4 + -4;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        iVar4 = 0;
LAB_8020e100:
        if ((int)(uint)(ushort)(&DAT_802ed264)[uVar12 * 0x14] < iVar4) {
          uVar9 = uVar12 + 0xbae >> 3 & 0x1ffffffc;
          *(uint *)((int)&DAT_80310b3c + uVar9) =
               *(uint *)((int)&DAT_80310b3c + uVar9) | 1 << (uVar12 + 0xbae & 0x1f);
        }
      }
      *(undefined4 *)(param_2 + 8) = 1;
      DAT_80310a4f = '\0';
      iVar4 = 0;
      *(uint *)((int)&DAT_80310b3c + uVar3) = *(uint *)((int)&DAT_80310b3c + uVar3) | uVar8;
      iVar14 = 0x16;
      do {
        uVar12 = 1 << (iVar4 + 0xb54U & 0x1f) &
                 *(uint *)((int)&DAT_80310b3c + (iVar4 + 0xb54U >> 3 & 0x1ffffffc));
        if ((int)(-uVar12 | uVar12) < 0) {
          DAT_80310a4f = DAT_80310a4f + '\x01';
        }
        uVar12 = 1 << (iVar4 + 0xb55U & 0x1f) &
                 *(uint *)((int)&DAT_80310b3c + (iVar4 + 0xb55U >> 3 & 0x1ffffffc));
        if ((int)(-uVar12 | uVar12) < 0) {
          DAT_80310a4f = DAT_80310a4f + '\x01';
        }
        uVar12 = 1 << (iVar4 + 0xb56U & 0x1f) &
                 *(uint *)((int)&DAT_80310b3c + (iVar4 + 0xb56U >> 3 & 0x1ffffffc));
        if ((int)(-uVar12 | uVar12) < 0) {
          DAT_80310a4f = DAT_80310a4f + '\x01';
        }
        uVar12 = 1 << (iVar4 + 0xb57U & 0x1f) &
                 *(uint *)((int)&DAT_80310b3c + (iVar4 + 0xb57U >> 3 & 0x1ffffffc));
        if ((int)(-uVar12 | uVar12) < 0) {
          DAT_80310a4f = DAT_80310a4f + '\x01';
        }
        iVar4 = iVar4 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      uVar12 = *(uint *)(param_2 + 0x20);
      if (uVar12 < 0x1194) {
        uVar12 = uVar12 + 0x1194;
      }
      iVar4 = FUN_8015f1a0(uVar12 & 0xffff);
      if (iVar4 != 0) {
        FUN_8020efd4(uVar12);
      }
      if (0x1193 < *(uint *)(param_2 + 0x20)) {
        FUN_8020f7f8(*(uint *)(param_2 + 0x20),0);
        iVar14 = *(short *)((int)pfVar5 + 0x3a) + 2;
        iVar4 = iVar14 * 4;
        for (; iVar14 < *(short *)(pfVar5 + 0xe); iVar14 = iVar14 + 1) {
          FUN_8020efd4(*(undefined4 *)((int)pfVar5[0xf] + iVar4));
          iVar4 = iVar4 + 4;
        }
        iVar4 = *(int *)((int)pfVar5[0xf] + *(short *)((int)pfVar5 + 0x3a) * 4 + 4);
        if (*(int *)(param_2 + 0x20) != iVar4) {
          FUN_8020f7f8(iVar4,0);
        }
        iVar14 = *(short *)((int)pfVar5 + 0x3a) + 2;
        iVar4 = iVar14 * 4;
        for (; iVar14 < *(short *)(pfVar5 + 0xe); iVar14 = iVar14 + 1) {
          FUN_8020f7f8(*(undefined4 *)((int)pfVar5[0xf] + iVar4),0);
          iVar4 = iVar4 + 4;
        }
      }
      FUN_8020eee8(1,1,0x21,1);
      pfVar5[0x10] = DAT_8030e41c;
    }
    FUN_8020f7f8(0xffff,0);
  }
  if ((param_1 & 2) == 0) {
    return 1;
  }
  uVar3 = *(uint *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  uVar12 = uVar3;
  if (0x1193 < uVar3) {
    uVar12 = uVar3 - 0x1194;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    if (0x1193 < uVar3) {
      FUN_8020dbc4(*(undefined4 *)(*(int *)(iVar4 + 0x3c) + *(short *)(iVar4 + 0x3a) * 4 + 4));
    }
    FUN_8025cb24(&DAT_803146a8,&DAT_802d6630,(&PTR_s_Dancing_Lights_802ed25c)[uVar12 * 10]);
    FUN_8021026c(&DAT_803146a8);
    FUN_802173f4(1,0xffffffec,100);
    *(undefined4 *)(param_2 + 0x24) = 1;
    *(undefined4 *)(param_2 + 0x28) = 0;
    return 1;
  }
  switch(*(undefined4 *)(param_2 + 0x28)) {
  case 0:
    FUN_8025cb24(auStack_64,"hakken%02d.mld",uVar12);
    FUN_80100424(auStack_64);
    FUN_800c2f2c();
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    *(undefined4 *)(param_2 + 0x2c) = 0;
  case 1:
    if (*(int *)(param_2 + 8) == 0) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    else if ((DAT_8030ceaa < 3) && (iVar14 = FUN_8021116c(0x18), iVar14 != 1)) {
      if (0x1193 < *(uint *)(param_2 + 0x20)) {
        iVar14 = FUN_8021116c(0xaf);
        if (iVar14 == 1) {
          return 1;
        }
        FUN_8015f1a0(*(uint *)(param_2 + 0x20) & 0xffff);
        uVar6 = FUN_8015f180();
        FUN_8015dc8c(uVar6,0);
        sVar7 = FUN_801f6ec8(*(undefined4 *)(param_2 + 0x20));
        (&DAT_8030ceb8)[sVar7 * 2] = 0;
        if (*(int *)(param_2 + 8) != 0) {
          uVar12 = *(uint *)(*(int *)(iVar4 + 0x3c) + *(short *)(iVar4 + 0x3a) * 4 + 4);
          if (*(uint *)(param_2 + 0x20) != uVar12) {
            FUN_8015f1a0(uVar12 & 0xffff);
            uVar6 = FUN_8015f180();
            FUN_8015dc8c(uVar6,0);
            sVar7 = FUN_801f6ec8(*(undefined4 *)
                                  (*(int *)(iVar4 + 0x3c) + *(short *)(iVar4 + 0x3a) * 4 + 4));
            (&DAT_8030ceb8)[sVar7 * 2] = 0;
          }
          iVar14 = 0x3c;
          for (iVar13 = 0xf; iVar13 < *(short *)(iVar4 + 0x38); iVar13 = iVar13 + 1) {
            FUN_8015f1a0(*(uint *)(*(int *)(iVar4 + 0x3c) + iVar14) & 0xffff);
            uVar6 = FUN_8015f180();
            FUN_8015dc8c(uVar6,0);
            sVar7 = FUN_801f6ec8(*(undefined4 *)(*(int *)(iVar4 + 0x3c) + iVar14));
            iVar14 = iVar14 + 4;
            (&DAT_8030ceb8)[sVar7 * 2] = 0;
          }
        }
      }
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    break;
  case 2:
    FUN_8025cb24(auStack_64,"hakken%02d.mld",uVar12);
    iVar4 = FUN_8010038c(auStack_64);
    if (iVar4 == 1) {
      *(undefined4 *)(param_2 + 0x28) = 4;
    }
    break;
  case 3:
    if ((*(int *)(param_2 + 8) == 0) ||
       ((DAT_80311a00 & *(uint *)((&DAT_80311a60)[DAT_8034757c] + 8)) != 0)) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    break;
  case 4:
    FUN_8020f078(iVar4,iVar4 + 0xc);
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    *(undefined4 *)(param_2 + 0x2c) = 0;
  case 5:
    fVar1 = (1.0 - *(float *)(iVar4 + 0x34)) * 0.05;
    fVar2 = (16.0 - *(float *)(iVar4 + 0x30)) * 0.2;
    if ((fVar1 < 0.005) && (fVar2 < 0.001)) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    FUN_8020da2c((double)*(float *)(iVar4 + 0x30),(double)*(float *)(iVar4 + 0x34),uVar12);
    *(float *)(iVar4 + 0x30) = *(float *)(iVar4 + 0x30) + fVar2;
    *(float *)(iVar4 + 0x34) = *(float *)(iVar4 + 0x34) + fVar1;
    break;
  case 6:
    FUN_8020da2c((double)*(float *)(iVar4 + 0x30),0x3ff0000000000000,uVar12);
    if ((DAT_80311a00 & *(uint *)((&DAT_80311a60)[DAT_8034757c] + 8)) != 0) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    break;
  case 7:
    FUN_8020da2c((double)*(float *)(iVar4 + 0x30),0x3ff0000000000000,uVar12);
    if (*(int *)(iVar4 + 0x40) == 0) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    }
    else {
      iVar4 = FUN_80216f48();
      if (iVar4 == 0) {
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      }
    }
    break;
  case 8:
    FUN_8020da2c((double)*(float *)(iVar4 + 0x30),0x3ff0000000000000,uVar12);
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    if ((DAT_80311ac4 == 99) || (DAT_80311ac4 == 0x7a)) {
      FUN_80097294(0xd);
      FUN_8009701c(2);
      FUN_80097318(1);
    }
    uVar12 = *(uint *)(param_2 + 0x20);
    if (uVar12 < 0x1194) {
      uVar12 = uVar12 + 0x1194;
    }
    iVar14 = FUN_8015f1a0(uVar12 & 0xffff);
    if (iVar14 != 0) {
      iVar14 = FUN_8015f180();
      iVar14 = FUN_800cf944(*(undefined4 *)(iVar14 + 0x1bc));
      if (iVar14 != 0) {
        iVar14 = FUN_8015f180(DAT_80347450);
        if (*(float *)(iVar4 + 0x18) != 3.4028235e+38) {
          *(float *)(iVar14 + 0x38) = *(float *)(iVar4 + 0x18);
        }
        if (*(float *)(iVar4 + 0x1c) != 3.4028235e+38) {
          *(float *)(iVar14 + 0x3c) = *(float *)(iVar4 + 0x1c);
        }
        if (*(float *)(iVar4 + 0x20) != 3.4028235e+38) {
          *(float *)(iVar14 + 0x40) = *(float *)(iVar4 + 0x20);
        }
        if (*(float *)(iVar4 + 0x24) != 3.4028235e+38) {
          iVar13 = (int)(*(float *)(iVar4 + 0x24) * 182.04445);
          local_40 = (longlong)iVar13;
          *(int *)(iVar14 + 0x44) = iVar13;
        }
        if (*(float *)(iVar4 + 0x28) != 3.4028235e+38) {
          iVar13 = (int)(*(float *)(iVar4 + 0x28) * 182.04445);
          local_40 = (longlong)iVar13;
          *(int *)(iVar14 + 0x48) = iVar13;
        }
        if (*(float *)(iVar4 + 0x2c) != 3.4028235e+38) {
          iVar4 = (int)(*(float *)(iVar4 + 0x2c) * 182.04445);
          local_40 = (longlong)iVar4;
          *(int *)(iVar14 + 0x4c) = iVar4;
        }
      }
    }
    FUN_8020f934(0xffff);
    uVar12 = 0;
    puVar11 = &DAT_802f7808;
    DAT_80310bc4 = DAT_80310bc4 & 0xffff7fff;
    do {
      iVar4 = FUN_8010a164(*puVar11);
      if (iVar4 != 0) {
        FUN_8020efd4(*puVar11);
      }
      uVar12 = uVar12 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar12 < 9);
    break;
  case 9:
    FUN_8025cb24(auStack_64,"hakken%02d.mld",uVar12);
    FUN_801003f4(auStack_64);
    FUN_800c2eac();
    if (*(int *)(param_2 + 0x30) != 0) {
      memFreeField();
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
    FUN_802173f4(1,0x7f,100);
    return 0;
  }
  return 1;
}

/* 8020e984 FUN_8020e984 - 368 bytes, called from 1 place: script_cmd_e7
 *   Same function in the Dreamcast version: FUN_8c05b572.
 */
undefined4 FUN_8020e984(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = &DAT_802d59d8;
  iVar3 = 0x13;
  iVar4 = 5;
  while( true ) {
    uVar1 = 1 << (puVar2[1] & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + ((uint)puVar2[1] >> 3 & 0x1ffffffc));
    if (((int)(-uVar1 | uVar1) < 0) && (-1 < iVar3)) {
      return *(undefined4 *)(&UNK_802d5940 + iVar3 * 8);
    }
    uVar1 = 1 << (puVar2[-1] & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + ((uint)puVar2[-1] >> 3 & 0x1ffffffc));
    if (((int)(-uVar1 | uVar1) < 0) && (-1 < iVar3 + -1)) {
      return *(undefined4 *)(&UNK_802d5940 + (iVar3 + -1) * 8);
    }
    uVar1 = 1 << (puVar2[-3] & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + ((uint)puVar2[-3] >> 3 & 0x1ffffffc));
    if (((int)(-uVar1 | uVar1) < 0) && (-1 < iVar3 + -2)) {
      return *(undefined4 *)(&UNK_802d5940 + (iVar3 + -2) * 8);
    }
    uVar1 = 1 << (puVar2[-5] & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + ((uint)puVar2[-5] >> 3 & 0x1ffffffc));
    if (((int)(-uVar1 | uVar1) < 0) && (-1 < iVar3 + -3)) break;
    puVar2 = puVar2 + -8;
    iVar3 = iVar3 + -4;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(&UNK_802d5940 + (iVar3 + -3) * 8);
}

/* 8020eaf4 FUN_8020eaf4 - 612 bytes, called from 2 places: script_cmd_109
 *   Text it uses: "Mighty Cannon Vigoro"
 *   Uses: update_vyse_rank, draw_text.
 */
void FUN_8020eaf4(float *param_1)

{
  short sVar1;
  bool bVar2;
  char cVar5;
  undefined1 *puVar3;
  int iVar4;
  int iVar6;
  uint uVar7;
  int iVar8;

  for (iVar8 = 0; iVar8 < 8; iVar8 = iVar8 + 1) {
    if (((*(short *)((int)param_1 + 0x12) <= *(short *)((int)param_1 + 0x16)) &&
        (*(short *)(param_1 + 5) == 0)) && ((DAT_80310b48 & 0x4000000) != 0)) {
      cVar5 = update_vyse_rank();
      puVar3 = (undefined1 *)
               draw_text((int)(*param_1 + 182.0),(int)(short)((short)iVar8 * 0x18 + 0x52),
                            "Vyse the Ninny" + cVar5 * 0x22);
      *puVar3 = 0xff;
      puVar3[1] = 0x20;
      iVar8 = iVar8 + 1;
      puVar3[2] = 0x10;
      puVar3[3] = 8;
      *(undefined2 *)(param_1 + 5) = 1;
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    if (*(short *)(param_1 + 6) < 8) {
      iVar4 = (int)*(short *)(param_1 + 4);
      if (iVar4 < 0x11) {
        iVar6 = iVar4 * 0x28;
        bVar2 = false;
        if (*(short *)((int)param_1 + 0x12) <= (short)(&DAT_802f7558)[iVar4 * 0x14]) {
          sVar1 = *(short *)(&DAT_802f755a + iVar6);
          if (sVar1 == 1) {
            uVar7 = 1 << ((int)*(short *)(&DAT_802f755c + iVar6) & 0x1fU) &
                    *(uint *)((int)&DAT_80310b3c +
                             ((uint)(int)*(short *)(&DAT_802f755c + iVar6) >> 3 & 0x1ffffffc));
            if ((int)*(short *)(&DAT_802f755e + iVar6) != (-uVar7 | uVar7) >> 0x1f) {
              bVar2 = true;
            }
          }
          else if (sVar1 < 1) {
            if (-1 < sVar1) {
              bVar2 = true;
            }
          }
          else if ((sVar1 < 3) &&
                  ((int)(char)(&DAT_80310a1c)[*(short *)(&DAT_802f755c + iVar6)] ==
                   (int)*(short *)(&DAT_802f755e + iVar6))) {
            bVar2 = true;
          }
        }
        *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
        *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(&DAT_802f7580 + iVar6);
        if (bVar2) {
          *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
          puVar3 = (undefined1 *)
                   draw_text((int)(*param_1 + 182.0),(int)(short)((short)iVar8 * 0x18 + 0x52));
          *puVar3 = 0xff;
          puVar3[1] = 0x20;
          puVar3[2] = 0x10;
          puVar3[3] = 8;
        }
        else {
          iVar8 = iVar8 + -1;
        }
      }
    }
  }
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = DAT_802f7558;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  return;
}

/* 8020ed58 FUN_8020ed58 - 400 bytes, called from 1 place: scptInitial */
void FUN_8020ed58(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  iVar2 = 0;
  DAT_8030e4dc = (int)DAT_8030bb38;
  DAT_8030e4e0 = DAT_8030bb44;
  DAT_8030e4e4 = (int)DAT_8030bb3a;
  DAT_8030e4e8 = (uint)DAT_8030b800;
  DAT_8030e4ec = (uint)DAT_8030b85c;
  DAT_8030e4f0 = (uint)DAT_8030b8b8;
  DAT_8030e4f4 = (uint)DAT_8030b914;
  DAT_8030e4f8 = (uint)DAT_8030b970;
  DAT_8030e4fc = (uint)DAT_8030b9cc;
  iVar4 = 0x77;
  do {
    uVar1 = 1 << (iVar2 + 0x800U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar2 + 0x800U >> 3 & 0x1ffffffc));
    if ((int)(-uVar1 | uVar1) < 0) {
      uVar3 = uVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_8030e640 = CONCAT13(DAT_80310a6d,CONCAT12(DAT_80310a6c,CONCAT11(DAT_80310a6b,DAT_80310a6a)));
  DAT_8030e500 = (int)(((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0
                               ) / 119.0) * 100.0);
  DAT_8030e504 = (uint)DAT_8030bb21;
  DAT_8030e644 = CONCAT13(DAT_80310a71,CONCAT12(DAT_80310a70,CONCAT11(DAT_80310a6f,DAT_80310a6e)));
  DAT_8030e508 = DAT_8030e640;
  return;
}

/* 8020eee8 FUN_8020eee8 - 72 bytes, called from 2 places: script_cmd_e9, script_cmd_b1 */
void FUN_8020eee8(void)

{
  DAT_8030e41c = FUN_80217ff4();
  if (DAT_8030e41c == 0) {
    DAT_8030e41c = 0;
  }
  return;
}

/* 8020ef30 FUN_8020ef30 - 164 bytes, called from 12 places: FUN_80121680, FUN_80122508, FUN_80124634, FUN_801276e8, FUN_80127bc0, ...
 *   Uses: script_request_send, script_task_add.
 */
bool FUN_8020ef30(undefined2 param_1)

{
  bool bVar1;
  undefined4 local_48 [4];
  undefined2 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_18;

  local_18 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_18 != (undefined4 *)0x0;
  if (bVar1) {
    *(undefined2 *)(local_18 + 6) = param_1;
    local_18[7] = (uint)*(ushort *)(local_18 + 6);
    *local_18 = 0;
    script_request_send(local_48,9,*(undefined2 *)(local_18 + 6),2,(int)DAT_8030cea8);
    local_30 = 99;
    local_48[0] = 1;
    local_2c = 0;
    local_38 = 0;
    script_task_add(local_48);
  }
  return bVar1;
}

/* 8020efd4 FUN_8020efd4 - 164 bytes, called from 12 places: FUN_801213f0, FUN_80121680, FUN_8012239c, FUN_80122508, FUN_80124870, ...
 *   Uses: script_request_send, script_task_add.
 */
bool FUN_8020efd4(undefined2 param_1)

{
  bool bVar1;
  undefined4 local_48 [4];
  undefined2 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_18;

  local_18 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_18 != (undefined4 *)0x0;
  if (bVar1) {
    *(undefined2 *)(local_18 + 6) = param_1;
    local_18[7] = (uint)*(ushort *)(local_18 + 6);
    *local_18 = 0;
    script_request_send(local_48,9,*(undefined2 *)(local_18 + 6),1,(int)DAT_8030cea8);
    local_30 = 0x62;
    local_48[0] = 1;
    local_2c = 0;
    local_38 = 0;
    script_task_add(local_48);
  }
  return bVar1;
}

/* 8020f078 FUN_8020f078 - 120 bytes, called from 2 places: script_cmd_b1 */
void FUN_8020f078(undefined4 *param_1,float *param_2)

{
  DAT_8030e79c = *param_1;
  DAT_8030e7a0 = param_1[1];
  DAT_8030e7a4 = param_1[2];
  DAT_8030e7a8 = (int)(*param_2 * 182.04445);
  DAT_8030e7ac = (int)(param_2[1] * 182.04445);
  DAT_8030e7b0 = (int)(param_2[2] * 182.04445);
  return;
}

/* 8020f0f0 FUN_8020f0f0 - 100 bytes, called from 1 place: script_cmd_b1 */
void FUN_8020f0f0(void)

{
  DAT_8030e79c = DAT_80311980;
  DAT_8030e7a0 = DAT_80311984;
  DAT_8030e7a4 = DAT_80311988;
  DAT_8030e7a8 = DAT_8031198c;
  DAT_8030e7ac = DAT_80311990;
  DAT_8030e7b0 = DAT_80311994;
  FUN_80097294(0);
  return;
}

/* 8020f154 FUN_8020f154 - 292 bytes, called from 1 place: FUN_8011dd9c
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 */
bool FUN_8020f154(undefined2 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_78 [4];
  undefined2 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_44 [4];
  undefined2 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_14;

  if ((param_2 & 0xffff) == 0xffff) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164(param_2);
    if (iVar2 == 0) goto LAB_8020f1e8;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_78,param_2 & 0xffff), iVar2 != 0)) {
    local_60 = 0x1a;
    local_78[0] = 1;
    local_5c = 0;
    local_68 = 0;
    script_task_add(local_78);
  }
LAB_8020f1e8:
  local_14 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_14 != (undefined4 *)0x0;
  if (bVar1) {
    *(undefined2 *)(local_14 + 6) = param_1;
    *(short *)((int)local_14 + 0x1a) = (short)param_2;
    *local_14 = 0;
    script_request_send(local_44,6,*(undefined2 *)((int)local_14 + 0x1a),0x1a,(int)DAT_8030cea8);
    local_2c = 0x6b;
    local_44[0] = 1;
    local_28 = 0;
    local_34 = 0;
    script_task_add(local_44);
  }
  return bVar1;
}

/* 8020f278 FUN_8020f278 - 348 bytes, called from 1 place: FUN_8011d958
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 */
bool FUN_8020f278(undefined2 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 local_88 [4];
  undefined2 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_54 [4];
  undefined2 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_24;

  if ((param_3 & 0xffff) == 0xffff) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164(param_3);
    if (iVar2 == 0) goto LAB_8020f314;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_88,param_3 & 0xffff), iVar2 != 0)) {
    local_70 = 0x1a;
    local_88[0] = 1;
    local_6c = 0;
    local_78 = 0;
    script_task_add(local_88);
  }
LAB_8020f314:
  local_24 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_24 != (undefined4 *)0x0;
  if (bVar1) {
    *(undefined2 *)(local_24 + 6) = param_1;
    local_24[7] = param_2;
    *(short *)((int)local_24 + 0x1a) = (short)param_3;
    local_24[8] = *param_4;
    local_24[9] = param_4[1];
    local_24[10] = param_4[2];
    local_24[0xb] = *param_5;
    local_24[0xc] = param_5[1];
    local_24[0xd] = param_5[2];
    *local_24 = 0;
    script_request_send(local_54,6,*(undefined2 *)((int)local_24 + 0x1a),0x19,(int)DAT_8030cea8);
    local_3c = 0x6a;
    local_54[0] = 1;
    local_38 = 0;
    local_44 = 0;
    script_task_add(local_54);
  }
  return bVar1;
}

/* 8020f3d4 FUN_8020f3d4 - 1060 bytes, called from 8 places: FUN_800d6618, FUN_8010fa70, FUN_80111fc4, FUN_80113084, FUN_80113e28
 *   Uses: tolObjSendEnter, script_task_add, memFreeField, script_request_send.
 */
undefined4
FUN_8020f3d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int param_10,undefined4 *param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  byte in_cr1;
  uint local_128;
  int local_124;
  undefined4 *local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined1 *local_c4;
  uint *local_c0;
  undefined4 local_bc [4];
  undefined2 local_ac;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_88 [4];
  undefined2 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_58;

  if ((bool)(in_cr1 >> 1 & 1)) {
    local_108 = param_1;
    local_100 = param_2;
    local_f8 = param_3;
    local_f0 = param_4;
    local_e8 = param_5;
    local_e0 = param_6;
    local_d8 = param_7;
    local_d0 = param_8;
  }
  if (param_10 == 0) {
    return 0;
  }
  local_128 = param_9;
  local_124 = param_10;
  local_120 = param_11;
  local_11c = param_12;
  local_118 = param_13;
  local_114 = param_14;
  local_110 = param_15;
  local_10c = param_16;
  if ((param_9 & 0xffff) == 0xffff) {
    iVar5 = DAT_80347450;
  }
  else {
    iVar5 = FUN_8010a164(param_9);
    if (iVar5 == 0) goto LAB_8020f4d4;
    iVar5 = *(int *)(iVar5 + 0x24);
  }
  if (((iVar5 != 0) && (*(int *)(*(int *)(iVar5 + 0x1d8) + 8) == 0)) &&
     (iVar5 = tolObjSendEnter(local_bc,param_9 & 0xffff), iVar5 != 0)) {
    local_a4 = 0x1a;
    local_bc[0] = 1;
    local_a0 = 0;
    local_ac = 0;
    script_task_add(local_bc);
  }
LAB_8020f4d4:
  puVar6 = (undefined4 *)FUN_801e1a2c(1,0x44);
  if (puVar6 == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    *(short *)(puVar6 + 6) = (short)param_9;
    *puVar6 = 0;
    puVar6[7] = param_10;
    local_58 = puVar6;
    iVar5 = FUN_801e1a2c(1,param_10 * 0x30);
    if (iVar5 == 0) {
      if (puVar6 != (undefined4 *)0x0) {
        memFreeField(puVar6);
      }
      uVar7 = 0;
    }
    else {
      puVar6[8] = iVar5;
      local_c4 = (undefined1 *)&param_17;
      local_c0 = &local_128;
      puVar10 = (undefined4 *)puVar6[8];
      iVar11 = 0x30;
      uVar7 = param_11[1];
      *puVar10 = *param_11;
      puVar10[1] = uVar7;
      uVar7 = param_11[3];
      puVar10[2] = param_11[2];
      puVar10[3] = uVar7;
      uVar7 = param_11[5];
      puVar10[4] = param_11[4];
      puVar10[5] = uVar7;
      uVar7 = param_11[7];
      puVar10[6] = param_11[6];
      puVar10[7] = uVar7;
      uVar7 = param_11[9];
      puVar10[8] = param_11[8];
      puVar10[9] = uVar7;
      uVar7 = param_11[0xb];
      puVar10[10] = param_11[10];
      puVar10[0xb] = uVar7;
      local_c8 = 0x3000000;
      for (iVar5 = 1; iVar5 < param_10; iVar5 = iVar5 + 1) {
        puVar10 = (undefined4 *)FUN_8025a094(&local_c8,1);
        puVar10 = (undefined4 *)*puVar10;
        puVar8 = (undefined4 *)(puVar6[8] + iVar11);
        uVar7 = puVar10[1];
        iVar11 = iVar11 + 0x30;
        *puVar8 = *puVar10;
        puVar8[1] = uVar7;
        uVar7 = puVar10[3];
        puVar8[2] = puVar10[2];
        puVar8[3] = uVar7;
        uVar7 = puVar10[5];
        puVar8[4] = puVar10[4];
        puVar8[5] = uVar7;
        uVar7 = puVar10[7];
        puVar8[6] = puVar10[6];
        puVar8[7] = uVar7;
        uVar7 = puVar10[9];
        puVar8[8] = puVar10[8];
        puVar8[9] = uVar7;
        uVar7 = puVar10[0xb];
        puVar8[10] = puVar10[10];
        puVar8[0xb] = uVar7;
      }
      if (*(short *)(puVar6 + 6) == -1) {
        iVar5 = DAT_80347450;
      }
      else {
        iVar5 = FUN_8010a164();
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = *(int *)(iVar5 + 0x24);
      }
      if (iVar5 == 0) {
        uVar7 = 0;
      }
      else {
        if (*(int *)(iVar5 + 0x1d8) != 0) {
          iVar11 = *(int *)(*(int *)(iVar5 + 0x1d8) + 8);
          if (iVar11 == 0) {
            iVar11 = iVar5;
          }
          uVar7 = *(undefined4 *)(iVar11 + 0x38);
          uVar1 = *(undefined4 *)(iVar11 + 0x3c);
          uVar2 = *(undefined4 *)(iVar11 + 0x40);
          puVar8 = (undefined4 *)FUN_801e1a2c(1,puVar6[7] << 2);
          iVar5 = 0;
          puVar10 = puVar8;
          for (uVar9 = 0; uVar9 < (uint)puVar6[7]; uVar9 = uVar9 + 1) {
            iVar4 = iVar5 + 4;
            iVar5 = iVar5 + 0x30;
            *puVar10 = *(undefined4 *)(puVar6[8] + iVar4);
            puVar10 = puVar10 + 1;
          }
          FUN_8016058c(puVar6[7],puVar6[8],iVar11);
          iVar5 = FUN_80165ee4(puVar6[7],puVar6[8],iVar11 + 0x38);
          puVar6[9] = iVar5;
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = 0;
          puVar10 = puVar8;
          for (uVar9 = 0; uVar9 < (uint)puVar6[7]; uVar9 = uVar9 + 1) {
            uVar3 = *puVar10;
            iVar4 = iVar5 + 4;
            puVar10 = puVar10 + 1;
            iVar5 = iVar5 + 0x30;
            *(undefined4 *)(puVar6[8] + iVar4) = uVar3;
          }
          if (puVar8 != (undefined4 *)0x0) {
            memFreeField(puVar8);
          }
          *(undefined4 *)(iVar11 + 0x38) = uVar7;
          *(undefined4 *)(iVar11 + 0x3c) = uVar1;
          *(undefined4 *)(iVar11 + 0x40) = uVar2;
        }
        puVar6[5] = 1;
        script_request_send(local_88,6,*(undefined2 *)(puVar6 + 6),6,(int)DAT_8030cea8,puVar6);
        local_70 = 0x23;
        local_88[0] = 1;
        local_6c = 0;
        local_78 = 0;
        script_task_add(local_88);
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

/* 8020f7f8 FUN_8020f7f8 - 316 bytes, called from 4 places: script_cmd_b1
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 */
bool FUN_8020f7f8(uint param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_78 [4];
  undefined2 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_44 [4];
  undefined2 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_14;

  if (param_1 == 0x10000) {
    FUN_80207738(0x2a);
    return true;
  }
  if ((param_1 & 0xffff) == 0xffff) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 == 0) goto LAB_8020f8a4;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_78,param_1 & 0xffff), iVar2 != 0)) {
    local_60 = 0x1a;
    local_78[0] = 1;
    local_5c = 0;
    local_68 = 0;
    script_task_add(local_78);
  }
LAB_8020f8a4:
  local_14 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_14 != (undefined4 *)0x0;
  if (bVar1) {
    *(short *)(local_14 + 6) = (short)param_1;
    local_14[7] = param_2;
    *local_14 = 0;
    script_request_send(local_44,6,*(undefined2 *)(local_14 + 6),0xf,(int)DAT_8030cea8);
    local_2c = 0x2a;
    local_44[0] = 1;
    local_28 = 0;
    local_34 = 0;
    script_task_add(local_44);
  }
  return bVar1;
}

/* 8020f934 FUN_8020f934 - 100 bytes, called from 13 places: FUN_800d6618, FUN_8010fa70, FUN_80111fc4, FUN_80113084, FUN_80113e28, ...
 *   Uses: script_task_add.
 */
bool FUN_8020f934(undefined2 param_1)

{
  int iVar1;
  undefined4 local_38 [4];
  undefined2 local_28;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_802107a4(local_38,param_1);
  if (iVar1 != 0) {
    local_20 = 0x29;
    local_38[0] = 1;
    local_1c = 0;
    local_28 = 0;
    script_task_add(local_38);
  }
  return iVar1 != 0;
}

/* 8020f998 FUN_8020f998 - 376 bytes, called from 9 places: FUN_8010fa70, FUN_80111fc4, FUN_80113084, FUN_80113e28, script_cmd_f4, ...
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 *   Same function in the Dreamcast version: FUN_8c05fc10.
 */
bool FUN_8020f998(short param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 local_88 [4];
  undefined2 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_54 [4];
  undefined2 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_24;
  undefined4 local_20;
  uint uStack_1c;

  if (param_1 == -1) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 == 0) goto LAB_8020fa34;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_88,param_1), iVar2 != 0)) {
    local_70 = 0x1a;
    local_88[0] = 1;
    local_6c = 0;
    local_78 = 0;
    script_task_add(local_88);
  }
LAB_8020fa34:
  local_24 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_24 != (undefined4 *)0x0;
  if (bVar1) {
    uStack_1c = param_6 ^ 0x80000000;
    local_20 = 0x43300000;
    *(short *)(local_24 + 6) = param_1;
    local_24[7] = *param_2;
    local_24[8] = param_2[1];
    local_24[9] = param_2[2];
    local_24[10] = param_3;
    local_24[0xb] = param_4;
    local_24[0xc] = param_5;
    local_24[0xd] = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) / 100.0;
    *local_24 = 0;
    local_24[5] = 1;
    script_request_send(local_54,6,*(undefined2 *)(local_24 + 6),10,(int)DAT_8030cea8);
    local_3c = 0x24;
    local_54[0] = 1;
    local_38 = 0;
    local_44 = 0;
    script_task_add(local_54);
  }
  return bVar1;
}

/* 8020fb10 FUN_8020fb10 - 364 bytes, called from 2 places: script_cmd_f4, script_cmd_9a
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 */
bool FUN_8020fb10(double param_1,short param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 local_98 [4];
  undefined2 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_64 [4];
  undefined2 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_34;
  undefined4 local_30;
  uint uStack_2c;

  if (param_2 == -1) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 == 0) goto LAB_8020fbb4;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_98,param_2), iVar2 != 0)) {
    local_80 = 0x1a;
    local_98[0] = 1;
    local_7c = 0;
    local_88 = 0;
    script_task_add(local_98);
  }
LAB_8020fbb4:
  local_34 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_34 != (undefined4 *)0x0;
  if (bVar1) {
    uStack_2c = param_5 ^ 0x80000000;
    local_30 = 0x43300000;
    *(short *)(local_34 + 6) = param_2;
    local_34[7] = param_3;
    local_34[8] = param_4;
    local_34[9] = (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) / 100.0;
    local_34[10] = (float)param_1;
    local_34[0xb] = param_6;
    *local_34 = 0;
    script_request_send(local_64,6,*(undefined2 *)(local_34 + 6),0x20,(int)DAT_8030cea8);
    local_4c = 0x1d;
    local_64[0] = 1;
    local_48 = 0;
    local_54 = 0;
    script_task_add(local_64);
  }
  return bVar1;
}

/* 8020fc7c FUN_8020fc7c - 356 bytes, called from 9 places: script_cmd_f4, script_cmd_9a
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 */
bool FUN_8020fc7c(short param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 local_88 [4];
  undefined2 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_54 [4];
  undefined2 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_24;
  undefined4 local_20;
  uint uStack_1c;

  if (param_1 == -1) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 == 0) goto LAB_8020fd1c;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_88,param_1), iVar2 != 0)) {
    local_70 = 0x1a;
    local_88[0] = 1;
    local_6c = 0;
    local_78 = 0;
    script_task_add(local_88);
  }
LAB_8020fd1c:
  local_24 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_24 != (undefined4 *)0x0;
  if (bVar1) {
    uStack_1c = param_4 ^ 0x80000000;
    local_20 = 0x43300000;
    *(short *)(local_24 + 6) = param_1;
    local_24[7] = param_2;
    local_24[8] = param_3;
    local_24[9] = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) / 100.0;
    *local_24 = 0;
    script_request_send(local_54,6,*(undefined2 *)(local_24 + 6),0x12,(int)DAT_8030cea8);
    local_3c = 0x1c;
    local_54[0] = 1;
    local_38 = 0;
    local_44 = 0;
    script_task_add(local_54);
  }
  return bVar1;
}

/* 8020fde0 FUN_8020fde0 - 356 bytes, called from 4 places: script_cmd_f4, script_cmd_9a, script_cmd_e9
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 *   Same function in the Dreamcast version: FUN_8c05f534.
 */
bool FUN_8020fde0(short param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 local_88 [4];
  undefined2 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_54 [4];
  undefined2 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_24;
  undefined4 local_20;
  uint uStack_1c;

  if (param_1 == -1) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 == 0) goto LAB_8020fe80;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_88,param_1), iVar2 != 0)) {
    local_70 = 0x1a;
    local_88[0] = 1;
    local_6c = 0;
    local_78 = 0;
    script_task_add(local_88);
  }
LAB_8020fe80:
  local_24 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_24 != (undefined4 *)0x0;
  if (bVar1) {
    uStack_1c = param_4 ^ 0x80000000;
    local_20 = 0x43300000;
    *(short *)(local_24 + 6) = param_1;
    local_24[7] = param_2;
    local_24[8] = param_3;
    local_24[9] = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) / 100.0;
    *local_24 = 0;
    script_request_send(local_54,6,*(undefined2 *)(local_24 + 6),0x13,(int)DAT_8030cea8);
    local_3c = 0x1d;
    local_54[0] = 1;
    local_38 = 0;
    local_44 = 0;
    script_task_add(local_54);
  }
  return bVar1;
}

/* 8020ff44 FUN_8020ff44 - 288 bytes, called from 3 places: script_cmd_f4, script_cmd_9a, script_cmd_e9
 *   Uses: tolObjSendEnter, script_task_add, script_request_send.
 *   Same function in the Dreamcast version: FUN_8c05f48c.
 */
bool FUN_8020ff44(short param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_78 [4];
  undefined2 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_44 [4];
  undefined2 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_14;

  if (param_1 == -1) {
    iVar2 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 == 0) goto LAB_8020ffd4;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x1d8) + 8) == 0)) &&
     (iVar2 = tolObjSendEnter(local_78,param_1), iVar2 != 0)) {
    local_60 = 0x1a;
    local_78[0] = 1;
    local_5c = 0;
    local_68 = 0;
    script_task_add(local_78);
  }
LAB_8020ffd4:
  local_14 = (undefined4 *)FUN_801e1a2c(1,0x44);
  bVar1 = local_14 != (undefined4 *)0x0;
  if (bVar1) {
    *(short *)(local_14 + 6) = param_1;
    local_14[7] = param_2;
    *local_14 = 0;
    script_request_send(local_44,6,*(undefined2 *)(local_14 + 6),3,(int)DAT_8030cea8);
    local_2c = 0x61;
    local_44[0] = 1;
    local_28 = 0;
    local_34 = 0;
    script_task_add(local_44);
  }
  return bVar1;
}

/* 80210064 FUN_80210064 - 100 bytes, called from 5 places: script_cmd_95, script_cmd_9a, script_cmd_e9
 *   Uses: tolObjSendEnter, script_task_add.
 */
bool FUN_80210064(undefined2 param_1)

{
  int iVar1;
  undefined4 local_38 [4];
  undefined2 local_28;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = tolObjSendEnter(local_38,param_1);
  if (iVar1 != 0) {
    local_20 = 0x1a;
    local_38[0] = 1;
    local_1c = 0;
    local_28 = 0;
    script_task_add(local_38);
  }
  return iVar1 != 0;
}

/* 802100c8 FUN_802100c8 - 420 bytes, called from 1 place
 *   Text it uses: "Proll: malloc failed"
 *   Uses: tolObjSendEnter, script_task_add, debug_printf_removed, script_request_send.
 */
undefined4
FUN_802100c8(double param_1,double param_2,double param_3,short param_4,short param_5,short param_6,
            short param_7)

{
  int iVar1;
  undefined4 local_98 [4];
  undefined2 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_64 [4];
  undefined2 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_34;

  if (param_4 == -1) {
    iVar1 = DAT_80347450;
  }
  else {
    iVar1 = FUN_8010a164(param_4);
    if (iVar1 == 0) goto LAB_80210178;
    iVar1 = *(int *)(iVar1 + 0x24);
  }
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 0x1d8) + 8) == 0)) {
    iVar1 = tolObjSendEnter(local_98,param_4);
    if (iVar1 != 0) {
      local_80 = 0x1a;
      local_98[0] = 1;
      local_7c = 0;
      local_88 = 0;
      script_task_add(local_98);
    }
  }
LAB_80210178:
  local_34 = (undefined4 *)FUN_801e1a2c(1,0x44);
  if (local_34 == (undefined4 *)0x0) {
    debug_printf_removed("Proll: malloc failed");
  }
  *(short *)(local_34 + 6) = param_4;
  local_34[7] = (int)param_5;
  local_34[8] = (float)param_1;
  local_34[9] = (float)param_2;
  local_34[10] = (float)param_3;
  local_34[0xe] = (int)param_6;
  local_34[0xf] = (int)param_7;
  if (local_34[0xe] == 0x7fffffff) {
    local_34[0xe] = 0;
  }
  if (local_34[7] == 0x7fffffff) {
    local_34[7] = 0;
  }
  *local_34 = 0;
  script_request_send(local_64,6,*(undefined2 *)(local_34 + 6),0x22,(int)DAT_8030cea8,local_34);
  local_4c = 0x86;
  local_64[0] = 1;
  local_48 = 0;
  local_54 = 0;
  script_task_add(local_64);
  return 1;
}

/* 8021026c FUN_8021026c - 204 bytes, called from 8 places: script_cmd_f4, script_cmd_9a, script_cmd_e9, script_cmd_b1
 *   Uses: strcpy_, script_task_add.
 *   Same function in the Dreamcast version: FUN_8c05ee8e.
 */
undefined4 FUN_8021026c(int param_1)

{
  undefined4 uVar1;
  undefined4 local_38 [4];
  undefined2 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_8;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    strcpy_(&DAT_80314738,param_1);
    local_8 = (undefined4 *)FUN_801e1a2c(1,0xc);
    if (local_8 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      *local_8 = 0;
      local_8[2] = &DAT_80314738;
      FUN_802110e8(local_38,5,0,0,(int)DAT_8030cea8,local_8);
      local_20 = 0x18;
      local_38[0] = 1;
      local_1c = 0;
      local_28 = 0;
      script_task_add(local_38);
      uVar1 = 1;
      DAT_8030e468 = 1;
    }
  }
  return uVar1;
}

/* 80210338 FUN_80210338 - 88 bytes, called from 2 places: FUN_801dcb28 */
void FUN_80210338(void)

{
  if ((DAT_8030dafc != 0) && ((DAT_8030db00 & 0xff000000) != 0)) {
    FUN_80210390((double)DAT_8030db04,0,0x4084000000000000,0,0x407e000000000000,&DAT_8030db00);
  }
  return;
}

/* 80210390 FUN_80210390 - 192 bytes, called from 1 place: FUN_80210338 */
void FUN_80210390(undefined8 param_1,double param_2,double param_3,double param_4,double param_5)

{
  undefined4 *puVar1;
  double dVar2;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;

  puVar1 = (undefined4 *)FUN_8025a238();
  dVar2 = (double)FUN_801dbd9c();
  local_68 = (float)param_2;
  local_64 = (float)param_4;
  local_60 = (float)dVar2;
  local_5c = *puVar1;
  local_58 = (float)param_3;
  local_54 = (float)param_4;
  local_50 = (float)dVar2;
  local_48 = (float)param_2;
  local_44 = (float)param_5;
  local_40 = (float)dVar2;
  local_38 = (float)param_3;
  local_34 = (float)param_5;
  local_30 = (float)dVar2;
  local_4c = local_5c;
  local_3c = local_5c;
  local_2c = local_5c;
  FUN_80296cac(0,8);
  FUN_80296cac(1,6);
  FUN_8028a26c(1);
  FUN_8028a0f4(&local_68,4);
  FUN_8028a268();
  FUN_8025a284();
  return;
}

/* 80210450 FUN_80210450 - 256 bytes, called from 7 places: FUN_800eb90c, FUN_800ed360
 *   Uses: strcmp_.
 */
int FUN_80210450(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (DAT_8030e714 == 1) {
    iVar1 = 0;
  }
  else {
    DAT_8030e714 = 1;
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_8025f1d8();
      iVar3 = 0;
      for (uVar4 = 0; uVar4 < DAT_8030d6c4; uVar4 = uVar4 + 1) {
        iVar2 = strcmp_(param_1,DAT_8030d6c0 + iVar3 + 4);
        if ((iVar2 == 0) && (iVar2 = FUN_8025f1d8(DAT_8030d6c0 + iVar3 + 4), iVar2 == iVar1)) {
          iVar1 = DAT_8030cea0 + (*(uint *)(DAT_8030d6c0 + uVar4 * 0x14) & 0xfffffffc);
          goto LAB_80210520;
        }
        iVar3 = iVar3 + 0x14;
      }
      iVar1 = 0;
    }
LAB_80210520:
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      DAT_8030cea4 = iVar1;
    }
  }
  return iVar1;
}

/* 80210550 FUN_80210550 - 300 bytes, called from 5 places: FUN_800e126c, FUN_800f8a50, FUN_800fb6f4, FUN_80108cc4, FUN_80117be4
 *   Uses: strcmp_.
 */
int FUN_80210550(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uStack00000000;
  undefined1 auStack_28 [24];

  if (DAT_8030e714 == 1) {
    iVar1 = 0;
  }
  else {
    FUN_8025cb24(auStack_28,"M%05d",param_1);
    DAT_8030e714 = 1;
    if (&uStack00000000 == (undefined1 *)0x28) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_8025f1d8(auStack_28);
      iVar3 = 0;
      for (uVar4 = 0; uVar4 < DAT_8030d6c4; uVar4 = uVar4 + 1) {
        iVar2 = strcmp_(auStack_28,DAT_8030d6c0 + iVar3 + 4);
        if ((iVar2 == 0) && (iVar2 = FUN_8025f1d8(DAT_8030d6c0 + iVar3 + 4), iVar2 == iVar1)) {
          iVar1 = DAT_8030cea0 + (*(uint *)(DAT_8030d6c0 + uVar4 * 0x14) & 0xfffffffc);
          goto LAB_80210640;
        }
        iVar3 = iVar3 + 0x14;
      }
      iVar1 = 0;
    }
LAB_80210640:
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      DAT_8030cea4 = iVar1;
    }
  }
  return iVar1;
}

/* 8021067c FUN_8021067c - 296 bytes, called from 7 places: FUN_800f8a50, FUN_800fb6f4, FUN_80117be4
 *   Uses: strcmp_, scptAnarize.
 */
bool FUN_8021067c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  double dVar6;
  undefined1 uStack00000000;
  int local_28;
  undefined1 auStack_24 [20];

  FUN_8025cb24(auStack_24,"M%05d",param_1);
  if (&uStack00000000 == (undefined1 *)0x24) {
    local_28 = 0;
  }
  else {
    iVar1 = FUN_8025f1d8(auStack_24);
    iVar3 = 0;
    for (uVar4 = 0; uVar4 < DAT_8030d6c4; uVar4 = uVar4 + 1) {
      iVar2 = strcmp_(auStack_24,DAT_8030d6c0 + iVar3 + 4);
      if ((iVar2 == 0) && (iVar2 = FUN_8025f1d8(DAT_8030d6c0 + iVar3 + 4), iVar2 == iVar1)) {
        local_28 = DAT_8030cea0 + (*(uint *)(DAT_8030d6c0 + uVar4 * 0x14) & 0xfffffffc);
        goto LAB_80210748;
      }
      iVar3 = iVar3 + 0x14;
    }
    local_28 = 0;
  }
LAB_80210748:
  if (local_28 == 0) {
    bVar5 = false;
  }
  else {
    local_28 = local_28 + 4;
    dVar6 = (double)scptAnarize(&local_28);
    bVar5 = dVar6 != 0.0;
  }
  return bVar5;
}

/* 802107a4 FUN_802107a4 - 188 bytes, called from 2 places: scptRet, FUN_8020f934
 *   Uses: request_add.
 *   Same function in the Dreamcast version: FUN_8c05af04.
 */
undefined4 * FUN_802107a4(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = (undefined4 *)FUN_801e1a2c(1,0x44);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 **)(param_1 + 0x30) = puVar2;
    *(short *)(puVar2 + 6) = (short)param_2;
    *puVar2 = 0;
    uVar1 = DAT_8030cea8;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    uVar3 = request_add(6,param_2,uVar1 | 0xd0000,puVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0x20) = 6;
    *(uint *)(param_1 + 0x24) = param_2 & 0xffff;
    *(uint *)(param_1 + 0x28) = uVar1 | 0xd0000;
    *(undefined4 **)(param_1 + 0x2c) = puVar2;
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    DAT_8030cea8 = DAT_8030cea8 + 1;
  }
  return puVar2;
}

/* 80210860 tolObjSendEnter - 392 bytes, called from 12 places: script_cmd_1a, FUN_8020f154, FUN_8020f278, FUN_8020f3d4, FUN_8020f7f8, ...
 *   The name is in the message this function prints.
 *   Text it uses: "tolObjSendEnter: buffer over No:%d", "ENTER:ENTER TABLE OVER!!"
 *   Uses: debug_printf_removed, request_add.
 *   Same function in the Dreamcast version: tolObjSendEnter (8c05ae14).
 */
undefined4 * tolObjSendEnter(int param_1,uint param_2)

{
  undefined4 *puVar1;
  ushort uVar3;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_801e1a2c(1,0x44);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x30) = puVar1;
    *(short *)(puVar1 + 6) = (short)param_2;
    *puVar1 = 0;
    uVar3 = FUN_801f6fc8(param_2);
    if (uVar3 == 0xffff) {
      uVar3 = FUN_801f6ec8(param_2);
      if (uVar3 == 0xffff) {
        debug_printf_removed("ENTER:ENTER TABLE OVER!!");
      }
      else {
        puVar1[7] = (uint)uVar3;
        uVar3 = DAT_8030cea8;
        *(undefined2 *)(puVar1 + 2) = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        uVar2 = request_add(6,param_2,uVar3 | 0x20000,puVar1);
        *(undefined4 *)(param_1 + 8) = uVar2;
        *(undefined4 *)(param_1 + 0x20) = 6;
        *(uint *)(param_1 + 0x24) = param_2 & 0xffff;
        *(uint *)(param_1 + 0x28) = uVar3 | 0x20000;
        *(undefined4 **)(param_1 + 0x2c) = puVar1;
        *(undefined4 **)(param_1 + 0xc) = puVar1;
        DAT_8030cea8 = DAT_8030cea8 + 1;
      }
    }
    else {
      if (0x100 < (short)uVar3) {
        debug_printf_removed("tolObjSendEnter: buffer over No:%d",param_2);
      }
      puVar1[7] = (uint)uVar3;
      uVar3 = DAT_8030cea8;
      *(undefined2 *)(puVar1 + 2) = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      uVar2 = request_add(6,param_2,uVar3 | 0x20000,puVar1);
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0x20) = 6;
      *(uint *)(param_1 + 0x24) = param_2 & 0xffff;
      *(uint *)(param_1 + 0x28) = uVar3 | 0x20000;
      *(undefined4 **)(param_1 + 0x2c) = puVar1;
      *(undefined4 **)(param_1 + 0xc) = puVar1;
      DAT_8030cea8 = DAT_8030cea8 + 1;
    }
  }
  return puVar1;
}

/* 802109e8 scptDestruct_step1 - 348 bytes, called from 3 places: FUN_8015e600
 *   Part of the script command scptDestruct, judging by the message it prints.
 *   Uses: memFreeField, debug_printf_removed.
 */
void scptDestruct_step1(uint param_1,int param_2)

{
  short sVar2;
  int iVar1;
  undefined4 *puVar3;

  sVar2 = (*(code *)(&PTR_FUN_802f7948)[*(int *)(DAT_8030ceb0 + param_1 * 0x34 + 0x18) * 3])(8);
  if (sVar2 == 1) {
    if ((((*(int *)(DAT_8030ceb0 + param_1 * 0x34 + 8) == 1) && (param_2 != 0)) &&
        (*(int *)(param_2 + 0x1d8) != 0)) &&
       (iVar1 = *(int *)(*(int *)(param_2 + 0x1d8) + 8), iVar1 != 0)) {
      *(undefined2 *)(iVar1 + 0x168) = 0;
    }
    if ((param_1 & 0xffff) < 0x100) {
      puVar3 = (undefined4 *)(DAT_8030ceb0 + (param_1 & 0xffff) * 0x34);
      if ((puVar3[8] != 0) || (puVar3[10] != 0)) {
        FUN_800ccca4(puVar3[8],puVar3[9],puVar3[10]);
        puVar3[10] = 0;
        puVar3[8] = 0;
      }
      *puVar3 = 0;
      if (puVar3[0xc] != 0) {
        memFreeField();
        puVar3[0xc] = 0;
      }
      if (0 < DAT_8030ceaa) {
        DAT_8030ceaa = DAT_8030ceaa + -1;
      }
    }
    else {
      debug_printf_removed("scptDestruct: wrong enter rable ! call programer %d");
    }
  }
  return;
}

/* 80210b44 scptDestruct_step2 - 416 bytes, called from 7 places: FUN_800a39e0, FUN_800a3c68, FUN_801491cc, FUN_8015f218, FUN_80210ce4, ...
 *   Part of the script command scptDestruct, judging by the message it prints.
 *   Text it uses: "scptTskDestruct: no Task #%d", "scptDestruct: wrong enter rable ! call programer %d"
 *   Uses: debug_printf_removed, memFreeField.
 */
void scptDestruct_step2(uint param_1)

{
  short sVar2;
  int iVar1;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r30;

  iVar3 = param_1 * 0x34;
  sVar2 = (*(code *)(&PTR_FUN_802f7948)[*(int *)(DAT_8030ceb0 + iVar3 + 0x18) * 3])(8);
  if (sVar2 == 1) {
    if (*(int *)(DAT_8030ceb0 + iVar3 + 8) == 1) {
      if ((*(uint *)(DAT_8030ceb0 + iVar3 + 0x24) & 0xffff) == 0xffff) {
        unaff_r30 = DAT_80347450;
      }
      else {
        iVar1 = FUN_8010a164();
        if (iVar1 == 0) {
          debug_printf_removed("scptTskDestruct: no Task #%d",*(undefined4 *)(DAT_8030ceb0 + iVar3 + 0x24));
        }
        else {
          unaff_r30 = *(int *)(iVar1 + 0x24);
        }
      }
      if (((unaff_r30 != 0) && (*(int *)(unaff_r30 + 0x1d8) != 0)) &&
         (iVar3 = *(int *)(*(int *)(unaff_r30 + 0x1d8) + 8), iVar3 != 0)) {
        *(undefined2 *)(iVar3 + 0x168) = 0;
      }
    }
    if ((param_1 & 0xffff) < 0x100) {
      puVar4 = (undefined4 *)(DAT_8030ceb0 + (param_1 & 0xffff) * 0x34);
      if ((puVar4[8] != 0) || (puVar4[10] != 0)) {
        FUN_800ccca4(puVar4[8],puVar4[9],puVar4[10]);
        puVar4[10] = 0;
        puVar4[8] = 0;
      }
      *puVar4 = 0;
      if (puVar4[0xc] != 0) {
        memFreeField();
        puVar4[0xc] = 0;
      }
      if (0 < DAT_8030ceaa) {
        DAT_8030ceaa = DAT_8030ceaa + -1;
      }
    }
    else {
      debug_printf_removed("scptDestruct: wrong enter rable ! call programer %d");
    }
  }
  return;
}

/* 80210ce4 FUN_80210ce4 - 152 bytes, called from 1 place: script_cmd_7d
 *   Uses: scptDestruct_step2.
 *   Same function in the Dreamcast version: FUN_8c05ab48.
 */
void FUN_80210ce4(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    if ((*(int *)(DAT_8030ceb0 + iVar2) == 1) &&
       (*(short *)(&DAT_802f7944 + ((int *)(DAT_8030ceb0 + iVar2))[6] * 0xc) == -2)) {
      scptDestruct_step2(iVar1);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x34;
  } while (iVar1 < 0x180);
  return;
}

/* 80210d7c scptDestruct_step3 - 296 bytes, called from 1 place: FUN_8015ebf4
 *   Part of the script command scptDestruct, judging by the message it prints.
 *   Uses: memFreeField, debug_printf_removed.
 */
void scptDestruct_step3(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  if ((DAT_8030ceb0 != 0) && (iVar2 = FUN_8015f1a0(param_1 & 0xffff), iVar2 != 0)) {
    uVar4 = 0;
    iVar2 = 0;
    do {
      iVar1 = *(int *)(DAT_8030ceb0 + iVar2 + 0x20);
      if (((iVar1 == 6) || (iVar1 == 9)) &&
         ((param_1 & 0xffff) == (*(uint *)(DAT_8030ceb0 + iVar2 + 0x24) & 0xffff))) {
        if ((uVar4 & 0xffff) < 0x100) {
          puVar3 = (undefined4 *)(DAT_8030ceb0 + (uVar4 & 0xffff) * 0x34);
          if ((puVar3[8] != 0) || (puVar3[10] != 0)) {
            FUN_800ccca4(puVar3[8],puVar3[9],puVar3[10]);
            puVar3[10] = 0;
            puVar3[8] = 0;
          }
          *puVar3 = 0;
          if (puVar3[0xc] != 0) {
            memFreeField();
            puVar3[0xc] = 0;
          }
          if (0 < DAT_8030ceaa) {
            DAT_8030ceaa = DAT_8030ceaa + -1;
          }
        }
        else {
          debug_printf_removed("scptDestruct: wrong enter rable ! call programer %d");
        }
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0x34;
    } while ((int)uVar4 < 0x180);
  }
  return;
}

/* 80210ea4 FUN_80210ea4 - 208 bytes, called from 2 places: script_cmd_7e, script_cmd_7f
 *   Uses: scptDestruct_step2.
 *   Same function in the Dreamcast version: FUN_8c05a9d8.
 */
void FUN_80210ea4(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r28;
  int iVar3;

  if ((param_1 & 0xffff) == 0xffff) {
    unaff_r28 = DAT_80347450;
  }
  else {
    iVar2 = FUN_8010a164();
    if (iVar2 != 0) {
      unaff_r28 = *(int *)(iVar2 + 0x24);
    }
  }
  if (unaff_r28 != 0) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = DAT_8030ceb0 + iVar3;
      if ((((*(int *)(iVar1 + 0x20) == 6) || (*(int *)(iVar1 + 0x20) == 9)) &&
          ((param_1 & 0xffff) == (*(uint *)(iVar1 + 0x24) & 0xffff))) &&
         (param_2 == *(ushort *)(&DAT_802f7944 + *(int *)(iVar1 + 0x18) * 0xc))) {
        scptDestruct_step2(iVar2);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x34;
    } while (iVar2 < 0x180);
  }
  return;
}

/* 80210f74 script_task_add - 228 bytes, called from 40 places: script_cmd_f6, script_cmd_f5, script_cmd_63, script_cmd_62, FUN_80207738, ...
 *   Puts a script job in the first free one of 384 slots. Matched with the same function in Dreamcast version.
 *   Same function in the Dreamcast version: script_task_add (8c05a930).
 */
undefined4 script_task_add(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = 0;
  iVar3 = 0x180;
  piVar2 = DAT_8030ceb0;
  do {
    if (*piVar2 == 0) {
      iVar3 = param_1[1];
      piVar2 = DAT_8030ceb0 + iVar1 * 0xd;
      *piVar2 = *param_1;
      piVar2[1] = iVar3;
      iVar3 = param_1[3];
      piVar2[2] = param_1[2];
      piVar2[3] = iVar3;
      iVar3 = param_1[5];
      piVar2[4] = param_1[4];
      piVar2[5] = iVar3;
      iVar3 = param_1[7];
      piVar2[6] = param_1[6];
      piVar2[7] = iVar3;
      iVar3 = param_1[9];
      piVar2[8] = param_1[8];
      piVar2[9] = iVar3;
      iVar3 = param_1[0xb];
      piVar2[10] = param_1[10];
      piVar2[0xb] = iVar3;
      piVar2[0xc] = param_1[0xc];
      DAT_8030ceb0[iVar1 * 0xd + 5] = iVar1;
      DAT_8030ceaa = DAT_8030ceaa + 1;
      if (param_1[3] != 0) {
        *(int *)(param_1[3] + 4) = iVar1;
      }
      return 1;
    }
    piVar2 = piVar2 + 0xd;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

/* 80211058 script_request_send - 144 bytes, called from 56 places: script_cmd_af, scptFldPutA, scptMV3, scptPlayMO3, scptMV2, ...
 *   Sends a request from an event script to a field object. The script commands report "message post timed out"
 *   when it is never answered. Matched with the same function in Dreamcast version.
 *   Uses: request_add.
 *   Same function in the Dreamcast version: script_request_send (8c05a8a8).
 */
void script_request_send(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_4 << 0x10 | param_5 & 0xffff;
  *(undefined2 *)(param_6 + 8) = 0;
  *(undefined4 *)(param_6 + 0xc) = 0;
  *(undefined4 *)(param_6 + 0x10) = 0;
  uVar1 = request_add(param_2,param_3,uVar2,param_6);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(uint *)(param_1 + 0x24) = param_3 & 0xffff;
  *(uint *)(param_1 + 0x28) = uVar2;
  *(int *)(param_1 + 0x2c) = param_6;
  *(int *)(param_1 + 0xc) = param_6;
  DAT_8030cea8 = DAT_8030cea8 + 1;
  return;
}

/* 802110e8 FUN_802110e8 - 132 bytes, called from 18 places: scptHset, scptHSetTask, scptHread, scptHchange, scptHclose, ...
 *   Uses: request_add.
 *   Same function in the Dreamcast version: FUN_8c05a834.
 */
void FUN_802110e8(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_4 << 0x10 | param_5 & 0xffff;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar1 = request_add(param_2,param_3,uVar2,param_6);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(uint *)(param_1 + 0x24) = param_3 & 0xffff;
  *(uint *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = param_6;
  DAT_8030cea8 = DAT_8030cea8 + 1;
  return;
}

/* 8021116c FUN_8021116c - 300 bytes, called from 2 places: script_cmd_b1 */
undefined4 FUN_8021116c(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0x30;
  piVar1 = DAT_8030ceb0;
  while( true ) {
    if ((*piVar1 != 0) && (param_1 == piVar1[6])) {
      return 1;
    }
    if ((piVar1[0xd] != 0) && (param_1 == piVar1[0x13])) {
      return 1;
    }
    if ((piVar1[0x1a] != 0) && (param_1 == piVar1[0x20])) {
      return 1;
    }
    if ((piVar1[0x27] != 0) && (param_1 == piVar1[0x2d])) {
      return 1;
    }
    if ((piVar1[0x34] != 0) && (param_1 == piVar1[0x3a])) {
      return 1;
    }
    if ((piVar1[0x41] != 0) && (param_1 == piVar1[0x47])) {
      return 1;
    }
    if ((piVar1[0x4e] != 0) && (param_1 == piVar1[0x54])) {
      return 1;
    }
    if ((piVar1[0x5b] != 0) && (param_1 == piVar1[0x61])) break;
    piVar1 = piVar1 + 0x68;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

/* 80211298 FUN_80211298 - 532 bytes, called from 4 places: FUN_80211298, scptDestruct_step4, scptInitial */
undefined4 FUN_80211298(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  short sVar4;
  int *piVar3;
  int iVar5;
  undefined4 local_48;
  uint local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;

  if (DAT_8030ceaa < 0x181) {
    local_2c = (int *)*param_1;
    local_18 = 0;
    local_40 = 0;
    local_3c = 0;
    local_20 = 0;
    local_28 = 0;
    iVar1 = *local_2c;
    if (iVar1 == 0xd) {
      *param_1 = local_2c + 1;
      local_2c = (int *)*param_1;
    }
    local_44 = (uint)(iVar1 == 0xd);
    uVar2 = *(uint *)*param_1;
    if (0x10000 < uVar2) {
      *(uint *)*param_1 =
           uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
    }
    local_30 = *(int *)*param_1;
    local_44 = local_44 | *(uint *)(&DAT_802f7940 + local_30 * 0xc);
    local_38 = CONCAT22(local_38._0_2_,*(undefined2 *)(&DAT_802f7944 + local_30 * 0xc));
    sVar4 = (*(code *)(&PTR_FUN_802f7948)[local_30 * 3])(1,&local_48);
    *param_1 = local_2c;
    if (sVar4 == 1) {
      iVar1 = 0;
      local_48 = 1;
      local_38 = local_38 & 0xffff;
      iVar5 = 0x180;
      piVar3 = DAT_8030ceb0;
      do {
        if (*piVar3 == 0) {
          piVar3 = DAT_8030ceb0 + iVar1 * 0xd;
          *piVar3 = 1;
          piVar3[1] = local_44;
          piVar3[2] = local_40;
          piVar3[3] = local_3c;
          piVar3[4] = local_38;
          piVar3[5] = local_34;
          piVar3[6] = local_30;
          piVar3[7] = (int)local_2c;
          piVar3[8] = local_28;
          piVar3[9] = local_24;
          piVar3[10] = local_20;
          piVar3[0xb] = local_1c;
          piVar3[0xc] = local_18;
          DAT_8030ceb0[iVar1 * 0xd + 5] = iVar1;
          DAT_8030ceaa = DAT_8030ceaa + 1;
          if (local_3c != 0) {
            *(int *)(local_3c + 4) = iVar1;
          }
          break;
        }
        piVar3 = piVar3 + 0xd;
        iVar1 = iVar1 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if ((param_2 == 0) && (local_44 != 0)) {
      FUN_80211298(param_1,0);
    }
  }
  return 1;
}

/* 802114ac FUN_802114ac - 88 bytes, called from 1 place: scptWWW
 *   Same function in the Dreamcast version: FUN_8c05a520.
 */
undefined4 FUN_802114ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0x180;
  iVar1 = DAT_8030ceb4;
  do {
    if (*(int *)(iVar1 + 4) == 0) {
      *(undefined4 *)(DAT_8030ceb4 + iVar2 * 8) = param_1;
      *(undefined4 *)(DAT_8030ceb4 + iVar2 * 8 + 4) = param_2;
      return 1;
    }
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

/* 80211504 FUN_80211504 - 2188 bytes, called from 1 place: scptDestruct_step4
 *   Uses: rand_.
 */
void FUN_80211504(void)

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
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;

  if ((DAT_8030db08 != 0) && (uVar13 = (uint)DAT_8030db24, uVar13 != 0)) {
    iVar9 = uVar13 + 1;
    puVar10 = &DAT_8030cea0;
    uVar14 = 0;
    uVar17 = DAT_8030db34;
    do {
      if (uVar17 < (uint)puVar10[0x339]) break;
      uVar17 = uVar17 - puVar10[0x339];
      puVar10 = puVar10 + 9;
      uVar14 = uVar14 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (uVar14 == uVar13) {
      uVar14 = 1;
    }
    if (uVar14 == uVar13 - 1) {
      iVar9 = 1;
    }
    else {
      iVar9 = (uVar14 + 1) - ((int)(uVar14 + 1) / (int)uVar13) * uVar13;
    }
    fVar3 = (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) - 4503601774854144.0) /
            (float)((double)CONCAT44(0x43300000,(&DAT_8030db84)[uVar14 * 9]) - 4503599627370496.0);
    FUN_801d9a0c((double)(fVar3 * ((float)(&DAT_8030db6c)[iVar9 * 9] -
                                  (float)(&DAT_8030db6c)[uVar14 * 9]) +
                         (float)(&DAT_8030db6c)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db70)[iVar9 * 9] -
                                  (float)(&DAT_8030db70)[uVar14 * 9]) +
                         (float)(&DAT_8030db70)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db74)[iVar9 * 9] -
                                  (float)(&DAT_8030db74)[uVar14 * 9]) +
                         (float)(&DAT_8030db74)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db88)[iVar9 * 9] -
                                  (float)(&DAT_8030db88)[uVar14 * 9]) +
                         (float)(&DAT_8030db88)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db8c)[iVar9 * 9] -
                                  (float)(&DAT_8030db8c)[uVar14 * 9]) +
                         (float)(&DAT_8030db8c)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db78)[iVar9 * 9] -
                                  (float)(&DAT_8030db78)[uVar14 * 9]) +
                         (float)(&DAT_8030db78)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db7c)[iVar9 * 9] -
                                  (float)(&DAT_8030db7c)[uVar14 * 9]) +
                         (float)(&DAT_8030db7c)[uVar14 * 9]),
                 (double)(fVar3 * ((float)(&DAT_8030db80)[iVar9 * 9] -
                                  (float)(&DAT_8030db80)[uVar14 * 9]) +
                         (float)(&DAT_8030db80)[uVar14 * 9]),1);
    DAT_8030db34 = DAT_8030db34 + 1;
    if (DAT_8030db34 == DAT_8030db50) {
      DAT_8030db34 = DAT_8030db84 + 1;
    }
  }
  if ((DAT_8030db0c != 0) && (uVar13 = (uint)DAT_8030db26, uVar13 != 0)) {
    iVar9 = uVar13 + 1;
    puVar10 = &DAT_8030cea0;
    uVar14 = 0;
    uVar17 = DAT_8030db38;
    do {
      if (uVar17 < (uint)puVar10[0x381]) break;
      uVar17 = uVar17 - puVar10[0x381];
      puVar10 = puVar10 + 9;
      uVar14 = uVar14 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (uVar14 == uVar13) {
      uVar14 = 1;
    }
    if (uVar14 == uVar13 - 1) {
      iVar9 = 1;
    }
    else {
      iVar9 = (uVar14 + 1) - ((int)(uVar14 + 1) / (int)uVar13) * uVar13;
    }
    fVar3 = (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) - 4503601774854144.0) /
            (float)((double)CONCAT44(0x43300000,(&DAT_8030dca4)[uVar14 * 9]) - 4503599627370496.0);
    dVar24 = (double)(fVar3 * ((float)(&DAT_8030dc98)[iVar9 * 9] -
                              (float)(&DAT_8030dc98)[uVar14 * 9]) +
                     (float)(&DAT_8030dc98)[uVar14 * 9]);
    dVar25 = (double)(fVar3 * ((float)(&DAT_8030dc9c)[iVar9 * 9] -
                              (float)(&DAT_8030dc9c)[uVar14 * 9]) +
                     (float)(&DAT_8030dc9c)[uVar14 * 9]);
    dVar23 = (double)(fVar3 * ((float)(&DAT_8030dca0)[iVar9 * 9] -
                              (float)(&DAT_8030dca0)[uVar14 * 9]) +
                     (float)(&DAT_8030dca0)[uVar14 * 9]);
    if (DAT_8030e350 == 1) {
      uVar13 = (uint)DAT_8030e369;
      if (100 < uVar13) {
        uVar13 = 100;
      }
      uVar17 = rand_();
      dVar22 = (double)((float)((double)CONCAT44(0x43300000,100 - uVar13 ^ 0x80000000) -
                               4503601774854144.0) *
                        (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) -
                               4503601774854144.0) * 3.0517578e-05 * 0.01);
      dVar24 = -(double)(float)(dVar24 * dVar22 - dVar24);
      dVar25 = -(double)(float)(dVar25 * dVar22 - dVar25);
      dVar23 = -(double)(float)(dVar23 * dVar22 - dVar23);
    }
    FUN_801d995c(dVar24,dVar25,dVar23,1);
    DAT_8030db38 = DAT_8030db38 + 1;
    if (DAT_8030db38 == DAT_8030db54) {
      DAT_8030db38 = DAT_8030dca4 + 1;
    }
  }
  if ((DAT_8030db10 != 0) && (uVar13 = (uint)DAT_8030db28, uVar13 != 0)) {
    iVar9 = uVar13 + 1;
    puVar10 = &DAT_8030cea0;
    uVar14 = 0;
    uVar17 = DAT_8030db3c;
    do {
      if (uVar17 < (uint)puVar10[0x3c9]) break;
      uVar17 = uVar17 - puVar10[0x3c9];
      puVar10 = puVar10 + 9;
      uVar14 = uVar14 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (uVar14 == uVar13) {
      uVar14 = 1;
    }
    if (uVar14 == uVar13 - 1) {
      iVar9 = 1;
    }
    else {
      iVar9 = (uVar14 + 1) - ((int)(uVar14 + 1) / (int)uVar13) * uVar13;
    }
    fVar3 = (float)(&DAT_8030ddac)[uVar14 * 9];
    fVar4 = (float)(&DAT_8030ddac)[iVar9 * 9];
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) - 4503601774854144.0) /
            (float)((double)CONCAT44(0x43300000,(&DAT_8030ddc4)[uVar14 * 9]) - 4503599627370496.0);
    fVar5 = (float)(&DAT_8030ddb0)[uVar14 * 9];
    fVar6 = (float)(&DAT_8030ddb0)[iVar9 * 9];
    fVar7 = (float)(&DAT_8030ddb4)[uVar14 * 9];
    fVar8 = (float)(&DAT_8030ddb4)[iVar9 * 9];
    dVar24 = (double)(fVar1 * ((float)(&DAT_8030ddb8)[iVar9 * 9] -
                              (float)(&DAT_8030ddb8)[uVar14 * 9]) +
                     (float)(&DAT_8030ddb8)[uVar14 * 9]);
    dVar25 = (double)(fVar1 * ((float)(&DAT_8030ddbc)[iVar9 * 9] -
                              (float)(&DAT_8030ddbc)[uVar14 * 9]) +
                     (float)(&DAT_8030ddbc)[uVar14 * 9]);
    dVar23 = (double)(fVar1 * ((float)(&DAT_8030ddc0)[iVar9 * 9] -
                              (float)(&DAT_8030ddc0)[uVar14 * 9]) +
                     (float)(&DAT_8030ddc0)[uVar14 * 9]);
    if (DAT_8030e354 == 1) {
      uVar13 = (uint)DAT_8030e36a;
      if (100 < uVar13) {
        uVar13 = 100;
      }
      uVar17 = rand_();
      dVar22 = (double)((float)((double)CONCAT44(0x43300000,100 - uVar13 ^ 0x80000000) -
                               4503601774854144.0) *
                        (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) -
                               4503601774854144.0) * 3.0517578e-05 * 0.01);
      dVar24 = -(double)(float)(dVar24 * dVar22 - dVar24);
      dVar25 = -(double)(float)(dVar25 * dVar22 - dVar25);
      dVar23 = -(double)(float)(dVar23 * dVar22 - dVar23);
    }
    FUN_801d9864((double)(fVar1 * (fVar4 - fVar3) + fVar3),(double)(fVar1 * (fVar6 - fVar5) + fVar5)
                 ,(double)(fVar1 * (fVar8 - fVar7) + fVar7),dVar24,dVar25,dVar23,1);
    DAT_8030db3c = DAT_8030db3c + 1;
    if (DAT_8030db3c == DAT_8030db58) {
      DAT_8030db3c = DAT_8030ddc4 + 1;
    }
  }
  iVar9 = 1;
  puVar21 = &DAT_8030cea4;
  iVar20 = -0x7fcf315e;
  iVar19 = -0x7fcf3040;
  puVar10 = &DAT_8030ceac;
  iVar18 = -0x7fcf315f;
  do {
    if ((puVar21[0x31d] != 0) && (uVar13 = (uint)*(ushort *)(iVar20 + 0xc8a), uVar13 != 0)) {
      uVar14 = puVar21[0x328];
      uVar16 = 0;
      uVar17 = uVar13;
      for (iVar11 = iVar19; (uVar17 != 0 && (*(uint *)(iVar11 + 0x1044) < uVar14));
          iVar11 = iVar11 + 0x24) {
        uVar14 = uVar14 - *(uint *)(iVar11 + 0x1044);
        uVar16 = uVar16 + 1;
        uVar17 = uVar17 - 1;
      }
      if (uVar16 == uVar13) {
        uVar16 = 1;
      }
      if (uVar16 == uVar13 - 1) {
        iVar11 = 1;
      }
      else {
        iVar11 = (uVar16 + 1) - ((int)(uVar16 + 1) / (int)uVar13) * uVar13;
      }
      iVar15 = iVar19 + uVar16 * 0x24;
      fVar3 = (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) - 4503601774854144.0) /
              (float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar15 + 0x1044)) -
                     4503599627370496.0);
      if (puVar21[0x537] == 1) {
        fVar4 = (float)puVar10[0x544];
        fVar5 = (float)puVar10[0x545];
        fVar6 = (float)puVar10[0x546];
      }
      else {
        iVar12 = iVar19 + iVar11 * 0x24;
        fVar4 = fVar3 * (*(float *)(iVar12 + 0x102c) - *(float *)(iVar15 + 0x102c)) +
                *(float *)(iVar15 + 0x102c);
        fVar5 = fVar3 * (*(float *)(iVar12 + 0x1030) - *(float *)(iVar15 + 0x1030)) +
                *(float *)(iVar15 + 0x1030);
        fVar6 = fVar3 * (*(float *)(iVar12 + 0x1034) - *(float *)(iVar15 + 0x1034)) +
                *(float *)(iVar15 + 0x1034);
      }
      fVar7 = *(float *)(iVar15 + 0x1048);
      fVar8 = *(float *)(iVar15 + 0x104c);
      iVar11 = iVar19 + iVar11 * 0x24;
      fVar1 = *(float *)(iVar11 + 0x1048);
      fVar2 = *(float *)(iVar11 + 0x104c);
      dVar25 = (double)(fVar3 * (*(float *)(iVar11 + 0x1038) - *(float *)(iVar15 + 0x1038)) +
                       *(float *)(iVar15 + 0x1038));
      dVar24 = (double)(fVar3 * (*(float *)(iVar11 + 0x103c) - *(float *)(iVar15 + 0x103c)) +
                       *(float *)(iVar15 + 0x103c));
      dVar23 = (double)(fVar3 * (*(float *)(iVar11 + 0x1040) - *(float *)(iVar15 + 0x1040)) +
                       *(float *)(iVar15 + 0x1040));
      if (puVar21[0x52e] == 1) {
        uVar13 = (uint)*(byte *)(iVar18 + 0x14cb);
        if (100 < uVar13) {
          uVar13 = 100;
        }
        uVar17 = rand_();
        dVar22 = (double)((float)((double)CONCAT44(0x43300000,100 - uVar13 ^ 0x80000000) -
                                 4503601774854144.0) *
                          (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) -
                                 4503601774854144.0) * 3.0517578e-05 * 0.01);
        dVar25 = -(double)(float)(dVar25 * dVar22 - dVar25);
        dVar24 = -(double)(float)(dVar24 * dVar22 - dVar24);
        dVar23 = -(double)(float)(dVar23 * dVar22 - dVar23);
      }
      FUN_801d9728((double)fVar4,(double)fVar5,(double)fVar6,
                   (double)(fVar3 * (fVar1 - fVar7) + fVar7),
                   (double)(fVar3 * (fVar2 - fVar8) + fVar8),dVar25,dVar24,dVar23,iVar9,1);
      puVar21[0x328] = puVar21[0x328] + 1;
      if ((int)puVar21[0x32f] <= (int)puVar21[0x328]) {
        puVar21[0x328] = *(int *)(iVar19 + 0x1044) + 1;
      }
    }
    iVar9 = iVar9 + 1;
    iVar20 = iVar20 + 2;
    iVar19 = iVar19 + 0x120;
    puVar10 = puVar10 + 3;
    iVar18 = iVar18 + 1;
    puVar21 = puVar21 + 1;
  } while (iVar9 < 4);
  return;
}

/* 80211d90 FUN_80211d90 - 288 bytes, called from 1 place: scptDestruct_step4 */
void FUN_80211d90(void)

{
  uint uVar1;

  uVar1 = (uint)DAT_8030d6e2;
  DAT_8030d6dc = DAT_8030d6dc + 1;
  DAT_8030daea = (&DAT_8030d6e8)[uVar1 * 4];
  DAT_8030daeb = (&DAT_8030d6e9)[uVar1 * 4];
  if (DAT_8030d6dc !=
      (DAT_8030d6dc / ((ushort)(&DAT_8030d6ea)[uVar1 * 2] + 1)) *
      ((ushort)(&DAT_8030d6ea)[uVar1 * 2] + 1)) {
    FUN_801d6cbc(DAT_8030d6c8,&DAT_8030dae8);
    return;
  }
  DAT_8030d6e2 = (ushort)(uVar1 + 1);
  uVar1 = (uVar1 + 1) * 4 & 0x3fffc;
  if (*(short *)((int)&DAT_8030d6ea + uVar1) == 0) {
    if ((&DAT_8030d6e9)[uVar1] == '\0') {
      DAT_8030d6e2 = 0;
      FUN_801d6cbc(DAT_8030d6c8,&DAT_8030dae8);
      DAT_8030d6dc = 0;
      return;
    }
    DAT_8030d6e4 = DAT_8030d6e4 + 1;
    if (DAT_8030d6d8 <= DAT_8030d6e4) {
      FUN_801d6c3c(DAT_8030d6c8);
      DAT_8030d6cc = 4;
      return;
    }
    DAT_8030d6e2 = 0;
  }
  FUN_801d6cbc(DAT_8030d6c8,&DAT_8030dae8);
  DAT_8030d6dc = 0;
  return;
}

/* 80211eb0 FUN_80211eb0 - 416 bytes, called from 2 places: script_cmd_69, script_cmd_68
 *   Same function in the Dreamcast version: FUN_8c059094.
 */
void FUN_80211eb0(double param_1,short param_2)

{
  int iVar1;

  iVar1 = FUN_801d6e38(DAT_8034757c);
  DAT_8030d6c8 = 0xffffffff;
  if (iVar1 != 0) {
    DAT_8030d6c8 = DAT_8034757c;
  }
  if ((DAT_8030d6cc != 3) || (param_2 != 1)) {
    DAT_8030d6cc = (int)param_2;
    if (DAT_8030d6cc == 1) {
      DAT_8030daeb = 0x1e;
      if (param_1 < 7.0) {
        if (param_1 < 6.0) {
          if (param_1 < 5.0) {
            if (param_1 < 4.0) {
              if (param_1 < 3.0) {
                if (param_1 < 2.0) {
                  if (param_1 < 1.0) {
                    if (param_1 < 0.5) {
                      DAT_8030d6d0 = (float)param_1;
                      DAT_8030daea = 1;
                      DAT_8030daeb = 0x3b;
                    }
                    else {
                      DAT_8030d6d0 = (float)param_1;
                      DAT_8030daea = 7;
                      DAT_8030daeb = 0x3b;
                    }
                  }
                  else {
                    DAT_8030d6d0 = 1.0;
                  }
                }
                else {
                  DAT_8030d6d0 = 2.0;
                }
              }
              else {
                DAT_8030d6d0 = 3.0;
              }
            }
            else {
              DAT_8030d6d0 = 4.0;
            }
          }
          else {
            DAT_8030d6d0 = 5.0;
          }
        }
        else {
          DAT_8030d6d0 = 6.0;
        }
      }
      else {
        DAT_8030d6d0 = 7.0;
      }
    }
    else if (DAT_8030d6cc == 2) {
      DAT_8030d6d4 = (int)param_1;
    }
  }
  return;
}

/* 80212050 FUN_80212050 - 52 bytes, called from 4 places: FUN_80154b6c, FUN_8015519c, script_cmd_99, FUN_8022b8bc */
undefined4 FUN_80212050(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801d6e38(DAT_8034757c);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = DAT_8034757c;
  }
  return uVar2;
}

/* 80212084 FUN_80212084 - 172 bytes, called from 1 place: FUN_801f72f8
 *   Uses: memset_.
 */
void FUN_80212084(void)

{
  int iVar1;

  iVar1 = FUN_801d6e38(DAT_8034757c);
  DAT_8030d6c8 = 0xffffffff;
  if (iVar1 != 0) {
    DAT_8030d6c8 = DAT_8034757c;
  }
  memset_(&DAT_8030d6e8,0,0x400);
  FUN_801d6c3c(DAT_8030d6c8);
  DAT_8030d6cc = 0;
  DAT_8030d6d4 = 0;
  DAT_8030d6d0 = 0;
  DAT_8030dae8 = 1;
  DAT_8030dae9 = 1;
  DAT_8030daec = 0;
  DAT_8030daeb = 0;
  DAT_8030daea = 0;
  return;
}

/* 80212130 scptDestruct_step4 - 1432 bytes, called from 2 places: FUN_80101828
 *   Part of the script command scptDestruct, judging by the message it prints.
 *   Text it uses: "loop", "scptDestruct: wrong enter rable ! call programer %d"
 *   Uses: strcmp_, memFreeField, debug_printf_removed.
 */
void scptDestruct_step4(void)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 local_68;
  undefined2 local_66;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_28;
  longlong local_20;

  if (((DAT_803473e4 != 1) && (DAT_803473b4 != 1)) && (DAT_803475d8 != 1)) {
    FUN_801f773c();
    if ((*DAT_8030cea4 == 0xc) && (DAT_8030e71a == 0)) {
      iVar6 = FUN_8025f1d8(&DAT_8034c31c);
      iVar5 = 0;
      for (uVar4 = 0; uVar4 < DAT_8030d6c4; uVar4 = uVar4 + 1) {
        iVar1 = strcmp_(&DAT_8034c31c,DAT_8030d6c0 + iVar5 + 4);
        if ((iVar1 == 0) && (iVar1 = FUN_8025f1d8(DAT_8030d6c0 + iVar5 + 4), iVar1 == iVar6)) {
          piVar2 = (int *)(DAT_8030cea0 + (*(uint *)(DAT_8030d6c0 + uVar4 * 0x14) & 0xfffffffc));
          goto LAB_80212234;
        }
        iVar5 = iVar5 + 0x14;
      }
      piVar2 = (int *)0x0;
LAB_80212234:
      if (piVar2 != (int *)0x0) {
        DAT_8030cea4 = piVar2;
      }
    }
    iVar6 = 0x30;
    piVar2 = DAT_8030ceb0;
    do {
      if (((((((piVar2[1] == 0) && (*piVar2 != 0)) || ((piVar2[0xe] == 0 && (piVar2[0xd] != 0)))) ||
            ((piVar2[0x1b] == 0 && (piVar2[0x1a] != 0)))) ||
           ((piVar2[0x28] == 0 && (piVar2[0x27] != 0)))) ||
          ((((piVar2[0x35] == 0 && (piVar2[0x34] != 0)) ||
            ((piVar2[0x42] == 0 && (piVar2[0x41] != 0)))) ||
           ((piVar2[0x4f] == 0 && (piVar2[0x4e] != 0)))))) ||
         ((piVar2[0x5c] == 0 && (piVar2[0x5b] != 0)))) goto LAB_80212330;
      piVar2 = piVar2 + 0x68;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_80211298(&DAT_8030cea4,0);
LAB_80212330:
    iVar5 = 0;
    iVar6 = 0;
    do {
      piVar2 = (int *)(DAT_8030ceb4 + iVar6);
      if (piVar2[1] != 0) {
        if (*piVar2 == 0) {
          FUN_80211298(piVar2 + 1,1);
          *(undefined4 *)(DAT_8030ceb4 + iVar6 + 4) = 0;
        }
        *(int *)(DAT_8030ceb4 + iVar6) = *(int *)(DAT_8030ceb4 + iVar6) + -1;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar5 < 0x180);
    uVar4 = 0;
    iVar6 = 0;
    do {
      if ((*(int *)((int)DAT_8030ceb0 + iVar6) != 0) &&
         (sVar3 = (*(code *)(&PTR_FUN_802f7948)[((int *)((int)DAT_8030ceb0 + iVar6))[6] * 3])(2),
         sVar3 == 0)) {
        if ((uVar4 & 0xffff) < 0x100) {
          piVar2 = DAT_8030ceb0 + (uVar4 & 0xffff) * 0xd;
          if ((piVar2[8] != 0) || (piVar2[10] != 0)) {
            FUN_800ccca4(piVar2[8],piVar2[9],piVar2[10]);
            piVar2[10] = 0;
            piVar2[8] = 0;
          }
          *piVar2 = 0;
          if (piVar2[0xc] != 0) {
            memFreeField();
            piVar2[0xc] = 0;
          }
          if (0 < DAT_8030ceaa) {
            DAT_8030ceaa = DAT_8030ceaa + -1;
          }
        }
        else {
          debug_printf_removed("scptDestruct: wrong enter rable ! call programer %d");
        }
      }
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 0x34;
    } while ((int)uVar4 < 0x180);
    iVar6 = FUN_801d6e38(DAT_8034757c);
    DAT_8030d6c8 = 0xffffffff;
    if (iVar6 != 0) {
      DAT_8030d6c8 = DAT_8034757c;
    }
    if ((DAT_80310bc4 & 0x10) != 0) {
      if (DAT_8030d6cc == 2) {
        local_28 = (double)CONCAT44(0x43300000,DAT_8030d6d4 ^ 0x80000000);
        if (0.01 < (float)(local_28 - 4503601774854144.0)) {
          local_28 = (double)CONCAT44(0x43300000,DAT_8030d6d4 ^ 0x80000000);
          DAT_8030d6d0 = DAT_8030d6d0 -
                         DAT_8030d6d0 * (1.0 / (float)(local_28 - 4503601774854144.0));
          local_20 = (longlong)(int)DAT_8030d6d0;
          DAT_8030daea = (char)(int)DAT_8030d6d0;
          FUN_801d6cbc(DAT_8030d6c8,&DAT_8030dae8);
          if (DAT_8030d6d0 < 0.1) {
            DAT_8030d6cc = 4;
          }
        }
        else {
          DAT_8030d6cc = 4;
        }
      }
      else if (DAT_8030d6cc < 2) {
        if ((DAT_8030d6cc != 0) && (-1 < DAT_8030d6cc)) {
          if (1.0 <= DAT_8030d6d0) {
            local_28 = (double)(longlong)(int)DAT_8030d6d0;
            DAT_8030daea = (char)(int)DAT_8030d6d0;
          }
          else {
            DAT_8030daea = -DAT_8030daea;
          }
          FUN_801d6cbc(DAT_8030d6c8,&DAT_8030dae8);
        }
      }
      else if (DAT_8030d6cc == 4) {
        FUN_801d6c3c();
        DAT_8030d6cc = 0;
      }
      else if (DAT_8030d6cc < 4) {
        FUN_80211d90();
      }
    }
    DAT_80310a71 = (undefined1)((uint)DAT_8030e644 >> 0x18);
    DAT_80310a6a = (undefined1)DAT_8030e640;
    DAT_80310a6b = (undefined1)((uint)DAT_8030e640 >> 8);
    DAT_80310a6c = (undefined1)((uint)DAT_8030e640 >> 0x10);
    DAT_80310a6d = (undefined1)((uint)DAT_8030e640 >> 0x18);
    DAT_80310a6e = (undefined1)DAT_8030e644;
    DAT_80310a6f = (undefined1)((uint)DAT_8030e644 >> 8);
    DAT_80310a70 = (undefined1)((uint)DAT_8030e644 >> 0x10);
    FUN_80211504();
    iVar6 = FUN_8009763c();
    uVar4 = iVar6 + 1U & 0xff;
    local_3c = DAT_803119c0;
    local_66 = 2;
    local_68 = 5;
    if ((int)((~uVar4 | 1) - (1 - uVar4 >> 1)) < 0) {
      local_68 = 2;
    }
    local_40 = DAT_8030e7b0;
    FUN_8022dae8(&DAT_8030e79c,&DAT_8030e7a8,&local_68);
  }
  return;
}

/* 802126c8 scptInitial - 944 bytes, called from 2 places: FUN_80101828
 *   The name is in the message this function prints.
 *   Text it uses: "init", "scptInitial: Not found Initial in script.", "loop"
 *   Uses: memset_, strcmp_, debug_printf_removed.
 *   Same function in the Dreamcast version: scptInitial (8c058b6c).
 */
void scptInitial(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  FUN_800a363c();
  FUN_800b0f54();
  FUN_8020ed58();
  DAT_8030cea8 = 0;
  DAT_8030ceaa = 0;
  DAT_8030dafc = 0;
  iVar2 = FUN_801d6e38(DAT_8034757c);
  DAT_8030d6c8 = 0xffffffff;
  if (iVar2 != 0) {
    DAT_8030d6c8 = DAT_8034757c;
  }
  iVar2 = FUN_801d6e38(DAT_8034757c);
  DAT_8030d6c8 = 0xffffffff;
  if (iVar2 != 0) {
    DAT_8030d6c8 = DAT_8034757c;
  }
  memset_(&DAT_8030d6e8,0,0x400);
  FUN_801d6c3c(DAT_8030d6c8);
  DAT_8030d6cc = 0;
  DAT_8030d6d4 = 0;
  DAT_8030d6d0 = 0;
  DAT_8030dae8 = 1;
  DAT_8030dae9 = 1;
  DAT_8030daec = 0;
  DAT_8030daeb = 0;
  DAT_8030daea = 0;
  FUN_801f7500();
  DAT_8030db20 = 0;
  DAT_8030db1c = 0;
  DAT_8030db18 = 0;
  DAT_8030db14 = 0;
  DAT_8030db10 = 0;
  DAT_8030db0c = 0;
  DAT_8030db08 = 0;
  DAT_8030e364 = 0;
  DAT_8030e360 = 0;
  DAT_8030e35c = 0;
  DAT_8030e358 = 0;
  DAT_8030e354 = 0;
  DAT_8030e350 = 0;
  DAT_8030e34c = 0;
  DAT_8030e40c = 0xffff;
  DAT_8030e470 = 0xfffe;
  DAT_80310a2d = 0;
  iVar2 = FUN_8025f1d8(&DAT_8034c324);
  iVar5 = 0;
  for (uVar6 = 0; uVar6 < DAT_8030d6c4; uVar6 = uVar6 + 1) {
    iVar4 = strcmp_(&DAT_8034c324,DAT_8030d6c0 + iVar5 + 4);
    if ((iVar4 == 0) && (iVar4 = FUN_8025f1d8(DAT_8030d6c0 + iVar5 + 4), iVar4 == iVar2)) {
      piVar1 = (int *)(DAT_8030cea0 + (*(uint *)(DAT_8030d6c0 + uVar6 * 0x14) & 0xfffffffc));
      goto LAB_802128ac;
    }
    iVar5 = iVar5 + 0x14;
  }
  piVar1 = (int *)0x0;
LAB_802128ac:
  if (piVar1 == (int *)0x0) {
    debug_printf_removed("scptInitial: Not found Initial in script.");
  }
  puVar3 = &DAT_8030cea0;
  iVar2 = 0x10;
  do {
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[0x14] = 0;
    puVar3[0x15] = 0;
    puVar3[0x16] = 0;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0;
    puVar3[0x19] = 0;
    puVar3[0x1a] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1d] = 0;
    puVar3[0x1e] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x20] = 0;
    puVar3[0x21] = 0;
    puVar3[0x22] = 0;
    puVar3[0x23] = 0;
    puVar3[0x24] = 0;
    puVar3[0x25] = 0;
    puVar3 = puVar3 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DAT_8030e714 = 0;
  DAT_8030cea4 = piVar1;
  while ((piVar1 = DAT_8030cea4, *DAT_8030cea4 != 0xc || (DAT_8030e71a != 0))) {
    FUN_80211298(&DAT_8030cea4,1);
  }
  iVar2 = FUN_8025f1d8(&DAT_8034c31c);
  uVar6 = 0;
  iVar5 = 0;
  do {
    if (DAT_8030d6c4 <= uVar6) {
      iVar2 = 0;
LAB_80212a44:
      if (iVar2 == 0) {
        piVar1 = &DAT_8030d6b8;
      }
      DAT_8030cea4 = piVar1;
      return;
    }
    iVar4 = strcmp_(&DAT_8034c31c,DAT_8030d6c0 + iVar5 + 4);
    if ((iVar4 == 0) && (iVar4 = FUN_8025f1d8(DAT_8030d6c0 + iVar5 + 4), iVar4 == iVar2)) {
      iVar2 = DAT_8030cea0 + (*(uint *)(DAT_8030d6c0 + uVar6 * 0x14) & 0xfffffffc);
      goto LAB_80212a44;
    }
    iVar5 = iVar5 + 0x14;
    uVar6 = uVar6 + 1;
  } while( true );
}
