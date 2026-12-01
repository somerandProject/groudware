// rea decompile_all
// name: FUN_00e17020
// address: 0xe17020
// body: available
// range: 0xe17020-0xe17b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e178f8) */
/* WARNING: Removing unreachable block (ram,0x00e17910) */
/* WARNING: Removing unreachable block (ram,0x00e174bc) */
/* WARNING: Removing unreachable block (ram,0x00e174e4) */
/* WARNING: Removing unreachable block (ram,0x00e174f0) */
/* WARNING: Removing unreachable block (ram,0x00e17304) */
/* WARNING: Removing unreachable block (ram,0x00e1731c) */
/* WARNING: Removing unreachable block (ram,0x00e17754) */
/* WARNING: Removing unreachable block (ram,0x00e1776c) */
/* WARNING: Removing unreachable block (ram,0x00e17a9c) */
/* WARNING: Removing unreachable block (ram,0x00e17ab4) */

void FUN_00e17020(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  uint uVar11;
  uint *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  undefined *local_168;
  undefined4 local_160;
  undefined *local_158;
  undefined4 local_150;
  undefined *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  uVar1 = *(uint *)(param_1 + 0x914);
  iVar6 = (*(int *)(param_1 + 0x910) - uVar1) + 0x80;
  iVar16 = (int)uVar1 % 0x80;
  iVar2 = 0x80 - iVar16;
  if (iVar6 <= 0x80 - iVar16) {
    iVar2 = iVar6;
  }
  uVar11 = uVar1;
  if ((iVar2 == 0) &&
     (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar11 = uVar1 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar1 = uVar1 - 1;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    iVar16 = uVar11 - (uVar1 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar16 * 8 + 0x918) = "updateContactHeader";
  *(uint *)(param_1 + 0x914) = uVar11 + 1;
  if ((param_3 == 0) || (*(long *)(param_3 + 0x138) == 0)) {
    if (*(char *)(param_1 + 0x25d) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x370) != 2) {
      return;
    }
    lVar7 = 0;
    bVar3 = true;
  }
  else {
    local_88 = "Contact";
    local_80 = 7;
    lVar7 = FUN_0081a9b4(*(long *)(param_3 + 0x138) + 0x10,&local_88);
    local_90 = 3;
    local_98 = &DAT_002b0821;
    lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_98);
    bVar3 = false;
  }
  puVar12 = (uint *)*param_2;
  if (puVar12[-1] == 7) {
    uVar1 = *(uint *)((long)puVar12 + 3) ^ 0x74736575;
    bVar4 = (*puVar12 ^ 0x75716552) == 0 && uVar1 == 0;
    if (((*puVar12 ^ 0x75716552) == 0 && uVar1 == 0) && (*(char *)(param_1 + 0x260) != '\0')) {
      local_a8 = "Headers";
      local_a0 = 7;
      lVar8 = FUN_0081a9b4(param_2 + 2,&local_a8);
      local_b0 = 8;
      local_b8 = "Via-List";
      lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_b8);
      local_c0 = 3;
      local_c8 = &DAT_00273bb5;
      lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_c8);
      uVar1 = *(uint *)(lVar8 + 0x28);
      plVar13 = (long *)(lVar8 + 0x20);
      lVar17 = *plVar13;
      if (uVar1 == 0) {
        uVar18 = 0;
LAB_00e17260:
        if (((uint)uVar18 == uVar1) || (*(long *)(lVar17 + (long)(int)(uint)uVar18 * 8) == 0))
        goto LAB_00e17270;
      }
      else {
        uVar18 = 0;
        do {
          pvVar9 = (void *)**(undefined8 **)(lVar17 + uVar18 * 8);
          iVar2 = *(int *)((long)pvVar9 + -4);
          bVar5 = iVar2 == 4;
          iVar6 = iVar2;
          if (3 < iVar2) {
            iVar6 = 4;
          }
          if (iVar6 != 0) {
            iVar6 = memcmp(pvVar9,&DAT_0029e439,(long)iVar6);
            bVar5 = false;
            if (iVar6 == 0) {
              bVar5 = iVar2 == 4;
            }
          }
          if (bVar5) goto LAB_00e17260;
          uVar18 = uVar18 + 1;
        } while (uVar1 != uVar18);
LAB_00e17270:
        if (bVar3) {
          local_78 = &DAT_002bc31a;
          if (*(undefined4 **)(param_1 + 0x380) != (undefined4 *)0x0) {
            local_78 = *(undefined4 **)(param_1 + 0x380);
          }
          local_70 = *(undefined4 *)(param_1 + 0x388);
          uVar10 = FUN_0121b4a8(&local_78);
          local_78 = (undefined4 *)&DAT_0029e439;
          local_70 = 4;
                    /* try { // try from 00e172b8 to 00e172c3 has its CatchHandler @ 00e17b60 */
          lVar17 = FUN_008ad5b4(plVar13,&local_78);
          lVar14 = *(long *)(lVar17 + 8);
          *(undefined8 *)(lVar17 + 8) = uVar10;
          if (*(int *)(lVar14 + -4) != 0) {
            pvVar9 = (void *)(lVar14 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
        }
        else {
          local_d8 = &DAT_0029e439;
          local_d0 = 4;
          lVar17 = FUN_008f6710(lVar7 + 0x20,&local_d8);
          local_78 = (undefined4 *)&DAT_0029e439;
          local_70 = 4;
          lVar14 = FUN_008ad5b4(plVar13,&local_78);
          lVar17 = *(long *)(lVar17 + 8);
          if (*(int *)(lVar17 + -4) != 0) {
            FUN_013a0a00(1,lVar17 + -8);
          }
          lVar15 = *(long *)(lVar14 + 8);
          *(long *)(lVar14 + 8) = lVar17;
          if (*(int *)(lVar15 + -4) != 0) {
            pvVar9 = (void *)(lVar15 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
        }
      }
      uVar1 = *(uint *)(lVar8 + 0x28);
      lVar8 = *(long *)(lVar8 + 0x20);
      if (uVar1 == 0) {
        uVar18 = 0;
LAB_00e17418:
        if (((uint)uVar18 != uVar1) && (*(long *)(lVar8 + (long)(int)(uint)uVar18 * 8) != 0))
        goto LAB_00e175a0;
      }
      else {
        uVar18 = 0;
        do {
          pvVar9 = (void *)**(undefined8 **)(lVar8 + uVar18 * 8);
          iVar2 = *(int *)((long)pvVar9 + -4);
          bVar5 = iVar2 == 4;
          iVar6 = iVar2;
          if (3 < iVar2) {
            iVar6 = 4;
          }
          if (iVar6 != 0) {
            iVar6 = memcmp(pvVar9,&DAT_00277c5c,(long)iVar6);
            bVar5 = false;
            if (iVar6 == 0) {
              bVar5 = iVar2 == 4;
            }
          }
          if (bVar5) goto LAB_00e17418;
          uVar18 = uVar18 + 1;
        } while (uVar1 != uVar18);
      }
      if (bVar3) {
        local_78 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0x390) != (undefined4 *)0x0) {
          local_78 = *(undefined4 **)(param_1 + 0x390);
        }
        local_70 = *(undefined4 *)(param_1 + 0x398);
        uVar10 = FUN_0121b4a8(&local_78);
        local_78 = (undefined4 *)&DAT_00277c5c;
        local_70 = 4;
                    /* try { // try from 00e17470 to 00e1747b has its CatchHandler @ 00e17b5c */
        lVar8 = FUN_008ad5b4(plVar13,&local_78);
        lVar17 = *(long *)(lVar8 + 8);
        *(undefined8 *)(lVar8 + 8) = uVar10;
        if (*(int *)(lVar17 + -4) != 0) {
          pvVar9 = (void *)(lVar17 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar6 == 1) {
            operator_delete__(pvVar9);
          }
        }
        bVar3 = true;
      }
      else {
        local_e8 = &DAT_00277c5c;
        local_e0 = 4;
        lVar8 = FUN_008f6710(lVar7 + 0x20,&local_e8);
        local_78 = (undefined4 *)&DAT_00277c5c;
        local_70 = 4;
        lVar17 = FUN_008ad5b4(plVar13,&local_78);
        lVar8 = *(long *)(lVar8 + 8);
        if (*(int *)(lVar8 + -4) != 0) {
          FUN_013a0a00(1,lVar8 + -8);
        }
        lVar14 = *(long *)(lVar17 + 8);
        *(long *)(lVar17 + 8) = lVar8;
        if (*(int *)(lVar14 + -4) != 0) {
          pvVar9 = (void *)(lVar14 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar6 == 1) {
            operator_delete__(pvVar9);
          }
        }
        bVar3 = false;
      }
    }
  }
  else {
    bVar4 = false;
  }
LAB_00e175a0:
  local_f8 = "Headers";
  local_108 = "Contact-List";
  local_f0 = 7;
  local_100 = 0xc;
  local_118 = "Contact";
  local_110 = 7;
  lVar8 = FUN_0122c090(param_2 + 2,&local_f8,&local_108,&local_118);
  if ((bVar4) || (lVar8 == 0)) {
    if (lVar8 == 0) {
      return;
    }
  }
  else {
    local_128 = &DAT_002984e6;
    local_120 = 4;
    lVar17 = FUN_008ad5b4(param_2 + 4,&local_128);
    if ((*(int *)(*(char **)(lVar17 + 8) + -4) != 0) && (**(char **)(lVar17 + 8) == '3')) {
      return;
    }
  }
  local_138 = &DAT_002b0821;
  local_130 = 3;
  lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_138);
  uVar1 = *(uint *)(lVar8 + 0x28);
  plVar13 = (long *)(lVar8 + 0x20);
  lVar17 = *plVar13;
  if (uVar1 == 0) {
    uVar18 = 0;
LAB_00e176b0:
    if (((uint)uVar18 == uVar1) || (*(long *)(lVar17 + (long)(int)(uint)uVar18 * 8) == 0))
    goto LAB_00e176c0;
  }
  else {
    uVar18 = 0;
    do {
      pvVar9 = (void *)**(undefined8 **)(lVar17 + uVar18 * 8);
      iVar2 = *(int *)((long)pvVar9 + -4);
      bVar4 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar9,&DAT_002ab026,(long)iVar6);
        bVar4 = false;
        if (iVar6 == 0) {
          bVar4 = iVar2 == 4;
        }
      }
      if (bVar4) goto LAB_00e176b0;
      uVar18 = uVar18 + 1;
    } while (uVar1 != uVar18);
