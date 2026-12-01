// rea decompile_all
// name: FUN_00eb1ee4
// address: 0xeb1ee4
// body: available
// range: 0xeb1ee4-0xeb27ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb2454) */
/* WARNING: Removing unreachable block (ram,0x00eb2470) */
/* WARNING: Removing unreachable block (ram,0x00eb247c) */
/* WARNING: Removing unreachable block (ram,0x00eb2484) */
/* WARNING: Removing unreachable block (ram,0x00eb249c) */
/* WARNING: Removing unreachable block (ram,0x00eb2754) */
/* WARNING: Removing unreachable block (ram,0x00eb2770) */
/* WARNING: Removing unreachable block (ram,0x00eb277c) */
/* WARNING: Removing unreachable block (ram,0x00eb2784) */
/* WARNING: Removing unreachable block (ram,0x00eb279c) */

void FUN_00eb1ee4(long param_1,long param_2,undefined8 *param_3,long param_4,undefined4 param_5,
                 undefined8 param_6)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  void *pvVar17;
  long local_100;
  long local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  long local_b0;
  char *local_a8;
  undefined4 local_a0;
  long local_98 [4];
  int *local_78;
  undefined4 local_70;
  
  iVar4 = *(int *)(param_2 + 0x138);
  local_98[2] = 0;
  local_98[3] = 0;
  local_98[0] = 0;
  local_98[1] = 0;
  if (iVar4 != 0) {
    puVar13 = (undefined8 *)(*(long *)(param_2 + 0x130) + (long)iVar4 * 8);
    do {
      puVar13 = puVar13 + -1;
      puVar14 = (undefined8 *)*puVar13;
      piVar2 = &DAT_002bc31a;
      if ((int *)*puVar14 != (int *)0x0) {
        piVar2 = (int *)*puVar14;
      }
      if (*(int *)(puVar14 + 1) == 5) {
        if (*piVar2 == 0x69647561 && (char)piVar2[1] == 'o') {
          plVar15 = local_98 + 3;
          if (*(int *)(puVar14 + 0x55) != 0) {
            plVar15 = local_98 + 2;
          }
        }
        else {
          if (*piVar2 != 0x65646976 || (char)piVar2[1] != 'o') goto LAB_00eb1f70;
          plVar15 = local_98 + 1;
          if (*(int *)(puVar14 + 0x55) != 0) {
            plVar15 = local_98;
          }
        }
        *plVar15 = (long)puVar14;
      }
LAB_00eb1f70:
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if ((local_98[3] != 0) && (*(int *)(local_98[3] + 0x18) == 1)) {
      pcVar1 = "";
      if (*(char **)(local_98[3] + 0x10) != (char *)0x0) {
        pcVar1 = *(char **)(local_98[3] + 0x10);
      }
      if (*pcVar1 == '0') {
        local_98[3] = 0;
      }
    }
  }
  lVar6 = local_98[3];
  if ((local_98[2] != 0) && (*(int *)(local_98[2] + 0x18) == 1)) {
    pcVar1 = "";
    if (*(char **)(local_98[2] + 0x10) != (char *)0x0) {
      pcVar1 = *(char **)(local_98[2] + 0x10);
    }
    if (*pcVar1 == '0') {
      local_98[2] = 0;
    }
  }
  lVar9 = local_98[2];
  if ((local_98[1] != 0) && (*(int *)(local_98[1] + 0x18) == 1)) {
    pcVar1 = "";
    if (*(char **)(local_98[1] + 0x10) != (char *)0x0) {
      pcVar1 = *(char **)(local_98[1] + 0x10);
    }
    if (*pcVar1 == '0') {
      local_98[1] = 0;
    }
  }
  lVar7 = local_98[1];
  if ((local_98[0] != 0) && (*(int *)(local_98[0] + 0x18) == 1)) {
    pcVar1 = "";
    if (*(char **)(local_98[0] + 0x10) != (char *)0x0) {
      pcVar1 = *(char **)(local_98[0] + 0x10);
    }
    if (*pcVar1 == '0') {
      local_98[0] = 0;
    }
  }
  lVar8 = local_98[0];
  if ((param_4 == 0) || (iVar4 = *(int *)(param_4 + 0x18), iVar4 == 0)) {
    local_100 = 0;
    local_f8 = 0;
  }
  else {
    lVar11 = (long)iVar4 * 8;
    local_100 = 0;
    local_f8 = 0;
    do {
      lVar11 = lVar11 + -8;
      lVar16 = *(long *)(*(long *)(param_4 + 0x10) + lVar11);
      local_78 = (int *)0x2b2686;
      local_70 = 0xf;
      uVar3 = FUN_0122bc3c((long *)(lVar16 + 0x10),&local_78,0xffffffff);
      if (((int)uVar3 < 0) ||
         (lVar5 = *(long *)(*(long *)(lVar16 + 0x10) + (ulong)uVar3 * 8), lVar5 == 0)) {
        lVar5 = FUN_0122c33c();
      }
      local_a8 = "media";
      local_a0 = 5;
      lVar5 = FUN_008f6710(lVar5 + 0x20,&local_a8);
      piVar12 = *(int **)(lVar5 + 8);
      piVar2 = &DAT_002bc31a;
      if (piVar12 != (int *)0x0) {
        piVar2 = piVar12;
      }
      if (piVar12[-1] == 5) {
        if (*piVar2 == 0x69647561 && (char)piVar2[1] == 'o') {
          local_100 = lVar16;
        }
        else {
          if (*piVar2 != 0x65646976 || (char)piVar2[1] != 'o') {
            lVar16 = local_f8;
          }
          local_f8 = lVar16;
        }
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (lVar6 != 0 || lVar9 != 0) {
    local_78 = (int *)0x291c66;
    local_70 = 0xb;
    local_b0 = FUN_0121b4a8(&local_78);
                    /* try { // try from 00eb2208 to 00eb2213 has its CatchHandler @ 00eb28c8 */
    lVar6 = FUN_0122afdc(param_1 + 0x10,&local_b0);
    if (*(int *)(local_b0 + -4) != 0) {
      pvVar17 = (void *)(local_b0 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
      if (iVar4 == 1) {
        operator_delete__(pvVar17);
      }
    }
    lVar9 = lVar6 + 0x20;
    if (local_100 == 0) {
      local_70 = *(undefined4 *)(param_3 + 1);
      local_78 = &DAT_002bc31a;
      if ((int *)*param_3 != (int *)0x0) {
        local_78 = (int *)*param_3;
      }
      uVar10 = FUN_0121b4a8(&local_78);
      local_78 = (int *)0x2a93cc;
      local_70 = 7;
                    /* try { // try from 00eb2398 to 00eb23a3 has its CatchHandler @ 00eb28b0 */
      lVar7 = FUN_008ad5b4(lVar9,&local_78);
      lVar8 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar10;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar17 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
      local_70 = 5;
      local_78 = (int *)&DAT_00280b9f;
                    /* try { // try from 00eb23e8 to 00eb23ef has its CatchHandler @ 00eb289c */
      uVar10 = FUN_0121b4a8(&local_78);
      local_78 = (int *)&DAT_0028ce4e;
      local_70 = 4;
                    /* try { // try from 00eb2408 to 00eb2413 has its CatchHandler @ 00eb2858 */
      lVar9 = FUN_008ad5b4(lVar9,&local_78);
      lVar7 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar10;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar17 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
    else {
      local_c0 = "creator";
      local_b8 = 7;
      lVar7 = FUN_008f6710(local_100 + 0x20,&local_c0);
      local_78 = (int *)0x2a93cc;
      local_70 = 7;
      lVar8 = FUN_008ad5b4(lVar9,&local_78);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      lVar11 = *(long *)(lVar8 + 8);
      *(long *)(lVar8 + 8) = lVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar17 = (void *)(lVar11 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
      local_c8 = 4;
      local_d0 = &DAT_0028ce4e;
      lVar7 = FUN_008f6710(local_100 + 0x20,&local_d0);
      local_78 = (int *)&DAT_0028ce4e;
      local_70 = 4;
      lVar9 = FUN_008ad5b4(lVar9,&local_78);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      lVar8 = *(long *)(lVar9 + 8);
      *(long *)(lVar9 + 8) = lVar7;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar17 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
    lVar9 = local_98[3];
    if (local_98[2] != 0) {
      lVar9 = local_98[2];
    }
    FUN_00ec2540(lVar6,param_2,lVar9,local_98[3] == 0,param_5,param_6);
    lVar7 = local_98[1];
    lVar8 = local_98[0];
  }
  if (lVar7 != 0 || lVar8 != 0) {
    local_78 = (int *)0x291c66;
    local_70 = 0xb;
    local_b0 = FUN_0121b4a8(&local_78);
                    /* try { // try from 00eb2508 to 00eb2513 has its CatchHandler @ 00eb28c4 */
    lVar6 = FUN_0122afdc(param_1 + 0x10,&local_b0);
    if (*(int *)(local_b0 + -4) != 0) {
      pvVar17 = (void *)(local_b0 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
      if (iVar4 == 1) {
        operator_delete__(pvVar17);
      }
    }
    lVar9 = lVar6 + 0x20;
    if (local_f8 == 0) {
      local_70 = *(undefined4 *)(param_3 + 1);
      local_78 = &DAT_002bc31a;
      if ((int *)*param_3 != (int *)0x0) {
        local_78 = (int *)*param_3;
      }
      uVar10 = FUN_0121b4a8(&local_78);
      local_78 = (int *)0x2a93cc;
      local_70 = 7;
                    /* try { // try from 00eb2698 to 00eb26a3 has its CatchHandler @ 00eb2844 */
      lVar7 = FUN_008ad5b4(lVar9,&local_78);
      lVar8 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar10;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar17 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
      local_70 = 5;
      local_78 = (int *)0x2952f8;
                    /* try { // try from 00eb26e8 to 00eb26ef has its CatchHandler @ 00eb2830 */
      uVar10 = FUN_0121b4a8(&local_78);
      local_78 = (int *)&DAT_0028ce4e;
      local_70 = 4;
                    /* try { // try from 00eb2708 to 00eb2713 has its CatchHandler @ 00eb27f0 */
      lVar9 = FUN_008ad5b4(lVar9,&local_78);
      lVar7 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar10;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar17 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
    else {
      local_e0 = "creator";
      local_d8 = 7;
      lVar7 = FUN_008f6710(local_f8 + 0x20,&local_e0);
      local_78 = (int *)0x2a93cc;
      local_70 = 7;
      lVar8 = FUN_008ad5b4(lVar9,&local_78);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      lVar11 = *(long *)(lVar8 + 8);
      *(long *)(lVar8 + 8) = lVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar17 = (void *)(lVar11 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
      local_e8 = 4;
      local_f0 = &DAT_0028ce4e;
      lVar7 = FUN_008f6710(local_f8 + 0x20,&local_f0);
      local_78 = (int *)&DAT_0028ce4e;
      local_70 = 4;
      lVar9 = FUN_008ad5b4(lVar9,&local_78);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      lVar8 = *(long *)(lVar9 + 8);
      *(long *)(lVar9 + 8) = lVar7;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar17 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar4 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
    lVar9 = local_98[1];
    if (local_98[0] != 0) {
      lVar9 = local_98[0];
    }
    FUN_00ec2540(lVar6,param_2,lVar9,local_98[1] == 0,param_5,param_6);
  }
  return;
}

