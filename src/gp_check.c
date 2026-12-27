#include "types.h"

/* 801d1c04 FUN_801d1c04 - 296 bytes, called from 2 places: FUN_801d1ed4, FUN_801dc62c
 *   Text it uses: "NTSC", "MPAL", "DEBUG", "DEBUG_PAL" (+3 more)
 *   Uses: VIConfigure.
 */
void FUN_801d1c04(void)

{
  int iVar1;
  char *local_28 [4];
  char *local_18;
  char *local_14;

  local_28[0] = "NTSC";
  local_28[1] = "PAL";
  local_28[2] = "MPAL";
  local_28[3] = "DEBUG";
  local_18 = "DEBUG_PAL";
  local_14 = "EURGB60";
  iVar1 = FUN_8023f8b4();
  if (DAT_803475ac != 0) {
    FUN_802ac75c("TV Format: %s\n",local_28[iVar1]);
  }
  if (iVar1 == 1) {
    DAT_803476c0 = &DAT_802f6518;
  }
  else {
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        DAT_803476c0 = &DAT_802fb830;
        goto LAB_801d1cec;
      }
    }
    else if (iVar1 < 3) {
      DAT_803476c0 = &DAT_802fb86c;
      goto LAB_801d1cec;
    }
    DAT_803476c0 = (undefined *)0x0;
    FUN_801dba70("gp_check.c",0x28b,"Invalid TV Format.");
  }
LAB_801d1cec:
  FUN_8024e788(DAT_803476c0,&DAT_80313550,0,0);
  DAT_803476c0 = &DAT_80313550;
  VIConfigure();
  return;
}
