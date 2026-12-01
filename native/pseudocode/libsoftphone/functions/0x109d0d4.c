// rea decompile_all
// name: FUN_0109d0d4
// address: 0x109d0d4
// body: available
// range: 0x109d0d4-0x109d393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0109d0d4(uint *param_1)

{
  long lVar1;
  uint *puVar2;
  uint *__s;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  uint local_50 [2];
  uint *local_48;
  uint *local_40;
  uint local_38;
  
  local_48 = local_50;
  __s = local_50;
  uVar8 = *param_1;
  if (*(uint **)(param_1 + 2) == param_1) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    do {
      if ((*(uint **)(param_1 + 2))[uVar16] != 0) goto LAB_0109d124;
      uVar16 = uVar16 + 1;
    } while (uVar8 != uVar16);
    uVar16 = (ulong)uVar8;
  }
LAB_0109d124:
  uVar15 = (uint)uVar16;
  uVar5 = (uVar8 - uVar15) * 0x40 | 0x1f;
  uVar8 = (uVar8 - uVar15) * 0x40 | 0x3e;
  if (-1 < (int)uVar5) {
    uVar8 = uVar5;
  }
                    /* try { // try from 0109d14c to 0109d153 has its CatchHandler @ 0109d3a8 */
  FUN_0109eb90(local_50,(int)uVar8 >> 5);
  puVar2 = local_48;
  uVar8 = local_50[0];
  if (local_48 == local_50) {
    uVar8 = 1;
  }
  if (uVar8 != 0) {
    memset(local_48,0,-(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2);
  }
  puVar2[(int)(uVar8 - 1)] = 0;
  puVar2 = *(uint **)(param_1 + 2);
  uVar5 = *param_1;
  uVar8 = uVar5;
  if (puVar2 == param_1) {
    uVar8 = 1;
  }
  if (uVar8 != uVar15) {
    lVar6 = (long)(int)uVar8;
    puVar10 = puVar2 + (int)(uVar8 - 1);
    iVar7 = (uVar15 << 1 ^ 0xffffffff) + uVar8 * 2;
    iVar9 = (uVar8 - 1) - uVar15;
    do {
      puVar10 = puVar10 + -1;
      iVar4 = (int)lVar6;
      lVar6 = lVar6 + -1;
      uVar8 = (iVar4 - uVar15) * 2 - 1;
      uVar11 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
      uVar12 = (ulong)*(uint *)((long)local_48 + uVar11) +
               (ulong)puVar2[lVar6] * (ulong)puVar2[lVar6];
      uVar16 = uVar12 >> 0x20;
      *(int *)((long)local_48 + uVar11) = (int)uVar12;
      if (uVar15 == (uint)lVar6) {
        uVar11 = 0;
      }
      else {
        iVar4 = 0;
        uVar11 = 0;
        puVar3 = puVar10;
        puVar13 = local_48 + (long)iVar7 + -1;
        do {
          iVar4 = iVar4 + 1;
          uVar16 = uVar16 + *puVar13 + (ulong)*puVar3 * (ulong)puVar2[lVar6];
          uVar12 = (ulong)*puVar3 * (ulong)puVar2[lVar6] + uVar11 + (uVar16 & 0xffffffff);
          uVar16 = uVar16 >> 0x20;
          uVar11 = uVar12 >> 0x20;
          *puVar13 = (uint)uVar12;
          puVar3 = puVar3 + -1;
          puVar13 = puVar13 + -1;
        } while (iVar9 != iVar4);
        uVar8 = iVar7 - iVar4;
      }
      lVar14 = (long)(int)uVar8 + -1;
      lVar1 = uVar16 + uVar11 + (ulong)local_48[lVar14];
      local_48[lVar14] = (uint)lVar1;
      if ((int)lVar14 != 0) {
        local_48[(long)(int)uVar8 + -2] = (uint)((ulong)lVar1 >> 0x20);
      }
      iVar7 = iVar7 + -2;
      iVar9 = iVar9 + -1;
    } while (uVar15 != (uint)lVar6);
    uVar5 = *param_1;
    uVar8 = uVar5;
    if (puVar2 == param_1) {
      uVar8 = 1;
    }
  }
  uVar15 = local_50[0];
  if (local_48 == local_50) {
    uVar15 = 1;
  }
  if ((int)uVar15 < (int)uVar8) {
    local_40 = local_48;
                    /* try { // try from 0109d2c0 to 0109d2cf has its CatchHandler @ 0109d394 */
    local_38 = uVar15;
    FUN_0109becc(param_1,&local_40,0);
LAB_0109d338:
    uVar8 = local_50[0];
    if (local_48 == local_50) {
      uVar8 = 1;
    }
    uVar16 = (ulong)uVar8;
    __s = local_48;
    if (uVar8 == 0) goto LAB_0109d358;
  }
  else {
    if (puVar2 != param_1) {
      if (local_48 == local_50) {
        *param_1 = local_50[0];
        *(uint **)(param_1 + 2) = param_1;
        local_50[0] = uVar5;
        local_48 = puVar2;
      }
      else {
        *param_1 = local_50[0];
        *(uint **)(param_1 + 2) = local_48;
        local_50[0] = uVar5;
        local_48 = puVar2;
      }
      goto LAB_0109d338;
    }
    *param_1 = local_50[0];
    if (local_48 == local_50) {
      uVar16 = 1;
      local_50[0] = uVar5;
    }
    else {
      *(uint **)(param_1 + 2) = local_48;
      uVar16 = 1;
      __s = local_50;
      local_50[0] = uVar5;
      local_48 = local_50;
    }
  }
  memset(__s,0,-(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2);
LAB_0109d358:
  if ((local_48 != local_50) && (local_48 != (uint *)0x0)) {
    operator_delete__(local_48);
  }
  return param_1;
}

