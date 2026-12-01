// rea decompile_all
// name: FUN_0109e590
// address: 0x109e590
// body: available
// range: 0x109e590-0x109eb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0109e590(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint *local_d0;
  uint local_c8;
  uint *local_c0;
  uint local_b8;
  uint *local_b0;
  uint local_a8;
  uint local_a0 [2];
  uint *local_98;
  uint local_90 [2];
  uint *local_88;
  uint local_80 [2];
  uint *local_78;
  uint local_70 [2];
  uint *local_68;
  uint *local_60;
  uint local_58;
  
  local_60 = *(uint **)(param_1 + 2);
  local_68 = local_70;
  local_58 = *param_1;
  local_78 = local_80;
  if (local_60 == param_1) {
    local_58 = 1;
  }
  local_70[0] = 1;
                    /* try { // try from 0109e5e0 to 0109e5ef has its CatchHandler @ 0109eb54 */
  FUN_0109becc(local_80,&local_60,0);
  local_60 = (uint *)*param_2;
  local_90[0] = 0;
  local_58 = *(uint *)(param_2 + 1);
                    /* try { // try from 0109e614 to 0109e623 has its CatchHandler @ 0109eb44 */
  local_98 = local_a0;
  local_88 = local_90;
  FUN_0109becc(local_a0,&local_60,0);
  puVar13 = local_98;
  bVar5 = false;
  do {
    bVar6 = bVar5;
    local_58 = local_a0[0];
    if (puVar13 == local_a0) {
      local_58 = 1;
    }
                    /* try { // try from 0109e64c to 0109e6ef has its CatchHandler @ 0109eb64 */
    local_60 = puVar13;
    FUN_0109becc(param_1,&local_60,0);
    local_b0 = *(uint **)(param_1 + 2);
    local_a8 = *param_1;
    if (local_b0 == param_1) {
      local_a8 = 1;
    }
    FUN_0109dd14(local_80,&local_b0);
    local_c0 = local_88;
    local_b8 = local_90[0];
    if (local_88 == local_90) {
      local_b8 = 1;
    }
    FUN_0109d3bc(local_80,&local_c0);
    local_d0 = local_78;
    local_c8 = local_80[0];
    if (local_78 == local_80) {
      local_c8 = 1;
    }
    FUN_0109cd1c(local_70,&local_d0);
    local_60 = *(uint **)(param_1 + 2);
    local_58 = *param_1;
    if (local_60 == param_1) {
      local_58 = 1;
    }
    FUN_0109becc(local_80,&local_60,0);
    puVar4 = local_68;
    uVar16 = local_70[0];
    puVar13 = local_78;
    uVar3 = local_80[0];
    puVar7 = local_88;
    uVar2 = local_90[0];
    puVar8 = local_98;
    uVar1 = local_a0[0];
    if (local_68 == local_70) {
      local_70[0] = local_90[0];
      if (local_88 == local_90) {
        puVar7 = local_70;
        local_90[0] = uVar16;
      }
      else {
        local_68 = local_88;
        local_90[0] = uVar16;
        local_88 = local_90;
      }
    }
    else if (local_88 == local_90) {
      puVar7 = local_70;
      local_88 = local_68;
      local_90[0] = local_70[0];
      local_70[0] = uVar2;
      local_68 = puVar7;
    }
    else {
      local_68 = local_88;
      local_88 = puVar4;
      local_70[0] = local_90[0];
      local_90[0] = uVar16;
    }
    local_70[0] = uVar2;
    local_90[0] = uVar16;
    if (local_78 == local_80) {
      local_80[0] = local_a0[0];
      if (local_98 == local_a0) {
        puVar8 = local_80;
        local_a0[0] = uVar3;
      }
      else {
        local_78 = local_98;
        local_a0[0] = uVar3;
        local_98 = local_a0;
      }
      puVar13 = local_a0;
      uVar16 = 1;
LAB_0109e810:
      uVar14 = 0;
      do {
        if (puVar13[uVar14] != 0) goto LAB_0109e830;
        uVar14 = uVar14 + 1;
      } while (uVar16 != uVar14);
      uVar14 = (ulong)uVar16;
    }
    else {
      if (local_98 == local_a0) {
        puVar8 = local_80;
        local_98 = local_78;
        local_a0[0] = local_80[0];
        local_80[0] = uVar1;
        local_78 = puVar8;
      }
      else {
        local_78 = local_98;
        local_98 = puVar13;
        local_80[0] = local_a0[0];
        local_a0[0] = uVar3;
      }
      local_98 = puVar13;
      uVar16 = uVar3;
      if (puVar13 == local_a0) {
        uVar16 = 1;
      }
      local_78 = puVar8;
      if (uVar16 != 0) goto LAB_0109e810;
      uVar14 = 0;
    }
LAB_0109e830:
    local_80[0] = uVar1;
    local_a0[0] = uVar3;
    bVar5 = (bool)(bVar6 ^ 1);
  } while ((1 < (int)(uVar16 - (int)uVar14)) || (puVar13[(int)(uVar16 - 1)] != 0));
  if (puVar8 == local_80) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      if (puVar8[uVar14] != 0) goto LAB_0109e87c;
      uVar14 = uVar14 + 1;
    } while (uVar1 != uVar14);
    uVar14 = (ulong)uVar1;
  }
