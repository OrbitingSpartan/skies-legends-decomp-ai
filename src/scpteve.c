#include "types.h"

/* 8020dbc4 FUN_8020dbc4 - 344 bytes, called from 1 place: script_cmd_b1
 *   Text it uses: "Malloc Failed : %s : %d"
 *   Uses: debug_printf_removed, script_request_send, script_task_add.
 */
void FUN_8020dbc4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_48 [4];
  undefined2 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  int local_18;

  iVar1 = FUN_801e1a2c(1,0x44);
  if (iVar1 == 0) {
    debug_printf_removed("Malloc Failed : %s : %d","scpteve.c",0x404);
  }
  local_18 = iVar1;
  iVar2 = FUN_801e1a2c(1,0x88);
  if (iVar2 == 0) {
    debug_printf_removed("Malloc Failed : %s : %d","scpteve.c",0x40c);
  }
  iVar3 = FUN_801e1a2c(1,22000);
  *(int *)(iVar2 + 0x20) = iVar3;
  if (iVar3 == 0) {
    debug_printf_removed("Malloc Failed : %s : %d","scpteve.c",0x40f);
  }
  iVar3 = FUN_801e1a2c(1,16000);
  *(int *)(iVar2 + 0x1c) = iVar3;
  if (iVar3 == 0) {
    debug_printf_removed("Malloc Failed : %s : %d","scpteve.c",0x412);
  }
  *(int *)(iVar1 + 0x1c) = iVar2;
  script_request_send(local_48,6,param_1,0x28,(int)DAT_8030cea8,iVar1);
  local_30 = 0xaf;
  local_48[0] = 1;
  local_2c = 0;
  local_38 = 0;
  script_task_add(local_48);
  return;
}
