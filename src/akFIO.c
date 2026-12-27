#include "types.h"

/* 801c63ec FUN_801c63ec - 240 bytes, called from 2 places: FUN_801cbe38, FUN_801cc67c
 *   Uses: mem_alloc, DVDConvertEntrynumToPath.
 */
undefined4 * FUN_801c63ec(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)mem_alloc(0xa0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_801dba70("akFIO.c",0x425,0);
  }
  iVar2 = DVDConvertEntrynumToPath(param_1);
  if (iVar2 == -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    iVar2 = FUN_8023a7a4(iVar2,puVar1 + 1);
    if (iVar2 == 1) {
      puVar1[0x18] = puVar1[0xe];
      puVar1[0x1c] = 0;
      uVar3 = mem_alloc(0x1000);
      puVar1[0x1e] = uVar3;
      if (puVar1[0x1e] == 0) {
        FUN_801dba70("akFIO.c",0x447,0);
      }
      puVar1[0x15] = 0;
      *(undefined1 *)(puVar1 + 0x17) = 1;
      puVar1[0x11] = 0;
      puVar1[0x21] = 0;
      *puVar1 = 2;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      puVar1[0x14] = 0;
    }
    else {
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}

/* 801c64dc FUN_801c64dc - 568 bytes, called from 2 places: FUN_801cc3c4, FUN_801cc69c
 *   Uses: mem_alloc, DVDConvertEntrynumToPath, DVDReadAsync.
 */
undefined4 * FUN_801c64dc(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  int iStack_3c;
  float fStack_38;
  int iStack_34;

  puVar1 = (undefined4 *)mem_alloc(0xa0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_801dba70("akFIO.c",0x399,0);
  }
  iVar2 = DVDConvertEntrynumToPath(param_1);
  if (iVar2 == -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    iVar2 = FUN_8023a7a4(iVar2,puVar1 + 1);
    if (iVar2 == 1) {
      puVar1[0x18] = puVar1[0xe];
      DVDReadAsync(puVar1 + 1,&cStack_40,0x20,0,0,2);
      while (iVar2 = FUN_8023cd10(puVar1 + 1), iVar2 != 0) {
        iVar2 = FUN_801d168c();
        if (iVar2 != -1) {
          FUN_801d150c();
        }
        FUN_801dbf94(0);
      }
      if (iStack_3c == 0x7e3f5164) {
        if ((((cStack_40 == 'A') && (cStack_3f == 'K')) && (cStack_3e == 'L')) && (cStack_3d == 'Z')
           ) {
          if (fStack_38 == 0.1) {
            iVar2 = 1;
          }
          else {
            iVar2 = 0;
          }
        }
        else {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0;
      }
      puVar1[0x10] = iVar2;
      if (iVar2 == 0) {
        puVar1[0x15] = puVar1[0xe] + 0x1f & 0xffffffe0;
        *(undefined1 *)(puVar1 + 0x17) = 3;
        puVar1[0x16] = 0;
        puVar1[0x1c] = 0;
        puVar1[0x1e] = 0;
      }
      else {
        puVar1[0x15] = iStack_34 + 0x1fU & 0xffffffe0;
        puVar1[0x16] = 0x10;
        *(undefined1 *)(puVar1 + 0x17) = 5;
        if ((int)puVar1[0x18] < 0x20000) {
          uVar3 = mem_alloc();
          puVar1[0x1c] = uVar3;
        }
        else {
          uVar3 = mem_alloc(0x20000);
          puVar1[0x1c] = uVar3;
        }
        if (puVar1[0x1c] == 0) {
          FUN_801dba70("akFIO.c",0x3ee,0);
        }
        uVar3 = mem_alloc(0x1000);
        puVar1[0x1e] = uVar3;
        if (puVar1[0x1e] == 0) {
          FUN_801dba70("akFIO.c",0x3f9,0);
        }
      }
      puVar1[0x11] = 0;
      puVar1[0x21] = 0;
      *puVar1 = 1;
      puVar1[0x14] = 0;
    }
    else {
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}

/* 801c6714 FUN_801c6714 - 292 bytes, called from 2 places: FUN_801c6248, FUN_801c6308
 *   Text it uses: "akFioReadASync() : Invalid FileOpenMode", "akFioReadASync() : Invalid addrASync"
 *   Uses: DVDReadAsync.
 */
int FUN_801c6714(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  iVar2 = *param_1;
  if ((iVar2 != 4) && (iVar2 != 0)) {
    if (iVar2 == 1) {
      *param_1 = 0;
      FUN_801dba70("akFIO.c",0x2d0,"akFioReadASync() : Invalid FileOpenMode");
      return *param_1;
    }
    if (param_1[0x13] == 0) {
      *param_1 = 0;
      FUN_801dba70("akFIO.c",0x2d8,"akFioReadASync() : Invalid addrASync");
      return *param_1;
    }
    if (param_1[0x11] == 1) {
      *(undefined1 *)(param_1 + 0x17) = 8;
      param_1[0x15] = -1;
    }
    else {
      *param_1 = 3;
    }
    switch(*(undefined1 *)(param_1 + 0x17)) {
    case 1:
      DVDReadAsync(param_1 + 1,param_1[0x1e],0x20,0,0,2);
      *(undefined1 *)(param_1 + 0x17) = 2;
    case 2:
      DAT_803471cc = FUN_8023cd10(param_1 + 1);
      if (DAT_803471cc < 4) {
        if (DAT_803471cc != 0) {
          iVar2 = FUN_801c6844();
          return iVar2;
        }
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        pcVar5 = (char *)param_1[0x1e];
        if (*(int *)(pcVar5 + 4) == 0x7e3f5164) {
          if ((((*pcVar5 == 'A') && (pcVar5[1] == 'K')) && (pcVar5[2] == 'L')) && (pcVar5[3] == 'Z')
             ) {
            if (*(float *)(pcVar5 + 8) == 0.1) {
              iVar2 = 1;
            }
            else {
              iVar2 = 0;
            }
          }
          else {
            iVar2 = 0;
          }
        }
        else {
          iVar2 = 0;
        }
        param_1[0x10] = iVar2;
        if (iVar2 == 0) {
          param_1[0x15] = param_1[0xe] + 0x1fU & 0xffffffe0;
          *(undefined1 *)(param_1 + 0x17) = 3;
          param_1[0x16] = 0;
          param_1[0x1c] = 0;
          memFree(param_1[0x1e]);
          param_1[0x1e] = 0;
        }
        else {
          param_1[0x15] = *(int *)(param_1[0x1e] + 0xc) + 0x1fU & 0xffffffe0;
          param_1[0x16] = 0x10;
          *(undefined1 *)(param_1 + 0x17) = 5;
          if (param_1[0x18] < 0x20000) {
            iVar2 = mem_alloc();
            param_1[0x1c] = iVar2;
          }
          else {
            iVar2 = mem_alloc(0x20000);
            param_1[0x1c] = iVar2;
          }
          if (param_1[0x1c] == 0) {
            FUN_801dba70("akFIO.c",0x31a,0);
          }
        }
        if (*(int *)param_1[0x13] == 0) {
          iVar2 = mem_alloc(param_1[0x15]);
          param_1[0x12] = iVar2;
          param_1[0x14] = 1;
          iVar2 = FUN_801c6b94();
          return iVar2;
        }
        param_1[0x12] = *(int *)param_1[0x13];
        param_1[0x14] = 0;
        iVar2 = FUN_801c6b94();
        return iVar2;
      }
      break;
    case 3:
      DVDReadAsync(param_1 + 1,param_1[0x12],param_1[0x15],0,0,2);
      *(undefined1 *)(param_1 + 0x17) = 4;
    case 4:
      DAT_803471cc = FUN_8023cd10(param_1 + 1);
      if (DAT_803471cc < 4) {
        if (DAT_803471cc == 0) {
          *param_1 = 4;
          *(undefined1 *)(param_1 + 0x17) = 0;
          iVar2 = FUN_801c6b94();
          return iVar2;
        }
        iVar2 = FUN_801c6b94();
        return iVar2;
      }
      break;
    case 5:
      iVar2 = 0;
      param_1[0x19] = 0x10;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1d] = 0xfee;
      iVar9 = 0x1fd;
      do {
        iVar11 = iVar2 + 1;
        iVar10 = iVar2 + 2;
        *(undefined1 *)(param_1[0x1e] + iVar2) = 0;
        iVar8 = iVar2 + 3;
        iVar7 = iVar2 + 4;
        iVar6 = iVar2 + 5;
        iVar3 = iVar2 + 6;
        iVar4 = iVar2 + 7;
        iVar2 = iVar2 + 8;
        *(undefined1 *)(param_1[0x1e] + iVar11) = 0;
        *(undefined1 *)(param_1[0x1e] + iVar10) = 0;
        *(undefined1 *)(param_1[0x1e] + iVar8) = 0;
        *(undefined1 *)(param_1[0x1e] + iVar7) = 0;
        *(undefined1 *)(param_1[0x1e] + iVar6) = 0;
        *(undefined1 *)(param_1[0x1e] + iVar3) = 0;
        *(undefined1 *)(param_1[0x1e] + iVar4) = 0;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar9 = 0xfee - iVar2;
      if (iVar2 < 0xfee) {
        do {
          *(undefined1 *)(param_1[0x1e] + iVar2) = 0;
          iVar2 = iVar2 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      param_1[0x20] = 0;
      *(undefined1 *)(param_1 + 0x17) = 6;
      *(undefined1 *)((int)param_1 + 0x5d) = 1;
    case 6:
      iVar9 = param_1[0x16];
      iVar2 = param_1[0x18];
      if (iVar9 < iVar2) {
        iVar4 = 0x20000;
        if (iVar2 <= iVar9 + 0x20000) {
          iVar4 = iVar2 - iVar9;
        }
        uVar12 = iVar4 + 0x1fU & 0xffffffe0;
        DVDReadAsync(param_1 + 1,param_1[0x1c],uVar12,iVar9,0,2);
        param_1[0x16] = param_1[0x16] + uVar12;
        *(undefined1 *)(param_1 + 0x17) = 7;
      }
      else {
        *(undefined1 *)(param_1 + 0x17) = 0;
      }
    case 7:
      DAT_803471cc = FUN_8023cd10(param_1 + 1);
      if (DAT_803471cc < 4) {
        if (DAT_803471cc != 0) {
          iVar2 = FUN_801c6b60();
          return iVar2;
        }
        bVar1 = true;
        *(undefined1 *)(param_1 + 0x17) = 9;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
switchD_801c67f0_caseD_9:
        FUN_801c6f1c(param_1);
        iVar2 = FUN_801c6b94();
        return iVar2;
      }
      break;
    case 8:
      FUN_8023ce18(param_1 + 1,0);
      *param_1 = 4;
      *(undefined1 *)(param_1 + 0x17) = 0;
      break;
    case 9:
      goto switchD_801c67f0_caseD_9;
    }
    if (*param_1 == 4) {
      *(int *)param_1[0x13] = param_1[0x12];
    }
    iVar2 = *param_1;
  }
  return iVar2;
}

/* 801c6838 thunk_FUN_801c6844 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
int thunk_FUN_801c6844(void)

{
  int *unaff_r31;

  if (*unaff_r31 == 4) {
    *(int *)unaff_r31[0x13] = unaff_r31[0x12];
  }
  return *unaff_r31;
}

/* 801c6844 FUN_801c6844 - 356 bytes, called from 1 place: FUN_801c6714
 *   Uses: memFree, mem_alloc.
 */
int FUN_801c6844(void)

{
  int *unaff_r31;

  if (*unaff_r31 == 4) {
    *(int *)unaff_r31[0x13] = unaff_r31[0x12];
  }
  return *unaff_r31;
}

/* 801c69ec FUN_801c6b94 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   A single jump to FUN_801c6b94. The translator shows the code it jumps to instead of the jump.
 */
int FUN_801c6b94(void)

{
  int *unaff_r31;

  if (*unaff_r31 == 4) {
    *(int *)unaff_r31[0x13] = unaff_r31[0x12];
  }
  return *unaff_r31;
}

/* 801c6b4c thunk_FUN_801c6b60 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
int thunk_FUN_801c6b60(void)

{
  int *unaff_r31;

  if (*unaff_r31 == 4) {
    *(int *)unaff_r31[0x13] = unaff_r31[0x12];
  }
  return *unaff_r31;
}

/* 801c6b60 FUN_801c6b60 - 24 bytes, called from 1 place */
int FUN_801c6b60(void)

{
  int *unaff_r31;

  if (*unaff_r31 == 4) {
    *(int *)unaff_r31[0x13] = unaff_r31[0x12];
  }
  return *unaff_r31;
}

/* 801c6b94 FUN_801c6b94 - 52 bytes, called from 5 places: FUN_801c6844, FUN_801c6b60 */
int FUN_801c6b94(void)

{
  int *unaff_r31;

  if (*unaff_r31 == 4) {
    *(int *)unaff_r31[0x13] = unaff_r31[0x12];
  }
  return *unaff_r31;
}

/* 801c6bc8 FUN_801c6bc8 - 124 bytes, called from 2 places: FUN_801cbd48, FUN_801cc5bc
 *   Text it uses: "akFioReadASync() : Invalid FileOpenMode"
 */
int FUN_801c6bc8(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  if ((iVar1 != 4) && (iVar1 != 0)) {
    if (iVar1 == 1) {
      *param_1 = 0;
      FUN_801dba70("akFIO.c",0x285,"akFioReadASync() : Invalid FileOpenMode");
    }
    if (*param_1 == 2) {
      *param_1 = 3;
      piVar2 = DAT_803471c8;
      if (DAT_803471c8 == (int *)0x0) {
        DAT_803471c8 = param_1;
      }
      else {
        while ((int *)piVar2[0x21] != (int *)0x0) {
          if (piVar2 == param_1) goto LAB_801c6c64;
          piVar2 = (int *)piVar2[0x21];
        }
        piVar2[0x21] = (int)param_1;
      }
    }
LAB_801c6c64:
    iVar1 = *param_1;
  }
  return iVar1;
}

/* 801c6c44 thunk_FUN_801c6c54 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_801c6c54(undefined4 *param_1)

{
  undefined4 *unaff_r31;

  while ((undefined4 *)param_1[0x21] != (undefined4 *)0x0) {
    if (param_1 == unaff_r31) goto LAB_801c6c64;
    param_1 = (undefined4 *)param_1[0x21];
  }
  param_1[0x21] = unaff_r31;
LAB_801c6c64:
  return *unaff_r31;
}

/* 801c6c54 FUN_801c6c54 - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_801c6c54(undefined4 *param_1)

{
  undefined4 *unaff_r31;

  while ((undefined4 *)param_1[0x21] != (undefined4 *)0x0) {
    if (param_1 == unaff_r31) goto LAB_801c6c64;
    param_1 = (undefined4 *)param_1[0x21];
  }
  param_1[0x21] = unaff_r31;
LAB_801c6c64:
  return *unaff_r31;
}

/* 801c6c7c akFioRead - 408 bytes, called from 2 places: FUN_801cc3c4, FUN_801cc608
 *   The name is in the message this function prints.
 *   Uses: DVDReadAsync.
 */
int akFioRead(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (*param_1 == 2) {
    *param_1 = 0;
    FUN_801dba70("akFIO.c",0x1db,"akFioRead() : Invalid FileOpenMode");
    iVar2 = *param_1;
  }
  else if (param_1[0x10] == 0) {
    DVDReadAsync(param_1 + 1,param_1[0x12],param_1[0x15],0,0,2);
    while (iVar2 = FUN_8023cd10(param_1 + 1), iVar2 != 0) {
      FUN_801dbf94(0);
      iVar2 = FUN_801d168c();
      if (iVar2 != -1) {
        FUN_801d150c();
      }
    }
    *param_1 = 4;
    iVar2 = param_1[0x15];
  }
  else {
    iVar2 = 0;
    param_1[0x19] = 0x10;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1d] = 0xfee;
    iVar9 = 0x1fd;
    do {
      iVar8 = iVar2 + 1;
      iVar7 = iVar2 + 2;
      *(undefined1 *)(param_1[0x1e] + iVar2) = 0;
      iVar6 = iVar2 + 3;
      iVar5 = iVar2 + 4;
      iVar4 = iVar2 + 5;
      iVar3 = iVar2 + 6;
      iVar1 = iVar2 + 7;
      iVar2 = iVar2 + 8;
      *(undefined1 *)(param_1[0x1e] + iVar8) = 0;
      *(undefined1 *)(param_1[0x1e] + iVar7) = 0;
      *(undefined1 *)(param_1[0x1e] + iVar6) = 0;
      *(undefined1 *)(param_1[0x1e] + iVar5) = 0;
      *(undefined1 *)(param_1[0x1e] + iVar4) = 0;
      *(undefined1 *)(param_1[0x1e] + iVar3) = 0;
      *(undefined1 *)(param_1[0x1e] + iVar1) = 0;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar9 = 0xfee - iVar2;
    if (iVar2 < 0xfee) {
      do {
        *(undefined1 *)(param_1[0x1e] + iVar2) = 0;
        iVar2 = iVar2 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    param_1[0x20] = 0;
    *(undefined1 *)(param_1 + 0x17) = 6;
    *(undefined1 *)((int)param_1 + 0x5d) = 1;
    FUN_801c74d0(param_1);
    *param_1 = 4;
    iVar2 = param_1[0x15];
  }
  return iVar2;
}
