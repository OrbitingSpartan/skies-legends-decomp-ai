#include "types.h"

/* 801f5468 script_cmd_af - 676 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Event script command af. The scripts in the data folder call it by that name.
 *   Text it uses: "Malloc Failed : %s : %d", "Timeout Error : %d"
 *   Uses: debug_printf_removed, scptAnarize, script_request_send, request_add, memFreeField.
 *   Same function in the Dreamcast version: FUN_8c079e96.
 */
undefined4 script_cmd_af(uint param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  double dVar7;
  float *local_28 [2];
  longlong local_20;

  piVar6 = *(int **)(param_2 + 0x30);
  if ((param_1 & 1) != 0) {
    local_28[0] = (float *)(*(int *)(param_2 + 0x1c) + 4);
    piVar6 = (int *)FUN_801e1a2c(1,0x44);
    if (piVar6 == (int *)0x0) {
      debug_printf_removed("Malloc Failed : %s : %d","rdt_scriptact.c",0x6d);
    }
    *(int **)(param_2 + 0x30) = piVar6;
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
      uVar2 = 0xffff;
    }
    else {
      dVar7 = (double)scptAnarize(local_28);
      local_20 = (longlong)(int)dVar7;
      uVar2 = (undefined2)(int)dVar7;
    }
    *(undefined2 *)(piVar6 + 6) = uVar2;
    uVar2 = *(undefined2 *)(piVar6 + 6);
    if (*local_28[0] == 3.4028235e+38) {
      local_28[0] = local_28[0] + 1;
    }
    else {
      scptAnarize(local_28);
    }
    *(float **)(param_2 + 0x1c) = local_28[0];
    iVar3 = FUN_801e1a2c(1,0x88);
    if (iVar3 == 0) {
      debug_printf_removed("Malloc Failed : %s : %d","rdt_scriptact.c",0x7c);
    }
    iVar4 = FUN_801e1a2c(1,22000);
    *(int *)(iVar3 + 0x20) = iVar4;
    if (iVar4 == 0) {
      debug_printf_removed("Malloc Failed : %s : %d","rdt_scriptact.c",0x7f);
    }
    iVar4 = FUN_801e1a2c(1,16000);
    *(int *)(iVar3 + 0x1c) = iVar4;
    if (iVar4 == 0) {
      debug_printf_removed("Malloc Failed : %s : %d","rdt_scriptact.c",0x82);
    }
    piVar6[7] = iVar3;
    script_request_send(param_2,6,uVar2,0x28,(int)DAT_8030cea8,piVar6);
  }
  if ((param_1 & 2) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar5 = request_add(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      *(undefined4 *)(param_2 + 8) = uVar5;
      sVar1 = *(short *)(param_2 + 0x10);
      *(short *)(param_2 + 0x10) = sVar1 + 1;
      if (4 < sVar1) {
        debug_printf_removed("Timeout Error : %d","rdt_scriptact.c",0x98);
      }
    }
    else if (*piVar6 == 2) {
      iVar3 = piVar6[7];
      if (*(int *)(iVar3 + 0x1c) != 0) {
        memFreeField();
        *(undefined4 *)(iVar3 + 0x1c) = 0;
      }
      if (*(int *)(iVar3 + 0x20) != 0) {
        memFreeField();
        *(undefined4 *)(iVar3 + 0x20) = 0;
      }
      if (iVar3 != 0) {
        memFreeField(iVar3);
      }
      return 0;
    }
  }
  if ((param_1 & 8) != 0) {
    iVar3 = piVar6[7];
    if (*(int *)(iVar3 + 0x1c) != 0) {
      memFreeField();
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      memFreeField();
      *(undefined4 *)(iVar3 + 0x20) = 0;
    }
    if (iVar3 != 0) {
      memFreeField(iVar3);
    }
  }
  return 1;
}
