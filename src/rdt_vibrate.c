#include "types.h"

/* 80122d5c FUN_80122d5c - 380 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "%s : Line %d\nPointer is NULL. Cannot Countinue!!"
 *   Same function in the Dreamcast version: FUN_8c18b25c.
 */
void FUN_80122d5c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x28);
  puVar3 = *(undefined4 **)(param_1 + 0x24);
  if ((iVar5 == 0) || (puVar3 == (undefined4 *)0x0)) {
    FUN_8011b238(0xffc0c0c0,"%s : Line %d\nPointer is NULL. Cannot Countinue!!","rdt_vibrate.c",0x9f
                );
    *(undefined2 *)(iVar5 + 10) = 0;
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    return;
  }
  if (((*(byte *)(param_1 + 0x18) & 0x20) != 0) || (*(char *)(puVar3[3] + 0x19) != '\x02')) {
    *(undefined2 *)(iVar5 + 10) = 0;
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    return;
  }
  FUN_801d6cbc(*puVar3,iVar5 + 0x14);
  uVar4 = *(int *)(iVar5 + 4) + 1;
  *(uint *)(iVar5 + 4) = uVar4;
  uVar1 = (uint)*(ushort *)(iVar5 + (uint)*(ushort *)(iVar5 + 8) * 4 + 0x1e);
  if (uVar4 != (uVar4 / uVar1) * uVar1) {
    return;
  }
  iVar2 = *(ushort *)(iVar5 + 8) + 1;
  *(short *)(iVar5 + 8) = (short)iVar2;
  if (*(short *)(iVar5 + (iVar2 * 4 & 0x3fffcU) + 0x1e) == 0) {
    if ((*(uint *)(iVar5 + 0x10) != 0) &&
       (uVar1 = *(int *)(iVar5 + 0xc) + 1, *(uint *)(iVar5 + 0xc) = uVar1,
       *(uint *)(iVar5 + 0x10) <= uVar1)) {
      *(undefined2 *)(iVar5 + 10) = 0;
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    *(undefined2 *)(iVar5 + 8) = 0;
  }
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 0x16) = *(undefined1 *)(iVar5 + (uint)*(ushort *)(iVar5 + 8) * 4 + 0x1c);
  *(undefined1 *)(iVar5 + 0x17) = *(undefined1 *)(iVar5 + (uint)*(ushort *)(iVar5 + 8) * 4 + 0x1d);
  return;
}
