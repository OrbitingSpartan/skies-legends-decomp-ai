#include "types.h"

/* 801a49e0 FUN_801a49e0 - 276 bytes, called from 2 places: FUN_801a47d8
 *   Text it uses: "invalid version number for texture palette"
 */
void FUN_801a49e0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*param_1 != 0x20af30) {
    FUN_801dba70("w_memdrv.c",0x161,"invalid version number for texture palette");
  }
  param_1[2] = param_1[2] + (int)param_1;
  for (uVar2 = 0; (uVar2 & 0xffff) < (uint)param_1[1]; uVar2 = uVar2 + 1) {
    iVar3 = (uVar2 & 0xffff) * 8;
    iVar1 = *(int *)(param_1[2] + iVar3);
    if (iVar1 != 0) {
      *(int *)(param_1[2] + iVar3) = (int)param_1 + iVar1;
      iVar1 = *(int *)(param_1[2] + iVar3);
      if (*(char *)(iVar1 + 0x23) == '\0') {
        *(int *)(iVar1 + 8) = (int)param_1 + *(int *)(iVar1 + 8);
        *(undefined1 *)(*(int *)(param_1[2] + iVar3) + 0x23) = 1;
      }
    }
    iVar3 = iVar3 + 4;
    iVar1 = *(int *)(param_1[2] + iVar3);
    if (iVar1 != 0) {
      *(int *)(param_1[2] + iVar3) = (int)param_1 + iVar1;
      iVar1 = *(int *)(param_1[2] + iVar3);
      if (*(char *)(iVar1 + 2) == '\0') {
        *(int *)(iVar1 + 8) = (int)param_1 + *(int *)(iVar1 + 8);
        *(undefined1 *)(*(int *)(param_1[2] + iVar3) + 2) = 1;
      }
    }
  }
  return;
}