LAB_0109e87c:
  if (((int)(uVar1 - (int)uVar14) < 2) && (puVar8[(int)(uVar1 - 1)] == 1)) {
    if (bVar6) {
      if (puVar7 == local_70) {
        uVar2 = 1;
      }
                    /* try { // try from 0109e8b0 to 0109e8bf has its CatchHandler @ 0109eb40 */
      local_60 = puVar7;
      local_58 = uVar2;
      FUN_0109becc(param_1,&local_60,0);
    }
    else {
      local_60 = (uint *)*param_2;
      local_58 = *(uint *)(param_2 + 1);
                    /* try { // try from 0109e9f4 to 0109ea6b has its CatchHandler @ 0109eb40 */
      FUN_0109becc(param_1,&local_60,0);
      puVar13 = local_68;
      uVar1 = local_70[0];
      if (local_68 == local_70) {
        uVar1 = 1;
      }
      if (uVar1 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        do {
          if (local_68[uVar14] != 0) goto LAB_0109ea40;
          uVar14 = uVar14 + 1;
        } while (uVar1 != uVar14);
        uVar14 = (ulong)uVar1;
      }
LAB_0109ea40:
      local_60 = *(uint **)(param_1 + 2);
      local_58 = *param_1;
      if (local_60 == param_1) {
        local_58 = 1;
      }
      FUN_0109becc(param_1,&local_60,(uVar1 - (int)uVar14) * 0x20);
      puVar8 = *(uint **)(param_1 + 2);
      lVar10 = (long)(int)*param_1;
      if (puVar8 == param_1) {
        lVar10 = 1;
      }
      lVar15 = 0;
      lVar12 = 0;
      do {
        lVar17 = lVar12 + -1;
        uVar14 = ((lVar15 + (ulong)puVar8[lVar10 + lVar12 + -1]) -
                 (ulong)puVar13[(long)(int)uVar1 + lVar12 + -1]) + 0x100000000;
        bVar5 = uVar14 >> 0x20 == 0;
        puVar8[lVar10 + lVar12 + -1] = (uint)uVar14;
        lVar15 = -(ulong)bVar5;
        if (lVar10 + lVar12 == 1) break;
        bVar6 = 1 - (long)(int)uVar1 != lVar12;
        lVar12 = lVar17;
      } while (bVar6);
      iVar9 = (int)lVar17;
      if ((int)lVar10 + iVar9 != 0) {
        iVar9 = (int)lVar10 + iVar9;
        lVar10 = 0;
        do {
          iVar11 = (int)lVar10;
          uVar14 = ((ulong)puVar8[(long)iVar9 + lVar10 + -1] - (ulong)bVar5) + 0x100000000;
          bVar5 = uVar14 >> 0x20 == 0;
          puVar8[(long)iVar9 + lVar10 + -1] = (uint)uVar14;
          lVar10 = lVar10 + -1;
        } while (iVar9 + iVar11 != 1);
      }
    }
  }
  else {
    uVar1 = *param_1;
    if (*(uint **)(param_1 + 2) == param_1) {
      uVar1 = 1;
    }
    if (uVar1 != 0) {
      memset(*(uint **)(param_1 + 2),0,
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    }
  }
  if (local_98 == local_a0) {
    local_a0[0] = 1;
  }
  if (local_a0[0] != 0) {
    memset(local_98,0,-(ulong)(local_a0[0] >> 0x1f) & 0xfffffffc00000000 | (ulong)local_a0[0] << 2);
  }
  if ((local_98 != local_a0) && (local_98 != (uint *)0x0)) {
    operator_delete__(local_98);
  }
  uVar1 = local_90[0];
  if (local_88 == local_90) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    memset(local_88,0,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  }
  if ((local_88 != local_90) && (local_88 != (uint *)0x0)) {
    operator_delete__(local_88);
  }
  if (local_78 == local_80) {
    local_80[0] = 1;
  }
  if (local_80[0] != 0) {
    memset(local_78,0,-(ulong)(local_80[0] >> 0x1f) & 0xfffffffc00000000 | (ulong)local_80[0] << 2);
  }
  if ((local_78 != local_80) && (local_78 != (uint *)0x0)) {
    operator_delete__(local_78);
  }
  uVar1 = local_70[0];
  if (local_68 == local_70) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    memset(local_68,0,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  }
  if ((local_68 != local_70) && (local_68 != (uint *)0x0)) {
    operator_delete__(local_68);
  }
  return param_1;
}