LAB_00e176c0:
    if (bVar3) {
      local_78 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
        local_78 = *(undefined4 **)(param_1 + 0x38);
      }
      local_70 = *(undefined4 *)(param_1 + 0x40);
      uVar10 = FUN_0121b4a8(&local_78);
      local_78 = (undefined4 *)&DAT_002ab026;
      local_70 = 4;
                    /* try { // try from 00e17708 to 00e17713 has its CatchHandler @ 00e17b8c */
      lVar17 = FUN_008ad5b4(plVar13,&local_78);
      lVar14 = *(long *)(lVar17 + 8);
      *(undefined8 *)(lVar17 + 8) = uVar10;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar9 = (void *)(lVar14 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar6 == 1) {
          operator_delete__(pvVar9);
        }
      }
    }
    else {
      local_148 = &DAT_002ab026;
      local_140 = 4;
      lVar17 = FUN_008f6710(lVar7 + 0x20,&local_148);
      local_78 = (undefined4 *)&DAT_002ab026;
      local_70 = 4;
      lVar14 = FUN_008ad5b4(plVar13,&local_78);
      lVar17 = *(long *)(lVar17 + 8);
      if (*(int *)(lVar17 + -4) != 0) {
        FUN_013a0a00(1,lVar17 + -8);
      }
      lVar15 = *(long *)(lVar14 + 8);
      *(long *)(lVar14 + 8) = lVar17;
      if (*(int *)(lVar15 + -4) != 0) {
        pvVar9 = (void *)(lVar15 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar6 == 1) {
          operator_delete__(pvVar9);
        }
      }
    }
  }
  uVar1 = *(uint *)(lVar8 + 0x28);
  lVar17 = *(long *)(lVar8 + 0x20);
  if (uVar1 == 0) {
    uVar18 = 0;
LAB_00e17854:
    if (((uint)uVar18 != uVar1) && (*(long *)(lVar17 + (long)(int)(uint)uVar18 * 8) != 0))
    goto LAB_00e17998;
  }
  else {
    uVar18 = 0;
    do {
      pvVar9 = (void *)**(undefined8 **)(lVar17 + uVar18 * 8);
      iVar2 = *(int *)((long)pvVar9 + -4);
      bVar4 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar9,&DAT_0029e439,(long)iVar6);
        bVar4 = false;
        if (iVar6 == 0) {
          bVar4 = iVar2 == 4;
        }
      }
      if (bVar4) goto LAB_00e17854;
      uVar18 = uVar18 + 1;
    } while (uVar1 != uVar18);
  }
  if (bVar3) {
    local_78 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x380) != (undefined4 *)0x0) {
      local_78 = *(undefined4 **)(param_1 + 0x380);
    }
    local_70 = *(undefined4 *)(param_1 + 0x388);
    uVar10 = FUN_0121b4a8(&local_78);
    local_78 = (undefined4 *)&DAT_0029e439;
    local_70 = 4;
                    /* try { // try from 00e178ac to 00e178b7 has its CatchHandler @ 00e17b88 */
    lVar17 = FUN_008ad5b4(plVar13,&local_78);
    lVar14 = *(long *)(lVar17 + 8);
    *(undefined8 *)(lVar17 + 8) = uVar10;
    if (*(int *)(lVar14 + -4) != 0) {
      pvVar9 = (void *)(lVar14 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
  else {
    local_158 = &DAT_0029e439;
    local_150 = 4;
    lVar17 = FUN_008f6710(lVar7 + 0x20,&local_158);
    local_78 = (undefined4 *)&DAT_0029e439;
    local_70 = 4;
    lVar14 = FUN_008ad5b4(plVar13,&local_78);
    lVar17 = *(long *)(lVar17 + 8);
    if (*(int *)(lVar17 + -4) != 0) {
      FUN_013a0a00(1,lVar17 + -8);
    }
    lVar15 = *(long *)(lVar14 + 8);
    *(long *)(lVar14 + 8) = lVar17;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar9 = (void *)(lVar15 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
LAB_00e17998:
  uVar1 = *(uint *)(lVar8 + 0x28);
  lVar8 = *(long *)(lVar8 + 0x20);
  if (uVar1 == 0) {
    uVar18 = 0;
LAB_00e179f8:
    if (((uint)uVar18 != uVar1) && (*(long *)(lVar8 + (long)(int)(uint)uVar18 * 8) != 0)) {
      return;
    }
  }
  else {
    uVar18 = 0;
    do {
      pvVar9 = (void *)**(undefined8 **)(lVar8 + uVar18 * 8);
      iVar2 = *(int *)((long)pvVar9 + -4);
      bVar4 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar9,&DAT_00277c5c,(long)iVar6);
        bVar4 = false;
        if (iVar6 == 0) {
          bVar4 = iVar2 == 4;
        }
      }
      if (bVar4) goto LAB_00e179f8;
      uVar18 = uVar18 + 1;
    } while (uVar1 != uVar18);
  }
  if (bVar3) {
    local_78 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x390) != (undefined4 *)0x0) {
      local_78 = *(undefined4 **)(param_1 + 0x390);
    }
    local_70 = *(undefined4 *)(param_1 + 0x398);
    uVar10 = FUN_0121b4a8(&local_78);
    local_78 = (undefined4 *)&DAT_00277c5c;
    local_70 = 4;
                    /* try { // try from 00e17a50 to 00e17a5b has its CatchHandler @ 00e17b74 */
    lVar7 = FUN_008ad5b4(plVar13,&local_78);
    lVar8 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar10;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar9 = (void *)(lVar8 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
  else {
    local_168 = &DAT_00277c5c;
    local_160 = 4;
    lVar7 = FUN_008f6710(lVar7 + 0x20,&local_168);
    local_78 = (undefined4 *)&DAT_00277c5c;
    local_70 = 4;
    lVar8 = FUN_008ad5b4(plVar13,&local_78);
    lVar7 = *(long *)(lVar7 + 8);
    if (*(int *)(lVar7 + -4) != 0) {
      FUN_013a0a00(1,lVar7 + -8);
    }
    lVar17 = *(long *)(lVar8 + 8);
    *(long *)(lVar8 + 8) = lVar7;
    if (*(int *)(lVar17 + -4) != 0) {
      pvVar9 = (void *)(lVar17 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
  return;
}

